# m13d — "real C" (non-naked) pass over r11 / r14 / r16 (opencode-m13d)

Goal: turn naked asm-body functions into genuine non-naked C where the compiled
bytes stay identical; everything else stays naked (task rule).

## Method
/tmp/opencode/m13d/harness.py — per function, compile header + one candidate
(build flags), link against a script that assigns every catalog symbol its
reference address (so `bl`/`b` relocations resolve), objcopy `.text.<fn>`,
byte-compare with the reference slice. v0 = naked as-is (sanity).
Variants: v1 non-naked as-is, v2 + `__builtin_unreachable()`,
v3 `noreturn`, v4 `noreturn` + unreachable. 16 threads, ~1 min per tag/variant.

## Result
| file | fns | v0 sanity | v1 | v2 | v3 | v4 | converted |
|------|-----|-----------|----|----|----|----|-----------|
| mcu_nat_r11.c | 153 | 151 (2 ERR: vtop struct thunks, blx-tail) | 0 | 0 | 0 | 0 | 0 |
| mcu_nat_r14.c |  68 | 68 | 0 | 1 | 0 | 0 | 1 |
| mcu_nat_r16.c |  67 | 67 | 0 | 0 | 0 | 0 | 0 |

Converted: FUN_000c5da4 (r14) -> `__attribute__((target("thumb")))` body +
EPILOGUE pop + `__builtin_unreachable()`.

## Why the yield is 1
- No reference slice in these three files starts with a push; all end in
  `pop {..., pc}` (r11 151, r14 67, r16 62) or `blx`/`b` (7). The push half of
  each prologue/epilogue pair lives in the preceding uncatalogued gap bytes
  (mcu_gap_*.c fillers), so the catalogued function body is "epilogue only".
- gcc -Os thumb2 for a non-naked function always emits BOTH halves:
  `push {r7, lr}` (or `push.w {r3,r7,fp,lr}`) when a free reg is touched, and
  `bx lr` / `pop {..., pc}` as return. With unreachable/noreturn the trailing
  return vanishes but the push stays: 149/151 (r11), 22+ (r14), 38 (r16)
  candidates were exactly `push + reference` (2- or 4-byte prefix only).
- Callee-saved pops (`pop {r4,r5,r6,pc}`) need r4..r8 saved, but those are
  global registers in all three TUs, so gcc can never generate them itself.
- Only leaf bodies with no free-register output (FUN_000c5da4) compile without
  any prologue; there the unreachable form is byte-exact.

## Verification
build.sh: 19782 placed, out.bin 0x3212e8; check-mcu.py: 19791 MATCHED,
0 DIFF, 0 MISSING; head identical 3281640/3281640.

## Resistant shapes (stay naked)
pop-tail return thunks (r11), `bl X; pop {...,pc}` call wrappers (r14/r16),
`ldr r0,[sp]; pop` arg thunks and `blx r1` virtual-call tails (r16),
`nop`-prefixed slices (13, r16 — inter-function padding inside the slice).
