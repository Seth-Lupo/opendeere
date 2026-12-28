#!/usr/bin/env bash
# Decompile a batch of functions from the saved Ghidra project.
#   tools/decomp_batch.sh <addresses-file> [out-dir]
# Each address on its own line; output is <out-dir>/<address>.c.
set -euo pipefail
BATCH=$1
OUT=${2:-/scratch/opendeere/out/decomp}
ROOT=$(cd "$(dirname "$0")/.." && pwd)
export JAVA_HOME=${JAVA_HOME:-$(ls -d /scratch/opendeere/tools/jdk-21* | head -n 1)}
export PATH="$JAVA_HOME/bin:$PATH"   # launch.sh prefers PATH java (17 here) over JAVA_HOME
export HOME=${OPENDEERE_GHIDRA_HOME:-/scratch/opendeere/out/ghidra-home}
# JVM user.home comes from /etc/passwd (NFS quota full): point Ghidra's settings at the save file
export XDG_CONFIG_HOME=$HOME/.config
export OPENDEERE_BATCH=$(readlink -f "$BATCH")
export OPENDEERE_DECOMP_DIR=$OUT
mkdir -p "$OUT"
/scratch/opendeere/tools/ghidra_11.4.2_PUBLIC/support/analyzeHeadless \
  /scratch/opendeere/out/ghidra-proj sf6000 \
  -process SF6000_streamA.bin -noanalysis -readOnly -max-cpu 32 \
  -scriptPath "$ROOT/tools/ghidra" \
  -postScript exportDecompBatch.py 2>&1 | grep -E "DECOMP_BATCH|ERROR|Exception" | head -n 20
