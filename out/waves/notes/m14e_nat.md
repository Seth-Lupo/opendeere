# m14e — real C wave (Cortex-M head, opencode-m14e)

Goal: drop `__attribute__((naked))` + `__asm__` bodies in favour of genuine
non-naked C (PIN/POOL/EPILOGUE/RET helpers + `__builtin_unreachable()`),
verified byte-identical per function.

## Files / result (all applied in place, commit 93ae9c5)
| file | naked fns | recipe | standalone MATCH | iso-link MATCH |
|---|---|---|---|---|
| mcu_nat_r09.c | 72 | c7 (71) + 1 manual | 72/72 | 72/72 |
| mcu_nat_r13.c | 18 | c7 (17) + 1 manual | 18/18 | 18/18 |
| mcu_nat_r24.c | 18 | c4 | 18/18 | 18/18 |
| mcu_nat_r27.c | 30 | c4 (29) + 1 manual | 30/30 | 30/30 |
| mcu_nat_029.c | 17 | c2 | 17/17 | 17/17 |
| mcu_nat_035.c | 95 | c1 | 95/95 | 95/95 |
| mcu_nat_028.c | 23 | c1 (20) + 3 manual | 23/23 | 23/23 |

Total converted: 273. Isolated link of the 7 full-TU objects
(link.ld + syms.ld): **353/353 functions byte-identical** to the reference.
mcu_nat_022.c does not exist -> skipped.

## Recipes
- c1: `__attribute__((noinline)) T f(args) { <body> __builtin_unreachable(); }`
- c2: plain body, each C call `a = F(x, y)` becomes
  `PIN("r0", x); PIN("r1", y); register uint32_t rv __asm__("r0");
   __asm volatile("bl F" : "=r"(rv)); a = PIN("ra", rv);`
  (asm-bl makes gcc treat the call as leaf -> no `push {r7, lr}`).
- c4: c2 + keep statement first:
  `register uint32_t od_keep = PIN("r4", od_r4);`
- c7: c4 with the argument PIN statements written in REVERSE order (gcc
  reorders independent volatile asms, so reversed source gives the reference
  order) — the recipe for `movs r1,#k; movs r0,#n; bl f` argument setups.
- Header for r09/r13 gained the PIN macro (they only had RET/EPILOGUE).

## Key findings
- Spurious `push {r7, fp, lr}` after dropping naked is suppressed ONLY by a
  keep statement whose asm output is a *local* register variable bound to r4
  and whose input is the *global* register variable od_r4
  (`register uint32_t od_keep = PIN("r4", od_r4);`). A self-contained local
  keep (`register uint32_t k __asm__("r4"); asm("" : "=r"(k) : "0"(k));`)
  works in 029 but NOT in r24; output-only / global-output / `"r"(x)` input
  forms do not work. Empirical, gcc-internal mechanism not root-caused.
- asm-bl with PIN args: gcc emits the PIN asms in whatever order it chooses,
  hence c7's reversed source order.
- Calls inside expressions (`p = *(vu8*)(F()+0)`, `while (F(x) == k) {}`,
  `od_r5 = F();` with local prototype) defeat the c2 rewriter -> 4 manual bodies:
  - `register uint32_t rv __asm__("r0"); asm volatile("bl F" : "=r"(rv));
     od_r4 = *(volatile uint8_t *)(uintptr_t)(rv + 0); RET(od_r4); ...`
  - `for (;;) { PIN("r0", od_r5); rv... asm volatile("bl F" : "=r"(rv));
     if (rv != 0x19u) break; } RET(1u); ...`
  - `asm volatile("bl F" : "=r"(rv)); od_r5 = PIN("r5", rv); EPILOGUE(...)`
  - 028 multi-line: keep the `push {lr}; bl F; pop {pc}` asm, just drop naked.

## Full build status
Full `build.sh` link failed (rc=1) on section overlaps caused by OTHER
agents' in-flight files (mcu_auto018/019/024, mcu_nat_037, mcu_nat_039,
mcu_nat_040); none of the overlapping sections are in the 7 m14e files.
`check-mcu.py` therefore ran on a stale out.bin (19791 MATCHED is not
evidence for this wave) — the iso-link 353/353 above is the evidence.

## Tools (scratch, may be gone)
/tmp/opencode/m14e/{harness.py,dv.py,apply.py} — per-function candidate
tester (standalone compile at catalog address via syms.ld + objdump diff).
