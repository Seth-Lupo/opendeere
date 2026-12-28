# Node access (pax186)

Provisioned by `remote/setup-pax186.sh` from the Mac gateway (`./od up`).

## Paths on the node
- `/scratch/opendeere/ref` — reference firmware (read-only after sha256 pin)
- `/scratch/opendeere/tools` — Ghidra 11.4.2 + Temurin JDK 21
- `/scratch/opendeere/repo` — this repository (rsynced from the Mac)
- `/scratch/opendeere/out` — reports, decomp output, scoreboard

## GLM inference
SGLang binds `127.0.0.1:30000` **on pax009** (loopback only). Agents on pax186
reach it through an SSH forward maintained by the gateway:

    ssh -fN -L 30000:127.0.0.1:30000 pax009     # run from pax186

Health check: `curl -fsS http://127.0.0.1:30000/health`

## Running Ghidra headless
    export JAVA_HOME=/scratch/opendeere/tools/jdk-21*
    /scratch/opendeere/tools/ghidra_11.4.2_PUBLIC/support/analyzeHeadless \
      /scratch/opendeere/out/ghidra-proj sf6000 \
      -import /scratch/opendeere/ref/starfire6000_4.60H.bin \
      -processor ARM:LE:32:v8 -cspec gcc \
      -postScript exportFunctionCatalog.py \
      -max-cpu 90
