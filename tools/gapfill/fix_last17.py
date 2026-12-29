"""Per-site fix for the last differing call sites: route them through ODFAR_<target> alias
symbols defined only in the linker script (stub_syms.ld).  Applies to the iso-gap tree and
the repo working tree."""
import re, subprocess, glob, bisect, sys

B = "/scratch/opendeere/iso-gap/targets/starfire-6000/build"
REF = "/scratch/opendeere/ref/starfire6000_4.60H.bin"
a = open(REF, "rb").read()
b = open("/tmp/out2.bin", "rb").read()
lines = open(B + "/link.ld").read().split("\n")
addr_of = {}
for i, l in enumerate(lines):
    m = re.match(r"\s*\. = 0x([0-9a-f]+);", l)
    if m and i + 1 < len(lines):
        n = re.match(r"\s*\.text\.([A-Za-z0-9_]+)\s*:", lines[i + 1])
        if n:
            addr_of[n.group(1)] = int(m.group(1), 16)


def s24(x):
    return x - (1 << 24) if x & 0x800000 else x


def arm_target(ad):
    w = int.from_bytes(a[ad:ad + 4], "little")
    return ad + 8 + (s24(w & 0xFFFFFF) << 2) + ((w >> 24) & 1) * 2, (w >> 28) == 0xF


def thumb_target(ad):
    h1 = int.from_bytes(a[ad:ad + 2], "little")
    h2 = int.from_bytes(a[ad + 2:ad + 4], "little")
    S = h1 >> 10 & 1
    I1, I2 = (h2 >> 13 & 1) ^ S ^ 1, (h2 >> 11 & 1) ^ S ^ 1
    imm10, imm11 = h1 & 0x3FF, h2 & 0x7FF
    if h2 & 0x1000:
        imm = (S << 24) | (I1 << 23) | (I2 << 22) | (imm10 << 12) | (imm11 << 1)
        return ad + 4 + (imm - (1 << 25) if imm & (1 << 24) else imm), True
    if I1 == 0:
        return None, False
    imm = (I2 << 23) | (I1 << 22) | (imm10 << 12) | (imm11 << 1)
    return ((ad + 4) & ~3) + (imm - (1 << 25) if imm & (1 << 24) else imm), False


diff = [i for i in range(0x3212e8, 0x7af220) if a[i] != b[i]]
spots = []
for i in diff:
    if spots and i <= spots[-1][1] + 3:
        spots[-1][1] = i
    else:
        spots.append([i, i])
starts = sorted((v, k) for k, v in addr_of.items())


def caller_of(site):
    j = bisect.bisect_right([k for k, _ in starts], site) - 1
    return starts[j][1], starts[j][0]


# all relocations of the involved caller sections, from the objects
rel_cache = {}


def relocs(name):
    if name in rel_cache:
        return rel_cache[name]
    res = []
    for f in glob.glob(B + "/out/*/*.o"):
        rel = subprocess.run(["arm-none-eabi-readelf", "-rW", f], capture_output=True, text=True).stdout
        k = rel.find("Relocation section '.rel.text.%s'" % name)
        if k < 0:
            continue
        blk = rel[k:rel.find("Relocation section", k + 10)]
        for l in blk.splitlines():
            m = re.match(r"([0-9a-f]+)\s+[0-9a-f]+\s+(\S+)\s+[0-9a-f]+\s+(\S+)", l)
            if m and ("CALL" in m.group(2) or "JUMP" in m.group(2) or "PC24" in m.group(2)):
                res.append((int(m.group(1), 16), m.group(2), m.group(3)))
        break
    rel_cache[name] = sorted(res)
    return rel_cache[name]


sites = []  # (caller, off, sym, target, thumb_callee)
for s, e in spots:
    st = None
    for cand in range(s - 3, s + 1):
        if cand & 1:
            continue
        h1 = int.from_bytes(b[cand:cand + 2], "little")
        if h1 & 0xF800 == 0xF000:
            st = cand
            break
    name, base = caller_of(s)
    if st is None:
        # ARM instruction word
        st = s & ~3
        tgt, blx = arm_target(st)
        sites.append((name, st - base, None, tgt, blx))
    else:
        tgt, is_bl = thumb_target(st)
        sites.append((name, st - base, None, tgt, is_bl))
def built_target(ad, th):
    if th is None:
        w = int.from_bytes(b[ad:ad + 4], "little")
        if w & 0x0E000000 != 0x0A000000:
            return None
        return ad + 8 + (s24(w & 0xFFFFFF) << 2) + ((w >> 24) & 1) * 2
    h1 = int.from_bytes(b[ad:ad + 2], "little")
    h2 = int.from_bytes(b[ad + 2:ad + 4], "little")
    S = h1 >> 10 & 1
    I1, I2 = (h2 >> 13 & 1) ^ S ^ 1, (h2 >> 11 & 1) ^ S ^ 1
    imm10, imm11 = h1 & 0x3FF, h2 & 0x7FF
    if h2 & 0x1000:
        imm = (S << 24) | (I1 << 23) | (I2 << 22) | (imm10 << 12) | (imm11 << 1)
        return ad + 4 + (imm - (1 << 25) if imm & (1 << 24) else imm)
    imm = (I2 << 23) | (I1 << 22) | (imm10 << 12) | (imm11 << 1)
    return ((ad + 4) & ~3) + (imm - (1 << 25) if imm & (1 << 24) else imm)

kept = []
for k, (name, off, sym, tgt, th) in enumerate(sites):
    r = [x for x in relocs(name) if x[0] == off]
    base = addr_of[name]
    bt = built_target(base + off, th if th is not None else None)
    bt = built_target(base + off, None) if th is None else built_target(base + off, True)
    if bt is not None and (bt == tgt or bt == (tgt | 1)):
        print("already matching:", name, hex(off))
        continue
    kept.append((name, off, r[0][2] if r else None, tgt, th))
sites = kept
for name, off, sym, tgt, th in sites:
    print("site %s+%x sym=%s -> %x (%s callee)" % (name, off, sym, tgt, "thumb" if th else "arm"))

SRC = "/scratch/opendeere/iso-gap/targets/starfire-6000/src"
TREES = ["/scratch/opendeere/iso-gap/targets/starfire-6000", "/scratch/opendeere/repo/targets/starfire-6000"]


def find_file(caller):
    for f in glob.glob(SRC + "/**/*.c", recursive=True):
        if re.search(r"\b%s\s*\(" % re.escape(caller), open(f).read()) and re.search(r"\w+\s+\**%s\s*\(" % re.escape(caller), open(f).read()):
            return f
    return None


def alias_name(tgt, th):
    v = tgt | 1 if (th and tgt >= 0 and not tgt & 1) else tgt
    return "ODFAR_%s%x" % ("m" if v < 0 else "", abs(v)), v


edits = {}  # file -> list of (caller, [(rel_index, alias)])
alias_vals = {}
for name, off, sym, tgt, th in sites:
    f = find_file(name)
    if f is None:
        print("no source for", name)
        continue
    rel = relocs(name)
    idx = [i for i, x in enumerate(rel) if x[0] == off]
    if not idx:
        print("no relocation for site", name, hex(off))
        continue
    an, v = alias_name(tgt, th)
    alias_vals[an] = v
    edits.setdefault(f, []).append((name, idx[0], an, sym))

for f, lst in edits.items():
    for tree in TREES:
        path = f.replace("/scratch/opendeere/iso-gap/targets/starfire-6000", tree)
        try:
            s = open(path).read()
        except FileNotFoundError:
            print("missing", path)
            continue
        for name, relidx, an, sym in lst:
            # body of the caller function
            m = re.search(r"\n[^\n;]*\b%s\s*\([^;{]*\)\s*\{" % re.escape(name), s)
            if not m:
                print("body not found", name, path)
                continue
            i = m.end()
            j = s.index("}", i)
            if "__asm__" in s[i:j + 1]:
                j = s.index("}", s.index(");", i) + 2)
            body = s[i:j]
            occ = [x.start() for x in re.finditer(r"\b(FUN_[0-9a-fA-F_]+|ODFAR_\w+)\s*\(", body)]
            if not occ:
                # naked-asm caller: the call is "bl SYM" inside the asm string
                occ = [x.start() for x in re.finditer(r"\b(FUN_[0-9a-fA-F_]+|ODFAR_\w+)", body)]
            if len(occ) != len(relocs(name)):
                print("occurrence mismatch", name, len(occ), len(relocs(name)), path)
                continue
            p = occ[relidx]
            old = re.match(r"(FUN_[0-9a-fA-F_]+|ODFAR_\w+)", body[p:]).group(1)
            if old != sym:
                print("symbol mismatch at", name, relidx, old, sym)
                continue
            body = body[:p] + an + body[p + len(old):]
            s = s[:i] + body + s[j:]
            print("patched", path.split("/")[3], name, "->", an)
        # prototypes: insert after the last top-level prototype line (first 60 lines)
        head_end = 0
        for k, l in enumerate(s.split("\n")[:60]):
            if re.match(r"^(void|long|int|char|unsigned|__attribute__).*\(\s*\)\s*;", l.strip()):
                head_end = k + 1
        prot = "".join("void *%s();\n" % an for an in sorted({x[2] for x in lst if "ODFAR_" + x[2][6:] not in s or True}))
        prot = "".join("void *%s();\n" % an for an in sorted({x[2] for x in lst}) if not re.search(r"\b%s\s*\(" % re.escape(an), s[:s.find("\n__attribute__") if "\n__attribute__" in s else 2000]))
        L = s.split("\n")
        L[head_end:head_end] = prot.rstrip("\n").split("\n") if prot else []
        open(path, "w").write("\n".join(L))
with open("/scratch/opendeere/stub_syms.ld", "a") as f:
    for an, v in sorted(alias_vals.items()):
        f.write("%s = %s0x%x;\n" % (an, "-" if v < 0 else "", abs(v)))
print("aliases:", len(alias_vals))
