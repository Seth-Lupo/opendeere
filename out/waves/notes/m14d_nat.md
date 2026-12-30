# m14d — real C pass on the r19/r18 pop-tail files (opencode-m14d, session mcu1)

Scope: `mcu_nat_r19.c` (258 fns) and `mcu_nat_r18.c` (79 fns), both TU-wide
register-reserved (r2..r11 as global `register ... __asm__("rN")` vars).
Goal: drop `__attribute__((naked))` and let gcc emit the function itself.

## Recipe (per function)
1. `__attribute__((naked))` -> `__attribute__((noinline))`.
2. First statement of the body: `volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;`
   (zero code; the pointer-typed C use of a reserved global register is what
   suppresses the prologue, see below).
3. Keep the body (PIN/RET/EPILOGUE asm macros) verbatim.
4. Append `__builtin_unreachable();` after the final `EPILOGUE("pop {..., pc}")`
   so gcc does not add its own `bx lr` (same as the m13c recipe).

## Why the dummy pointer is needed (measured, gcc 8.3.1 -Os, r7+r11 reserved)
- A never-returning function containing asm gets a frame-pointer prologue
  `push.w {r7, fp, lr}` (e92d 4880) + `pop {r7, fp}` (bd70) when r7 AND r11 are
  reserved; `push {r7, lr}` with only r7 reserved, `push.w {fp, lr}` with only
  r11, nothing with only r4. None of -fno-omit-frame-pointer, -fno-tree-ter,
  -fno-expensive-optimizations, -fno-ipa-sra, -fno-caller-saves, -fno-unwind-tables,
  -fno-asynchronous-unwind-tables, -mno-thumb-interwork, -mtpcs-frame,
  -fno-optimize-sibling-calls, -fno-inline, -fno-reorder-blocks, -fno-jump-tables
  removes it.
- A C-level *pointer* use of any reserved register (`volatile uint32_t *p =
  (volatile uint32_t *)od_rN; (void)p;`, N = r2..r11 all work) removes the push
  and emits nothing. A plain value use (asm input "r"(od_rN), a store through it,
  `(void)(cast)`) does NOT. That is also why 4 r19 functions that store through
  od_r5 in C already matched without the dummy pointer.

## Yield (isolated build: git HEAD + the two files, build.sh rc=0, no ld overlaps)
- mcu_nat_r19.c: 258/258 converted, 258 MATCHED (0 naked left)
- mcu_nat_r18.c: 72/79 converted, 72 MATCHED; 7 call wrappers kept naked
  (`ldr r1,[r4,#0x20]; mov r0,r5; blx r1` tails: gcc prefixes a non-tail call
  with `push {r3, lr}`, 2 bytes too many -> naked stays)
- total converted to genuine (non-naked) C: 330
- check-mcu.py: MATCHED 19791, DIFF 0, MISSING 0
- head identity: 3281640/3281640 bytes equal to the reference head
- out.bin sha256: 8b601f8d6ef67cccbcbfb44d714cccf6c3ce3df48cd0e174497e7c513a2a2d0e
- check-mcu.py --json sha256: 640c8b768f8ba0fa20902c67417faa6033309264cd9da3b746b7743f8a0a451e

## Verification method
Per function: whole-file compile, link each function at its catalog address,
byte-compare `size` bytes + nm -S symbol size == catalog size (no extra bytes).
Final: isolated full build + check-mcu.py + head identity (shared tree currently
fails the link on 8 pre-existing overlaps in mcu_auto018/019/024, mcu_gap_001/002,
mcu_nat_037 - outside this wave's files).
