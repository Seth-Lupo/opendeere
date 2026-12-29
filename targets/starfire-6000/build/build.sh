#!/usr/bin/env bash
# Compile + link every reconstructed function at its reference address.
# Runs natively when arm-none-eabi-gcc is on PATH, otherwise inside the pinned
# toolchain container (targets/starfire-6000/toolchain/Dockerfile). Invoked by
# tools/check.py as: build.sh <FUNCTION>
#
# OD_JOBS (parallel compiles, default 32) and OD_SKIP_FUNCS (comma-separated
# functions to exclude from the link, see in_container.sh) are passed into the
# container.
set -euo pipefail
B=$(cd "$(dirname "$0")" && pwd)          # targets/starfire-6000/build
ROOT=$(cd "$B/../../.." && pwd)       # repo root
# serialize all builds inside this tree (iso trees are shared by paired subagents;
# check.py -> build.sh bypasses iso_wave.sh's lock otherwise)
exec 8>"$B/.tree.lock"; flock 8
python3 "$ROOT/tools/gen_layout.py" link
# gap-fill layout hook (whole-image byte-identical recipe; tools/gapfill/, validated in /scratch/opendeere/iso-gap via final_fix.sh)
ISO="$ROOT" PYTHONPATH=/tmp/opencode/py python3 "$ROOT/tools/gapfill/gap_place.py"

# prefer the validated native toolchain (18/18 objects byte-identical to the container)
TC=/scratch/opendeere/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin
[ -d "$TC" ] && PATH="$TC:$PATH"

if command -v arm-none-eabi-gcc >/dev/null 2>&1; then
  bash "$B/in_container.sh"
else
  podman run --rm --cgroup-manager=cgroupfs \
    -e OD_JOBS -e OD_SKIP_FUNCS \
    -v "$ROOT:$ROOT" -w "$ROOT" \
    localhost/opendeere-toolchain:latest bash "$B/in_container.sh"
fi

# objcopy output starts at the lowest load address; pad it down to the reference
# image layout (file offset == flash address) so check.py can slice directly.
python3 - "$B/out.raw.bin" "$B/lma.txt" "$B/out.bin" <<'EOF'
import sys
raw, lma, out = sys.argv[1:4]
base = int(open(lma).read().strip(), 16)
image = bytearray(b"\xff" * base)
image += open(raw, "rb").read()
open(out, "wb").write(image)
print("out.bin: 0x%x bytes (base 0x%x)" % (len(image), base))
EOF
