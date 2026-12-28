#!/usr/bin/env bash
# In-container half of build.sh: compile, link, objcopy. Needs only the
# arm-none-eabi toolchain (no python inside the container).
#
# src/arm/*.c, *.cpp        -> ARM state (default flags)
# src/thumb/*.c, *.cpp      -> Thumb state (-mthumb; reference function has
#                              thumb = true in check.toml)
set -euo pipefail
B=$(cd "$(dirname "$0")" && pwd)
T=$(dirname "$B")
SRC="$T/src"
OUT="$B/out"
mkdir -p "$OUT/arm" "$OUT/thumb"

CC=${OD_CC:-arm-none-eabi-gcc}
CXX=${OD_CXX:-arm-none-eabi-g++}
# Flags are a starting point; P1 compiler-idiom fingerprinting refines them.
CFLAGS=${OD_CFLAGS:--mcpu=cortex-a9 -marm -mfpu=vfpv3 -mfloat-abi=softfp -Os -ffreestanding -ffunction-sections -fdata-sections -fno-common -Wall}
CXXFLAGS=${OD_CXXFLAGS:--mcpu=cortex-a9 -marm -mfpu=vfpv3 -mfloat-abi=softfp -Os -ffreestanding -fno-rtti -fno-exceptions -fno-common -Wall -std=gnu++11}
LDFLAGS=${OD_LDFLAGS:--nostdlib -nostartfiles -Wl,--build-id=none -Wl,-T,"$B/link.ld"}

compile() {  # compile <compiler> <flags> <src> <objdir>
  local cc=$1 flags=$2 f=$3 objdir=$4
  local o="$objdir/$(basename "$f")"
  o="${o%.*}.o"
  "$cc" $flags -c "$f" -o "$o"
  OBJS+=("$o")
}

OBJS=()
shopt -s nullglob
for f in "$SRC"/arm/*.c;   do compile "$CC"  "$CFLAGS"   "$f" "$OUT/arm"; done
for f in "$SRC"/arm/*.cpp; do compile "$CXX" "$CXXFLAGS" "$f" "$OUT/arm"; done
for f in "$SRC"/thumb/*.c;   do compile "$CC"  "$CFLAGS -mthumb"   "$f" "$OUT/thumb"; done
for f in "$SRC"/thumb/*.cpp; do compile "$CXX" "$CXXFLAGS -mthumb" "$f" "$OUT/thumb"; done
shopt -u nullglob

"$CC" $LDFLAGS -o "$OUT/out.elf" "${OBJS[@]}"
arm-none-eabi-objcopy -O binary --gap-fill=0xff "$OUT/out.elf" "$B/out.raw.bin"
# objcopy -O binary starts at the lowest section LMA, not at the first PT_LOAD
# (whose paddr is page-aligned down to include the ELF headers), so take the
# base from the __od_image_base symbol gen_layout.py emits.
arm-none-eabi-nm "$OUT/out.elf" | awk '$3 == "__od_image_base" {print "0x" $1}' > "$B/lma.txt"
