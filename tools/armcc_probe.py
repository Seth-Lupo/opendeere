#!/usr/bin/env python3
"""Per-function byte comparison of ELF objects against the reference image.

Works on objects from either compiler (armcc --split_sections or GCC -ffunction-sections).
Each function is expected in its own ELF section named .text.<function>; the section is
compared to the reference slice at the function's catalog address with relocation sites
masked (those bytes are only resolved at link time), so a plain compile already tells us
whether the code is right.

Usage:
  armcc_probe.py [--tree DIR] [--objs DIR] [--ref BIN] [--json OUT] [prefix ...]

  --tree   repo tree (default: cwd); uses targets/starfire-6000/check.toml
  --objs   directory with the .o files (default: <tree>/targets/starfire-6000/build/out/arm)
  --ref    reference image (default: /scratch/opendeere/ref/starfire6000_4.60H.bin)
  --json   append one verdict line per function to this file
  prefix   only functions whose name starts with one of these prefixes

Exit status is always 0; the summary line is the result:
  probe: N sections, M match, K differ, U unknown (not in catalog)
"""
import json
import os
import re
import struct
import sys

SHT_PROGBITS, SHT_RELA, SHT_REL = 1, 4, 9


def u16(d, o):
    return struct.unpack_from("<H", d, o)[0]


def u32(d, o):
    return struct.unpack_from("<I", d, o)[0]


def elf_sections(path):
    """Return ({section_name: bytes}, {section_name: [(offset, width), ...]}) for an ELF32 LE object."""
    d = open(path, "rb").read()
    if d[:4] != b"\x7fELF" or d[4] != 1:
        return {}, {}
    shoff = u32(d, 0x20)
    if not shoff:
        return {}, {}
    shentsize, shnum = u16(d, 0x2E), u16(d, 0x30)
    if shnum == 0:
        shnum = u32(d, shoff + 0x14)
    heads = [d[shoff + i * shentsize: shoff + (i + 1) * shentsize] for i in range(shnum)]
    shstrndx = u16(d, 0x32)
    names = b""
    if shstrndx:
        s = heads[shstrndx]
        names = d[u32(s, 0x10): u32(s, 0x10) + u32(s, 0x14)]
    secs, masks, byidx = {}, {}, {}
    for i, s in enumerate(heads):
        name = names[u32(s, 0x00):].split(b"\0", 1)[0].decode("latin1")
        typ, off, size = u32(s, 0x04), u32(s, 0x10), u32(s, 0x14)
        byidx[i] = (name, typ, off, size)
        if typ == SHT_PROGBITS:
            secs[name] = d[off:off + size]
            masks[name] = []
    for i, (name, typ, off, size) in byidx.items():
        if typ not in (SHT_REL, SHT_RELA):
            continue
        info = u32(heads[i], 0x1C)
        if info not in byidx:
            continue
        tname = byidx[info][0]
        m = masks.setdefault(tname, [])
        ent = u32(heads[i], 0x24) or 8
        step = ent
        for k in range(off, off + size, step):
            r_off, r_type = u32(d, k), u32(d, k + 4) & 0xFF
            if r_type in (10, 30):          # THM_CALL / THM_JUMP24: addend bits in both halves
                m.append((r_off, 4))
            else:                            # CALL, JUMP24, ABS32, MOVW/MOVT, PREL31, ...
                m.append((r_off, 4))
    return secs, masks


def load_catalog(tree):
    p = os.path.join(tree, "targets/starfire-6000/check.toml")
    cat = {}
    txt = open(p, errors="replace").read()
    for m in re.finditer(r"^\[functions\.(\w+)\]\s*\n((?:[^\[]*\n)*?)(?=^\[|\Z)", txt, re.M):
        kv = dict(re.findall(r"^(\w+)\s*=\s*\"?([^\"\n]*?)\"?\s*$", m.group(2), re.M))
        cat[m.group(1)] = (int(kv["offset"], 16), int(kv["size"], 16), kv.get("thumb") == "true")
    return cat


def main():
    a = sys.argv[1:]
    opts = ("--tree", "--objs", "--ref", "--json")

    def opt(k, dv=None):
        return a[a.index(k) + 1] if k in a else dv

    tree = opt("--tree", os.getcwd())
    objs = opt("--objs", os.path.join(tree, "targets/starfire-6000/build/out/arm"))
    ref = open(opt("--ref", "/scratch/opendeere/ref/starfire6000_4.60H.bin"), "rb").read()
    js = opt("--json")
    prefixes = [x for i, x in enumerate(a) if not x.startswith("--") and (i == 0 or a[i - 1] not in opts)]
    cat = load_catalog(tree)
    n = match = diff = unk = 0
    fp = open(js, "a") if js else None
    for f in sorted(os.listdir(objs)):
        if not f.endswith(".o"):
            continue
        secs, masks = elf_sections(os.path.join(objs, f))
        for name, data in secs.items():
            m = re.match(r"^\.text\.(FUN_[0-9a-f]{8})$", name)
            if not m or not data:
                continue
            fn = m.group(1)
            if prefixes and not any(fn.startswith(p) for p in prefixes):
                continue
            if fn not in cat:
                unk += 1
                continue
            addr, size, thumb = cat[fn]
            n += 1
            ok = bad = masked = 0
            first = None
            for k in range(min(len(data), size)):
                if any(s <= k < s + w for s, w in masks.get(name, ())):
                    masked += 1
                elif data[k] == ref[addr + k]:
                    ok += 1
                elif first is None:
                    first = k
                else:
                    pass
            status = "MATCH" if first is None and len(data) == size else ("OVERFLOW" if len(data) > size else "DIFF")
            if status == "MATCH":
                match += 1
            else:
                diff += 1
            if fp:
                fp.write(json.dumps({"function": fn, "object": f, "status": status, "size": size,
                                     "object_size": len(data), "first_diff": first, "masked": masked,
                                     "equal": ok, "unequal": bad}) + "\n")
    print(f"probe: {n} sections, {match} match, {diff} differ, {unk} unknown (not in catalog)")


if __name__ == "__main__":
    main()
