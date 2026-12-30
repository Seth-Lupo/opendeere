# m15e — real C wave (opencode-m15e, Cortex-M head)

Scope: every `mcu_nat_*.c` still holding `__attribute__((naked))` functions and not
owned by another m15 agent. Census (`grep -c '__attribute__((naked))'`):
only **mcu_nat_036.c** (13 naked) qualified; nat_031/r14/r16/039/040/r21/r18/r32/r11/r23/r22
belong to other m15 agents, r24/r13/r27/r09/028/029/035/022 hold 0 naked.

## Result (mcu_nat_036.c, applied in place)
13 naked -> 13 genuine C (`__attribute__((noinline))`), 0 naked left in the file.
Standalone (per-section objcopy vs reference slice): 13/13 identical.
Full build: `build.sh` rc=0, `check-mcu.py` **19791 MATCHED / 0 DIFF / 0 MISSING**,
head identical 3281640/3281640.

## Recipe (m14f/m14e c2 hybrid)
```c
#define BLTL(s) __asm volatile("bl " s : : : "r0", "r1", "r2", "r3", "r12", "cc", "memory")
__attribute__((noinline)) void FUN_xxx(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   /* keep, kills push {r7,fp,lr} */
    ... original register-reserved C body, every BLT(...) -> BLTL(...) ...
    EPILOGUE("pop {r4, r5, r6, pc}");                                   /* or bic/other tail asm */
    __builtin_unreachable();
}
```
- `BLT` clobbers `lr` -> gcc saves lr (`push {r3, lr}`, +4 bytes) even with
  `__builtin_unreachable()`. Dropping the lr clobber (BLTL) makes gcc treat the
  body as a leaf -> no prologue; the `bl` lands first, exactly as the reference.
- A real C call `FUN_xxx();` instead of the asm `bl` always adds `push {r3, lr}`
  (m14e finding re-confirmed) -> asm `bl` kept (position-independent `bl .+N`,
  N = target - instruction address, resolved by gas, no relocation).
- Argument setup for a call stays plain C: `od_r1 = 1; od_r0 = 7; BLTL(".-0x256");`
  (gcc emits `movs r1,#1; movs r0,#7` in source order).

## Yield per shape
| shape | attempted | converted |
|---|---|---|
| A1 leading `bl` + C body + `pop {..., pc}` epilogue (bl wrapper, no args) | 6 | 6 |
| A2 leading `bl` + C body + `bic`/`bics` tail (no pop) | 5 | 5 |
| B  arg setup + `bl` + arg setup + `bl` + `pop.w {r4-r9,pc}` | 1 | 1 |
| C  C body, conditional `bl`, EPILOGUE2 with inline `bl`/`cbnz` text | 1 | 1 |
| total | 13 | 13 |

No resistant shape in this file; the 4-shape census needed one recipe only.
Leftover naked functions in the other m15-owned files use the same wrapper shapes
and should convert with the identical recipe.

## Verification
- Standalone: /tmp/opencode/m15e/verify.sh (build flags, objcopy per function section).
- Full: `build.sh` -> out.bin (19782 sections placed), `check-mcu.py` tally above,
  `python3 -c` head compare identical 3281640/3281640.
