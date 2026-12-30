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

## Batch 3 (commit 45767ca) - 18 fns converted, 31/31 wave fns MATCHED, 19765 MATCHED
bd5a4 bd68e bd6ac bd71a bdb2a bf620 c15b0 c191c c3e1e c576c c5a0a c6770 c6dbe
ca6be cbace ccee4 cfabe cdf92. File: 76 naked + 43 noinline.
- **push.w rule (proven)**: gcc inserts `push.w {r7,fp,lr}` before a `bl` asm whose inputs are
  materialised non-PIN expressions. Make every bl input a PIN/SPLOAD temporary (opaque asm
  output) -> push disappears in all 18.
- `adr r0, #imm` assembles as addw (4B); write the pc-relative distance `adr r0, .+imm+4` -> narrow ADR.
- gcc folds `str x,[r2]` + `r3=r2+4` into a writeback store even through PINs (post-reload
  pass). Emit `adds r3, r2, #4` + indexed store as one raw asm with PIN-pinned r1/r2 inputs.
- gcc knows od_r6==0 and emits `mov r0, r6` for `RETM(0u)`; use `EPILOGUE("movs r0, #0")`.
- Reload inputs to `mov r1, r0` get hoisted above a pop; emit the copy as EPILOGUE raw asm.
- `RETM(x)` where the reference has no return copy -> drop it; keep only the raw cbz.
- `cbz/cbnz .+N`: N is target minus insn start (gas subtracts the 4-byte PC bias itself).
- volatile store + volatile reload of the same slot forces `str` + `ldr` (ccee4).


## Batch 4 (commit f8ec08d, 2026-12-30) - 4 fns, full build 19791/19791 MATCHED
Converted in mcu_nat_039.c: be33c bfc94 c06c2 c1ac6 (bee28/befb6/bfc10/bfc50 were already integrated by m15c).
- be33c layout recipe: plain `if/else if/else` on od_r5, each arm ending in an explicit `EPILOGUE("b .+N")` + `__builtin_unreachable()`, plus DISTINCT `"r"(x)` inputs for the two SPSTORE strb asms per arm (arm1: pool ptr, arm2: byte value, arm3: pool ptr) - this defeats gcc crossjump and reproduces the reference arm order 1,2,3 with no push.
- bfc94: tail is `b .-0x56` (target 0xbfc7e).
- c1ac6: top-level `uint32_t d = PINR("r1");` suppresses push (rule confirmed again).
- Remaining batch-4 fns (10, still naked in file, also claimed by m15c): bd80e be0d4 beab2 bf14c bfdce c011a c0202 c0312 c05ac c19b2.

- part2 bd80e: MATCHED commit ef7db5d. Root causes: (1) do not PIN r0 before the bl asm (gcc copies to ip); read r0 after via PINR. (2) blx: no-input asm clobbering r0-r3 (inputs in "r" + clobber = spills). (3) loads must be C-level (EPILOGUE loads drop the ldr r1,[r1] chain). (4) orrs guard: EPILOGUE("orrs r0, r0, r1\n\tbeq") (pure C -> dest r3/cbz/push). (5) ARMCC encodes adds r5,r5,#1 as imm3 (0x1c6d), gcc picks imm8 -> INC1P macro (0x1c40+9*reg), mirror of DEC1P.
