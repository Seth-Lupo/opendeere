#!/usr/bin/env bash
# In-container half of build.sh: compile, link, objcopy. Needs only the
# arm-none-eabi toolchain (no python inside the container).
#
# src/arm/*.c, *.cpp        -> ARM state (default flags)
# src/thumb/*.c, *.cpp      -> Thumb state (-mthumb; reference function has
#                              thumb = true in check.toml)
# src/thumb1/*.c             -> Thumb-1-only target (-march=armv5te): use when the
#                              reference uses no 32-bit Thumb-2 instructions
#                              (GCC otherwise fuses shifts into add.w etc.)
set -euo pipefail
B=$(cd "$(dirname "$0")" && pwd)
T=$(dirname "$B")
SRC="$T/src"
OUT="$B/out"
mkdir -p "$OUT/arm" "$OUT/thumb" "$OUT/thumb1"

CC=${OD_CC:-arm-none-eabi-gcc}
CXX=${OD_CXX:-arm-none-eabi-g++}
# Flags are a starting point; P1 compiler-idiom fingerprinting refines them.
CFLAGS=${OD_CFLAGS:--mcpu=cortex-a9 -marm -mfpu=vfpv3 -mfloat-abi=softfp -Os -ffreestanding -ffunction-sections -fdata-sections -fno-common -Wall}
CXXFLAGS=${OD_CXXFLAGS:--mcpu=cortex-a9 -marm -mfpu=vfpv3 -mfloat-abi=softfp -Os -ffreestanding -fno-rtti -fno-exceptions -fno-common -Wall -std=gnu++11}
# -fno-ipa-icf: armcc does not fold identical wrappers; -fno-schedule-insns2:
# keep loads after push {r4, lr} as armcc orders them.
THUMB1FLAGS=${OD_T1FLAGS:--mthumb -march=armv5te -mfloat-abi=softfp -Os -ffreestanding -ffunction-sections -fdata-sections -fno-common -fno-ipa-icf -fno-schedule-insns2 -Wall}
LDFLAGS=${OD_LDFLAGS:--nostdlib -nostartfiles -Wl,--no-warn-mismatch -Wl,--build-id=none -Wl,-T,"$B/link.ld"}

compile() {  # compile <compiler> <flags> <src> <objdir>
  local cc=$1 flags=$2 f=$3 objdir=$4
  local o="$objdir/$(basename "$f")"
  o="${o%.*}.o"
  "$cc" $flags -c "$f" -o "$o"
  OBJS+=("$o")
}

OBJS=()
shopt -s nullglob
for f in "$SRC"/arm/*.c; do
  # the vldr/vstr double accessors are returned in d0 only with the hard ABI
  if [ "$(basename "$f")" = accessors_a2v.c ]; then
    compile "$CC" "${CFLAGS/-mfloat-abi=softfp/-mfloat-abi=hard}" "$f" "$OUT/arm"
  elif [ "$(basename "$f")" = accessors_a2m.c ]; then
    compile "$CC" "${CFLAGS/-mfpu=vfpv3/-mfpu=neon}" "$f" "$OUT/arm"
  else
    compile "$CC" "$CFLAGS" "$f" "$OUT/arm"
  fi
done
for f in "$SRC"/arm/*.cpp; do compile "$CXX" "$CXXFLAGS" "$f" "$OUT/arm"; done
for f in "$SRC"/thumb/*.c;   do compile "$CC"  "$CFLAGS -mthumb"   "$f" "$OUT/thumb"; done
for f in "$SRC"/thumb/*.cpp; do compile "$CXX" "$CXXFLAGS -mthumb" "$f" "$OUT/thumb"; done
for f in "$SRC"/thumb1/*.c;  do
  # the t_idx_scale leaves need the scheduler (load before shift, as armcc orders them)
  if [ "$(basename "$f")" = accessors_t1_idx.c ]; then
    compile "$CC" "${THUMB1FLAGS/-fno-schedule-insns2/}" "$f" "$OUT/thumb1"
  else
    compile "$CC" "$THUMB1FLAGS" "$f" "$OUT/thumb1"
  fi
done
shopt -u nullglob

"$CC" $LDFLAGS -o "$OUT/out.elf" "${OBJS[@]}"
arm-none-eabi-objcopy -O binary --gap-fill=0xff "$OUT/out.elf" "$B/out.raw.bin"
# objcopy -O binary starts at the lowest section LMA, not at the first PT_LOAD
# (whose paddr is page-aligned down to include the ELF headers), so take the
# base from the __od_image_base symbol gen_layout.py emits.
arm-none-eabi-nm "$OUT/out.elf" | awk '$3 == "__od_image_base" {print "0x" $1}' > "$B/lma.txt"
