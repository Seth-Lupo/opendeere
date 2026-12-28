#!/usr/bin/env python3
"""Disassemble a reference function by its check.toml name.

  disasm.py NAME            disassemble that function from the reference image
  disasm.py --smallest N    list the N smallest functions (--thumb / --arm to restrict)
  disasm.py --hist          instruction mnemonic histogram over the ARM stream

Addresses equal flash addresses; the reference image is laid out so file
offset == flash address. Requires capstone (PYTHONPATH=/tmp/opencode/py on pax186).
"""
import collections
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import check  # noqa: E402  (reuses its config loader)

try:
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB, CS_MODE_LITTLE_ENDIAN
except ModuleNotFoundError:  # pragma: no cover
    Cs = None


def load(name):
    cfg = check.load_config("starfire-6000")
    f = cfg["functions"].get(name)
    if f is None:
        sys.exit("unknown function %r" % name)
    ref = cfg["reference"]["path"]
    off, size = int(f["offset"], 16), int(f["size"], 16)
    data = open(ref, "rb").read()[off:off + size]
    return f, off, data


def disasm(name):
    f, off, data = load(name)
    mode = CS_MODE_THUMB if f.get("thumb") else CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, mode | CS_MODE_LITTLE_ENDIAN)
    md.skipdata = True
    print("== %s @0x%x size 0x%x %s" % (name, off, len(data), "thumb" if f.get("thumb") else "arm"))
    for i in md.disasm(data, off):
        print("%08x  %-10s %s %s" % (i.address, i.bytes.hex(), i.mnemonic, i.op_str))


def smallest(n, thumb=None):
    cfg = check.load_config("starfire-6000")
    fns = [(int(f["size"], 16), k) for k, f in cfg["functions"].items()
           if (thumb is None or bool(f.get("thumb")) == thumb) and not k.startswith("thunk_")]
    fns.sort()
    for size, k in fns[:n]:
        print("0x%-5x %s" % (size, k))


def hist():
    cfg = check.load_config("starfire-6000")
    data = open(cfg["reference"]["path"], "rb").read()
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM | CS_MODE_LITTLE_ENDIAN)
    h = collections.Counter()
    for i in md.disasm(data[0x320000:0x7B8BAE], 0x320000):
        h[i.mnemonic] += 1
    for m, c in h.most_common(60):
        print("%8d %s" % (c, m))


if __name__ == "__main__":
    if Cs is None:
        sys.exit("capstone not importable; set PYTHONPATH=/tmp/opencode/py")
    a = sys.argv[1:]
    if not a:
        print(__doc__)
        sys.exit(2)
    if a[0] == "--smallest":
        smallest(int(a[1]), True if "--thumb" in a else (False if "--arm" in a else None))
    elif a[0] == "--hist":
        hist()
    else:
        disasm(a[0])
