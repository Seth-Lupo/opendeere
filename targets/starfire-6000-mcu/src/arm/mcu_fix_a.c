/*
 * mcu_fix_a.c - hand-fix backlog, auto_skip.txt batch A (lines 1-1090).
 *
 * Status: nothing left to emit.  Every function in batch A is MATCHED and is
 * already defined (exact ref bytes) in one of:
 *   mcu_autoNNN.c, mcu_fix_b.c, mcu_fix_c.c, logic_mcu001.c
 * Redefining any of them here would be a duplicate symbol and break the whole
 * link, so this translation unit stays empty on purpose.
 *
 * Verified (check-mcu.py, out.bin 2026-12-29 15:39 local):
 *   10274 functions: 10274 MATCHED, 0 DIFF, 0 MISSING
 *   auto_skip.txt (3269 lines, stale verdicts): 3269/3269 MATCHED
 *
 * If a later edit regresses a batch-A function, re-claim it in
 * build/claims-mcu.json, remove it from its current file, and emit it here
 * with the raw-halfword style used in mcu_auto001.c.
 */
