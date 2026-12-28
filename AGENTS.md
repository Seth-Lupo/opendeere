# AGENTS.md — open-deere worker context

You are an agent in the **open-deere** swarm. Read this fully before doing anything.

## What this project is
Byte-identical reconstruction of John Deere **StarFire 6000 receiver firmware,
version 4.60H** (downloaded officially from StellarSupport). We write public source
that compiles to the *exact same bytes* as Deere's image, proven by
`tools/check.py`. Success = byte equality, nothing else. Goal: end the
SF1/SF2/RTK accuracy-tier paywall and give farmers a repairable guidance stack.

## Where things live
- **Your workspace (this repo)** mirrors `pax186:/scratch/opendeere/repo`.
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

## Priorities right now (P0)
1. Unpack the 4.60H update container (`ref/`), identify inner image layout.
2. Fingerprint architecture + compiler (`binwalk`, `strings`, `.comment`).
3. Write `TOOLCHAIN.md` — it decides everything downstream.
