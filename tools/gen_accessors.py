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
import json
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


def classify(md, code):
    insns = list(md.disasm(code, 0))
    if not insns or insns[-1].mnemonic != "bx" or insns[-1].op_str != "lr":
        return None, {}
    body = ["%s %s" % (i.mnemonic, i.op_str) for i in insns[:-1]]
    for name, size, pats, _ in SHAPES:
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


def emit(found):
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


def main(argv):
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
