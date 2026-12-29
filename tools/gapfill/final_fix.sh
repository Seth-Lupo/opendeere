#!/bin/bash
# End-to-end: weak-only symbol assignments -> per-site far aliases -> NOBITS alias sections -> whole-file compare
export PATH=/scratch/opendeere/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin:$PATH
T=/scratch/opendeere/iso-gap/targets/starfire-6000/src
R=/scratch/opendeere/repo/targets/starfire-6000/src
cp /tmp/accessors_t1_call.c.bak $T/thumb1/accessors_t1_call.c; cp /tmp/accessors_a2n.c.bak $T/arm/accessors_a2n.c
cp /tmp/accessors_t1_call.c.repo.bak $R/thumb1/accessors_t1_call.c; cp /tmp/accessors_a2n.c.repo.bak $R/arm/accessors_a2n.c
python3 -c "
L=[l for l in open('/scratch/opendeere/stub_syms.ld') if not l.startswith('ODFAR_')]
open('/scratch/opendeere/stub_syms.ld','w').writelines(L)"
rm -f /scratch/opendeere/stub_syms.ld $T/arm/od_far.c $R/arm/od_far.c /scratch/opendeere/iso-gap/targets/starfire-6000/build/out/arm/od_far.o
bash /scratch/opendeere/gap_build.sh pass1 2>&1 | tail -1
python3 /scratch/opendeere/thunk_syms.py /tmp/out1.elf 2>&1 | grep -E "assignments needed|conflicting|thumb callees"
bash /scratch/opendeere/gap_build.sh pass1 2>&1 | tail -1
bash /scratch/opendeere/gap_build.sh 2>&1 | tail -1
bash /scratch/opendeere/gap_build.sh 2>&1 | tail -1
python3 /scratch/opendeere/fix_last17.py 2>&1 | grep -E "already matching|no relocation|site " 2>&1 | grep -E "aliases:|mismatch|not found"
python3 - <<"PY"
import re
for tree in ("/scratch/opendeere/iso-gap/targets/starfire-6000/src", "/scratch/opendeere/repo/targets/starfire-6000/src"):
    p = tree + "/thumb1/accessors_t1_call.c"; L = open(p).read().split("\n")
    prot = sorted(set(l.strip() for l in L if "ODFAR_" in l and l.strip().startswith(("void *", "__attribute__((target"))))
    L = [l for l in L if not ("ODFAR_" in l and l.strip().endswith("();"))]
    L[1:1] = ['__attribute__((target("thumb"))) ' + x if x.startswith("void *") else x for x in prot]
    open(p, "w").write("\n".join(L))
    p = tree + "/arm/accessors_a2n.c"; s = open(p).read().replace("bl ODFAR_", "blx ODFAR_")
    open(p, "w").write(s)
PY
python3 /scratch/opendeere/gen_od_far.py
bash /scratch/opendeere/gap_build.sh 2>&1 | tail -1
bash /scratch/opendeere/gap_build.sh 2>&1 | tail -3
