# m15b — real C wave: naked call wrappers -> noinline C with CALL/ICALL/PINI helpers

Owner: opencode-m15b (session mcu1). Files: mcu_nat_r14.c, mcu_nat_r16.c, mcu_nat_r36.c.
Baseline: HEAD fc2a393 (19791 MATCHED). Result: 109 wrappers converted, full build
19791 MATCHED, 0 DIFF, 0 MISSING, image identical to the reference (3281640/3281640).

## Shape
`__attribute__((naked)) void FUN_x(void) { <PIN/EPILOGUE asm text> }`
-> `__attribute__((noinline)) void FUN_x(void) { <dummy r5 pointer use> <C body with CALLn/ICALL> __builtin_unreachable(); }`

## Why the call is hidden in asm
gcc always emits a prologue push before a real `bl` in non-naked C. armcc's
`push {r4, lr}` lives in uncatalogued gap bytes *before* the catalogued function
offset, so the gcc prologue must be empty -> the `bl` is wrapped in an asm macro
(CALL0..CALL4 / ICALL) and gcc sees a leaf.

## Helper macros (inserted in each file header)
- CALLn(f, a0..a_{n-1}): local register asm vars `__c0..__c(n-1)` bound to r0..r(n-1),
  argument assignments, then `__asm volatile("bl " #f : "+r"(...) : : "r12", "cc", "memory")`.
- ICALL(fp, a0): `blx %1` through a plain function pointer (virtual calls in r16).
- PINI(n, imm): `movs %0, %1` with an "I" immediate - pins a constant in its own asm.

## Measured armcc facts (harness2.py, per-function isolated gcc builds)
1. Argument-setup order is fixed per arity: r1,r0 / r2,r1,r0 / descending for 3 args,
   but **r1,r3,r2,r0 for 4 args** (FUN_000da52e family). CALL4 assigns in that order.
2. Never clobber "lr" in the asm: every lr variant (clobber, global register var,
   `"=r"` output) makes gcc emit `push {lr}` (+2 bytes). lr is simply left out.
3. For >=3 args use the `__c2/__c3` register vars as operands; the older
   `PIN2/PIN3(a) + "+r"(od_rN)` shape double-emits the argument move.
4. gcc CSEs a constant used both as call argument and after the call
   (e.g. `PIN0(1u)` ... `RET(1u)`): it keeps it alive in lr and emits `push {lr}` +
   `mov.w lr,#1`. PINI (immediate inside the asm) breaks the sharing.
   Applied to FUN_000d701c, FUN_000d6f74 (r14) and FUN_000ef324 (r36).

## Tally
| file  | naked | converted | PINI | left naked |
|-------|-------|-----------|------|------------|
| r14   |    45 |        45 |    2 |          0 |
| r16   |    28 |        28 |    0 |          0 |
| r36   |    36 |        36 |    1 |          0 |
| total |   109 |       109 |    3 |          0 |

Harness: /tmp/opencode/m15b/harness2.py (set D, M15_ORDER=1320, M15_PINI per function),
converter: /tmp/opencode/m15b/convert.py (tries plain ni_pu first, PINI only on failure).
