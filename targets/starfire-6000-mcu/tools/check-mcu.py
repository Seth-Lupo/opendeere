#!/usr/bin/env python3
"""Byte-identity checker for the Cortex-M (STM32) head image target.

Compares targets/starfire-6000-mcu/build/out.bin (produced by build.sh) against
the head of the reference image, function by function, using the ranges in
check-mcu.toml (file offset == flash address - 0x08000000).

  check-mcu.py                 -> report every catalog function
  check-mcu.py --function NAME -> report one function (exits 1 unless MATCHED)
  check-mcu.py --json          -> machine-readable summary on stdout

Statuses: MATCHED (bytes equal), DIFF (reconstructed but differs, first
mismatch reported), MISSING (no object landed in the range: still 0xff fill).
"""
import argparse
import hashlib
import re
import sys
from pathlib import Path

T = Path(__file__).resolve().parent.parent
ROOT = T.parent.parent
CHECK = T / "check-mcu.toml"
OUT = T / "build" / "out.bin"
REF = Path("/scratch/opendeere/ref/starfire6000_4.60H.bin")
HEAD_END = 0x3212E8

FUNC_RE = re.compile(r"^\[functions\.(\w+)\]\s*\n((?:[^\[]*\n)*?)(?=^\[|\Z)", re.M)
KV_RE = re.compile(r"^(\w+)\s*=\s*\"([^\"]*)\"", re.M)


def load_functions(text):
    return {m.group(1): dict(KV_RE.findall(m.group(2))) for m in FUNC_RE.finditer(text)}


def classify(name, ref, got):
    if ref == got:
        return "MATCHED", ""
    if got == b"\xff" * len(got):
        return "MISSING", "no object at this address"
    i = next(k for k in range(len(ref)) if ref[k] != got[k])
    return "DIFF", "first diff at +0x%x (ref %02x got %02x), %d of %d bytes differ" % (
        i, ref[i], got[i], sum(a != b for a, b in zip(ref, got)), len(ref))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--function", help="single function to check")
    ap.add_argument("--json", action="store_true", help="JSON summary on stdout")
    ap.add_argument("--out", default=str(OUT), help="built image to compare")
    a = ap.parse_args()

    funcs = load_functions(CHECK.read_text())
    ref = REF.read_bytes()[:HEAD_END]
    if not Path(a.out).exists():
        sys.exit("no built image at %s - run targets/starfire-6000-mcu/build/build.sh first" % a.out)
    got = bytearray(b"\xff" * HEAD_END)
    data = Path(a.out).read_bytes()[:HEAD_END]
    got[: len(data)] = data

    names = [a.function] if a.function else sorted(funcs, key=lambda n: int(funcs[n]["offset"], 16))
    tally = {"MATCHED": 0, "DIFF": 0, "MISSING": 0}
    rows = []
    for n in names:
        f = funcs.get(n)
        if f is None:
            sys.exit("unknown function %s (not in %s)" % (n, CHECK))
        s, size = int(f["offset"], 16), int(f["size"], 16)
        st, note = classify(n, ref[s : s + size], bytes(got[s : s + size]))
        tally[st] += 1
        rows.append((n, st, size, note))

    if a.json:
        import json
        print(json.dumps({"tally": tally, "rows": rows}, indent=1))
    else:
        for n, st, size, note in rows:
            if not note:
                print("%-8s %-24s %5d bytes  sha256 %s" % (st, n, size, hashlib.sha256(ref[int(funcs[n]["offset"], 16):][:size]).hexdigest()[:16]))
            else:
                print("%-8s %-24s %5d bytes  %s" % (st, n, size, note))
        total = sum(tally.values())
        print("\n%d functions: %d MATCHED, %d DIFF, %d MISSING" % (total, tally["MATCHED"], tally["DIFF"], tally["MISSING"]))
    if a.function:
        sys.exit(0 if rows[0][1] == "MATCHED" else 1)


if __name__ == "__main__":
    main()
