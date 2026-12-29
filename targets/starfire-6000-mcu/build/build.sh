#!/usr/bin/env bash
# Compile + link every reconstructed Cortex-M function at its reference flash
# address. Runs natively when arm-none-eabi-gcc is on PATH, otherwise inside the
# pinned toolchain container (same image as the ARM9 target). Invoked by
# targets/starfire-6000-mcu/tools/check-mcu.py as: build.sh
#
# Output: targets/starfire-6000-mcu/build/out.bin - the whole head image
# (0x3212e8 bytes, 0xff padded), file offset == flash address - 0x08000000.
set -euo pipefail
B=$(cd "$(dirname "$0")" && pwd)          # targets/starfire-6000-mcu/build
ROOT=$(cd "$B/../../.." && pwd)           # repo root
exec 8>"$B/.tree.lock"; flock 8
python3 "$ROOT/tools/gen_layout_mcu.py" link

# prefer the validated native toolchain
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

# objcopy output starts at __od_image_base; pad it up to the head image size so
# check-mcu.py can slice every function directly out of out.bin.
python3 - "$B/out.raw.bin" "$B/out.bin" <<'EOF'
import sys
raw, out = sys.argv[1:3]
image = bytearray(b"\xff" * 0x3212E8)
data = open(raw, "rb").read()
image[:len(data)] = data
open(out, "wb").write(image)
print("out.bin: 0x%x bytes (0x%x from objects)" % (len(image), len(data)))
EOF
