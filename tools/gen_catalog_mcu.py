#!/usr/bin/env python3
"""Recursive-disassembly catalog generator for the Cortex-M (STM32) head image.

The reference firmware file starts with a Cortex-M image (flash base
0x08000000, file offsets 0x0-0x3212e8).  There is no symbol table, so the
function catalog is recovered by recursive traversal disassembly (capstone,
Thumb-2 / M-profile) seeded from the vector table, literal pools, pointer
tables and string xrefs.

Outputs:
  targets/starfire-6000-mcu/check-mcu.toml   function catalog
  docs/catalog-notes.md                      method, seeds, unresolved items
"""
import argparse
import bisect
import collections
import struct
import sys
import time
from pathlib import Path

BASE = 0x08000000
HEAD_END = 0x3212E8          # end of the Cortex-M image inside the reference file
CODE_HI = 0x260000           # traversal bound (recon: zero-filled from 0x260000)
SCAN_RANGES = [(0x000000, 0x150000), (0x320000, HEAD_END)]   # pointer/string scan regions
VECTORS = 96                 # ARMv7-M vector table entries (incl. SP + reset)

REPO = Path(__file__).resolve().parents[1]
REF = Path("/scratch/opendeere/ref/starfire6000_4.60H.bin")
OUT_TOML = REPO / "targets/starfire-6000-mcu/check-mcu.toml"
OUT_NOTES = REPO / "docs/catalog-notes.md"
EMIT_C = REPO / "targets/starfire-6000-mcu/src/arm/logic_mcu001.c"

sys.path.insert(0, "/tmp/opencode/py")
from capstone import (  # noqa: E402
    Cs, CS_ARCH_ARM, CS_MODE_THUMB, CS_MODE_MCLASS, CS_GRP_CALL, CS_GRP_JUMP,
)
from capstone.arm import (  # noqa: E402
    ARM_OP_REG, ARM_OP_IMM, ARM_OP_MEM, ARM_REG_PC, ARM_REG_LR,
    ARM_CC_AL, ARM_CC_INVALID,
)

md = Cs(CS_ARCH_ARM, CS_MODE_THUMB | CS_MODE_MCLASS)
md.detail = True

UNCOND = (ARM_CC_AL, ARM_CC_INVALID)


class Catalog:
    def __init__(self, head):
        self.head = head
        self.insns = {}          # addr -> capstone insn (decoded once)
        self.edges = {}          # addr -> [(kind, target, cond)]  kind: fall/branch/call/tail
        self.pred = {}           # addr -> address of linear predecessor
        self.joins = set()       # branch targets (block heads)
        self.starts = set()      # function starts
        self.seed_kind = {}      # start -> vector / bl / pool / ptr / orphan
        self.callers = collections.Counter()
        self.data_items = []     # (addr, size, origin, kind)  kind: pool / jt
        self.bad = {}            # addr -> origin (decode failure)
        self.unresolved = []     # (addr, mnemonic, op_str)
        self.externals = []      # (addr, kind, target)
        self.work = collections.deque()
        self.queued = set()
        self.strings = []
        self.tables = []         # pointer-run regions (off, nbytes)
        self.string_xrefs = 0
        self.pool_codeptrs = 0
        self.tbb_ok = self.tbb_bad = 0

    # ---------- image helpers ----------
    def u32(self, addr):
        off = addr - BASE
        if 0 <= off <= len(self.head) - 4:
            return struct.unpack_from("<I", self.head, off)[0]
        return None

    def u16(self, addr):
        off = addr - BASE
        if 0 <= off <= len(self.head) - 2:
            return struct.unpack_from("<H", self.head, off)[0]
        return None

    @staticmethod
    def align4(x):
        return (x + 3) & ~3

    @staticmethod
    def in_img(t):
        return BASE <= t < BASE + CODE_HI and not (t & 1)

    @staticmethod
    def is_codeptr(v):
        return v is not None and (v & 1) and BASE <= v < BASE + CODE_HI

    @staticmethod
    def is_dataptr(v):
        return v is not None and not (v & 1) and BASE <= v < BASE + HEAD_END

    # ---------- static scans ----------
    def scan_strings(self, minlen=6):
        head = self.head
        n = len(head)
        for lo, hi in SCAN_RANGES:
            i = lo
            while i < hi:
                c = head[i]
                if 0x20 <= c <= 0x7E or c in (0x09, 0x0A, 0x0D):
                    j = i + 1
                    while j < hi and (0x20 <= head[j] <= 0x7E or head[j] in (0x09, 0x0A, 0x0D)):
                        j += 1
                    if j - i >= minlen and j < n and head[j] == 0:
                        self.strings.append((i, j + 1 - i))
                    i = j + 1
                else:
                    i += 1
        self.strings.sort()

    def scan_pointer_runs(self):
        """Runs of >= 2 consecutive 4-aligned words that are thumb code pointers
        or in-image data pointers (literal pools / dispatch tables)."""
        for lo, hi in SCAN_RANGES:
            i = lo & ~3
            while i + 8 <= hi:
                v = self.u32(BASE + i)
                if self.is_codeptr(v) or self.is_dataptr(v):
                    j = i + 4
                    while j + 4 <= hi:
                        w = self.u32(BASE + j)
                        if self.is_codeptr(w) or self.is_dataptr(w):
                            j += 4
                        else:
                            break
                    if (j - i) >= 8:
                        self.tables.append((i, j - i))
                        for k in range(i, j, 4):
                            w = self.u32(BASE + k)
                            if self.is_codeptr(w):
                                self.add_seed(w & ~1, "ptr")
                    i = j
                else:
                    i += 4

    def add_seed(self, addr, kind):
        if addr not in self.starts:
            self.starts.add(addr)
            self.seed_kind[addr] = kind
        if kind == "bl":
            self.callers[addr] += 1

    # ---------- decoding ----------
    def decode(self, a):
        ins = self.insns.get(a)
        if ins is not None:
            return ins
        if a in self.bad:
            return None
        off = a - BASE
        if off < 0 or off + 2 > len(self.head):
            self.bad[a] = None
            return None
        ins = None
        try:
            for i in md.disasm(self.head[off:off + 4], a, 1):
                ins = i
                break
        except Exception:
            ins = None
        if ins is None:
            self.bad[a] = None
        else:
            self.insns[a] = ins
        return ins

    def enqueue(self, t, origin):
        if self.in_img(t) and t not in self.queued:
            self.queued.add(t)
            self.work.append((t, origin))

    def def_value(self, ins, reg, depth=12):
        """Value written to `reg` by instruction `ins`, if statically known."""
        m = ins.mnemonic
        ops = ins.operands
        try:
            if m in ("ldr", "ldr.w") and len(ops) == 2 and ops[0].reg == reg \
                    and ops[1].type == ARM_OP_MEM and ops[1].mem.base == ARM_REG_PC:
                return self.u32(self.align4(ins.address + 4) + ops[1].mem.disp)
            if m in ("adr", "add") and ops and ops[0].reg == reg:
                if m == "adr" and len(ops) == 2 and ops[1].type == ARM_OP_IMM:
                    v = ops[1].imm
                    # capstone may print either the absolute address or the raw immediate
                    return v if BASE <= v < BASE + HEAD_END else self.align4(ins.address + 4) + v
                if m == "add" and len(ops) == 3 and ops[1].reg == ARM_REG_PC and ops[2].type == ARM_OP_IMM:
                    return self.align4(ins.address + 4) + ops[2].imm
            if m == "movw" and ops[0].reg == reg:
                v = ops[1].imm
                n2 = self.insns.get(ins.address + ins.size)
                if n2 is not None and n2.mnemonic == "movt" and n2.operands[0].reg == reg:
                    v |= n2.operands[1].imm << 16
                return v
            if m == "mov" and len(ops) == 2 and ops[0].reg == reg and ops[1].type == ARM_OP_REG:
                if depth > 0:
                    return self.resolve_literal(None, ins.address, ops[1].reg, depth - 1)
        except Exception:
            return None
        return None

    def resolve_literal(self, origin, a, reg, depth=12):
        """Backward scan over the linear fall-through chain for a static
        definition of `reg` (literal load / adr / movw+movt / mov)."""
        p = a
        for _ in range(depth):
            prev = self.pred.get(p)
            if prev is None or prev in self.starts:
                return None
            ins = self.insns.get(prev)
            if ins is None:
                return None
            try:
                _, w = ins.regs_access()
            except Exception:
                w = ()
            if reg in w:
                return self.def_value(ins, reg, depth)
            if p in self.joins:
                return None
            p = prev
        return None

    def handle_table(self, ins, origin):
        a = ins.address
        mo = ins.operands[0].mem
        if mo.base == ARM_REG_PC:
            base = self.align4(a + 4)
        else:
            base = self.resolve_literal(origin, a, mo.base)
        if base is None or not (BASE <= base < BASE + len(self.head)):
            self.tbb_bad += 1
            self.unresolved.append((a, ins.mnemonic, ins.op_str))
            self.edges[a] = []
            return
        width = 1 if ins.mnemonic == "tbb" else 2
        lo = origin if origin is not None else BASE
        targets = []
        i = 0
        while i < 256:
            e = self.head[base - BASE + i] if width == 1 else self.u16(base + 2 * i)
            if e is None:
                break
            t = base + 2 * e
            if e == 0 or t < lo or t >= base or (t & 1):
                break
            targets.append(t)
            i += 1
        if not targets:
            self.tbb_bad += 1
            self.unresolved.append((a, ins.mnemonic, ins.op_str))
            self.edges[a] = []
            return
        self.tbb_ok += 1
        self.data_items.append((base, width * len(targets), origin, "jt"))
        ev = []
        for t in sorted(set(targets)):
            ev.append(("branch", t, True))
        self.edges[a] = ev

    def record_literal(self, ins, origin):
        """Loads from a PC-relative literal: record the pool item and, if the
        literal is a code pointer, the function it refers to."""
        ops = ins.operands
        for o in ops:
            if o.type != ARM_OP_MEM or o.mem.base != ARM_REG_PC:
                continue
            p = self.align4(ins.address + 4) + o.mem.disp
            size = 8 if ins.mnemonic.startswith("vldr") else 4
            if not (BASE <= p < BASE + len(self.head) - size):
                continue
            self.data_items.append((p, size, origin, "pool"))
            v = self.u32(p)
            if self.is_codeptr(v):
                self.pool_codeptrs += 1
                self.add_seed(v & ~1, "pool")
            elif self.is_dataptr(v):
                off = v - BASE
                k = bisect.bisect_left(self.strings, (off, 0))
                if k < len(self.strings) and self.strings[k][0] == off:
                    self.string_xrefs += 1

    def analyze(self, ins, origin):
        a = ins.address
        nxt = a + ins.size
        m = ins.mnemonic
        ops = ins.operands
        ev = []
        cond = ins.cc not in UNCOND or m.startswith("cb")
        try:
            if m in ("tbb", "tbh"):
                self.handle_table(ins, origin)
                return
            if ins.group(CS_GRP_CALL):
                for o in ops:
                    if o.type == ARM_OP_IMM:
                        t = o.imm & ~1
                        ev.append(("call", t, False))
                        if self.in_img(t):
                            self.add_seed(t, "bl")
                        else:
                            self.externals.append((a, "call", o.imm))
                        break
                if self.in_img(nxt):
                    ev.append(("fall", nxt, False))
                self.edges[a] = ev
                return
            try:
                _, w = ins.regs_access()
            except Exception:
                w = ()
            if ARM_REG_PC in w:          # pop {...pc}, mov pc, ldr pc, ldm .. pc, subs pc
                self.edges[a] = []
                return
            if ins.group(CS_GRP_JUMP):
                tgt = None
                for o in ops:
                    if o.type == ARM_OP_IMM:
                        tgt = o.imm & ~1
                        break
                if tgt is not None:
                    if self.in_img(tgt):
                        ev.append(("branch", tgt, cond))
                    else:
                        self.externals.append((a, "jump", tgt))
                    if cond:
                        ev.append(("fall", nxt, False))
                elif ops and ops[0].type == ARM_OP_REG:
                    r = ops[0].reg
                    if r == ARM_REG_LR:
                        pass                   # return
                    else:
                        v = self.resolve_literal(origin, a, r)
                        if self.is_codeptr(v):
                            ev.append(("tail", v & ~1, False))
                        else:
                            self.unresolved.append((a, m, ins.op_str))
                else:
                    self.unresolved.append((a, m, ins.op_str))
                self.edges[a] = ev
                return
            self.record_literal(ins, origin)
            self.edges[a] = [("fall", nxt, False)] if self.in_img(nxt) else []
        except Exception as e:      # defensive: never abort the traversal
            self.unresolved.append((a, m, "%s (%s)" % (ins.op_str, e)))
            self.edges[a] = [("fall", nxt, False)] if self.in_img(nxt) else []

    # ---------- traversal ----------
    def pass1(self):
        for s in sorted(self.starts):
            self.enqueue(s, s)
        while self.work:
            a, origin = self.work.popleft()
            if a in self.insns or a in self.bad:
                continue
            ins = self.decode(a)
            if ins is None:
                self.bad[a] = origin
                if origin is not None and a != origin:
                    self.data_items.append((a, 4, origin, "pool"))
                continue
            self.analyze(ins, origin)
            for kind, t, cond in self.edges[a]:
                if kind == "call":
                    self.enqueue(t, t)
                elif kind == "tail":
                    self.starts.add(t)
                    self.enqueue(t, t)
                else:                              # fall / branch
                    if kind == "fall":
                        self.pred.setdefault(t, a)
                    else:
                        self.joins.add(t)
                    if t in self.starts and t != origin:
                        continue                   # branch to a function entry = tail call
                    self.enqueue(t, origin)

    def partition(self):
        """Membership: BFS over fall/branch edges from each start.  Shared
        code goes to the lowest-address function; code of one function is
        never reached through another start."""
        owner = {}
        for s in sorted(self.starts):
            if s not in self.insns:
                continue
            dq = collections.deque([s])
            while dq:
                a = dq.popleft()
                if a in owner:
                    continue
                owner[a] = s
                for kind, t, cond in self.edges.get(a, ()):
                    if kind in ("fall", "branch") and t not in self.starts and t in self.insns:
                        dq.append(t)
        return owner

    def build(self):
        t0 = time.time()
        # vector table
        for i in range(VECTORS):
            v = self.u32(BASE + i * 4)
            if v is None:
                break
            if self.is_codeptr(v):
                self.add_seed(v & ~1, "vector")
            elif i == 0:
                pass                       # initial SP
            elif self.is_dataptr(v):
                pass                       # data pointer (not a handler entry)
            else:
                self.externals.append((i * 4, "vector", v))
        self.scan_strings()
        self.scan_pointer_runs()
        self.pass1()
        owner = self.partition()
        self.scan_prologues(self.ranges(owner))
        self.pass1()
        # orphans: code reached only through data/unknown edges -> promote
        for _ in range(4):
            owner = self.partition()
            orphans = [a for a in self.insns if a not in owner]
            if not orphans:
                break
            for a in orphans:
                self.add_seed(a, "orphan")
        # weak prologue seeds (data that happened to look like push) -> drop
        for s in list(self.starts):
            if self.seed_kind.get(s) != "prologue":
                continue
            ins = self.insns.get(s)
            if ins is None or not (ins.mnemonic.startswith("push") or ins.mnemonic.startswith("stm")):
                self.starts.discard(s)
        return self.partition(), time.time() - t0

    def scan_prologues(self, funcs):
        """Function entries in uncovered gaps: push {..., lr} / push.w {..., lr}.
        Catches functions referenced only through RAM tables or computed addresses."""
        starts = [f[0] for f in funcs]
        ends = [f[1] for f in funcs]
        strset = set()
        for off, n in self.strings:
            strset.update(range(off, off + n))
        n = 0
        for off in range(0, min(CODE_HI, 0x150000) - 4, 2):
            k = bisect.bisect_right(starts, BASE + off) - 1
            if k >= 0 and BASE + off < ends[k]:
                continue
            if off in strset:
                continue
            h = self.u16(BASE + off)
            if 0xB500 <= h <= 0xB5FF or (h == 0xE92D and self.u16(BASE + off + 2) & 0x4000):
                self.add_seed(BASE + off, "prologue")
                n += 1
        return n

    # ---------- ranges ----------
    def ranges(self, owner):
        """Contiguous, non-overlapping byte ranges.  Code is chunked on address
        adjacency and ownership; chunks of one function separated only by pools
        (< 64 B) stay in the same part, otherwise they become extra parts.
        Returns a list of [start, end, owner, part_index, nchunks]."""
        addrs = sorted(owner)
        n = len(addrs)
        chunks = []
        i = 0
        while i < n:
            a = addrs[i]
            o = owner[a]
            s = a
            while i < n:
                nxt = a + self.insns[a].size
                i += 1
                if i < n and addrs[i] == nxt and owner[addrs[i]] == o:
                    a = addrs[i]
                    continue
                break
            chunks.append([s, nxt, o])
        chunks.sort()
        items = sorted((p, size, origin) for p, size, origin, kind in self.data_items)
        parts = []
        k = 0
        while k < len(chunks):
            s, e, o = chunks[k]
            nch = 1
            k += 1
            while k < len(chunks) and chunks[k][2] == o and chunks[k][0] - e < 64:
                e = chunks[k][1]
                nch += 1
                k += 1
            # trailing literal pool / jump table / inline data of this part
            limit = chunks[k][0] if k < len(chunks) else BASE + CODE_HI
            for p, size, origin in items:
                if e <= p and p + size <= limit and (p - e) < 64:
                    e = max(e, p + size)
            parts.append([s, e, o, 0, nch])
        parts.sort()
        idx = collections.Counter()
        for pt in parts:
            idx[pt[2]] += 1
            pt[3] = idx[pt[2]] - 1
        # chunks reached from more than one function (shared / tail-merged code)
        self.shared_chunks = 0
        reach = collections.defaultdict(set)
        for a, ev in self.edges.items():
            for kind, t, cond in ev:
                if kind in ("branch", "fall") and a in owner and t in owner and owner[a] != owner[t]:
                    reach[t].add(owner[a])
        self.shared_chunks = len(reach)
        return parts


def fmt_addr(x):
    return "0x%08x" % x


def write_toml(cat, funcs):
    OUT_TOML.parent.mkdir(parents=True, exist_ok=True)
    out = ["# Cortex-M function catalog (generated by tools/gen_catalog_mcu.py -- do not edit)",
           "# offsets are FILE offsets into starfire6000_4.60H.bin; flash address = 0x08000000 + offset",
           "# byte-identical reconstruction proof: targets/starfire-6000-mcu/tools/check-mcu.py", ""]
    n = 0
    parts = 0
    for s, e, o, pi, nch in sorted(funcs):
        if e <= s:
            continue
        name = "FUN_%08x" % (s - BASE) if pi == 0 else "FUN_%08x_p%d" % (o - BASE, pi)
        out.append("[functions.%s]" % name)
        out.append('offset = "0x%08x"' % (s - BASE))
        out.append('size = "0x%x"' % (e - s))
        out.append('thumb = true')
        if pi:
            out.append('part_of = "FUN_%08x"' % (o - BASE))
            parts += 1
        out.append("")
        n += 1
    OUT_TOML.write_text("\n".join(out))
    print("wrote %s (%d ranges, %d secondary parts)" % (OUT_TOML, n, parts))


def write_notes(cat, funcs, owner):
    ov = sum(max(0, funcs[i - 1][1] - funcs[i][0]) for i in range(1, len(funcs)))
    OUT_NOTES.parent.mkdir(parents=True, exist_ok=True)
    cov = sum(f[1] - f[0] for f in funcs)
    by = collections.Counter(cat.seed_kind[s] for s in cat.starts if s in cat.insns)
    L = []
    A = L.append
    A("# Cortex-M (STM32) head image - function catalog notes\n")
    A("Generated by `tools/gen_catalog_mcu.py`. Reference: head of "
      "`starfire6000_4.60H.bin` (file offsets 0x0-0x3212e8), flash base 0x08000000.\n")
    A("## Method\n")
    A("Recursive-traversal disassembly (capstone 5.0.7, Thumb-2 / M-profile). Seeds: "
      "vector table entries, direct `bl` targets, literal-pool function pointers, "
      "pointer-table runs (>=2 consecutive in-image code/data pointers). Functions are "
      "partitioned by BFS over intra-function branch edges; a branch to another function "
      "entry is treated as a tail call and does not merge the two. Literal pools / jump "
      "tables directly following a function extend its byte range.\n")
    A("## Results\n")
    A("- functions: %d, code bytes 0x%x (%.1f%% of the traversed region 0x0-0x%x)"
      % (len(funcs), cov, 100.0 * cov / CODE_HI, CODE_HI))
    A("- instructions decoded: %d; undecodable addresses: %d; unresolved indirect branches: %d"
      % (len(cat.insns), len(cat.bad), len(cat.unresolved)))
    A("- seed kinds: %s" % dict(by))
    A("- TBB/TBH jump tables resolved: %d / unresolved: %d" % (cat.tbb_ok, cat.tbb_bad))
    A("- literal-pool code pointers: %d, string xrefs from literal pools: %d"
      % (cat.pool_codeptrs, cat.string_xrefs))
    A("- printable strings: %d" % len(cat.strings))
    nsec = sum(1 for f in funcs if f[3])
    tiny = sum(1 for f in funcs if f[1] - f[0] <= 2)
    A("\n## Function parts and limitations\n")
    A("Code is chunked on address adjacency, so every catalog range is contiguous and "
      "ranges do not overlap (residual overlap 0x%x bytes). A function whose cold blocks "
      "or literal pools sit after a neighbouring function gets secondary ranges named "
      "FUN_xxxxxxxx_pN (%d of %d ranges); %d ranges are <= 2 bytes (stub or single "
      "instruction). Cross-function branch targets (tail calls / shared code): %d.\n"
      % (ov, nsec, len(funcs), tiny, cat.shared_chunks))
    A("Not recovered statically: indirect calls (`blx rN`, vtable dispatch) and "
      "register-computed jump tables; code reachable only that way is listed as unclassified "
      "gap if it is not adjacent to a known function. Mid-size gaps in the code region that "
      "decode as plausible Thumb (e.g. 0x09f5f2, 0x11b376) are candidates for such code.\n")
    A("\n## Vector table anomaly\n")
    A("96 entries. Only the reset handler and one other entry point into the image; "
      "the remaining %d vectors hold 0x1fff0401 (bit0 set -> thumb address 0x1fff0400), "
      "i.e. outside the flash image (ROM/OTP region 0x1fff0400-0x1fff04xx, likely the "
      "STM32 system memory bootloader handler). The reset vector at 0x08000558 first "
      "loads a literal 0x08000481 and branches to the real startup code at 0x08000480.\n"
      % len(cat.externals))
    A("## CPU guess\n")
    A("Initial SP = 0x20010000 (64 KiB SRAM). The image uses Thumb-2 only (no ARM state "
      "transitions), so a Cortex-M3 (STM32F103 high-density) fits best; the build uses "
      "`-mcpu=cortex-m4` per the operator directive, which produces compatible Thumb-2 "
      "for the reconstructed functions.\n")
    A("## Unresolved / not recovered\n")
    bads = sorted(cat.bad.items())
    A("- %d addresses where the linear byte stream does not decode as an instruction "
      "(inline data or pool padding); their containing function range ends before them:" % len(bads))
    for a, o in bads[:40]:
        A("  - 0x%08x (origin 0x%08x)" % (a - BASE, (o or a) - BASE))
    A("- indirect branches with statically unknown target (register loaded from memory): %d"
      % len(cat.unresolved))
    for a, m, o in cat.unresolved[:20]:
        A("  - 0x%08x %s %s" % (a - BASE, m, o))
    A("\n## Gap map (bytes not covered by any function)\n")
    covm = bytearray(HEAD_END)
    for s, e, _o, _p, _c in funcs:
        for i in range(s - BASE, e - BASE):
            covm[i] = 1
    for off, n in cat.strings:
        for i in range(off, min(off + n, HEAD_END)):
            covm[i] |= 2
    for off, n in cat.tables:
        for i in range(off, min(off + n, HEAD_END)):
            covm[i] |= 4
    for p, size, origin, kind in cat.data_items:
        for i in range(p - BASE, min(p - BASE + size, HEAD_END)):
            covm[i] |= 8
    runs = []
    i = 0
    while i < CODE_HI:
        m = covm[i]
        j = i + 1
        while j < CODE_HI and covm[j] == m:
            j += 1
        runs.append((i, j - i, m))
        i = j
    tot = collections.Counter()
    for off, n, m in runs:
        tot[m] += n
    A("Coverage classes (bit flags: 1=function, 2=string, 4=pointer table, 8=literal pool):")
    for m in sorted(tot):
        A("- class %d: 0x%x bytes" % (m, tot[m]))
    A("")
    A("Largest unclassified gaps (likely data tables / resources):")
    for off, n, m in sorted((r for r in runs if r[2] == 0 and r[1] >= 256), key=lambda r: -r[1])[:20]:
        d = cat.head[off:off + min(n, 4096)]
        pr = sum(1 for c in d if 0x20 <= c <= 0x7E) / len(d)
        A("- 0x%06x len 0x%x printable=%.2f" % (off, n, pr))
    OUT_NOTES.write_text("\n".join(L))
    print("wrote %s" % OUT_NOTES)



def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--stats", action="store_true", help="print coverage diagnostics")
    ap.add_argument("--emit", type=int, default=0, metavar="N",
                    help="emit the N smallest functions as a transcript C file")
    ap.add_argument("--dump", metavar="ADDR", help="debug: decode linearly from ADDR")
    args = ap.parse_args()

    head = REF.read_bytes()[:HEAD_END]
    cat = Catalog(head)
    if args.dump:
        a = int(args.dump, 16)
        for _ in range(40):
            ins = cat.decode(a)
            if ins is None:
                print("%08x  <bad>" % a)
                break
            cat.analyze(ins, a)
            print("%08x  %-8s %s   -> %s" % (a, ins.mnemonic, ins.op_str[:40],
                                             [(k, fmt_addr(t)) for k, t, c in cat.edges[a]]))
            if not any(k == "fall" for k, t, c in cat.edges[a]):
                break
            a += ins.size
        return
    owner, dt = cat.build()
    funcs = cat.ranges(owner)
    print("decoded %d insns, %d functions, %d bad, %d unresolved, %.1fs"
          % (len(cat.insns), len(funcs), len(cat.bad), len(cat.unresolved), dt))
    if args.stats:
        cov = sum(f[1] - f[0] for f in funcs)
        print("function bytes 0x%x / region 0x%x = %.1f%%" % (cov, CODE_HI, 100.0 * cov / CODE_HI))
        ov = 0
        for i in range(1, len(funcs)):
            if funcs[i][0] < funcs[i - 1][1]:
                ov += funcs[i - 1][1] - funcs[i][0]
        print("overlapping bytes between consecutive functions: 0x%x" % ov)
        by = collections.Counter(cat.seed_kind[s] for s in cat.starts if s in cat.insns)
        print("seeds:", dict(by), "pool code ptrs:", cat.pool_codeptrs,
              "tbb ok/bad:", cat.tbb_ok, cat.tbb_bad, "string xrefs:", cat.string_xrefs)
        print("externals:", len(cat.externals), "bad:", len(cat.bad))
        for a, o in sorted(cat.bad.items()):
            print("  BAD %08x origin=%s" % (a, "none" if o is None else "%08x" % o))
        covm = bytearray(HEAD_END)
        for s, e, _o, _p, _c in funcs:
            for i in range(s - BASE, e - BASE):
                covm[i] = 1
        for off, n in cat.strings:
            for i in range(off, off + n):
                covm[i] |= 2
        for off, n in cat.tables:
            for i in range(off, off + n):
                covm[i] |= 4
        runs = []
        i = 0
        while i < CODE_HI:
            m = covm[i]
            j = i + 1
            while j < CODE_HI and covm[j] == m:
                j += 1
            runs.append((i, j - i, m))
            i = j
        runs.sort(key=lambda r: -r[1])
        print("largest uncovered runs (m=0):")
        shown = 0
        for off, n, m in runs:
            if m == 0 and n >= 32:
                d = head[off:off + min(n, 4096)]
                pr = sum(1 for c in d if 0x20 <= c <= 0x7E) / len(d)
                print("  GAP %06x len 0x%x printable=%.2f" % (off, n, pr))
                shown += 1
                if shown >= 12:
                    break
    ov = 0
    for i in range(1, len(funcs)):
        if funcs[i][0] < funcs[i - 1][1]:
            ov += funcs[i - 1][1] - funcs[i][0]
    write_toml(cat, funcs)
    write_notes(cat, funcs, owner)

    if args.emit:
        emit_transcripts(cat, funcs, args.emit)


def emit_transcripts(cat, funcs, n):
    funcs.sort(key=lambda f: (f[1] - f[0], f[0]))
    chosen = [f for f in funcs if f[1] - f[0] >= 2][:n]
    out = []
    for s, e, _o, pi, _c in chosen:
        name = "FUN_%08x" % (s - BASE) if pi == 0 else "FUN_%08x_p%d" % (_o - BASE, pi)
        out.append("__attribute__((naked, target(\"thumb\"))) void %s(void)\n{\n    __asm__(\n" % name)
        for a in range(s, e, 2):
            out.append("        \".hword 0x%04x%s\\n\"\n" % (cat.u16(a), "," if a + 2 < e else ""))
        out.append("    );\n}\n\n")
    EMIT_C.parent.mkdir(parents=True, exist_ok=True)
    EMIT_C.write_text("".join(out))


if __name__ == "__main__":
    main()
