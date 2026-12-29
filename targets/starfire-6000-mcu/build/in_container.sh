#!/usr/bin/env bash
# In-container half of build.sh: compile, link, objcopy the Cortex-M functions.
# Needs only the arm-none-eabi toolchain (no python inside the container).
#
# src/arm/*.c, *.cpp    -> Thumb-2 code for the Cortex-M head image
#                          (-mcpu=cortex-m4 -mthumb -mfloat-abi=soft)
#
# Compiles run in parallel (OD_JOBS workers, default 32). Object order on the
# link command line is identical to the serial version, so out.bin bytes do
# not depend on the worker count. Set OD_JOBS=1 for the serial behaviour.
set -euo pipefail
B=$(cd "$(dirname "$0")" && pwd)
T=$(dirname "$B")
SRC="$T/src"
OUT="$B/out"
JOBS=${OD_JOBS:-32}
mkdir -p "$OUT/arm"

CC=${OD_CC:-arm-none-eabi-gcc}
CXX=${OD_CXX:-arm-none-eabi-g++}
CFLAGS=${OD_CFLAGS:--mcpu=cortex-m4 -mthumb -mfloat-abi=soft -Os -ffreestanding -ffunction-sections -fdata-sections -fno-common -Wall}
CXXFLAGS=${OD_CXXFLAGS:--mcpu=cortex-m4 -mthumb -mfloat-abi=soft -Os -ffreestanding -fno-rtti -fno-exceptions -fno-common -Wall -std=gnu++}
LDFLAGS=${OD_LDFLAGS:--nostdlib -nostartfiles -Wl,--no-warn-mismatch -Wl,--build-id=none -Wl,-T,"$B/link.ld"}

# Build the compile job list: one job per line, tab-separated
# <compiler> <flags> <src> <objdir>, in the exact order of the serial version.
CMDS="$OUT/compile.cmds"
: > "$CMDS"
add() { printf '%s\t%s\t%s\t%s\n' "$1" "$2" "$3" "$4" >> "$CMDS"; }
shopt -s nullglob
for f in "$SRC"/arm/*.c;   do add "$CC"  "$CFLAGS"  "$f" "$OUT/arm"; done
for f in "$SRC"/arm/*.cpp; do add "$CXX" "$CXXFLAGS" "$f" "$OUT/arm"; done
shopt -u nullglob

# Object list for the link, same order as the job list (= serial order).
OBJS=()
while IFS=$'\t' read -r _cc _flags f objdir; do
  o="$objdir/$(basename "$f")"
  OBJS+=("${o%.*}.o")
done < "$CMDS"

# Compile: one worker per job, at most JOBS at a time. $0 holds the tab-separated
# line, $1 the output dir. A file that fails to compile is recorded and excluded
# from the link (BROKEN: lines) so one mid-edit file cannot block the whole run.
: > "$OUT/compile.failed"; : > "$OUT/compile.errors"
xargs -P "$JOBS" -d '\n' -I{} bash -c '
  IFS=$'"'"'\t'"'"' read -r cc flags f objdir <<< "$0"
  o="$objdir/$(basename "$f")"; o="${o%.*}.o"
  rm -f "$o"
  if ! "$cc" $flags -c "$f" -o "$o" 2>>"$1/compile.errors"; then echo "$f" >> "$1/compile.failed"; fi
' {} "$OUT" < "$CMDS" || true
if [ -s "$OUT/compile.failed" ]; then
  echo "BROKEN source files (excluded from this link):"
  sort -u "$OUT/compile.failed" | sed 's#^.*/src/#  BROKEN: #' | tee "$OUT/broken.txt"
  while IFS= read -r bad; do rm -f "$OUT"/*/"$(basename "${bad%.*}")".o; done < "$OUT/compile.failed"
  echo "--- first compile errors:"; head -n 8 "$OUT/compile.errors"
fi
# keep only objects that exist
_existing=(); for o in "${OBJS[@]}"; do [ -f "$o" ] && _existing+=("$o"); done
OBJS=("${_existing[@]}")
# empty source tree: link a placeholder so out.bin/out.raw.bin still exist
if [ ${#OBJS[@]} -eq 0 ]; then
  printf 'static int _od_empty;\n' > "$OUT/empty.c"
  "$CC" $CFLAGS -c "$OUT/empty.c" -o "$OUT/arm/empty.o"
  OBJS=("$OUT/arm/empty.o")
fi

"$CC" $LDFLAGS -o "$OUT/out.elf" ${OBJS[@]+"${OBJS[@]}"}
arm-none-eabi-objcopy -O binary --gap-fill=0xff "$OUT/out.elf" "$B/out.raw.bin"
arm-none-eabi-nm "$OUT/out.elf" | awk '$3 == "__od_image_base" {print "0x" $1}' > "$B/lma.txt"
