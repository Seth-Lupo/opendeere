"""Per-symbol callee address recovery.

1. Read relocations from every object: (caller section, site offset, callee symbol, type).
2. Site address = caller section LMA (from link.ld) + offset.
3. Decode the reference's branch at each site -> the callee's true address R.
4. Emit stub_syms.ld with `SYMBOL = 0xR;` for every symbol that currently resolves into
   ld's orphan stub area.
"""
import re, subprocess, sys, glob, os
from collections import defaultdict, Counter

B = "/scratch/opendeere/iso-gap/targets/starfire-6000/build"
ELF = sys.argv[1] if len(sys.argv) > 1 else B + "/out/out.elf"
REF = "/scratch/opendeere/ref/starfire6000_4.60H.bin"
STUB_LO, STUB_HI = 0x7af220, 0x7b8bad

a = open(REF, "rb").read()
lines = open(B + "/link.ld").read().split("\n")
addr_of = {}
for i, l in enumerate(lines):
    m = re.match(r"\s*\. = 0x([0-9a-f]+);", l)
    if m and i + 1 < len(lines):
        n = re.match(r"\s*\.text\.([A-Za-z0-9_]+)\s*:", lines[i + 1])
        if n:
            addr_of[n.group(1)] = int(m.group(1), 16)

# symbols currently living in the orphan stub area
syms = subprocess.run(["arm-none-eabi-readelf", "-sW", ELF], capture_output=True, text=True).stdout
orphan = {}
val_of = {}
weak = set()
for l in syms.splitlines():
    p = l.split()
    if len(p) >= 8 and re.match(r"^(FUN_|od_|thunk_)", p[7]):
        v = int(p[1], 16)
        val_of.setdefault(p[7], v)
        if p[4] == "WEAK":
            weak.add(p[7])
        if STUB_LO <= v < STUB_HI or 0x7c0000 <= v < 0x7c1000:
            orphan.setdefault(p[7], set()).add(v)
print("orphan callee symbols:", len(orphan))


def s24(x):
    return x - (1 << 24) if x & 0x800000 else x


def s25(x):
    return x - (1 << 25) if x & (1 << 24) else x


def arm_b(ad):
    w = int.from_bytes(a[ad:ad + 4], "little")
    if w & 0x0E000000 != 0x0A000000:
        return None
    return ad + 8 + (s24(w & 0xFFFFFF) << 2)


def thumb_bl(ad):
    if ad & 1:
        return None
    h1 = int.from_bytes(a[ad:ad + 2], "little")
    h2 = int.from_bytes(a[ad + 2:ad + 4], "little")
    if h1 & 0xF800 != 0xF000 or h2 & 0xE800 != 0xE800:
        return None
    S = h1 >> 10 & 1
    imm10 = h1 & 0x3FF
    # bits 13/11 are J1/J2; the immediate uses I = NOT(J ^ S)  (objdump-verified)
    I1 = (h2 >> 13 & 1) ^ S ^ 1
    I2 = (h2 >> 11 & 1) ^ S ^ 1
    imm11 = h2 & 0x7FF
    if h2 & 0x1000:
        imm = (S << 24) | (I1 << 23) | (I2 << 22) | (imm10 << 12) | (imm11 << 1)
        return ad + 4 + s25(imm)
    if I1 == 0:
        return None
    imm = (I2 << 23) | (I1 << 22) | (imm10 << 12) | (imm11 << 1)
    return ((ad + 4) & ~3) + s25(imm)


sym_R = defaultdict(Counter)
sym_thumb = defaultdict(Counter)
bad = Counter()
nsites = 0
for f in glob.glob(B + "/out/*/*.o"):
    out = subprocess.run(["arm-none-eabi-readelf", "-rW", f], capture_output=True, text=True).stdout
    cur = None
    for l in out.splitlines():
        m = re.match(r"Relocation section '(.*)'", l)
        if m:
            cur = m.group(1)
            continue
        m = re.match(r"([0-9a-f]{8,16})\s+([0-9a-f]+)\s+(\S+)\s*(.*)", l)
        if not m or cur is None:
            continue
        name = cur.lstrip(".").replace("rel.text.", "").replace("rela.text.", "")
        base = name.rsplit(".", 1)[0] if name not in addr_of else name
        if base not in addr_of:
            continue
        parts = m.group(4).split()
        sym = parts[-1] if parts else ""
        typ = m.group(3)
        if sym in ("", "+"):
            continue
        if re.match(r"^(FUN_|thunk_|od_callee_)", sym) and ("CALL" in typ or "JUMP" in typ or "PC24" in typ or "PLT32" in typ):
            site = addr_of[base] + int(m.group(1), 16)
            thumb = "THM" in m.group(3)
            R = thumb_bl(site) if thumb else arm_b(site)
            nsites += 1
            if R is None:
                bad[m.group(3)] += 1
                continue
            # instruction set of the callee as seen by the original compiler:
            # thumb BL (not BLX) or ARM BLX-immediate (cond=1111) => thumb callee
            if thumb:
                h2 = int.from_bytes(a[site + 2:site + 4], "little")
                tgt_thumb = bool(h2 & 0x1000)
            else:
                w = int.from_bytes(a[site:site + 4], "little")
                tgt_thumb = (w >> 28) == 0xF
            sym_R[sym][R] += 1
            sym_thumb[sym][tgt_thumb] += 1
print("call sites to orphan callees:", nsites, "undecodable:", sum(bad.values()), dict(bad))
multi = {s: c for s, c in sym_R.items() if len(c) > 1}
print("callee symbols with a target:", len(sym_R), "with conflicting targets:", len(multi))
if multi:
    s = next(iter(multi)); print("example conflict", s, [(hex(k), v) for k, v in multi[s].items()])
Rs = [max(c, key=c.get) for c in sym_R.values()]
print("R in stub area:", sum(1 for r in Rs if STUB_LO <= r < STUB_HI), "elsewhere:", sum(1 for r in Rs if not (STUB_LO <= r < STUB_HI)))
print("R first bytes:", Counter(a[r:r + 4].hex() for r in set(Rs)).most_common(6))
mixed = sum(1 for s, c in sym_thumb.items() if len(c) > 1)
with open("/scratch/opendeere/call_conflicts.txt", "w") as cf:
    for s, c in sym_R.items():
        if len(c) > 1:
            for r, n in sorted(c.items(), key=lambda kv: -kv[1]):
                cf.write("%s -> %x (%d sites)\n" % (s, r, n))
rev = {}
for s, c in sym_R.items():
    rev.setdefault(max(c, key=c.get), []).append(s)
with open("/scratch/opendeere/call_conflicts.txt", "a") as cf:
    for l in open("/scratch/opendeere/call_conflicts.txt"):
        pass
print("conflict report written")
print("symbols called as both arm and thumb:", mixed)
nth = sum(1 for s, c in sym_thumb.items() if c.get(True, 0) > 0)
print("thumb callees:", nth, "of", len(sym_R))
with open("/scratch/opendeere/stub_syms.ld", "w") as f:
    n = 0
    for s, c in sorted(sym_R.items()):
        r = max(c, key=c.get)
        if sym_thumb[s].get(True, 0) > 0 and r & 1 == 0:
            r |= 1
        lit = ("-0x%x" % -r) if r < 0 else ("0x%x" % r)
        if s not in weak or val_of.get(s) == r or val_of.get(s, 0) == (r | 1):
            continue  # strong (real function) symbols keep their body's address
        f.write("%s = %s;\n" % (s, lit))
        n += 1
    print("assignments needed:", n)
print("wrote stub_syms.ld:", len(sym_R))
