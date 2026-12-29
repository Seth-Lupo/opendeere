import re

ISO = "/scratch/opendeere/iso-gap"
REF = "/scratch/opendeere/ref/starfire6000_4.60H.bin"
t = open(ISO + "/targets/starfire-6000/check.toml").read()
blocks = re.split(r'(?m)^\[functions\.([A-Za-z0-9_]+)\]\n', t)
iv = []
for i in range(1, len(blocks), 2):
    mo = re.search(r'(?m)^offset = "(0x[0-9a-f]+)"', blocks[i + 1])
    ms = re.search(r'(?m)^size = "0x([0-9a-f]+)"', blocks[i + 1])
    if mo and ms:
        iv.append((int(mo.group(1), 16) & ~1, int(ms.group(1), 16)))
iv.sort()
d = open(REF, "rb").read()
gaps = []
cur = 0
for o, sz in iv:
    a = (cur + 1) & ~1
    b = o & ~1
    if b > a and b - a >= 2:
        gaps.append((a, b - a))
    cur = max(cur, o + sz)
a = (cur + 1) & ~1
if len(d) - a >= 2:
    gaps.append((a, len(d) - a))
import os
if os.path.exists("/scratch/opendeere/gaps.txt"):
    gaps = [(int(a, 16), int(b, 16)) for a, b in (l.split() for l in open("/scratch/opendeere/gaps.txt"))]
    print("using gaps.txt from object occupancy")
print("entries:", len(iv), "gaps:", len(gaps), "bytes:", sum(s for _, s in gaps))
src = ["/* gap-fill (generated): raw reference bytes for every range outside catalog entries */\n"]
for o, s in gaps:
    data = d[o:o + s]
    src.append("__attribute__((section(\".rodata.gap_0x%x\"), aligned(2))) const unsigned char gap_0x%x[] = {\n%s};\n"
               % (o, o, ",\n".join(",".join("0x%02x" % x for x in data[i:i + 16]) for i in range(0, len(data), 16))))
open(ISO + "/targets/starfire-6000/src/arm/gapfill.c", "w").write("\n".join(src))
