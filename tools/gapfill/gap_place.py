import os
import re, os, glob, subprocess

ROOT = os.environ.get("ISO", "/scratch/opendeere/iso-gap")
B = ROOT + "/targets/starfire-6000/build"
L = B + "/link.ld"
lines = open(L).read().split("\n")
t = open(ROOT + "/targets/starfire-6000/check.toml").read()
blocks = re.split(r'(?m)^\[functions\.([A-Za-z0-9_]+)\]\n', t)
end = os.path.getsize("/scratch/opendeere/ref/starfire6000_4.60H.bin")

# name -> address of every placed output section (". = 0xADDR;" then ".text.NAME :")
addr_of = {}
for i, l in enumerate(lines):
    m = re.match(r"\s*\. = 0x([0-9a-f]+);", l)
    if m and i + 1 < len(lines):
        n = re.match(r"\s*\.text\.([A-Za-z0-9_]+)\s*:", lines[i + 1])
        if n:
            addr_of[n.group(1)] = int(m.group(1), 16)
placed = set(addr_of)
present = set()
size_of = {}
raw_size = {}
for f in glob.glob(B + "/out/*/*.o"):
    out = subprocess.run(["arm-none-eabi-readelf", "-SW", f], capture_output=True, text=True).stdout
    for m in re.finditer(r"\] \.text\.(\S+)\s+\S+\s+[0-9a-f]+\s+[0-9a-f]+\s+([0-9a-f]+)", out):
        name, size = m.group(1), int(m.group(2), 16)
        present.add(name)
        raw_size[name] = raw_size.get(name, 0) + size
        base = name.rsplit(".", 1)[0] if "." in name else name
        if base in placed:
            size_of[base] = size_of.get(base, 0) + size
        elif name in placed:
            size_of[name] = size_of.get(name, 0) + size
# ranges actually occupied by placed sections (compiled sizes)
occ = sorted((addr_of[n], addr_of[n] + sz) for n, sz in size_of.items())
merged = []
for o, e in occ:
    if merged and o <= merged[-1][1]:
        if e > merged[-1][1]:
            merged[-1][1] = e
    else:
        merged.append([o, e])
placed_all = set(re.findall(r"\.text\.([A-Za-z0-9_]+)\s*:\s*\{", "\n".join(lines)))
tail0 = merged[-1][1] if merged else 0
seq = [n for n in present if n.startswith("od_callee_") and n in placed_all and n not in addr_of]
seq_end = tail0 + ((sum(raw_size.get(n, 0) for n in seq) + 3 + 3 * len(seq)) & ~3)
if os.path.exists("/scratch/opendeere/tail_start.txt"):
    seq_end = max(seq_end, int(open("/scratch/opendeere/tail_start.txt").read().strip(), 16))
    print("tail start from file:", hex(seq_end))
print("sequential stubs at tail:", len(seq), "bytes:", seq_end - tail0)
gaps = []
cur = 0
for o, e in merged:
    a = (cur + 1) & ~1
    b = o & ~1
    if b > a and b - a >= 2:
        gaps.append((a, b - a))
    if e > cur:
        cur = e
a = max((cur + 1) & ~1, seq_end)
if os.path.exists("/scratch/opendeere/tail_start.txt") and end - a >= 2:
    gaps.append((a, end - a))
print("gaps from object occupancy:", len(gaps), "bytes:", sum(x for _, x in gaps))
open("/scratch/opendeere/gaps.txt", "w").write("".join("%x %x\n" % g for g in gaps))

addr = [(x, i) for i, l in enumerate(lines) for m in [re.match(r"\s*\. = 0x([0-9a-f]+);", l)] if m for x in [int(m.group(1), 16)]]
ins = {}
last = max(i for i, l in enumerate(lines) if l.strip() == "}")
for a, s in gaps:
    e = a + s
    cand = [i for x, i in addr if x >= e]
    ins.setdefault(cand[0] if cand else last, []).append(a)
res = []
for i, l in enumerate(lines):
    for a in sorted(ins.get(i, [])):
        res.append("  .text.gap_0x%x 0x%x : { KEEP(*(.rodata.gap_0x%x)) }" % (a, a, a))
    res.append(l)
stubs = []
SYM = "/scratch/opendeere/stub_syms.ld"
if os.path.exists(SYM):
    k = next(i for i, l in enumerate(res) if l.startswith("SECTIONS"))
    res[k:k] = ["/* callee symbols at their original addresses (thunk_syms.py) */"] + open(SYM).read().splitlines()
    res.insert(k + 1 + len(open(SYM).read().splitlines()) + 2, "  .text.od_stubs 0x7c0000 (NOLOAD) : { *(.text.od_callee_*) }")
    far = [l.split() for l in open(SYM) if l.startswith("ODFAR_")]
    for nm, _, val in far:
        v = int(val.rstrip(";"), 16) & 0xFFFFFFFF
        res.insert(k + 3 + len(open(SYM).read().splitlines()), "  .text.od_far_%s 0x%x (NOLOAD) : { KEEP(*(.text.od_far_%s)) }" % (nm, v & ~1, nm))
    print("far alias sections:", len(far))
    print("callee symbol assignments:", sum(1 for l in open(SYM)))
s = "\n".join(res)
orph = sorted(n for n in present - placed if not n.startswith("gap_") and not (n.startswith("od_") and n not in stubs))
if stubs:
    k = next(i for i, l in enumerate(res) if l.strip() == "{")
    res[k + 1:k + 1] = ["  .text.od_orph 0x0 : { %s }" % " ".join("*(.text.%s)" % n for n in stubs)]
s = "\n".join(res)
if orph:
    k = s.index("/DISCARD/ : {")
    e = s.index("}", k)
    s = s[:e] + "".join(" *(.text.%s)" % n for n in orph) + s[e:]
open(L, "w").write(s)
print("gap placement lines:", len(gaps), "orphans discarded:", len(orph), "callee stubs parked:", len(stubs))
