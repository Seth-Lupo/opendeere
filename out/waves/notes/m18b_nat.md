# Wave m18b_nat — real C, sp-argument class (mcu_nat_031.c)

Baseline: 9aae1ad (m17a). Scope: 35 sp-class fns (census /tmp/opencode/m18b/spclass.json):
32 noinline asm-text bodies, 1 already C (FUN_000f7fee), 3 naked (FUN_000f2176,
FUN_001118ca, FUN_001240f6). Plus FUN_000dc640 in mcu_nat_r40.c (verified this wave).

## Result
- 15 functions converted to genuine C in mcu_nat_031.c, all MATCH:
  FUN_000eaf9a FUN_000eaff2 FUN_000eb04a FUN_000ec012 FUN_000eca14 FUN_000ed654
  FUN_0010e9d0 FUN_000f24e8 FUN_000f7f84 FUN_000f825e FUN_001139ea FUN_000f2176
  FUN_001240f6 FUN_00106cc6 FUN_0013a7e2
- FUN_000dc640 (r40.c) verified in its own TU: 85 MATCH / 0 DIFF.
- Build: 19791/19791 MATCHED, head identical 3281640/3281640 (sha 8b601f8d6ef6...).
- harness.py --all on the full 031.c TU: 436 MATCH / 0 DIFF.

## Recipe (per function)
1. `__attribute__((noinline)) void FUN_x(...)` + file-scope `register uint32_t od_rN
   __asm__("rN")` (r4-r11 reserved) + zero-code dummy line
   `volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;`
2. sp write / vpop / pop stay as EPILOGUE asm text; everything else via PIN / POOL / CALL0.
3. Stack-arg reads: `void FUN_x(uint32_t p0, ..., uint32_t p13)`;
   `volatile uint32_t *args = (volatile uint32_t *)&p4;` -> args[11] = sp+44.
4. `UNR` where the body ends in an unconditional transfer.

## Lessons (new this wave)
- PIN with a constant input can leave a redundant `mov rX,rY` (4619). Prefer the new
  PINI macro for constant movs: `#define PINI(r, x)` (movs %0,%1 with "I" constraint),
  defined right after UNR in 031.c.
- gcc elides zero-extension when the value only feeds strb; natural casts through PIN
  asm ties do NOT reproduce `uxtb`. Fallback: `POOL("r0", "uxtb r0, r6")` (fixed
  FUN_001139ea).
- Opaque PIN on the stored register (e.g. `PIN("r4", od_r4)`) blocks gcc from
  inserting uxtb on direct stores.
- gcc fuses `add rX,sp,#4` + store into a pre-indexed writeback. Blocked with
  `__builtin_memset((void *)&p5, (int)z0, 1u)` (FUN_000f825e) or a `uint8_t pN` param.
- Duplicate non-volatile stores to the same address get dead-store eliminated. Re-read
  the regs via fresh asm pseudos (fixed FUN_0013a7e2).
- ANY asm clobber of "lr" -> gcc emits `push {lr}` even with UNR. Never clobber lr;
  BAR uses r1,r2,r3,r12 only.
- `adr r1, .+0xfc` in the real TU relaxes to `addw r1,pc,#250` (f20f 01fa) instead of
  the ref `add r1,pc,#248` (a13e). Deterministic per surrounding code (bisect: b/v1 ->
  248, v2/v3/v4 -> 250). Pragmatic fix: write `add r1, pc, #0xf8` explicitly
  (FUN_000ec012 MATCH). `.+0x3ec` form was fine as-is (FUN_000eca14).
- Branch offsets in asm text: `b/bne .+N` -> gas target = insn+N; encoded offset = N-4.
- `__builtin_frame_address(0)` rejected (forces a frame pointer).
  `register uint32_t od_sp __asm__("sp")` is invalid.

## Residual
- 20 sp-class fns left as noinline asm-text bodies (resistant shapes, mostly
  multi-writeback / interlocked sp arithmetic). Large fns deprioritized:
  FUN_00103380 (714B), FUN_000f4986 (518B), FUN_001019a8 (444B), FUN_000f0d24 (422B).
- Next: cluster the 20 residuals by root cause in /tmp/opencode/m18b/hx.py diffs.
