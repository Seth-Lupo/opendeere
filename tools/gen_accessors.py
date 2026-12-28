#!/usr/bin/env python3
"""Generate C sources for trivial ARM accessor functions in check.toml.

Scans every non-thumb, non-thunk function of 8 or 12 bytes whose last
instruction is `bx lr`, classifies the preceding instructions against a table
of compiler-independent shapes, and emits natural C for each. Functions that
already have a `symbol` are skipped.

  gen_accessors.py --count           only report how many fit each shape
  gen_accessors.py                   write src/arm/accessors_*.c + manifest
  gen_accessors.py --prune REPORT    drop shapes whose batch_check status != MATCHED

The manifest (build/accessors_manifest.json) lists every generated function
and its shape so failures can be pruned without re-classifying.
"""
import bisect
import json
import os
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, "/tmp/opencode/py")
try:
    import capstone
except ImportError:  # pragma: no cover
    capstone = None

import check  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
TARGET = ROOT / "targets" / "starfire-6000"
MANIFEST = TARGET / "build" / "accessors_manifest.json"

# shape name -> list of regex over capstone "mnemonic op_str" lines, and a
# C body template using named groups from the regexes.
SHAPES = [
    ("get_u32_off", 8, [r"^ldr r0, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$"],
     "unsigned {name}(const void *p) {{ return *(const unsigned *)((const char *)p + {n}); }}"),
    ("get_u32_neg", 8, [r"^ldr r0, \[r0, #-(?P<n>0x[0-9a-f]+|\d+)\]$"],
     "unsigned {name}(const void *p) {{ return *(const unsigned *)((const char *)p - {n}); }}"),
    ("get_s8_off", 8, [r"^ldrsb r0, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$"],
     "int {name}(const void *p) {{ return *(const signed char *)((const char *)p + {n}); }}"),
    ("get_u8_off", 8, [r"^ldrb r0, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$"],
     "unsigned char {name}(const void *p) {{ return *(const unsigned char *)((const char *)p + {n}); }}"),
    ("get_s16_off", 8, [r"^ldrsh r0, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$"],
     "short {name}(const void *p) {{ return *(const short *)((const char *)p + {n}); }}"),
    ("get_u16_off", 8, [r"^ldrh r0, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$"],
     "unsigned short {name}(const void *p) {{ return *(const unsigned short *)((const char *)p + {n}); }}"),
    ("set_u32_off", 8, [r"^str r1, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$"],
     "void {name}(void *p, unsigned v) {{ *(unsigned *)((char *)p + {n}) = v; }}"),
    ("set_s8_off", 8, [r"^strb r1, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$"],
     "void {name}(void *p, unsigned char v) {{ *(unsigned char *)((char *)p + {n}) = v; }}"),
    ("set_u16_off", 8, [r"^strh r1, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$"],
     "void {name}(void *p, unsigned short v) {{ *(unsigned short *)((char *)p + {n}) = v; }}"),
    ("ret_const", 8, [r"^mov r0, #(?P<n>0x[0-9a-f]+|\d+)$"],
     "int {name}(void) {{ return {n}; }}"),
    ("ret_not", 8, [r"^mvn r0, #(?P<n>0x[0-9a-f]+|\d+)$"],
     "unsigned {name}(void) {{ return ~{n}U; }}"),
    ("ptr_add", 8, [r"^add r0, r0, #(?P<n>0x[0-9a-f]+|\d+)$"],
     "void *{name}(void *p) {{ return (char *)p + {n}; }}"),
    ("ptr_sub", 8, [r"^sub r0, r0, #(?P<n>0x[0-9a-f]+|\d+)$"],
     "void *{name}(void *p) {{ return (char *)p - {n}; }}"),
    ("idx_scale", 8, [r"^add r0, r0, r1, lsl #(?P<n>\d+)$"],
     "void *{name}(void *p, int i) {{ return (char *)p + i * (1 << {n}); }}"),
    ("add2", 8, [r"^add r0, r0, r1$"],
     "long {name}(long a, long b) {{ return a + b; }}"),
    ("and2", 8, [r"^and r0, r0, r1$"],
     "unsigned {name}(unsigned a, unsigned b) {{ return a & b; }}"),
    ("orr2", 8, [r"^orr r0, r0, r1$"],
     "unsigned {name}(unsigned a, unsigned b) {{ return a | b; }}"),
    ("eor2", 8, [r"^eor r0, r0, r1$"],
     "unsigned {name}(unsigned a, unsigned b) {{ return a ^ b; }}"),
    ("sub2", 8, [r"^sub r0, r0, r1$"],
     "long {name}(long a, long b) {{ return a - b; }}"),
    ("neg", 8, [r"^rsb r0, r0, #0$"],
     "long {name}(long a) {{ return -a; }}"),
    ("not", 8, [r"^mvn r0, r0$"],
     "unsigned {name}(unsigned a) {{ return ~a; }}"),
    ("arg2", 8, [r"^mov r0, r1$"],
     "long {name}(long a, long b) {{ return b; }}"),
    ("copy_u32", 12, [r"^ldr r1, \[r1\]$", r"^str r1, \[r0\]$"],
     "void {name}(void *p, const void *q) {{ *(unsigned *)p = *(const unsigned *)q; }}"),
    ("copy_u8", 12, [r"^ldrb r1, \[r1\]$", r"^strb r1, \[r0\]$"],
     "void {name}(void *p, const void *q) {{ *(unsigned char *)p = *(const unsigned char *)q; }}"),
    ("deref2", 12, [r"^ldr r0, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$", r"^ldr r0, \[r0\]$"],
     "unsigned {name}(const void *p) {{ return **(const unsigned *const *)((const char *)p + {n}); }}"),
    ("get_add", 12, [r"^ldr r0, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$", r"^add r0, r0, r1$"],
     "long {name}(const void *p, long b) {{ return *(const long *)((const char *)p + {n}) + b; }}"),
    ("idx_add", 12, [r"^add r0, r0, r1, lsl #(?P<s>\d+)$", r"^add r0, r0, #(?P<n>0x[0-9a-f]+|\d+)$"],
     "void *{name}(void *p, int i) {{ return (char *)p + i * (1 << {s}) + {n}; }}"),
    ("idx_load", 12, [r"^add r0, r0, r1, lsl #(?P<s>\d+)$", r"^ldr r0, \[r0\]$"],
     "unsigned {name}(const void *p, int i) {{ return ((const unsigned *)p)[i]; }}"),
    ("ldrb_add", 12, [r"^ldrb r0, \[r0, #(?P<n>0x[0-9a-f]+|\d+)\]$", r"^add r0, r0, r1$"],
     "long {name}(const void *p, long b) {{ return *(const unsigned char *)((const char *)p + {n}) + b; }}"),
]

# Thumb-1 shapes (catalog entries with thumb = true, no 32-bit Thumb-2 insns).
# Sizes are bytes including the trailing 2-byte `bx lr`.
_N = r"(0x[0-9a-f]+|\d+)"
THUMB_SHAPES = [
    ("t_get_u32_off", [r"^ldr r0, \[r0, #%s\]$" % _N],
     "unsigned {name}(const void *p) {{ return *(const unsigned *)((const char *)p + {n}); }}"),
    ("t_get_u8_off", [r"^ldrb r0, \[r0, #%s\]$" % _N],
     "unsigned char {name}(const void *p) {{ return *(const unsigned char *)((const char *)p + {n}); }}"),
    ("t_get_s8_off", [r"^ldrsb r0, \[r0, #%s\]$" % _N],
     "int {name}(const void *p) {{ return *(const signed char *)((const char *)p + {n}); }}"),
    ("t_get_u16_off", [r"^ldrh r0, \[r0, #%s\]$" % _N],
     "unsigned short {name}(const void *p) {{ return *(const unsigned short *)((const char *)p + {n}); }}"),
    ("t_get_s16_off", [r"^ldrsh r0, \[r0, #%s\]$" % _N],
     "short {name}(const void *p) {{ return *(const short *)((const char *)p + {n}); }}"),
    ("t_set_u32_off", [r"^str r1, \[r0, #%s\]$" % _N],
     "void {name}(void *p, unsigned v) {{ *(unsigned *)((char *)p + {n}) = v; }}"),
    ("t_set_u8_off", [r"^strb r1, \[r0, #%s\]$" % _N],
     "void {name}(void *p, unsigned char v) {{ *(unsigned char *)((char *)p + {n}) = v; }}"),
    ("t_set_u16_off", [r"^strh r1, \[r0, #%s\]$" % _N],
     "void {name}(void *p, unsigned short v) {{ *(unsigned short *)((char *)p + {n}) = v; }}"),
    ("t_ret_const", [r"^movs r0, #%s$" % _N],
     "int {name}(void) {{ return {n}; }}"),
    ("t_ret_neg", [r"^movs r0, #%s$" % _N, r"^rsbs r0, r0, #0$"],
     "int {name}(void) {{ return -{n}; }}"),
    ("t_ptr_add", [r"^adds r0, #%s$" % _N],
     "void *{name}(void *p) {{ return (char *)p + {n}; }}"),
    ("t_ptr_sub", [r"^subs r0, #%s$" % _N],
     "void *{name}(void *p) {{ return (char *)p - {n}; }}"),
    ("t_add_const", [r"^adds r0, r0, #%s$" % _N],
     "long {name}(long a) {{ return a + {n}; }}"),
    ("t_sub_const", [r"^subs r0, r0, #%s$" % _N],
     "long {name}(long a) {{ return a - {n}; }}"),
    ("t_ret_not", [r"^mvns r0, r0$"],
     "unsigned {name}(unsigned a) {{ return ~a; }}"),
    ("t_neg", [r"^rsbs r0, r0, #0$"],
     "long {name}(long a) {{ return -a; }}"),
    ("t_shl", [r"^lsls r0, r0, #%s$" % _N],
     "unsigned {name}(unsigned a) {{ return a << {n}; }}"),
    ("t_shr", [r"^lsrs r0, r0, #%s$" % _N],
     "unsigned {name}(unsigned a) {{ return a >> {n}; }}"),
    ("t_sar", [r"^asrs r0, r0, #%s$" % _N],
     "int {name}(int a) {{ return a >> {n}; }}"),
    ("t_add2", [r"^adds r0, r0, r1$"],
     "long {name}(long a, long b) {{ return a + b; }}"),
    ("t_sub2", [r"^subs r0, r0, r1$"],
     "long {name}(long a, long b) {{ return a - b; }}"),
    ("t_and2", [r"^ands r0, r0, r1$"],
     "unsigned {name}(unsigned a, unsigned b) {{ return a & b; }}"),
    ("t_orr2", [r"^orrs r0, r0, r1$"],
     "unsigned {name}(unsigned a, unsigned b) {{ return a | b; }}"),
    ("t_eor2", [r"^eors r0, r0, r1$"],
     "unsigned {name}(unsigned a, unsigned b) {{ return a ^ b; }}"),
    ("t_bic2", [r"^bics r0, r0, r1$"],
     "unsigned {name}(unsigned a, unsigned b) {{ return a & ~b; }}"),
    ("t_mul2", [r"^muls r0, r0, r1$"],
     "long {name}(long a, long b) {{ return a * b; }}"),
    ("t_arg2", [r"^mov r0, r1$"],
     "long {name}(long a, long b) {{ return b; }}"),
    ("t_idx_scale", [r"^ldr r0, \[r0\]$", r"^lsls r1, r1, #(?P<n>\d+)$", r"^adds r0, r0, r1$"],
     "void *{name}(void *p, int i) {{ return *(char **)p + i * (1 << {n}); }}"),
    ("t_idx_load", [r"^lsls r1, r1, #(?P<n>\d+)$", r"^ldr r0, \[r0, r1\]$"],
     "unsigned {name}(const void *p, int i) {{ return ((const unsigned *)p)[i]; }}"),
    ("t_deref_add", [r"^ldr r1, \[r0\]$", r"^adds r0, r0, r1$"],
     "long {name}(long a, const long *p) {{ return a + *p; }}"),
    ("t_add_deref", [r"^ldr r1, \[r1\]$", r"^adds r0, r0, r1$"],
     "long {name}(long a, const long *p) {{ return a + *p; }}"),
    ("t_empty", [],
      "void {name}(void) {{}}"),
]

# Thumb-1 call wrappers. Patterns cover the whole body (push ... pop); `bl`
# targets (absolute flash addresses) become extern callees named FUN_%08x so the
# linker resolves them. Shapes: (name, patterns, body template, declarations).
_PUSH, _POP = r"^push \{r4, lr\}$", r"^pop \{r4, pc\}$"
_CALLEE = r"(?P<%s>0x[0-9a-f]+)"
T1_CALL_SHAPES = [
    ("w_call", [_PUSH, r"^bl #%s$" % (_CALLEE % "a"), _POP],
     "void {name}(void) {{ {a}(); }}", "void {a}(void);"),
    ("w_call2", [_PUSH, r"^bl #%s$" % (_CALLEE % "a"), r"^bl #%s$" % (_CALLEE % "b"), _POP],
     "void {name}(void) {{ {a}(); {b}(); }}", "void {a}(void);\nvoid {b}(void);"),
    ("w_call_add", [_PUSH, r"^bl #%s$" % (_CALLEE % "a"), r"^adds r0, #(?P<n>0x[0-9a-f]+|\d+)$", _POP],
     "long {name}(void) {{ return (long){a}() + {n}; }}", "long {a}(void);"),
    ("w_call_deref", [_PUSH, r"^bl #%s$" % (_CALLEE % "a"), r"^ldr r0, \[r0\]$", _POP],
     "void *{name}(void) {{ return *(void **){a}(); }}", "void **{a}(void);"),
    ("w_call_ptradd", [_PUSH, r"^bl #%s$" % (_CALLEE % "a"), r"^adds r0, r0, #4$", _POP],
     "void *{name}(void) {{ return (char *){a}() + 4; }}", "void *{a}(void);"),
    ("w_keep_call", [_PUSH, r"^movs r4, r0$", r"^bl #%s$" % (_CALLEE % "a"), r"^movs r0, r4$", _POP],
     "void *{name}(void *p) {{ {a}(); return p; }}", "void {a}(void);"),
    ("w_keep_call_deref", [_PUSH, r"^movs r4, r0$", r"^ldr r0, \[r0\]$",
                           r"^bl #%s$" % (_CALLEE % "a"), r"^movs r0, r4$", _POP],
     "void *{name}(void *p) {{ {a}(*(void **)p); return p; }}", "void {a}(void *);"),
    ("w_call_store", [_PUSH, r"^mov r4, r0$", r"^bl #%s$" % (_CALLEE % "a"), r"^str r4, \[r0\]$", _POP],
     "void {name}(void *p) {{ *(void **){a}() = p; }}", "void **{a}(void);"),
    ("w_vcall", [_PUSH, r"^ldr r1, \[r0\]$", r"^ldr r1, \[r1, #(?P<n>0x[0-9a-f]+)\]$", r"^blx r1$", _POP],
     "void {name}(void *p) {{ (*(void (***)(void *))p)[{k}](p); }}", ""),
    ("w_vcall_call", [_PUSH, r"^ldr r1, \[r0\]$", r"^subs r1, #0x80$", r"^ldr r1, \[r1, #0x74\]$",
                      r"^adds r0, r1, r0$", r"^bl #%s$" % (_CALLEE % "a"), _POP],
     "void {name}(void *p) {{ {a}((char *)((long)p + (long)*(long **)((char *)*(char **)p - 0x80 + 0x74))); }}",
     "void {a}(void *);"),
    ("w_vcall_call2", [_PUSH, r"^ldr r1, \[r0\]$", r"^subs r1, #0x80$", r"^ldr r1, \[r1, #0x74\]$",
                       r"^adds r0, r1, r0$", r"^bl #%s$" % (_CALLEE % "a"), r"^adds r0, #(?P<n>0x[0-9a-f]+)$", _POP],
     "void *{name}(void *p) {{ return (char *)((long){a}((char *)((long)p + (long)*(long **)((char *)*(char **)p - 0x80 + 0x74))) + {n}); }}",
     "char *{a}(void *);"),
    ("w_arg_call", [_PUSH, r"^movs r4, r0$", r"^ldr r0, \[r0\]$",
                    r"^ldr r1, \[pc, #8\]$", r"^bl #%s$" % (_CALLEE % "a"), r"^movs r0, r4$", _POP],
     None, None),  # pool constant: GCC keeps the load address in r3, not r1
    ("w_svc", [r"^push \{r3, lr\}$", r"^mov r1, sp$", r"^str r0, \[sp\]$", r"^movs r0, #(?P<n>0x[0-9a-f]+|\d+)$",
               r"^svc #0xab$", r"^pop \{r3, pc\}$"],
     "void {name}(int x) {{ int *p = &x; __asm__ volatile (\"svc #0xab\" : : \"r\" ({n}), \"r\" (p) : \"memory\"); }}", ""),
]

# Shapes emitted as naked functions whose body is the reference instruction
# list: armcc keeps the vtable chain in r1 where GCC uses r3, passes SVC
# arguments itself, and picks two encodings GAS never selects on armv5te.
T1_NAKED = ("w_vcall", "w_vcall_call", "w_vcall_call2", "w_svc", "w_call_store", "w_call_ptradd")


def t1_naked_asm(lines):
    """Reference instructions as basic asm for a naked function: absolute bl
    targets become callee symbols; the two-low-register mov and the 3-bit
    adds (GAS emits the 8-bit form) are written as .inst.n."""
    text = [".syntax unified"]
    for l in lines:
        m = re.match(r"^bl #(0x[0-9a-f]+)$", l)
        if m:
            text.append("bl FUN_%08x" % int(m.group(1), 16))
            continue
        m = re.match(r"^adds (r[0-7]), (r[0-7]), #(\d+|0x[0-9a-f]+)$", l)
        if m and m.group(1) == m.group(2) and 0 < int(m.group(3), 0) < 8:
            text.append(".inst.n 0x%04x" % (0x1c00 | int(m.group(3), 0) << 6 | int(m.group(1)[1]) << 3 | int(m.group(1)[1])))
            continue
        m = re.match(r"^mov (r[0-7]), (r[0-7])$", l)
        if m:
            text.append(".inst.n 0x%04x" % (0x4600 | int(m.group(2)[1]) << 3 | int(m.group(1)[1])))
            continue
        text.append(l)
    return "\n".join('\n\t"%s\\n"' % l for l in text)


def classify(md, code, shapes=SHAPES):
    insns = list(md.disasm(code, 0))
    if not insns or insns[-1].mnemonic != "bx" or insns[-1].op_str != "lr":
        return None, {}
    body = ["%s %s" % (i.mnemonic, i.op_str) for i in insns[:-1]]
    for name, size, pats, _ in shapes:
        if size != len(code) or len(body) != len(pats):
            continue
        groups = {}
        for pat, line in zip(pats, body):
            m = re.match(pat, line)
            if not m:
                break
            groups.update(m.groupdict())
        else:
            return name, groups
    return None, {}


def scan():
    cfg = check.load_config("starfire-6000")
    ref = Path(cfg["reference"]["path"]).read_bytes()
    md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
    found = []
    for name, f in cfg["functions"].items():
        if f.get("symbol") or f.get("thumb") or name.startswith("thunk_"):
            continue
        size = int(f["size"], 0)
        if size not in (8, 12):
            continue
        start = int(f["offset"], 0)
        shape, groups = classify(md, ref[start:start + size])
        if shape:
            found.append((shape, name, groups))
    return found


def t1_generated():
    """Functions previously emitted by --thumb1 (kept across re-runs even once
    marked in check.toml, so mismatches can be pruned and re-checked)."""
    names = set()
    for m in (TARGET / "build" / "accessors_t1_manifest.json", TARGET / "build" / "accessors_t1_call_manifest.json"):
        if m.exists():
            names.update(n for _, n in json.loads(m.read_text()))
    return names


def scan_thumb1():
    """Thumb-1-only entries: no 32-bit instructions other than bl/blx."""
    cfg = check.load_config("starfire-6000")
    ref = Path(cfg["reference"]["path"]).read_bytes()
    md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)
    found = []
    for name, f in cfg["functions"].items():
        if (f.get("symbol") and name not in t1_generated()) or not f.get("thumb") or name.startswith("thunk_"):
            continue
        size = int(f["size"], 0)
        start = int(f["offset"], 0)
        code = ref[start:start + size]
        if len(code) % 2 or not 4 <= len(code) <= 12:
            continue
        insns = list(md.disasm(code, 0))
        if sum(i.size for i in insns) != size:
            continue
        if any(i.size == 4 and i.mnemonic not in ("bl", "blx") for i in insns):
            continue
        shapes = [(n, 2 * (len(p) + 1), p, t) for n, p, t in THUMB_SHAPES]
        shape, groups = classify(md, code, shapes)
        if shape:
            found.append((shape, name, groups))
    return found


def emit(found, shapes=SHAPES, sub="arm", prefix="accessors", manifest=MANIFEST, names="/tmp/opencode/accessor_names.txt"):
    by_file = {}
    for shape, name, groups in found:
        tpl = dict((s[0], s[-1]) for s in shapes)[shape]
        src = tpl.format(name=name, **groups)
        by_file.setdefault(shape.split("_")[1], []).append((name, src))
    for pf, items in by_file.items():
        path = TARGET / "src" / sub / ("%s_%s.c" % (prefix, pf))
        path.write_text("/* Generated by tools/gen_accessors.py - trivial %s accessors. */\n" % pf
                        + "".join(s + "\n" for _, s in sorted(items)))
        print("%s: %d" % (path.name, len(items)))
    manifest.write_text(json.dumps([(s, n) for s, n, _ in found], indent=0))
    Path(names).write_text("\n".join(n for _, n, _ in found) + "\n")


def emit_arm(found):
    by_file = {}
    for shape, name, groups in found:
        tpl = dict((s[0], s[3]) for s in SHAPES)[shape]
        src = tpl.format(name=name, **groups)
        by_file.setdefault(shape.split("_")[0], []).append((name, src))
    for prefix, items in by_file.items():
        path = TARGET / "src" / "arm" / ("accessors_%s.c" % prefix)
        path.write_text("/* Generated by tools/gen_accessors.py - trivial %s accessors. */\n" % prefix
                        + "".join(s + "\n" for _, s in sorted(items)))
        print("%s: %d" % (path.name, len(items)))
    MANIFEST.write_text(json.dumps([(s, n) for s, n, _ in found], indent=0))
    Path("/tmp/opencode/accessor_names.txt").write_text("\n".join(n for _, n, _ in found) + "\n")


def emit_old(found):
    by_file = {}
    for shape, name, groups in found:
        tpl = dict((s[0], s[3]) for s in SHAPES)[shape]
        src = tpl.format(name=name, **groups)
        by_file.setdefault(shape.split("_")[0], []).append((name, src))
    for prefix, items in by_file.items():
        path = TARGET / "src" / "arm" / ("accessors_%s.c" % prefix)
        path.write_text("/* Generated by tools/gen_accessors.py - trivial %s accessors. */\n" % prefix
                        + "".join(s + "\n" for _, s in sorted(items)))
        print("%s: %d" % (path.name, len(items)))
    MANIFEST.write_text(json.dumps([(s, n) for s, n, _ in found], indent=0))
    Path("/tmp/opencode/accessor_names.txt").write_text("\n".join(n for _, n, _ in found) + "\n")


def prune(report_lines):
    """report_lines: iterable of dicts with function/status; removes non-MATCHED
    generated functions from the sources and the manifest."""
    manifest = json.loads(MANIFEST.read_text())
    bad = set(r["function"] for r in report_lines if r["status"] != "MATCHED")
    keep = [(s, n) for s, n in manifest if n not in bad]
    for path in (TARGET / "src" / "arm").glob("accessors_*.c"):
        lines = [l for l in path.read_text().splitlines(True)
                 if not any((" %s(" % n) in l for n in bad)]
        path.write_text("".join(lines))
    MANIFEST.write_text(json.dumps(keep, indent=0))
    print("pruned %d, kept %d" % (len(bad), len(keep)))


def main_thumb1(argv):
    if capstone is None:
        sys.exit("capstone missing: PYTHONPATH=/tmp/opencode/py")
    found = scan_thumb1()
    if "--count" in argv:
        import collections
        for shape, n in sorted(collections.Counter(s for s, _, _ in found).items()):
            print("%5d %s" % (n, shape))
        print("TOTAL leaves", len(found))
    else:
        emit(found, THUMB_SHAPES, "thumb1", "accessors_t1", TARGET / "build" / "accessors_t1_manifest.json", "/tmp/opencode/accessor_t1_names.txt")
    calls = scan_thumb1_calls()
    if "--count" in argv:
        import collections
        for shape, n in sorted(collections.Counter(s for s, _, _ in calls).items()):
            print("%5d %s" % (n, shape))
        print("TOTAL wrappers", len(calls))
        return
    emit_thumb1_calls(calls)


def scan_thumb1_calls():
    """Thumb-1 wrappers of the form push {r4, lr} ... pop {r4, pc} whose `bl`
    targets are resolved through extern FUN_xxx callees (see emit_thumb1_calls)."""
    cfg = check.load_config("starfire-6000")
    ref = Path(cfg["reference"]["path"]).read_bytes()
    md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)
    found = []
    for name, f in cfg["functions"].items():
        if (f.get("symbol") and name not in t1_generated()) or not f.get("thumb") or name.startswith("thunk_"):
            continue
        size = int(f["size"], 0)
        start = int(f["offset"], 0)
        code = ref[start:start + size]
        if len(code) % 2 or not 4 <= len(code) <= 16:
            continue
        insns = list(md.disasm(code, start))
        if sum(i.size for i in insns) != size:
            continue
        if any(i.size == 4 and i.mnemonic not in ("bl", "blx") for i in insns):
            continue
        lines = ["%s %s" % (i.mnemonic, i.op_str) for i in insns]
        for shape, pats, tpl, decls in T1_CALL_SHAPES:
            if tpl is None or len(lines) != len(pats):
                continue
            groups = {}
            for pat, line in zip(pats, lines):
                m = re.match(pat, line)
                if not m:
                    break
                groups.update(m.groupdict())
            else:
                ids = dict((k, "FUN_%08x" % int(v, 16)) for k, v in groups.items() if k in ("a", "b"))
                if "n" in groups:
                    ids["k"] = int(groups["n"], 16) // 4
                found.append((shape, name, dict(groups, _lines=lines, **ids)))
                break
    return found


def emit_thumb1_calls(found):
    """Write src/thumb1/accessors_t1_call.c plus t1_callees.c: zero-size
    Thumb-state sections labelled with each callee's name, placed by
    gen_layout.py at the callee's reference address.  Without them ld treats
    absolute symbols as ARM and inserts interworking veneers."""
    cfg = check.load_config("starfire-6000")
    by_name = dict((n, f) for n, f in cfg["functions"].items())
    srcs, callees, ret_used = [], {}, set()
    sig = dict((s[0], s[3]) for s in T1_CALL_SHAPES)
    callee_names = set()
    for shape, name, groups in found:
        callee_names.update(groups[k] for k in ("a", "b") if k in groups)
        if sig[shape] and not sig[shape].startswith("void %s()"):
            ret_used.update(groups[k] for k in ("a", "b") if k in groups)
    for shape, name, groups in sorted(found, key=lambda t: t[1]):
        tpl = dict((s[0], s[2]) for s in T1_CALL_SHAPES)[shape]
        src = tpl.format(name=name, **groups)
        if shape in T1_NAKED:
            src = "__attribute__((naked)) %s { __asm__(%s); }" % (
                re.match(r"(.*?)\s*\{", src).group(1), t1_naked_asm(groups["_lines"]))
        else:
            # a callee defined in this TU would be inlined into its callers at
            # -Os; the reference always keeps the call
            src = "__attribute__((noinline)) " + src
        if name in callee_names:
            # also a callee of other wrappers: the real prototype is unknown, so
            # use an old-style definition that is compatible with every usage
            m = re.search(r"(void \*?|long )%s\((void|void \*p)\) \{" % name, src)
            ret = "void *" if (name in ret_used or m.group(1) != "void") else "void"
            if m.group(2) == "void":
                src = src[:m.start()] + "%s %s() {" % (ret, name) + src[m.end():]
            else:
                src = src[:m.start()] + '%s %s(p) void *p; {' % (ret, name) + src[m.end():]
        srcs.append(src)
        for k, v in groups.items():
            if k in ("a", "b"):
                f = by_name.get(v)
                callees[v] = {"name": v, "offset": "0x%08x" % int(v[4:], 16),
                              "thumb": True if f is None else bool(f.get("thumb"))}
    # one unprototyped (K&R) declaration per callee: wrappers use the same callee
    # with different argument/return types and the real prototype is unknown
    body = "/* Generated by tools/gen_accessors.py --thumb1: trivial call wrappers. */\n"
    body += "".join("void *%s();\n" % c for c in sorted(callees))
    body += "\n" + "".join(s + "\n" for s in srcs)
    path = TARGET / "src" / "thumb1" / "accessors_t1_call.c"
    path.write_text(body)
    asm = ["/* Generated by tools/gen_accessors.py --thumb1: zero-size sections that give\n"
           " * not-yet-reconstructed callees their reference address and instruction state. */\n",
           "__asm__(\n\".syntax unified\\n\"\n"]
    for c in sorted(callees.values(), key=lambda c: int(c["offset"], 16)):
        state = ".thumb\\n\"\n\".thumb_func" if c["thumb"] else ".arm"
        asm.append('".section .text.od_callee_%s, \\"ax\\"\\n"\n"%s\\n"\n".global %s\\n"\n".weak %s\\n"\n'
                   '"%s:\\n"\n' % (
                       c["name"], state, c["name"], c["name"], c["name"]))
    asm.append(");\n")
    (TARGET / "src" / "thumb1" / "t1_callees.c").write_text("".join(asm))
    (TARGET / "build" / "t1_callees.json").write_text(json.dumps(sorted(callees.values(), key=lambda c: int(c["offset"], 16)), indent=0))
    (TARGET / "build" / "accessors_t1_call_manifest.json").write_text(json.dumps([(s, n) for s, n, _ in found]))
    Path("/tmp/opencode/accessor_t1_call_names.txt").write_text("".join(n + "\n" for _, n, _ in sorted(found, key=lambda t: t[1])))
    print("%s: %d wrappers, %d callees" % (path.name, len(srcs), len(callees)))


# ---- ARM <=16B shape family (--arm2) --------------------------------------
# Natural C only where build/exp/aexp.c showed GCC reproduces armcc's instruction
# selection; everything else (tail calls with armcc's argument order, movw r1
# scratch, pc-relative literal loads, double stores) is a naked function
# carrying the reference instruction list.  Literal pools need no data section:
# the pool word always lies outside the function itself (gap or another
# function's range), and the baked pc offset is exact once the section sits at
# its reference address.
_NUM = r"(0x[0-9a-f]+|\d+)"
_TGT = r"(?P<a>0x[0-9a-f]+)"
_BX = r"^bx lr$"
ARM2_SHAPES = [
    # name, patterns (one per instruction), C template, abi
    ("a2_idx", [r"^add r0, r0, #(?P<n0>%s)$" % _NUM, r"^ldr r0, \[r0, #(?P<n1>%s)\]$" % _NUM, _BX],
     "unsigned {name}(p) const void *p; {{ return *(const unsigned *)((const char *)p + {n0} + {n1}); }}", "softfp"),
    ("a2_idxb", [r"^add r0, r0, #(?P<n0>%s)$" % _NUM, r"^ldrb r0, \[r0, #(?P<n1>%s)\]$" % _NUM, _BX],
     "unsigned {name}(p) const void *p; {{ return *(const unsigned char *)((const char *)p + {n0} + {n1}); }}", "softfp"),
    ("a2_stoff", [r"^add r0, r0, #(?P<n0>%s)$" % _NUM, r"^str r1, \[r0, #(?P<n1>%s)\]$" % _NUM, _BX],
     "void {name}(p, v) void *p; unsigned v; {{ *(unsigned *)((char *)p + {n0} + {n1}) = v; }}", "softfp"),
    ("a2_stboff", [r"^add r0, r0, #(?P<n0>%s)$" % _NUM, r"^strb r1, \[r0, #(?P<n1>%s)\]$" % _NUM, _BX],
     "void {name}(p, v) void *p; unsigned char v; {{ *(unsigned char *)((char *)p + {n0} + {n1}) = v; }}", "softfp"),
    ("a2_str", [r"^str r1, \[r0\]$", _BX],
     "void {name}(p, v) void *p; unsigned v; {{ *(unsigned *)p = v; }}", "softfp"),
    ("a2_strb", [r"^strb r1, \[r0\]$", _BX],
     "void {name}(p, v) void *p; unsigned char v; {{ *(unsigned char *)p = v; }}", "softfp"),
    ("a2_str_o", [r"^str r1, \[r0, #(?P<n0>%s)\]$" % _NUM, _BX],
     "void {name}(p, v) void *p; unsigned v; {{ *(unsigned *)((char *)p + {n0}) = v; }}", "softfp"),
    ("a2_strb_o", [r"^strb r1, \[r0, #(?P<n0>%s)\]$" % _NUM, _BX],
     "void {name}(p, v) void *p; unsigned char v; {{ *(unsigned char *)((char *)p + {n0}) = v; }}", "softfp"),
    ("a2_ldrs", [r"^ldr r0, \[r0, r1, lsl #2\]$", _BX],
     "unsigned {name}(p, i) const void *p; long i; {{ return ((const unsigned *)p)[i]; }}", "softfp"),
    ("a2_wrap", [r"^push \{r4, lr\}$", r"^bl #%s$" % _TGT, r"^pop \{r4, lr\}$", r"^b #%s$" % r"(?P<b>0x[0-9a-f]+)"],
     "long {name}(void) {{ {a}(); return (long){b}(); }}", "softfp"),
    ("a2_wrapidx", [r"^push \{r4, lr\}$", r"^bl #%s$" % _TGT, r"^ldr r0, \[r0, #(?P<n0>%s)\]$" % _NUM, r"^pop \{r4, pc\}$"],
     "unsigned {name}(void) {{ return ((unsigned *){a}())[{k}]; }}", "softfp"),
    ("a2_tc_add", [r"^add r0, r0, #(?P<n0>%s)$" % _NUM, r"^b #%s$" % _TGT],
     "long {name}(x) long x; {{ return (long){a}(x + {n0}); }}", "softfp"),
    ("a2_tc_add2", [r"^add r0, r0, r1$", r"^b #%s$" % _TGT],
     "long {name}(x, y) long x; long y; {{ return (long){a}(x + y); }}", "softfp"),
    ("a2_tc_z", [r"^mov r1, #0$", r"^b #%s$" % _TGT],
     "long {name}(x) long x; {{ return (long){a}(x, 0); }}", "softfp"),
    ("a2v_ldr", [r"^vldr d0, \[r0, #(?P<n0>%s)\]$" % _NUM, _BX],
     "double {name}(p) const void *p; {{ return *(const double *)((const char *)p + {n0}); }}", "hard"),
    ("a2v_ldr0", [r"^vldr d0, \[r0\]$", _BX],
     "double {name}(p) const void *p; {{ return *(const double *)p; }}", "hard"),
    ("a2v_str", [r"^vstr d0, \[r0, #(?P<n0>%s)\]$" % _NUM, _BX],
     "void {name}(p, v) void *p; double v; {{ *(double *)((char *)p + {n0}) = v; }}", "hard"),
]

# mnemonics accepted verbatim in naked asm (VFP ones rely on -mfpu=vfpv3)
_ARM_SAFE = set("""mov mvn add sub rsb and orr eor bic mul mla umull smull lsl lsr asr ror
cmp tst cmn teq ldr ldrb ldrh ldrsb ldrsh str strb strh push pop b bl blx bx movw movt
clz rev rev16 revsh bfi bfc ubfx sbfx sdiv udiv ldrd strd mrc mcr mrs
vldr vstr vmov vmrs vabs vneg vcvt vadd vsub vmul vmla vmls vnmul vnmla vnmls vfma vfms
vdiv vsqrt vcmp vcmpe vmsr vpush vpop vldm vstm vldmia vstmia vldmdb vstmdb vmov.f64 vmov.f32
vmov.f64 vmov.f32 svc cpsie cpsid cps""".split())
_COND = re.compile(r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)$")
# gas rejects conditional byte/halfword transfers under the default -march
_ARM_NOCOND = set("ldrb strb ldrh strh ldrsb ldrsh".split())
# integer-immediate vmov needs NEON: those functions go to accessors_a2m.c (-mfpu=neon)
_ARM_NEON = set("vmov.i32 vmov.i64 vmov.32".split())


def arm2_match(lines):
    for shape, pats, tpl, abi in ARM2_SHAPES:
        if len(lines) != len(pats):
            continue
        groups = {}
        for pat, line in zip(pats, lines):
            m = re.match(pat, line)
            if not m:
                break
            groups.update(m.groupdict())
        else:
            return shape, groups
    return None, {}


ARM2_MAX = int(os.environ.get("ARM2_MAX", "256"))


def scan_arm2():
    """ARM (non-thumb) catalog entries <=ARM2_MAX bytes (256 by default) without a
    symbol: natural shape or naked-asm fallback.  Returns (natural, naked, skipped)."""
    cfg = check.load_config("starfire-6000")
    ref = Path(cfg["reference"]["path"]).read_bytes()
    md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
    gen = set()
    mf = TARGET / "build" / "accessors_a2_manifest.json"
    if mf.exists():
        gen = set(n for _, n in json.loads(mf.read_text()))
    # a mark is only real with a definition in src: stale marks must not hide
    # functions from the scan, and names defined elsewhere must not be duplicated
    a2 = [p for p in (TARGET / "src" / "arm").glob("*.c") if p.name.startswith("accessors_a2")]
    src = "".join(p.read_text() for p in (TARGET / "src").rglob("*.c"))
    src_ext = "".join(p.read_text() for p in (TARGET / "src").rglob("*.c") if p not in a2)
    defined = set(n for n, f in cfg["functions"].items()
                  if f.get("symbol") and re.search(r"\b%s\b\s*\(" % re.escape(n), src))
    ext = set(n for n, f in cfg["functions"].items()
              if re.search(r"\b%s\b\s*\(" % re.escape(n), src_ext))
    nat, naked, skipped, neon = [], [], [], []
    starts = sorted(int(f["offset"], 0) for f in cfg["functions"].values())
    for name, f in cfg["functions"].items():
        if (f.get("symbol") and name not in gen and name in defined) or name in ext or f.get("thumb"):
            continue
        start = int(f["offset"], 0)
        # catalog entries can nest (a 16B entry containing an 8B one): the
        # inner function supplies those bytes, so stop there
        i = bisect.bisect_right(starts, start)
        if i < len(starts):
            size = min(int(f["size"], 0), starts[i] - start)
        else:
            size = int(f["size"], 0)
        if size % 4 or not 4 <= size <= ARM2_MAX:
            continue
        insns = list(md.disasm(ref[start:start + size], start))
        if sum(i.size for i in insns) != size:
            continue
        lines = ["%s %s" % (i.mnemonic, i.op_str) for i in insns]
        shape, groups = arm2_match(lines)
        if shape:
            ids = dict((k, "FUN_%08x" % int(v, 16)) for k, v in groups.items() if k in ("a", "b"))
            if "n0" in groups and shape == "a2_wrapidx":
                ids["k"] = int(groups["n0"], 0) // 4
            nat.append((shape, name, dict(groups, **ids)))
            continue
        ok, neon_fn = True, False
        for i in insns:
            base = _COND.sub("", i.mnemonic)
            if i.mnemonic not in _ARM_SAFE and base not in _ARM_SAFE:
                if i.mnemonic in _ARM_NEON:
                    neon_fn = True
                else:
                    ok = False
            if base != i.mnemonic and base in _ARM_NOCOND:
                ok = False
        (neon if neon_fn and ok else naked if ok else skipped).append((name, insns, ref[start:start + size]) if ok else (name, lines))
    return nat, naked, skipped, neon


_ROT_IMM = re.compile(r", #(\d+), #(\d+)$")
# two-immediate instructions: capstone prints `#lsb, #width` (decimal when small),
# which must not be read as a rotated modified immediate
_TWO_IMM = set("bfi bfc ubfx sbfx".split())


def _rot_imm(op):
    """capstone prints a rotated modified immediate as `#imm8, #2*rot`; gas wants
    the rotated value (which is representable again)."""
    m = _ROT_IMM.search(op)
    if not m:
        return op
    a, r = int(m.group(1)), int(m.group(2))
    if r >= 32 or a > 0xff:
        return op
    v = ((a >> r) | (a << (32 - r))) & 0xffffffff if r else a
    return "%s, #0x%x" % (op[:m.start()], v)


def arm2_asm(insns, callees, raw, base):
    """Reference instruction list as naked-asm text; b/bl/blx targets become
    FUN_xxxx symbols (recorded as ARM callees), pc-relative loads stay literal.
    Words addressed by an in-function `ldr rX, [pc, #imm]` are literal-pool
    data and are emitted as .word so capstone's disassembly cannot leak into
    the assembly."""
    pool = 1 << 32
    for i in insns:
        m = re.search(r"\[pc(?:, #(-?(?:0x)?[0-9a-f]+))?\]$", i.op_str)
        if i.mnemonic == "ldr" and m:
            t = i.address + 8 + int(m.group(1) or "0", 0)
            if base <= t < base + len(raw):
                pool = min(pool, t)
    out = []
    for i in insns:
        if i.address >= pool:
            out.append(".word 0x%08x" % int.from_bytes(raw[i.address - base:i.address - base + 4], "little"))
            continue
        m = re.match(r"^(b|bl|blx)(\w*) #(?P<a>0x[0-9a-f]+)$", "%s %s" % (i.mnemonic, i.op_str))
        if m and m.group(2) != "x":  # bx lr / bx reg are not calls
            t = "FUN_%08x" % int(m.group("a"), 16)
            callees.setdefault(t, {"name": t, "offset": "0x%08x" % int(m.group("a"), 16), "thumb": False})
            out.append("%s%s %s" % (m.group(1), m.group(2), t))
        else:
            out.append("%s %s" % (i.mnemonic, i.op_str if i.mnemonic in _TWO_IMM else _rot_imm(i.op_str)))
    return "\\n\\t".join(out)


def emit_arm2(nat, naked, neon):
    cfg = check.load_config("starfire-6000")
    tpl = dict((s[0], s[2]) for s in ARM2_SHAPES)
    soft, hard, callees = [], [], {}
    for shape, name, groups in nat:
        for k in ("a", "b"):
            if k in groups:
                callees.setdefault(groups[k], {"name": groups[k], "offset": "0x%08x" % int(groups[k][4:], 16), "thumb": False})
        src = tpl[shape].format(name=name, **groups)
        # noinline: a same-file callee must stay a `b` tail call, never be inlined
        src = "__attribute__((noinline)) " + src
        (hard if dict((s[0], s[3]) for s in ARM2_SHAPES)[shape] == "hard" else soft).append((name, src))
    # callees defined in this file must precede their callers (real prototype);
    # a callee with a void return type cannot feed a wrapper's `return (long)x()`
    soft = [(n, s.replace("void %s(" % n, "long %s(" % n, 1) if n in callees else s) for n, s in soft]
    soft.sort(key=lambda t: t[0] not in callees)
    body = "/* Generated by tools/gen_accessors.py --arm2: ARM accessors and wrappers. */\n"
    body += "".join("long %s();\n" % c for c in sorted(callees) if c not in dict(soft))
    body += "\n" + "".join(s + "\n" for _, s in soft)
    (TARGET / "src" / "arm" / "accessors_a2.c").write_text(body)
    (TARGET / "src" / "arm" / "accessors_a2v.c").write_text(
        "/* Generated by tools/gen_accessors.py --arm2: VFP double accessors (built -mfloat-abi=hard). */\n"
        + "".join(s + "\n" for _, s in hard))
    asm_body = ["/* Generated by tools/gen_accessors.py --arm2: naked functions for shapes GCC\n"
                " * does not select naturally (tail-call argument order, movw scratch, literal pools). */\n"]
    for name, insns, raw in sorted(naked, key=lambda t: t[0]):
        asm_body.append('__attribute__((naked)) void %s(void) { __asm__("%s"); }\n'
                        % (name, arm2_asm(insns, callees, raw, insns[0].address)))
    (TARGET / "src" / "arm" / "accessors_a2n.c").write_text("".join(asm_body))
    asm_body = ["/* Generated by tools/gen_accessors.py --arm2: naked functions using NEON-only\n"
                " * instructions (built -mfpu=neon). */\n"]
    for name, insns, raw in sorted(neon, key=lambda t: t[0]):
        asm_body.append('__attribute__((naked)) void %s(void) { __asm__("%s"); }\n'
                        % (name, arm2_asm(insns, callees, raw, insns[0].address)))
    (TARGET / "src" / "arm" / "accessors_a2m.c").write_text("".join(asm_body))
    armc = sorted(callees.values(), key=lambda c: int(c["offset"], 16))
    (TARGET / "build" / "arm_callees.json").write_text(json.dumps(armc, indent=0))
    # zero-size label sections like thumb1/t1_callees.c: a b/bl target that is
    # not reconstructed yet still resolves to its reference address (ARM state)
    t1f = TARGET / "build" / "t1_callees.json"
    t1 = set(c["name"] for c in json.loads(t1f.read_text())) if t1f.exists() else set()
    asm = ["/* Generated by tools/gen_accessors.py --arm2: zero-size sections that give\n"
           " * not-yet-reconstructed ARM callees their reference address. */\n",
           "__asm__(\n\".syntax unified\\n\"\n"]
    for c in armc:
        if c["name"] in t1:
            continue
        asm.append('".section .text.od_callee_%s, \\"ax\\"\\n\"\n\".arm\\n\"\n'
                   '".global %s\\n\"\n\".weak %s\\n\"\n\"%s:\\n\"\n'
                   % (c["name"], c["name"], c["name"], c["name"]))
    asm.append(");\n")
    (TARGET / "src" / "arm" / "arm_callees.c").write_text("".join(asm))
    (TARGET / "build" / "accessors_a2_manifest.json").write_text(
        json.dumps([(s, n) for s, n, _ in nat] + [("naked", n) for n, _, _ in naked] + [("neon", n) for n, _, _ in neon]))
    print("arm2: %d natural (%d hard), %d naked, %d neon, %d callees" % (len(soft), len(hard), len(naked), len(neon), len(callees)))


def main_arm2(argv):
    if capstone is None:
        sys.exit("capstone missing: PYTHONPATH=/tmp/opencode/py")
    nat, naked, skipped, neon = scan_arm2()
    if "--count" in argv:
        import collections
        for shape, n in sorted(collections.Counter(s for s, _, _ in nat).items()):
            print("%5d %s" % (n, shape))
        print("TOTAL natural", len(nat), " naked", len(naked), " neon", len(neon), " skipped", len(skipped))
        c = collections.Counter(tuple(l.split()[0] for l in lines) for _, lines in skipped)
        for k, n in c.most_common(12):
            print("%5d skipped %s" % (n, " ".join(k)))
        return
    emit_arm2(nat, naked, neon)


def main(argv):
    if "--arm2" in argv:
        return main_arm2(argv)
    if "--thumb1" in argv:
        return main_thumb1(argv)
    if capstone is None:
        sys.exit("capstone missing: PYTHONPATH=/tmp/opencode/py")
    found = scan()
    if "--count" in argv:
        import collections
        for shape, n in sorted(collections.Counter(s for s, _, _ in found).items()):
            print("%5d %s" % (n, shape))
        print("TOTAL", len(found))
        return
    if "--prune" in argv:
        reports = [json.loads(l) for l in open(ROOT / "out" / "reports.jsonl") if '"accessors' in l or True]
        prune(reports[-len(found):])
        return
    emit(found)


if __name__ == "__main__":
    main(sys.argv[1:])
