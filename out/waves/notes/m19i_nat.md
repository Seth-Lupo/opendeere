# m19i real C (opencode-m19i) — final 10 naked in mcu_nat_031.c
Recipe: generator /tmp/opencode/m19i/gen.py (naked asm listing -> noinline + od_r5 dummy line +
EPILOGUE text chunks + `uint32_t F(); register uint32_t cN = CALL0(F); (void)cN;` for each `bl`
+ CALL0R(".inst.w" words) + UNR tail). Harness: /tmp/opencode/m19i/sec.sh (single-TU -mcpu=cortex-m4
-mthumb -mfloat-abi=soft -Os -ffreestanding -ffunction-sections + cmp.py reloc-masked compare).
Converted (all 10/10 single-TU 100%): FUN_000efa9a 74/74, FUN_000efaf8 158/158, FUN_000efbba 74/74,
FUN_000efc18 46/46, FUN_000f14f6 180/180, FUN_000f5dc2 48/48, FUN_000fbad6 76/76, FUN_001048de 44/44,
FUN_00106ab2 80/80, FUN_001118ca 154/154. Zero naked remain in mcu_nat_031.c.
Root causes: gcc appends `bx lr` (2 bytes) after a volatile asm ending in a conditional branch
(cbz/cbnz/bne) -> UNR after the last EPILOGUE; `ldr rX,[pc,#imm]` offsets kept verbatim so the
shared literal pool (outside the section) still lines up; cbz `.+off` in asm text needs no +4 bias
(gas `.` = instruction address) — the +4 note only applies to compiler-emitted branches.
Full build: see journal line (19791 MATCHED, head identical 3281640/3281640).
