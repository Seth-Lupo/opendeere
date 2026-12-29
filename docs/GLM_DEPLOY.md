# GLM-5.4 Uncensored deployment runbook (Tufts pax cluster)

Self-hosted GLM-5.4 (FP8, uncensored edit) served with SGLang on 8x H200, consumed by
the opencode swarm over an SSH tunnel. Two Slurm jobs, two nodes.

| Role | Node | Job | Node-local dir (tmpfs, NOT NFS) |
|---|---|---|---|
| Model server (SGLang, 8xH200) | pax009 | `h200full` 8549599 -> `h200full2` 8600231 | `/scratch/slupo01/glm/` + weights in `/dev/shm/glm-fp8` |
| Swarm / opencode (builds, repo) | pax186 | `opendeere-fast` 8598015 | `/scratch/opendeere/` |

`/cluster/home/slupo01` is the NFS home: only use it for small submit scripts. Never put
weights, containers, build trees or caches there.

## 1. Model server on pax009

Everything lives in `/scratch/slupo01/glm/`:

| Path | What |
|---|---|
| `bin/setup.sh` | idempotent bring-up: pull image, download weights, apply uncensoring edit, GPU check, start server + tunnel |
| `bin/start_server.sh` | start SGLang only (needs `ROOT`, `MODEL` env) |
| `bin/start_tunnel.sh` | optional cloudflared public tunnel -> https://glm.sethlupo.com/v1 |
| `sglang.sif` | Apptainer image `docker://lmsysorg/sglang@sha256:6c4fadbd01157be28aa5b98fa62254d1f6e403881658bb5bdaba9d96cdaf073d` |
| `compat.path` | CUDA 13.1 compat lib dir (driver too old for the image); prepended to `LD_LIBRARY_PATH` |
| `server.yaml` | `api-key: ed809b97ebd7e0aab8a3f77e7353e6323622f8a452cccb1d` |
| `hf.env` | `HF_TOKEN=...` (needed for downloads only) |
| `hfcache/`, `home/`, `tmp/` | HF cache, container home, apptainer tmp |
| `server.log` | SGLang log (`Decode batch, #running-req ... token usage ...`) |

Weights: `/dev/shm/glm-fp8` (705 GB, RAM-backed) = `zai-org/GLM-5.4-FP8` @ `8821d1de`
plus the uncensoring edit from `OpenUncensored/GLM-5.4-Uncensored` @ `d4c15d1c`
(`shards.py` / `extract_edit.py` / `apply_edit.py` in `bin/`). Markers
`.downloaded` / `.edit_applied` make re-runs skip finished stages. If pax009 reboots
the weights are gone: re-run `setup.sh` (about 1 h download).

### Submit the GPU job (from a login node or pax186)

```bash
# 8x H200 for 48h, pinned to pax009 so the image/compat/weights are already there.
# Queue the next one before the current one expires (handoff, no gap in allocation).
sbatch -p gpu --gres=gpu:8 -c 96 --mem=190000M -t 2-00:00:00 --nodelist=pax009 \
       -J h200full3 --wrap='sleep infinity'
```

### Bring the server up (on pax009, inside the running job)

```bash
ssh pax009                                   # from pax186; from a Mac use ./od glm
cd /scratch/slupo01/glm
bash bin/setup.sh                            # fresh node / first time; idempotent, ~15 min if weights present
# or, weights already present and server just needs restarting:
ROOT=/scratch/slupo01/glm MODEL=/dev/shm/glm-fp8 \
  nohup bash bin/start_server.sh > server.log 2>&1 &
```

`start_server.sh` runs SGLang with: `--model-path $MODEL --served-model-name glm-5.4-uncensored
--tp-size 8 --speculative-algorithm EAGLE --mem-fraction-static 0.80 --host 127.0.0.1 --port 30000`.
Load takes 5-15 min. Verify on pax009:

```bash
curl -sf -H "Authorization: Bearer $(sed -n 's/^api-key: //p' server.yaml)" http://127.0.0.1:30000/v1/models
tail -f server.log        # wait for "The server is fired up and ready to roll!"
```

## 2. Swarm node pax186

```bash
# allocate (48h):  sbatch -p gpu -c 16 --mem=64G -t 2-00:00:00 --nodelist=pax186 -J opendeere-fast --wrap='sleep infinity'
# or from the Mac: ./od up      (allocates, provisions /scratch/opendeere, opens tunnels, checks GLM)
```

| Path | What |
|---|---|
| `/scratch/opendeere/repo` | the open-deere repo (git); `opencode.json` = provider config (below) |
| `/scratch/opendeere/tools/opencode/opencode` | opencode binary |
| `/scratch/opendeere/tools/gcc-8-2019q3/.../bin` | native ARM GCC 8.3.1 toolchain (validated byte-identical to the container) |
| `/scratch/opendeere/oc-state/` | opencode XDG data/cache/state (sessions DB `data/opencode/opencode.db`) |
| `/scratch/opendeere/megaswarm.sh` | starts the orchestrator tmux session `megaswarm` |
| `/scratch/opendeere/grind.sh` | foreman (tmux `od-foreman`), `/scratch/opendeere/repo/tools/watchdog.sh` (tmux `od-watchdog`) |
| `/scratch/opendeere/repo/tools/auto_wave.py` | deterministic transcription driver (tmux `od-auto`, log `out/auto_wave.out`) |
| `/tmp/opencode/wK/` | per-subagent scratch (iso build trees, logs) |

### Tunnel to the model (pax186 -> pax009)

```bash
ssh -fN -o BatchMode=yes -L 30000:127.0.0.1:30000 pax009   # nodes share the user's id_rsa
curl -fsS http://127.0.0.1:30000/health                    # must return 200
```

`opencode.json` points at it: provider `pax-glm`, `baseURL http://127.0.0.1:30000/v1`,
`apiKey` = the `server.yaml` key, model `glm-5.4-uncensored`, context 65536 / output 16384.
The watchdog re-opens the tunnel and (after 10 min down) relaunches SGLang on pax009 automatically.

## 3. From the Mac (`~/opendeere`)

```bash
./od up        # allocate pax186 + provision + tunnels + GLM check
./od status    # jobs, tunnels, GLM health
./od ssh CMD   # run on pax186        (ssh -F .ssh_config od-node)
./od swarm     # attach the megaswarm TUI
./od glm       # shell on pax009      (ssh -F .ssh_config od-glm)
```

## 4. Handoff when a job expires

### Swarm node job (pax186) — tmux sessions die with the job
Every opencode process and tmux session started on pax186 lives inside the Slurm job that
was running when it was created, so when that job ends they are all killed (this happened
2026-12-28 16:22). Queue the next node job before the current one expires, then after the
swap run from the Mac:

```bash
./od ssh "bash /scratch/opendeere/megaswarm.sh"                       # tmux megaswarm (orchestrator TUI)
./od ssh "tmux new-session -d -s od-watchdog 'bash /scratch/opendeere/repo/tools/watchdog.sh'"
./od ssh "tmux send-keys -t megaswarm 'RESUME: last committed wave is in git log; dispatch the next wave now' Enter"
./od ssh "tmux new-session -d -s od-auto -c /scratch/opendeere/repo 'export PATH=/scratch/opendeere/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin:\$PATH PYTHONPATH=/tmp/opencode/py; while true; do python3 tools/auto_wave.py --min 1 --max 1000000 --max-bytes 16384 >> out/auto_wave.out 2>&1; sleep 10; done'"
```
tmux `od-auto` is the deterministic no-LLM driver (`tools/auto_wave.py`): asmgen naked-asm
transcription of every unclaimed ARM function, largest first, verified in an iso tree built
from the last commit, one commit per wave; log `out/auto_wave.out`, failures `out/auto_skip.txt`.
Check `squeue -u $USER` for the node job's `TIME_LIMIT`; `opendeere-48h` (8621785) ends
~19:30 EST 2026-12-30 (`h200full2` 8614969 on pax009 ends ~16:18 EST 2026-12-29).
The repo (`/scratch/opendeere/repo`, git) survives; only the processes are lost.

### GLM server job (pax009)

1. Queue the replacement job (step 1) at least a few hours before `squeue` shows <2h left.
2. When the old job ends the server dies with it. Watchdog: GLM down 10 min ->
   `ssh pax009 'ROOT=... nohup bash /scratch/slupo01/glm/bin/start_server.sh > .../server.watchdog.log 2>&1 &'`
3. Check `curl http://127.0.0.1:30000/health` on pax186; if still down after 20 min read
   `/scratch/slupo01/glm/server.watchdog.log` on pax009.

## Gotchas

- Everything under `/scratch` and `/dev/shm` on these nodes is tmpfs (RAM): fast, but
  node-local and lost on reboot. Do not use `/cluster` (NFS) for big files.
- Weights are 705 GB in `/dev/shm`; keep nothing else large there.
- Only one SGLang per node (`pgrep -f sglang.launch_server` before starting another).
- API key is shared by `server.yaml` and `opencode.json`; change both together.
- Two nodes must be pinned (`--nodelist`) or the prepared dirs are not where the job lands.
