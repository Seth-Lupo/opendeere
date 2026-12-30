# natural C wave m10a (opencode-m10a) — mcu_cat_c1.c remainder

Session mcu1, 2026-12-29. Source: the 535 raw `.2byte` slices left in
`mcu_cat_c1.c` (FUN_00000784..FUN_00047078, 225656 bytes) after m9b/m9c/m9d/m9e.
Output: `mcu_nat_033.c` (all plain naked + reference-text asm). No reservation
variant was needed (the nat/nat_pre/natres rules matched 0 of these shapes —
m9b already took them), so `mcu_nat_r25.c` was not created.

## Result
- 535/535 converted, 0 kept raw. `mcu_cat_c1.c` is now a header-only TU.
- Full build: 19791 functions: 19791 MATCHED, 0 DIFF, 0 MISSING.
- Head identity: first 0x3212E8 bytes of out.bin == ref (sha256 8b601f8d6ef67ccc..).
- Build cycles used: 1 of 3.

## Shapes (all "naked + reference asm text", m8c/m9d recipe)
| shape | functions | bytes | note |
|---|---|---|---|
| text | 490 | ~19.3K | every instruction as text; `bl NAME` symbolic (387) when the target is a defined `void FUN_xxx(` |
| text, pc-rel | (29 bl) | | `bl .+N` for uncatalogued targets |
| pin | 41 | | all-`.inst` fallback: adr at non-0-mod-4 offsets (37), FP `v*` (4) |
| text3 | 4 | 406 | capstone cannot tile the slice (partial FP instr) -> text prefix + `.inst.n` tail halfwords |
Sizes: <=2B:20, <=4B:84, <=8B:144, <=12B:206, <=16B:267.

## Recipes / gotchas learned this wave
1. **pc-relative branch text**: `b .+N`, `bl .+N`, `cbz rX, .+N` with
   **N = target_addr - instr_addr** (verified empirically on FUN_00000788:
   bl at 0x78a -> 0x75a needs N=-0x30; N=-0x34 encodes fff7e4ff = WRONG).
   gas emits no relocation for these, so standalone compares are exact and
   nothing depends on link-time layout. Same convention for b/b.n/b.w/cbz/cbnz.
2. 16-bit branch range: conditional b +-256, b.n T2 +-2048, cbz/cbnz forward
   only. Out of range -> `.inst.n <ref halfword>` (rare here).
3. `adr rX, .+0xK` text only at function offset 0 mod 4 (K = (hw&0xff)+4);
   otherwise the PC bias differs -> pin. 37 functions pinned for this reason.
4. capstone prints `adr` target as imm8*4 — never reuse its op_str directly.
5. Tier order that reached 100%: nat -> reference text -> all-pinned `.inst`
   -> text3 (text prefix + raw tail halfwords). Compile each candidate alone
   (`-Os -mcpu=cortex-m4 -mthumb -mfloat-abi=soft`), objcopy -O binary,
   byte-compare; only then integrate and do ONE full build.
6. `bl .+N` / `b .+N` standalone objects carry no relocs -> `check()` masks
   nothing; a DIFF there is a real encoding error, not an addend artifact.
7. Build via `bash build/build.sh` bare (35 s) — never wrap in an outer flock
   (build.sh takes its own lock on fd 8; outer + inner flock deadlocks).

## Harness (node-local, not committed)
`/tmp/opencode/m10a/{census.py,gen.py,integrate.py,blocks.json,cand_all.json}`.
census -> blocks.json; gen.py (nat/text/pin/text3 tiers + standalone check) ->
cand_all.json; integrate.py claim|all -> mcu_nat_033.c + strips c1 + claims.
