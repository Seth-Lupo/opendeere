#!/bin/bash
# gap-fill two-pass build: pass 1 measures where ld's orphan stubs end, pass 2 fills the tail from there
ISO=${ISO:-/scratch/opendeere/iso-gap}
export PATH=/scratch/opendeere/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin:$PATH
export PYTHONPATH=/tmp/opencode/py
T=$ISO/targets/starfire-6000
TS=/scratch/opendeere/tail_start.txt
cd $ISO || exit 1
if [ "$1" = "pass1" ]; then
  rm -f $TS
  python3 tools/gen_layout.py link >/dev/null
  python3 /scratch/opendeere/gap_place.py > /tmp/gap_place1.log 2>&1
  python3 /scratch/opendeere/gapfill_gen.py > /tmp/gapfill_gen1.log 2>&1
  bash $T/build/build.sh batch > /tmp/gap_build1.log 2>&1 || { echo "pass1 build failed"; grep -vE "^\s*$" /tmp/gap_build1.log | tail -3 | cut -c1-200; exit 1; }
  arm-none-eabi-objcopy -O binary $T/build/out/out.elf /tmp/out1.bin || exit 1
  cp $T/build/out/out.elf /tmp/out1.elf
  python3 /scratch/opendeere/gap_tailend.py /tmp/out1.elf
  exit 0
fi
python3 tools/gen_layout.py link >/dev/null
python3 /scratch/opendeere/gap_place.py > /tmp/gap_place2.log 2>&1 || { cat /tmp/gap_place2.log | tail -3; exit 1; }
python3 /scratch/opendeere/gapfill_gen.py > /tmp/gapfill_gen2.log 2>&1
bash $T/build/build.sh batch > /tmp/gap_build2.log 2>&1 || { echo "pass2 build failed"; grep "bin/ld:" /tmp/gap_build2.log | sed 's#.*bin/ld: ##' | cut -c1-150 | head -3; exit 1; }
arm-none-eabi-objcopy -O binary $T/build/out/out.elf /tmp/out2.bin || exit 1
head -3 /tmp/gap_place2.log
python3 /scratch/opendeere/gap_compare.py
