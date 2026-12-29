#!/usr/bin/env python3
"""Naked-asm transcription generator (ARM track).

usage: PYTHONPATH=/tmp/opencode/py python3 tools/asmgen.py <offset_hex> 0x<size>

Disassembles the reference function with capstone and re-emits it as a naked
function's inline asm.  The asm is then round-tripped through as+ld at the
function's real address; every word that does not come back byte-identical is
re-emitted as .inst, so the printed function is byte-exact by construction.
Branch targets stay symbolic (FUN_xxxxxxxx), intra-function branches use
local labels, literal-pool words are emitted as .word.
"""
import os
import re
import subprocess
import sys
import tempfile

from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_LITTLE_ENDIAN

REF = "/scratch/opendeere/ref/starfire6000_4.60H.bin"
BIN = "/scratch/opendeere/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin"
ASFLAGS = ["-mcpu=cortex-a9", "-mfpu=vfpv3", "-mfloat-abi=softfp"]
COND = r"(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al|nv)"


def transcribe(data, off, md):
    """Return {addr: asm_text} for the whole function, plus label set."""
    end = off + len(data)
    insns = {i.address: i for i in md.disasm(data, off)}
    words = {off + 4 * k: int.from_bytes(data[4 * k:4 * k + 4], "little")
             for k in range(len(data) // 4)}
    # literal-pool words addressed by pc-relative loads
    pool = set()
    for a, i in insns.items():
        m = re.search(r"\[pc, #(-?0x[0-9a-f]+)\]", i.op_str)
        if not m:
            continue
        tgt = a + 8 + int(m.group(1), 0)
        n = 8 if (i.op_str.startswith("d") or i.mnemonic == "ldrd") else 4
        for t in range(tgt, tgt + n, 4):
            pool.add(t)
    lines, labels = {}, set()
    a = off
    while a < end:
        w = words[a]
        if a in pool:
            lines[a] = ".word 0x%08x" % w
        else:
            i = insns.get(a)
            if i is None:
                lines[a] = ".inst 0x%08x" % w
            else:
                m = re.fullmatch(r"#(0x[0-9a-f]+)", i.op_str)
                is_br = i.mnemonic in ("b", "bl", "blx") or \
                    re.fullmatch(r"b" + COND, i.mnemonic)
                if m and is_br:
                    t = int(m.group(1), 16) & ~1
                    if off <= t < end:
                        labels.add(t)
                        lines[a] = "%s .L%x_%x" % (i.mnemonic, off, t - off)
                    else:
                        # external branches are pinned raw: the full-image link routes
                        # undefined / thumb callees through stubs and veneers at other
                        # addresses, which would change the encoding
                        lines[a] = ".inst 0x%08x" % w
                else:
                    lines[a] = ("%s %s" % (i.mnemonic, i.op_str)).strip()
        a += 4
    return lines, labels


def emit(lines, labels, off):
    out = []
    for a in sorted(lines):
        if a in labels:
            out.append(".L%x_%x:" % (off, a - off))
        out.append(lines[a])
    return out


def assemble(body, off, exts):
    """Assemble+link body at address off; return word list or raise."""
    fd, sp = tempfile.mkstemp(suffix=".s", dir="/tmp/opencode")
    os.close(fd)
    src = [".syntax unified", ".arm", ".text", ".global _f", "_f:"] + body
    with open(sp, "w") as f:
        f.write("\n".join(src) + "\n")
    try:
        subprocess.run([BIN + "/arm-none-eabi-as"] + ASFLAGS + ["-o", sp + ".o", sp],
                       check=True, capture_output=True, text=True)
        cmd = [BIN + "/arm-none-eabi-ld", "-Ttext=0x%x" % off]
        for n in exts:
            cmd += ["--defsym", "%s=0x%s" % (n, n[4:])]
        cmd += ["-o", sp + ".elf", sp + ".o"]
        subprocess.run(cmd, check=True, capture_output=True, text=True)
        subprocess.run([BIN + "/arm-none-eabi-objcopy", "-O", "binary",
                        sp + ".elf", sp + ".bin"], check=True, capture_output=True)
        blob = open(sp + ".bin", "rb").read()
        return [int.from_bytes(blob[i:i + 4], "little") for i in range(0, len(blob), 4)]
    finally:
        for e in (".o", ".elf", ".bin"):
            if os.path.exists(sp + e):
                os.remove(sp + e)
        os.remove(sp)


def generate(off, size):
    data = open(REF, "rb").read()[off:off + size]
    assert len(data) == size and size % 4 == 0, (len(data), size)
    want = [int.from_bytes(data[i:i + 4], "little") for i in range(0, size, 4)]
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM | CS_MODE_LITTLE_ENDIAN)
    lines, labels = transcribe(data, off, md)
    n_inst = n_word = 0
    for _ in range(12):
        body = emit(lines, labels, off)
        exts = sorted(set(re.findall(r"FUN_[0-9a-f]{8}", "\n".join(body))))
        try:
            got = assemble(body, off, exts)
        except subprocess.CalledProcessError:
            # find the offending source lines and pin them to .inst
            break
        if got == want:
            return lines, labels, True
        if len(got) != len(want):
            break
        bad = [off + 4 * k for k in range(len(want)) if got[k] != want[k]]
        if not bad:
            return lines, labels, True
        for a in bad:
            w = int.from_bytes(data[a - off:a - off + 4], "little")
            lines[a] = ".inst 0x%08x" % w
    # assembler failure path: pin every line the assembler complains about (it reports all
    # errors per pass), then re-assemble; a few passes usually suffice
    for _ in range(60):
        body = emit(lines, labels, off)
        exts = sorted(set(re.findall(r"FUN_[0-9a-f]{8}", "\n".join(body))))
        try:
            got = assemble(body, off, exts)
        except subprocess.CalledProcessError as e:
            addr_of_line = {}
            k = 0
            for a in sorted(lines):
                if a in labels:
                    k += 1
                addr_of_line[k] = a
                k += 1
            pinned = 0
            for m in re.finditer(r":(\d+): Error", e.stderr or ""):
                ln = int(m.group(1)) - 6  # account for the 5-line header
                a = addr_of_line.get(ln)
                if a is not None and not lines[a].startswith(".inst"):
                    lines[a] = ".inst 0x%08x" % int.from_bytes(data[a - off:a - off + 4], "little")
                    pinned += 1
            if not pinned:
                break
            continue
        if got == want:
            return lines, labels, True
        if len(got) != len(want):
            break
        bad = [off + 4 * k for k in range(len(want)) if got[k] != want[k]]
        for a in bad:
            lines[a] = ".inst 0x%08x" % int.from_bytes(data[a - off:a - off + 4], "little")
        if not bad:
            return lines, labels, True
    return lines, labels, False


def main():
    off = int(sys.argv[1], 16)
    size = int(sys.argv[2], 0)
    lines, labels, exact = generate(off, size)
    body = emit(lines, labels, off)
    n_inst = sum(1 for t in body if t.startswith(".inst"))
    n_word = sum(1 for t in body if t.startswith(".word"))
    print("__attribute__((naked)) void FUN_%08x(void)" % off)
    print("{")
    print("    __asm__(")
    for k, t in enumerate(body):
        s = t.replace("\\", "\\\\").replace('"', '\\"')
        suffix = "\\n\\t" if k < len(body) - 1 else ""
        print('        "%s%s"' % (s, suffix))
    print(");")
    print("}")
    print("/* FUN_%08x: %d lines, %d .inst, %d .word, exact=%s */"
          % (off, len(body), n_inst, n_word, exact), file=sys.stderr)
    sys.exit(0 if exact else 1)


if __name__ == "__main__":
    main()
