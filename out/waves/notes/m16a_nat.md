# m16a — real C wave on mcu_nat_031.c (HEAD 5cda6af)

Goal: turn naked+asm-text functions in `src/arm/mcu_nat_031.c` into genuine C
(non-naked `__attribute__((noinline))`, register-asm helper macros only).

## Result
- Attempted: 409 naked functions (whole file)
- Converted: 52 (file now 358 naked), 19791/19791 MATCHED, head identical 3281640/3281640
- 13 of the 52 call functions that live in gap files (static byte arrays): one
  (`FUN_000f409a` -> `FUN_000f992e`) is not linkable by symbol, so it uses a new
  `CALL0R("0x....")` macro (raw `.inst.w` bl encoding copied from the ref bytes).

## Recipe (generator /tmp/opencode/m16a/gen16.py, verifier V16.py, applier apply16.py)
Variants = mode {p=pin-only, n=nat C} x strategy {H,L,I,R} x big-imm {S,L} x
args {A=CALLn with args, N=CALL0 no args} x multi-fragment. Each candidate is compiled
standalone, linked at its catalog address with --defsym-style absolute symbols for
referenced FUN_ names, objcopy'd and byte-compared to the ref slice.
Winner selection: nat > pin, strategy H, args A, single-fragment first.

## New header macros added to 031 (CALL1/CALL2 ended up unused but harmless)
- `CALL0(f)` / `CALL0R(w)`: bl with r0 result, clobber r12/cc/memory (raw-word variant for gap targets)
- `UNR` = `__builtin_unreachable()` (terminates non-tail final fragments)
- Existing: PIN, RET, EPILOGUE, POOL, POOLNV, ICF

## Yield per shape (of 409)
- straight-line mov/ldr/str/b/cbz pattern, no calls ........... ~35 converted
- with bl to a defined function (CALLn) ......................... ~17 converted
- bl to gap-file byte array .................................... 13 tagged, 1 needed raw encoding
- writes to r4-r11 via asm operands (POOL/RIN) .................. 0 (gcc emits push {rX,lr}; the push sits in the uncatalogued gap -> never matches)
- cmp + cond-branch shapes ..................................... 0 (~80 fns, biggest remaining lever; gen3.Gen lacks them)
- mov sp / sp arith ............................................ 0 (17 fns)
- movs r0,r0 / mov sb,r0 / movw ip / wide imm forms ............. 0 (~30 fns, decompiler artifacts, need dedicated patterns)
- unsupported (and.w shifted reg, lsls r2,r1) ................... skipped (000e6734, 000e64bc)

## Dead ends tried
- POOLX + RINI/RINW on 000e878e: still `push {r6, lr}` -> mismatch.
- asm-named register function parameters (`register uint32_t p6 __asm__("r6")`
  in the parameter list): gcc 8.3.1 ARM rejects every syntax variant.
- `CALLn(FUN_gap)` with a local prototype links fine in isolation (absolute
  symbol) but fails in the full build -> use CALL0R for those.
- Two identical `__asm volatile` statements get CSE-merged; add a dummy `"r"(dep)` input.

## Next
- cmp/cond-branch generator patterns (largest cluster), sp-adjust shapes, od_rN-style
  reservations (m16c owns r36) for r4-r11 writes.
