# m19g real-C wave (mcu_nat_031.c) — 2026-12-30
Commit 5c23262: 7 converted, 19791 MATCHED, head identical 3281640/3281640. 22 naked remain.
FUN_000fbb54 (variant e, 30/30) landed via concurrent m19b commit 537ff8a (shared tree); re-verified full build 19791 MATCHED, head identical 3281640/3281640. 13 naked remain.
Harness: /tmp/opencode/m19g/{cands.py,h.py,sec.py,dis.py,runall.sh}; h.py "FN:variant" builds full file.

## Converted (all single-TU sec.py 100% then full build)
- FUN_00123556: POOL chain ldr r0,[pc] + and.w/add.w/ldr.w r0 lsl #2 text, return r.
- FUN_001109a8: PIN("r0") for each `ldr r0,[r0]` step (gcc picks r3 otherwise), `p + 0x1c` (byte offset; `p+7` gives ldr.w #7), asm blx r1 + UNR.
- FUN_0010ab7a: EPILOGUE("movs r0, r0") (gcc elides identity PIN), POOL ldr r2,[r0]; POOL add r1,r2; POOL ldrb r3,[r2]; volatile str; PIN r0 -> mov r0,r3; natural bx lr.
- FUN_000fb9c0: EPILOGUE bx lr (separate entry), EPILOGUE cmp/bge text, POOL ldr r1,[pc], EPILOGUE strb (C store adds uxtb), no UNR.
- FUN_001164c2: EPILOGUE bx lr; POOL ldr.w r3,[r1,#0x88]!; PIN r1; volatile add/sub stores; POOL sub.w; RET(PIN r0); EPILOGUE b .-0x18 + UNR.
- FUN_0011e9da: POOL lsr.w r9/orr.w r1,r9,r1,lsl#27 pairs (mov.w form matches), POOL bic r1,#0xf0000000, UNR (falls through, no bx lr).
- FUN_000e8b98: PIN r1 loads/stores; POOL ldr r1,[pc]; EPILOGUE cmp r2,r1/bcc .+8; volatile store PIN r1; NO UNR (gcc appends bx lr).

- FUN_000fbb54: EPILOGUE text for two branchy clamp blocks (first b -> .+12, not .+2: it skips both blocks), POOL mov r1,r0, POOL ldr r0,[pc,#0x270], POOL ldr.w r0,[r0,r1,lsl #2]; natural bx lr.

## Resisted
- FUN_000e64bc: already noinline in tree (m19b).
