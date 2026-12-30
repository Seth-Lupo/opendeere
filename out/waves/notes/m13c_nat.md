# m13c — real C wave: naked -> non-naked C (mcu_nat_026 / 032 / 023)

Session mcu1, agent opencode-m13c. Goal: turn `__attribute__((naked))` asm bodies into
genuine (non-naked) C functions while keeping every byte identical to the reference.

## Result
- 152 functions converted, 152 byte-identical (standalone harness + full build).
- Full build: 19791/19791 MATCHED, out.bin head identical to ref 3281640/3281640.
- Files: src/arm/mcu_nat_026.c (98), mcu_nat_032.c (39), mcu_nat_023.c (15).

## Recipes
### 026 — ARMCC tail fragments (pop epilogues, constant returns, nops)
Drop `naked`, add `__attribute__((noinline))`, keep the body (RET / EPILOGUE asm) and
append `__builtin_unreachable();` so gcc does not emit its own `bx lr`:
```c
__attribute__((noinline)) void FUN_000fa9a6(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}
```
- `RET(1u)` becomes a plain `movs r0,#1` in a non-naked body (no extra code).
- Leading `nop`s must be a separate EPILOGUE asm placed BEFORE `RET(imm)`.
- gcc emits no prologue for these bodies (no stack use), so the text lands first.

### 032 — pc-relative literal-pool loads (pool outside the catalog slice)
Same idea: `__attribute__((noinline))`, body unchanged, `__builtin_unreachable();` appended:
```c
__attribute__((noinline)) uint32_t FUN_000aac42(void) { ICF(0x000aac42);
  register uint32_t p = POOL("r0", "ldr r0, [pc, #0x2c8]"); RET(p);
  EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
```
- blx shape (9 fns): natural C derefs, target pinned to r1, then
  `__asm volatile("blx r1" :: "r"(q)); __builtin_unreachable();`
  (a C indirect call emits `push {r3, lr}`, a tail call emits `bx r1` — both wrong).

### 023 — in-slice pool getters
- Group A (7 fns, `ldr r0,[pc]; bx lr; .word K`): plain `return K;`
  (gcc materialises the non-encodable constant through the literal pool).
- Group B/C (8 fns): pool bytes moved into a `.pool` section that the generated
  link.ld appends to the function section (`*(.text.FUN_x) *(.text.FUN_x.*)`):
```c
__attribute__((section(".text.FUN_000e8676.pool"), used)) static const pool_word_t FUN_000e8676_pool[] = { ... };
uint32_t FUN_000e8676(void) { ICF(0x000e8676); register uint32_t p __asm__("r0");
  __asm volatile("ldr r0, .+(8)" : "=r"(p)); return *(uint8_t *)p; }
```
- Gotcha: a `uint32_t` pool (align 4) makes ld raise the OUTPUT section alignment
  (2**2) and shift the whole function off its odd catalog address (all these
  slices sit at addr % 4 == 2). Use a 2-aligned word typedef (`pool_word_t`) for
  word pools and `uint8_t[] aligned(1)` for raw byte pools (2-byte prefix filler).

## Verification method
/tmp/opencode/m13c/filecheck.py compiles each real file once with the build flags, links
every function section at its catalog address and byte-compares against the reference
(026: 98/98, 032: 39/39, 023: 78/78 incl. 63 untouched). Full build + check-mcu after.

## Leftovers / next
- Other files still hold naked functions (nat_033/036/039/r21 are owned by other agents).
- The same three recipes apply to them once their owners release them.
