#!/usr/bin/env python3
"""Compiler-idiom fingerprinting: compile tiny snippets drawn from the most
common small-function shapes in the reference under several flag sets and
report which flag sets reproduce the reference bytes (function + trailing
literal pool). Run on pax186 (uses the toolchain container).

  fingerprint.py                 run all snippets x flag sets
  fingerprint.py --native        arm-none-eabi-gcc is on PATH instead
"""
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import check  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
FP = ROOT / "targets" / "starfire-6000" / "build" / "fp"
CONTAINER = "localhost/opendeere-toolchain:latest"

FLAGSETS = {
    "a9-softfp-Os": "-mcpu=cortex-a9 -marm -mfpu=vfpv3 -mfloat-abi=softfp -Os",
    "a9-softfp-O1": "-mcpu=cortex-a9 -marm -mfpu=vfpv3 -mfloat-abi=softfp -O1",
    "a9-softfp-O2": "-mcpu=cortex-a9 -marm -mfpu=vfpv3 -mfloat-abi=softfp -O2",
    "a9-softfp-O3": "-mcpu=cortex-a9 -marm -mfpu=vfpv3 -mfloat-abi=softfp -O3",
    "a9-softfp-Oz": "-mcpu=cortex-a9 -marm -mfpu=vfpv3 -mfloat-abi=softfp -Oz",
    "v5-soft-Os":   "-mcpu=arm926ej-s -marm -msoft-float -Os",
    "v5-soft-O2":   "-mcpu=arm926ej-s -marm -msoft-float -O2",
}

# name -> (reference bytes of the function body (hex), C template). {pool} is
# replaced by the 32-bit word that follows the function in the reference.
SNIPPETS = {
    "ret_const_pool": ("00009fe51eff2fe1", "int f(void)\n{\n    return {pool};\n}\n"),
    "add_const_pool": ("04109fe5010080e01eff2fe1", "int f(int x)\n{\n    return x + {pool};\n}\n"),
    "load_global":    ("04009fe5000090e51eff2fe1", "int f(void)\n{\n    return *(volatile int *){pool_addr};\n}\n"),
    "store_const":    ("04109fe5001080e51eff2fe1", "void f(int *p)\n{\n    *p = {pool};\n}\n"),
    "get_u32":        ("000090e51eff2fe1", "unsigned f(const unsigned *p)\n{\n    return *p;\n}\n"),
    "get_f64":        ("0000b9ed1eff2fe1", "double f(const double *p)\n{\n    return *p;\n}\n"),
    "idx_scale":      ("010190e71eff2fe1", "unsigned f(const unsigned *a, int i)\n{\n    return a[i];\n}\n"),
    "ret_one":        ("0100a0e31eff2fe1", "int f(void)\n{\n    return 1;\n}\n"),
    "add16":          ("100080e21eff2fe1", "int f(int x)\n{\n    return x + 16;\n}\n"),
}

IN_CONTAINER = r'''
cd "$1"
while IFS= read -r fs; do
  tag=${fs%%|*}; opts=${fs#*|}
  for s in *.c; do
    if arm-none-eabi-gcc $opts -ffreestanding -ffunction-sections -fdata-sections -c "$s" -o t.o 2>/dev/null; then
      arm-none-eabi-objcopy -O binary --only-section=.text* t.o t.bin
      echo "ROW $tag|${s%.c}|$(od -An -tx1 -v t.bin | tr -d ' \n')"
    else
      echo "ROW $tag|${s%.c}|ERR"
    fi
  done
done < flagsets.txt
'''


def main(native):
    cfg = check.load_config("starfire-6000")
    FP.mkdir(parents=True, exist_ok=True)
    ref = Path(cfg["reference"]["path"]).read_bytes()
    rows = []
    for name, (body_hex, tmpl) in SNIPPETS.items():
        body = bytes.fromhex(body_hex)
        hits = [m.start() for m in re.finditer(re.escape(body), ref)]
        if not hits:
            print("%-16s not in reference" % name)
            continue
        start = hits[0]
        pool = int.from_bytes(ref[start + len(body):start + len(body) + 4], "little")
        lit = "(int)0x%x" % pool if pool < 0x80000000 else "(int)0x%xU" % pool
        src = tmpl.replace("{pool}", lit).replace("{pool_addr}", "0x%x" % pool)
        (FP / (name + ".c")).write_text(src)
        tail = 4 if "{pool}" in tmpl else 0
        rows.append((name, ref[start:start + len(body) + tail].hex()))
        print("%-16s ref@0x%x  body=%s  trailing word=0x%08x" % (name, start, body_hex, pool))
    (FP / "flagsets.txt").write_text("\n".join("%s|%s" % kv for kv in FLAGSETS.items()) + "\n")
    if native:
        cmd = ["bash", "-c", IN_CONTAINER, "fp", str(FP)]
    else:
        cmd = ["podman", "run", "--rm", "--cgroup-manager=cgroupfs", "-v", "%s:%s" % (ROOT, ROOT),
               "-w", str(ROOT), CONTAINER, "bash", "-c", IN_CONTAINER, "fp", str(FP)]
    r = subprocess.run(cmd, capture_output=True, text=True)
    results = {}
    for line in r.stdout.splitlines():
        if line.startswith("ROW "):
            tag, s, hx = line[4:].split("|", 2)
            results[(tag, s)] = hx
    print("\n%-16s %s" % ("snippet", " ".join("%-14s" % k for k in FLAGSETS)))
    for name, want in rows:
        print("%-16s %s" % (name, " ".join("%-14s" % ("MATCH" if results.get((k, name)) == want else "diff")
                                             for k in FLAGSETS)))
        for k in FLAGSETS:
            got = results.get((k, name), "")
            if got != want:
                print("    %-14s %s" % (k, got))
    if r.returncode:
        print(r.stderr[-2000:], file=sys.stderr)


if __name__ == "__main__":
    main("--native" in sys.argv)
