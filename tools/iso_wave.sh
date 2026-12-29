#!/bin/bash
# One build+compare pass for a worker's iso tree.
# usage: ISO_DIR=/tmp/opencode/w4/wNNiso tools/iso_wave.sh logic_wNN.c NAME [NAME ...]
# Copies the worker's logic file from the main tree into the iso tree, then runs
# the iso's own tools/wave_check.py (marks the names in the iso check.toml, adds
# missing callee stubs, builds once, compares against the reference).
set -u
REPO=/scratch/opendeere/repo
ISO=${ISO_DIR:?set ISO_DIR to your iso tree}
LOGIC=$1; shift
cd "$ISO" || { echo "iso tree missing: $ISO"; exit 2; }
mkdir -p targets/starfire-6000/src/arm out
cp -f "$REPO/targets/starfire-6000/src/arm/$LOGIC" targets/starfire-6000/src/arm/ || exit 2
export PYTHONPATH=/tmp/opencode/py${PYTHONPATH:+:$PYTHONPATH}
python3 tools/wave_check.py "$@" > out/iso_wave.log 2>&1
rc=$?
grep -E 'MATCHED|DIFF |OVERFLOW|not in check.toml|build failed|failed to compile|added callees' out/iso_wave.log | tail -n 30
exit $rc
