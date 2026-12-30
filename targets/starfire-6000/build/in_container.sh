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
#
# Compiles run in parallel (OD_JOBS workers, default 32). The object order on
# the link command line is identical to the serial version, so out.bin bytes
# are unchanged. Set OD_JOBS=1 for the old serial behaviour.
set -euo pipefail
B=$(cd "$(dirname "$0")" && pwd)
T=$(dirname "$B")
SRC="$T/src"
OUT="$B/out"
JOBS=${OD_JOBS:-32}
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

# Build the compile job list: one job per line, tab-separated
# <compiler> <flags> <src> <objdir>, in the exact order of the serial version.
CMDS="$OUT/compile.cmds"
: > "$CMDS"
add() { printf '%s\t%s\t%s\t%s\n' "$1" "$2" "$3" "$4" >> "$CMDS"; }
shopt -s nullglob
for f in "$SRC"/arm/*.c; do
  # the vldr/vstr double accessors are returned in d0 only with the hard ABI
  case "$(basename "$f")" in
    accessors_a2v.c) add "$CC" "${CFLAGS/-mfloat-abi=softfp/-mfloat-abi=hard}" "$f" "$OUT/arm" ;;
    accessors_a2m.c) add "$CC" "${CFLAGS/-mfpu=vfpv3/-mfpu=neon}" "$f" "$OUT/arm" ;;
    logic_w6.c)     add "$CC" "${CFLAGS/-mfpu=vfpv3/-mfpu=neon}" "$f" "$OUT/arm" ;;
    *)               add "$CC" "$CFLAGS" "$f" "$OUT/arm" ;;
  esac
done
for f in "$SRC"/arm/*.cpp; do add "$CXX" "$CXXFLAGS" "$f" "$OUT/arm"; done
for f in "$SRC"/thumb/*.c;   do add "$CC" "$CFLAGS -mthumb"   "$f" "$OUT/thumb"; done
for f in "$SRC"/thumb/*.cpp; do add "$CXX" "$CXXFLAGS -mthumb" "$f" "$OUT/thumb"; done
for f in "$SRC"/thumb1/*.c; do
  # the t_idx_scale leaves need the scheduler (load before shift, as armcc orders them)
  case "$(basename "$f")" in
    accessors_t1_idx.c) add "$CC" "${THUMB1FLAGS/-fno-schedule-insns2/}" "$f" "$OUT/thumb1" ;;
    *)                  add "$CC" "$THUMB1FLAGS" "$f" "$OUT/thumb1" ;;
  esac
done
shopt -u nullglob

# Object list for the link, same order as the job list (= serial order).
OBJS=()
while IFS=$'\t' read -r _cc _flags f objdir; do
  o="$objdir/$(basename "$f")"
  OBJS+=("${o%.*}.o")
done < "$CMDS"

# Compile: one worker per job, at most JOBS at a time. $0 holds the tab-separated
# line, $1 the output dir. A file that fails to compile is recorded and excluded
# from the link (BROKEN: lines) so one mid-edit file cannot block the whole wave.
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

# OD_SKIP_FUNCS="FUN_a,FUN_b": drop those functions' sections from the objects so
# an oversized function cannot block the whole-image link; wave_check stubs them
# through the callee mechanism on retry and reports them as OVERFLOW.
if [ -n "${OD_SKIP_FUNCS:-}" ]; then
  IFS=',' read -r -a SKIP <<< "$OD_SKIP_FUNCS"
  alt="$(IFS='|'; echo "${SKIP[*]}")"
  for o in "${OBJS[@]}"; do
    [ -f "$o" ] || continue
    secs=$(arm-none-eabi-objdump -h "$o" | awk -v alt="$alt" '$2 ~ ("^\\.text\\.(" alt ")$") {print $2}' | sort -u)
    [ -n "$secs" ] || continue
    rm_args=(); for s in $secs; do rm_args+=(--remove-section="$s"); done
    arm-none-eabi-objcopy "${rm_args[@]}" "$o" && echo "stubbed (excluded from link): $secs"
  done
fi

# gap-fill layout: regenerate link.ld from the objects just compiled (the pre-compile run
# in build.sh only sees the previous build's objects, which are often stale in a shared tree)
_gp="${B:-.}/../../../tools/gapfill/gap_place.py"
if [ -f "$_gp" ]; then
  ISO="${ISO:-$(cd "${B:-.}/../../.." && pwd)}" PYTHONPATH=/tmp/opencode/py python3 "$_gp" > "$B/gap_place_prelink.log" 2>&1 \
    || { echo "gap_place (pre-link) failed, see $B/gap_place_prelink.log" >&2; exit 1; }
fi
"$CC" $LDFLAGS -o "$OUT/out.elf" "${OBJS[@]}"
arm-none-eabi-objcopy -O binary --gap-fill=0xff "$OUT/out.elf" "$B/out.raw.bin"
# objcopy -O binary starts at the lowest section LMA, not at the first PT_LOAD
# (whose paddr is page-aligned down to include the ELF headers), so take the
# base from the __od_image_base symbol gen_layout.py emits.
# lowest loaded section LMA (objcopy -O binary starts there). The gap-fill head blob sits at
# VMA 0, so the __od_image_base symbol alone would mis-pad the image in a gap-filled tree.
arm-none-eabi-readelf -SW "$OUT/out.elf" | python3 -c 'import sys,re; lo=None
for l in sys.stdin:
    m=re.match(r"\s*\[\s*\d+\]\s+(\S+)\s+PROGBITS\s+([0-9a-f]+)\s", l)
    if m: lo=min(lo, int(m.group(2),16)) if lo is not None else int(m.group(2),16)
print("0x%x" % (lo if lo is not None else 0))' > "$B/lma.txt"
