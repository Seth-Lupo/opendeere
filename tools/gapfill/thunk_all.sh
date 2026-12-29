#!/bin/bash
# Full thunk-recovery sequence:
#  pass0: build without symbol assignments -> stubs are ld orphans at the image tail
#  scan : derive callee symbol -> original address (+thumb bit) from call-site correspondence
#  pass1: build with assignments, measure where the image ends (tail fill start)
#  pass2: build with tail fill from there -> whole-file compare
export PATH=/scratch/opendeere/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin:$PATH
S=/scratch/opendeere/stub_syms.ld
[ -f $S ] && mv $S $S.bak
bash /scratch/opendeere/gap_build.sh pass1 2>&1 | tail -1
python3 /scratch/opendeere/thunk_syms.py /tmp/out1.elf 2>&1 | grep -E "orphan callee|call sites|conflicting|thumb callees|wrote"
bash /scratch/opendeere/gap_build.sh pass1 2>&1 | tail -1
bash /scratch/opendeere/gap_build.sh 2>&1 | tail -4
