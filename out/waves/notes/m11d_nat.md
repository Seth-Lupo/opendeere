# natural C wave m11d (opencode-m11d) — mcu_cat_c2.c tail

Scope: the 6 raw `.2byte` blocks m10b left in `mcu_cat_c2.c` (capstone cannot decode a
32-bit instruction cut off by the catalog slice size). Recipe: text prefix + raw tail
halfwords (m10a), plus a halfword resync so the text continues after a decode gap.

## Functions (all plain conversions -> mcu_nat_041.c)

| function | offset | size | raw kept | note |
|---|---|---|---|---|
| FUN_0004ee14 | 0x4ee14 | 570 | `.2byte 0xf2f1`, `.2byte 0xebc7` | `bl .+N` calls, literal-pool gap resynced |
| FUN_0005287a | 0x5287a | 4 | `.2byte 0xe8bd` | `add sp,#0x3c` + cut-off `pop` |
| FUN_00052a88 | 0x52a88 | 28 | `.2byte 0xf8d4` | cut-off `ldr.w` tail |
| FUN_00053be0 | 0x53be0 | 2 | `.2byte 0xf2af` | first halfword of `subw sp,sp,#..`, no text possible |
| FUN_0006dee8 | 0x6dee8 | 836 | `.2byte 0xf372` | TBB table + literal pools decoded as text, gap resynced |
| FUN_00081bb4 | 0x81bb4 | 94 | `.2byte 0xf7ff` | cut-off `bl` tail |

## Method
1. capstone (`PYTHONPATH=/tmp/opencode/py`) decodes the slice at 0x08000000+offset; every
   decoded instruction becomes gas text; pc-relative branches become `b/bl .+N` with
   N = target address - instruction address (no relocation is emitted; callee has no
   definition in src so nothing is symbolic).
2. On a decode failure the halfword is emitted as `.2byte` and decoding resumes at the
   next halfword boundary (`/tmp/opencode/m11d/gen2.py`, finalize in `finalize.py`).
3. Each candidate was compiled standalone with the build flags
   (`-mcpu=cortex-m4 -mthumb -mfloat-abi=soft -Os -ffreestanding -ffunction-sections`),
   objdump showed 0 relocations, and the section bytes equal the reference slice.

## Result
- 6/6 converted (byte-exact), 0 kept raw.
- Full build: `link.ld: 19782 functions placed`, `out.bin: 0x3212e8 bytes`.
- check-mcu: `19791 functions: 19791 MATCHED, 0 DIFF, 0 MISSING`.
- Head identity: `identical 3281640 / 3281640`.

Caveat: literal-pool data inside FUN_0004ee14 / FUN_0006dee8 is emitted as the
instructions capstone decoded there (coincidental decode); the bytes are verified, the
mnemonics are not a semantic reading of those data words.
