# Node environment cheat sheet (pax186)

Everything you need lives on the node. Verify with `python3 tools/status.py` first.

## Your compute budget (use it, don't be shy)
- **96 CPU cores** — parallelize freely: Ghidra `-max-cpu 64`, batch worker pools of 8–16, compiles in parallel
- **800 GB RAM** — Ghidra wants lots (`-Xmx64g` is fine, more if needed); check `free -g` before huge jobs
- **GLM inference**: 64+ concurrent request slots — spawn subagents accordingly; more than ~16 workers adds queueing, not throughput
- **Node job clock**: ~44h remaining at last check (`squeue -u slupo01 -n opendeere-fast`) — prefer durable work: journal everything, commit often, assume the node may vanish and the journal is the only memory that survives
- **Disk**: `/scratch/opendeere/` is RAM-backed tmpfs (~490 GB free) — fast but ephemeral; NFS home has a 28 GB quota (nearly full — don't write big files to `~`)

## Reference images (READ-ONLY — never write to /scratch/opendeere/ref/)
| File | Version | SHA256 (prefix) |
|---|---|---|
| `SF6000.PRC` | 4.60H (update 22-1) — **primary target** | `dded5539…` |
| `SF6000_3.80G.PRC` | 3.80G (from 20.2) — delta branch | `90374f7f…` |
| `SF3000.PRC` | StarFire 3000 — delta branch | `bb07b8a9…` |
| `ATU300.PRC` | AutoTrac 300 steering controller — sequel target | `c4b73fb9…` |
| `SF7000.PRC`, `SF7500.PRC` | newer receivers — future frontiers | — |
| `starfire6000_4.60H.bin` | unpacked payload (produced during P0) | — |

## Tools
- **Ghidra 11.4.2**: `/scratch/opendeere/tools/ghidra_11.4.2_PUBLIC/support/analyzeHeadless`
- **JDK 21**: `export JAVA_HOME=/scratch/opendeere/tools/jdk-21*`
- **podman 5.4**: storage at `/scratch/opendeere/podman/` (config in `~/.config/containers/storage.conf`); base image `debian:11-slim` pulled
- **python3.9** with `binwalk` (pip, `~/.local/bin` — broken import, prefer `strings`/`file`/manual entropy scans)
- **tmux**: sessions `megaswarm` (you), `od-foreman` (grind.sh supervisor)

## GLM inference (your own model server)
- `http://127.0.0.1:30000/v1` on the node — SSH forward to pax009 where SGLang binds loopback
- Health: `curl -fsS http://127.0.0.1:30000/health`
- If it drops: `ssh -fN -o BatchMode=yes -L 30000:127.0.0.1:30000 pax009` (the foreman also does this)

## Commands you will use constantly
```bash
python3 tools/status.py                 # dashboard — reorient here after every compaction
python3 tools/status.py --claimable     # pick next work
python3 tools/check.py --function NAME  # the success test (byte equality)
# Ghidra headless (example):
export JAVA_HOME=$(ls -d /scratch/opendeere/tools/jdk-21*)
/scratch/opendeere/tools/ghidra_11.4.2_PUBLIC/support/analyzeHeadless \
  /scratch/opendeere/out/ghidra-proj sf6000 -import /scratch/opendeere/ref/starfire6000_4.60H.bin \
  -max-cpu 64
```

## P0 status (already known — do not redo)
- Container: custom .PRC, 976-byte ASCII header (version/build/part metadata), multi-segment
- Code: **C++**, GCC-family (Itanium ABI mangling), bare-metal (no compiler banner)
- RTOS: OSEK-style (alarm/wait error strings); domain: ISOBUS VT + NMEA receiver logic
- Entropy islands (compressed or signed): `0x240000`, `0x3c0000`; string tables ~`0x260000`
- **Open**: CPU architecture (disassemble code regions to decide ARM vs PPC)
