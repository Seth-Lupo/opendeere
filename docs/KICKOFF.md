# KICKOFF — operator restart (fresh context)

You were restarted by the operator with a fresh context. Your memory is the journal + git, not
this context. Read `AGENTS.md` — it now has a **PARALLEL EXECUTION** section: you are the
orchestrator, subagents do the per-function work.

## Re-orient (do this first, nothing else)
1. `python3 tools/status.py | tail -n 25` — dashboard (claims, scoreboard, last journal)
2. `git log --oneline -5` and `git status --short | head` — the last commit is a checkpoint of
   your in-flight work, nothing was lost.
3. `tail -n 12 out/journal.jsonl | cut -c1-200` — where you left off.

## Where you left off (2026-12-28 ~06:30 UTC)
- You had just adopted **ARM2_MAX=256** (`tools/gen_accessors.py` default bumped 64 → 256) and
  regenerated: 7,616 arm2 fns (225 natural / 7,129 naked / 219 neon), 11,419 callees,
  `mark_symbols` marked 2,777, `link.ld` 8,176 placed + 8,338 callee stubs.
- The `build.sh batch` + `batch_check.py` for that config was **in flight when you were
  restarted**. Re-run it (cap output: `| grep -iE "error|undefined|overflows|mismatch" | head`,
  then `batch_check.py | grep MATCHED`). Journal the result, commit.

## Then: switch to orchestrator mode (per AGENTS.md)
- Next wave: take the PARTIALs from the 256B run and the >256B real-logic functions from
  `status.py --claimable`, and dispatch **6 subagents in one message**, each with a self-contained
  brief and the compact-table return format. You never read decompilation yourself.
- Foreman is fixed (it no longer nudges every 5 min); a nudge now means the journal really is
  stale >15 min — journal a heartbeat line on long steps so it stays quiet.
- Keep tool output trimmed; your window compacts at ~49K tokens.

## Operator notes
- Do NOT touch `ref/`, `check.py`, `TOOLCHAIN.md`, `MANIFEST.md` (unchanged rules).
- Stray dir `targetsistare-6000/` at repo root is a path-typo artifact; ignore it (operator will
  remove it if empty).
