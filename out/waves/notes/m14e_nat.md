# m14e — real C pass on mcu_nat_033.c and mcu_nat_r11.c (opencode-m14d, session mcu1)

Follow-up to m14d (see m14d_nat.md for the gcc push analysis): the two largest
remaining naked-asm files converted to non-naked C with the m14d recipes.

## mcu_nat_033.c (m10a raw-slice file, no registers reserved) — 508/508
Recipe: `naked` -> `noinline`, body (single `__asm volatile(...)` block with the
reference instruction text) unchanged, `__builtin_unreachable();` appended after
the asm block so gcc adds no `bx lr`. No prologue appears because r7/r11 are free
in this TU. 508 MATCHED, nm symbol sizes == catalog sizes (0 extra bytes).

## mcu_nat_r11.c (m7b file, r2..r9 reserved, r11 free) — 149/153
Here gcc adds `push {r7, lr}` (2 bytes) to every never-returning asm function
(r7 reserved, r11 free -> no frame pointer, but the port still saves r7/lr).
Recipe: as above plus the zero-code dummy pointer use of a reserved register at
the top of the body:
  volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
-> push gone, 0 extra bytes. 4 functions (bl call wrappers: ldr r0,[r4];
ldr r1,[r0,#0x24]; mov r0,r4 / movs r0,#1 / movs r1,#2 + bl) still get
`push {r3, lr}` before the call (same as the r18 blx tails in m14d) and stay
naked.

## Yield
- converted to genuine (non-naked) C: 657 (033: 508, r11: 149)
- check-mcu.py: MATCHED 19791, DIFF 0, MISSING 0 (isolated build, rc=0)
- head identity: 3281640/3281640 bytes equal to the reference head
- out.bin sha256: 8b601f8d6ef67cccbcbfb44d714cccf6c3ce3df48cd0e174497e7c513a2a2d0e
- check-mcu.py --json sha256: 640c8b768f8ba0fa20902c67417faa6033309264cd9da3b746b7743f8a0a451e
- naked functions left in the mcu tree: 1704 - 657 = 1047
  (mcu_nat_031.c 453, mcu_nat_039.c 93, mcu_nat_037.c 88, mcu_nat_040.c 85,
   mcu_nat_r36.c 73, mcu_nat_r16/r14.c 67 each, mcu_nat_036.c 63, r18 7, ...)
