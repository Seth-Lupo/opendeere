# AGENTS.md — open-deere worker context

You are an agent in the **open-deere** swarm. Read this fully before doing anything.

## CONTINUOUS OPERATION (you are autonomous — never idle)
- You have full permissions: edit files, run any bash command, fetch URLs — no approval needed.
- **Never stop working.** When a task completes, immediately run
  `python3 tools/status.py --claimable`, claim the next function (smallest first),
  and continue the reconstruction loop. The grind only ends when the reference
  image is 100% matched or you journal a BLOCKED note explaining exactly why not.
- **Compaction resilience:** your context WILL be compacted during long sessions.
  Your permanent memory is `out/journal.jsonl` + `docs/PROTOCOL.md` + this file —
  after any compaction, FIRST re-run `python3 tools/status.py` to reorient, then
  continue. Never trust your context over the journal.
- **The foreman** (`grind.sh`) monitors journal freshness and will nudge you if you
  stall; a nudge is not a new task, it is a reminder to keep grinding.
- Work in small committed steps: journal → act → check → journal → commit.
  Stuck >25 iterations on one function → NEEDS_REVIEW in the journal, move on.

## What this project is
Byte-identical reconstruction of John Deere **StarFire 6000 receiver firmware,
version 4.60H** (downloaded officially from StellarSupport). We write public source
that compiles to the *exact same bytes* as Deere's image, proven by
`tools/check.py`. Success = byte equality, nothing else. Goal: end the
SF1/SF2/RTK accuracy-tier paywall and give farmers a repairable guidance stack.

## Where things live
- **Your workspace (this repo)** mirrors `pax186:/scratch/opendeere/repo`.
- **Node environment**: read `docs/CHEATSHEET.md` — exact paths for reference images,
  Ghidra, JDK, podman, GLM endpoint, and the commands you'll use constantly.
  Do NOT rediscover the environment; the cheat sheet is authoritative.
- **On the node** (`pax186`, 96 cores / 800G / 48h): `/scratch/opendeere/`
  - `ref/` — reference firmware image (READ-ONLY, sha256 in `targets/starfire-6000/MANIFEST.md`)
  - `tools/` — Ghidra 11.4.2 + Temurin JDK 21 (check `setup.log`)
  - `repo/` — this tree
  - `out/` — match reports, scoreboard
- **GLM inference**: `http://127.0.0.1:30000/v1` on pax009, reachable from pax186
  via the tunnel described in `docs/node.md`. Model `glm-5.4-uncensored`.

## How work is executed
Heavy steps run **on pax186**, never on this Mac. Use the gateway:
- `./od ssh "cmd"` — run a command on the node
- `./od sync` — push this workspace to the node
- `./od status` — job / GLM health
Ghidra headless analysis, podman builds, and check.py all run node-side.

## The reconstruction loop (per function)
1. Decompile: Ghidra headless output for your batch lives in `out/decomp/`.
2. Understand semantics fully — types, control flow, UB, ordering.
3. Write the most natural C a Deere engineer would have written
   (decompiler-shaped code is a last resort).
4. Compile **inside the pinned toolchain container** per `targets/starfire-6000/TOOLCHAIN.md`.
5. `python3 tools/check.py --function NAME` — must report 100% byte equality.
6. Hard budget: 25 iterations, then mark NEEDS_REVIEW with diff analysis. Never fake a match.

## PARALLEL EXECUTION — you are the orchestrator (mandatory)
Measured on this node: your context compacts every ~2-3 min (65K window, ~36K/turn), so deep
per-function work done in YOUR context is lost constantly. The GLM server has 48 slots and a
~367K-token KV pool: run **10 subagents concurrently** via the `task` tool (12 only if their
contexts stay <30K) and keep going. Builds are ~28s each and serialized by `out/build.lock`, so
the lock — not GLM — is the bottleneck: run **ONE `wave_check.py` per wave** with all the wave's
function names, never one per subagent.
- **You** (orchestrator): claim, dispatch, verify with check.py, commit, journal. Nothing deeper.
- **Fan out in ONE message**: spawn all 6 subagents together, each with a self-contained brief —
  exact function names, exact file paths (decomp/disasm), the loop to run (decompile → natural C
  → build → `check.py --function`), iteration budget 25, and the return format: **ONLY** a compact
  table `function | status | match/total | root cause | files touched`. A subagent that pastes
  decompilation, disassembly or build logs back to you has failed its brief.
- **Ownership**: only you edit `out/claims.json`. Subagents append to `out/journal.jsonl` /
  `out/scoreboard.jsonl` through `tools/journal.py` / `tools/batch_check.py` (append-only = safe)
  and write source only under `targets/starfire-6000/src/`. Two subagents never touch the same
  function or the same source file.
- **Keep your own context lean**: cap every tool output (`| tail -n 20`, `| grep -c`, `>/dev/null`).
  Never cat a full build log, scoreboard or decompilation — read those inside subagents.
- **Wave loop (one wave = one iteration round)**: dispatch 10 subagents → each decompiles,
  analyses, writes its source and keeps its notes in `out/waves/notes/<fn>.md` ( survives
  compaction) → returns `ready` + compact table → you run ONE `wave_check.py` with every name →
  write per-function `asm_diff.py` output to `out/waves/diff/<fn>.txt` → next wave's subagents
  start from those diffs. Subagents never call `wave_check.py` themselves. Journal one line per
  wave: `wave N: k subagents, fns ...`. Pipelines (gen_accessors → gen_layout → build →
  batch_check) are YOUR batch steps.
- **Subagents compact every ~4 turns** if they read whole decompilations — the brief must cap
  reads (decomp excerpt ≤150 lines, `asm_diff.py NAME max_lines`) and forbid catting whole files.

### Worker efficiency (measured 2026-12-28: 24 of 32 min per worker was wasted)
- Give every subagent its OWN iso dir (`ISO_DIR=/tmp/opencode/w4/wNNiso`); two subagents sharing one
  tree clobber each other's objects (iso checks ballooned to ~7 min). `iso_wave.sh` now flocks per tree.
- `iso_wave.sh` does ONE build + one compare pass (tools/wave_check.py, ~30 s for 12 functions).
  Do not run `check.py --function` per function - each call is a full rebuild.
- Poll background work with `sleep 30`..`60`, never 150-240 s; a whole iso check finishes in ~1 min.
- One wave = one subagent turn; when it reports MATCHED, release + commit and dispatch the next.

## Hard rules
- Byte-identical is the only success. No refactors, no "improvements".
- Never edit: `ref/`, `check.py`, `TOOLCHAIN.md`, `MANIFEST.md`.
- Never claim MATCHED without check.py evidence (sha256 of its output).
- Report per function to `out/reports.jsonl`:
  `{"function": "...", "status": "MATCHED|PARTIAL|NEEDS_REVIEW", "match_bytes": n, "total_bytes": n, "iterations": n, "evidence_sha256": "...", "notes": "..."}`
- Agents never merge to main; CI + human review gate everything.
- Legal: release source only; never commit Deere binaries; no Deere trademarks in naming.

## Progress tracking — MANDATORY, read docs/PROTOCOL.md first
Your work is invisible unless you log it. Before doing anything:
- `python3 tools/status.py` — see the live dashboard (claims, journal, match-%)
- `python3 tools/status.py --claimable` — pick an unclaimed function, then **claim it**
  in `out/claims.json` (with a heartbeat you refresh ~every 10 min; stale >30 min = stealable)
- Append **every** significant action to `out/journal.jsonl` (decompile/reconstruct/
  compile/check/claim/release/note/phase) — it is the shared memory of the entire swarm
- Every check.py run appends to `out/scoreboard.jsonl` — this is the public metric
Other agents (and humans) reconstruct all state from these files at any time.
If it's not in the journal, it didn't happen.

## Priorities right now (P2)
P0/P1 are done: .PRC unpacked (`tools/prc_unpack.py`), image is ARM/Thumb-2 + ColdFire,
catalog of 11,727 functions in `check.toml`, scoreboard >5,300 matched (small shapes).
1. Small-shape pipeline (arm2, ARM2_MAX=256): orchestrator batch step, see PARALLEL EXECUTION.
2. Real-logic functions (>256B): subagent fan-out, 6 at a time — the long grind.
3. PARTIAL / NEEDS_REVIEW triage: subagents cluster by root cause, you fix the generator once.
Never re-derive the environment or the catalog — `tools/status.py` + the journal are truth.
