# Progress Tracking Protocol (PROTOCOL.md)

**Purpose:** any coding agent (opencode, GLM workers, humans, future tools) can read the
project's live state without asking anyone. All state is **files in this repo/out dir** —
no central server, no proprietary session logs.

## The three files (all append-only JSONL under `out/`)

### 1. `out/journal.jsonl` — the universal activity log
Every agent appends one line per significant action:
```json
{"ts": "2026-12-27T22:50:00Z", "agent": "megaswarm", "session": "tmux-megaswarm",
 "action": "decompile|reconstruct|compile|check|claim|release|note|phase",
 "function": "CanMessageHandler_Task", "status": "MATCHED|PARTIAL|NEEDS_REVIEW|STARTED|BLOCKED",
 "detail": "what happened, diff summary, blockers", "evidence_sha256": "<hash of check.py output>"}
```

### 2. `out/claims.json` — the collision guard
Live function-level claims with heartbeats (agents rewrite their own entries):
```json
{"CanMessageHandler_Task": {"agent": "worker-3", "session": "s2", "heartbeat": "2026-12-27T22:49:00Z", "phase": "reconstructing"}}
```
Rule: claim before working; heartbeat every ~10 min; stale claims (>30 min) are free to steal.

### 3. `out/scoreboard.jsonl` — the permanent match record
One line per check.py run (this is the public-facing metric):
```json
{"ts": "...", "function": "...", "match_bytes": 840, "total_bytes": 840, "status": "MATCHED",
 "iterations": 7, "agent": "worker-3", "evidence_sha256": "..."}
```

## Reading state (for agents)
```bash
python3 tools/status.py            # dashboard: phase, match-%, claims, recent journal
python3 tools/status.py --json     # same, machine-readable
python3 tools/status.py --claimable # unclaimed functions, smallest-first
```
`tools/status.py` is the single read API; it never mutates anything.

## Writing state (for agents)
- Append to `journal.jsonl` on every action (cheap; be verbose — it's the shared memory)
- Update `claims.json` before starting a function; clear on release
- Never edit other agents' journal lines or claims; never rewrite history (append-only)

## Conflict rules
- Two agents want one function → the claim heartbeat decides; the older live claim wins
- Disputed match → re-run `check.py` in a clean container; evidence hash arbitrates
- Everything gates through CI: a MATCHED without scoreboard evidence is rejected

## Why this works
JSONL + files is the lingua franca every coding agent already reads. The dashboard is
regenerable from the logs at any time — the logs *are* the project memory.
