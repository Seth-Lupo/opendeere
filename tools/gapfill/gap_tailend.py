import re, subprocess, sys

elf = sys.argv[1] if len(sys.argv) > 1 else "/tmp/out1.elf"
out = subprocess.run(["arm-none-eabi-readelf", "-SW", elf], capture_output=True, text=True).stdout
mx = 0
name = ""
for l in out.splitlines():
    m = re.match(r"\s*\[\s*\d+\]\s+(\S+)\s+(\S+)\s+([0-9a-f]+)\s+[0-9a-f]+\s+([0-9a-f]+)\s+[0-9a-f]+\s+([A-Za-z]+)", l)
    if m and "A" in m.group(5) and m.group(2) != "NOBITS" and not m.group(1).startswith(".text.od_far"):
        e = int(m.group(3), 16) + int(m.group(4), 16)
        if e > mx:
            mx, name = e, m.group(1)
print("max alloc end %x (%s)" % (mx, name))
open("/scratch/opendeere/tail_start.txt", "w").write("%x" % ((mx + 3) & ~3))
