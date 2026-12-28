#!/usr/bin/env python3
"""Side-by-side disassembly of reference vs built bytes for one check.toml function.

  PYTHONPATH=/tmp/opencode/py python3 tools/asm_diff.py NAME [max_lines]

Reads targets/starfire-6000/build/out.bin (must be built with NAME placed).
Prints both listings aligned, marks the first differing byte offset and shows
`max_lines` (default 60) instructions from the start of the function. Bytes
that differ are shown with '!' in the marker column.
"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import check  # noqa: E402

try:
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB, CS_MODE_LITTLE_ENDIAN
except ImportError:  # pragma: no cover
    Cs = None

ROOT = Path(__file__).resolve().parent.parent
T = ROOT / "targets" / "starfire-6000"


def main(argv):
    if Cs is None:
        sys.exit("capstone not importable; set PYTHONPATH=/tmp/opencode/py")
    name = argv[0]
    max_lines = int(argv[1]) if len(argv) > 1 else 60
    cfg = check.load_config("starfire-6000")
    f = cfg["functions"][name]
    off, size = int(f["offset"], 16), int(f["size"], 16)
    ref = open(cfg["reference"]["path"], "rb").read()[off:off + size]
    built_path = T / "build" / "out.bin"
    if not built_path.exists():
        sys.exit("no build/out.bin yet")
    got = built_path.read_bytes()[off:off + size]
    same = ref == got
    first = next((i for i, (a, b) in enumerate(zip(ref, got)) if a != b), None)
    print("%s: %s  match %d/%d  first_diff=+%s" % (
        name, "MATCHED" if same else "DIFF", sum(a == b for a, b in zip(ref, got)), size,
        "none" if first is None else "0x%x" % first))
    if same:
        return 0
    mode = CS_MODE_THUMB if f.get("thumb") else CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, mode | CS_MODE_LITTLE_ENDIAN)
    md.skipdata = True
    ri = {i.address: i for i in md.disasm(ref, off)}
    gi = {i.address: i for i in md.disasm(got, off)}
    addrs = sorted(set(ri) | set(gi))
    start = max(0, (first or 0) - 16)
    # rewind to the instruction containing that byte
    shown = 0
    for a in addrs:
        if a + 4 < off + start:
            continue
        r, g = ri.get(a), gi.get(a)
        rb = r.bytes.hex() if r else "-" * 8
        gb = g.bytes.hex() if g else "-" * 8
        rt = "%s %s" % (r.mnemonic, r.op_str) if r else "<none>"
        gt = "%s %s" % (g.mnemonic, g.op_str) if g else "<none>"
        mark = " " if rb == gb else "!"
        print("%s %08x  %-24s | %-24s  %s" % (mark, a, rt[:24], gt[:24], "" if rb == gb else rb + " / " + gb))
        shown += 1
        if shown >= max_lines:
            break
    return 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
