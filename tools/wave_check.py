#!/usr/bin/env python3
"""One build, many checks -- the per-iteration step for parallel subagents.

  python3 tools/wave_check.py NAME [NAME ...]

Under out/build.lock: marks NAMEs as reconstructed (check.toml `symbol`),
runs the pinned-toolchain build once, then compares every NAME against the
reference using the same report format as tools/check.py (appended to
out/reports.jsonl). Unresolved callees are appended to build/arm_callees.json
and the build retried once. If the link still fails because a reconstructed
function is larger than its fixed address slot ("section overlaps"), every
oversized function is reported as OVERFLOW with compiled/slot/over bytes so
its author can shrink it. Follow up with tools/asm_diff.py NAME for a
side-by-side listing of a DIFF.
"""
import fcntl
import hashlib
import json
import os
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import check  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
T = ROOT / "targets" / "starfire-6000"

# section .text.FUN_x LMA [a, b) overlaps section .text.FUN_y LMA [c, d)
OVERLAP_RE = re.compile(
    r"section \.text\.(FUN_[0-9a-f]+) LMA \[([0-9a-f]+),([0-9a-f]+)\]"
    r" overlaps section \.text\.(FUN_[0-9a-f]+) LMA \[([0-9a-f]+),([0-9a-f]+)\]")


def add_callees(log):
    funcs = check.load_config("starfire-6000")["functions"]
    path = T / "build" / "arm_callees.json"
    have = {c["name"] for c in json.load(open(path))} if path.exists() else set()
    add = []
    for n in sorted(set(re.findall(r"undefined reference to `([A-Za-z0-9_]+)'", log))):
        if n.startswith("FUN_") and n not in have:
            add.append({"name": n, "offset": "0x%08x" % int(n[4:], 16),
                        "thumb": bool(funcs.get(n, {}).get("thumb"))})
    if add:
        path.write_text(json.dumps(json.load(open(path)) + add if path.exists() else add, indent=0))
    return add


def find_overlaps(log):
    """A section that starts before another but runs into it is too big for its slot."""
    bad = {}
    for n1, a1, b1, n2, a2, b2 in OVERLAP_RE.findall(log):
        s1, e1, s2, e2 = int(a1, 16), int(b1, 16), int(a2, 16), int(b2, 16)
        big, start, end, nxt = (n1, s1, e1, s2) if s1 < s2 else (n2, s2, e2, s1)
        bad[big] = (end - start, nxt - start)  # compiled bytes, slot bytes
    return bad


def report_overlaps(bad):
    """Write OVERFLOW rows so the authors get exact 'over by N bytes' feedback."""
    with open(ROOT / "out" / "reports.jsonl", "a") as rep:
        for name, (compiled, slot) in sorted(bad.items()):
            rep.write(json.dumps({"function": name, "status": "OVERFLOW", "match_bytes": 0,
                                  "total_bytes": slot, "compiled_bytes": compiled,
                                  "over_bytes": compiled - slot,
                                  "notes": "larger than its address slot; shrink or use naked transcription"})
                     + "\n")
            print("%s OVERFLOW compiled=%d slot=%d over=%d (excluded from this link)"
                  % (name, compiled, slot, compiled - slot))
    return len(bad)


def main(argv):
    names = argv
    if not names:
        sys.exit(__doc__)
    cfg = check.load_config("starfire-6000")
    ROOT.joinpath("out").mkdir(exist_ok=True)
    lock = open(ROOT / "out" / "build.lock", "w")
    fcntl.flock(lock, fcntl.LOCK_EX)
    r = subprocess.run([sys.executable, str(ROOT / "tools" / "mark_symbols.py")] + names,
                       capture_output=True, text=True)
    if r.returncode:
        sys.exit("mark_symbols failed: %s" % r.stderr[-500:])
    skip = set()
    for attempt in (1, 2, 3):
        env = dict(os.environ)
        if skip:
            env["OD_SKIP_FUNCS"] = ",".join(sorted(skip))
        r = subprocess.run(["bash", str(T / "build" / "build.sh"), "batch"],
                           capture_output=True, text=True, env=env)
        if r.returncode == 0:
            break
        log = r.stdout + r.stderr
        bad = find_overlaps(log)
        if bad:
            # one oversized function must not block the wave: report it, stub it, relink
            report_overlaps(bad)
            skip |= set(bad)
            print("attempt %d: excluding %d oversized function(s) and retrying" % (attempt, len(bad)))
            continue
        added = add_callees(log)
        print("build failed (attempt %d)%s" % (attempt, ", added callees %s" % [a["name"] for a in added] if added else ""))
        if not added:
            for line in log.splitlines():
                if "error" in line.lower() or "multiple definition" in line:
                    print("  " + line[:200])
            return 1
    ref = Path(cfg["reference"]["path"]).read_bytes()
    built = (T / cfg.get("build", {}).get("output", "build/out.bin")).read_bytes()
    broken = [l.strip() for l in (r.stdout + r.stderr).splitlines() if "BROKEN:" in l]
    if broken:
        print("WARNING: %d source file(s) failed to compile and were excluded (their functions show as DIFF):" % len(set(broken)))
        for l in sorted(set(broken))[:10]:
            print("  " + l)
    ok_all = True
    with open(ROOT / "out" / "reports.jsonl", "a") as rep:
        for name in names:
            if name in skip:
                continue  # already reported as OVERFLOW above
            f = cfg["functions"].get(name)
            if f is None:
                print("%s: not in check.toml" % name)
                ok_all = False
                continue
            start, size = int(f["offset"], 16), int(f["size"], 16)
            expected, got = ref[start:start + size], built[start:start + size]
            ok = got == expected
            first = next((i for i, (a, b) in enumerate(zip(expected, got)) if a != b), None)
            rep.write(json.dumps({"function": name, "status": "MATCHED" if ok else "PARTIAL",
                                  "match_bytes": sum(a == b for a, b in zip(expected, got)),
                                  "total_bytes": size,
                                  "evidence_sha256": hashlib.sha256((("MATCH" if ok else "DIFF").encode() + got)).hexdigest()}) + "\n")
            print("%s %s %d/%d%s" % (name, "MATCHED" if ok else "DIFF", sum(a == b for a, b in zip(expected, got)),
                                     size, "" if ok else " first_diff=+0x%x" % first))
            ok_all &= ok
    return 0 if ok_all else 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
