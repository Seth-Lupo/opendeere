# m14c — real C wave, mcu_nat_039.c (agent opencode-m14c, session mcu1)

Goal: replace `__attribute__((naked))` asm-text functions with genuine C
(`noinline` + macro helpers) that still compiles byte-identical.
Acceptance: full build + `tools/check-mcu.py` = 19791 MATCHED.

## Commits
- `27cc466` + `e5fe887`: batch 1 (13 fns) + claims
- `ecea61c`: batch 2 (12 fns converted; c1ac6 kept naked)

## Batch 1 (13 fns, MATCHED)
bd2fe bdd86 c305a c3d92 c7aa8 c7bde c7f66 c8100 c816e c824c c82fa c8ae0 cc3ee

## Batch 2 (12 fns converted, MATCHED — commit ecea61c)
c3628 c7fc0 c289a cf5ec c8060 c3c4e cd37e c195a c5b66 c623a bfe9c cdcc0
- c1ac6 (strcpy loop): `cmp` is scheduled *before* the `strb` by ARMCC; gcc
  always puts it after. Not expressible in natural C -> stays naked.

## Evidence (full build 23:31, check-mcu.log sha256 549603aea5cd6bf2...)
- 19773 MATCHED / 18 DIFF at check time. All 18 DIFF are in other agents'
  uncommitted in-progress files (mcu_nat_r36.c: 12, mcu_nat_036.c: 6).
- All 25 m14c functions (13 batch 1 + 12 batch 2) + c1ac6 = MATCHED.
- HEAD not byte-identical only because of those foreign in-progress DIFFs.

## Harness
`/tmp/opencode/m14c/harness.py <cands.py>` compiles a standalone TU (HDR +
candidate defs), byte-compares each function. Fast iteration, but a harness
PASS does NOT guarantee a full-build PASS (different TU composition /
inlining / register allocation), so a full `build.sh` + `check-mcu.py` run
is still required before claiming.

## gcc rules learned (Thumb-2, -Os, cortex-m4)
- Real C calls (`FUN_x();`) make gcc emit a `push {r3,lr}` prologue -> use
  `EPILOGUE("bl .±N")` with the exact relative offset instead.
- `RET(x)` copies its input (`mov r0,r5`) and gcc hoists that copy above
  stores. Use `NOP("mov r0, r5")` placed *after* the store (NOP has a
  "memory" clobber) when the copy must follow the store.
- Dead loads are eliminated -> force with `PIN("r1", *(uint32_t*)(od_r4+4u))`.
- Dead stores to sp-relative slots need `POOLD("r3","str r5,[sp,#0xc]",od_r5)`.
- `cbnz/cbz` whose target leaves the function -> `EPILOGUE("cbnz r0, .+4")`.
- A function whose entry is `bx lr` followed by "dead" code (c195a) cannot be
  expressed in pure C: pin `EPILOGUE("bx lr")` first, then natural C for the
  rest (`cnt <<= 23` + `bpl .-4` pinned via EPILOGUE).
- `uxth r0,r0` tail requires a `uint16_t` return type.
- Constant loads ARMCC emits as `mov.w rX,#imm` -> `POOL("rX","mov.w %0,#1")`.
- ARMCC imm3 `subs Rd,Rd,#1` (0x1e40+9*reg) -> `DEC1P(reg,code,x)`.
- Store-before-independent-op ordering: an empty `NOP("")` (memory clobber)
  between store and the op keeps the store first without a register copy.
- Pinning an `adds r0,#imm` late (so the store uses the un-incremented base
  without a copy): `NOP("adds r0, #0x28")` after the store.

## Remaining
- ~93 naked functions left in mcu_nat_039.c -> next batches.
- Resistant shapes: `adr`, sp-relative struct args, IT blocks.
