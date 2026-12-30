# m12c — natural-C waves on the MCU head image (opencode-m12c)

Scope: turn naked `__asm` stubs in the owned files into genuine C that still
compiles to the reference bytes. Verified with `build.sh` + `check-mcu.py`
(`19791 functions: 19791 MATCHED, 0 DIFF, 0 MISSING`) and head identity
(`out.bin` vs ref: identical 3281640 / 3281640).

## Files
- `src/arm/mcu_nat_040.c` — plain head (no reserved registers), 121 naked fns at start.
- `src/arm/mcu_nat_r32.c` — reserved head: global register vars `od_r2..od_r11`
  (r2..r11 never allocated by the compiler; r0, r1, ip, lr stay free).
- `src/arm/mcu_nat_041.c` — untouched this wave (6 fns kept as text + `.2byte` tails).

## Wave 1 (commit aaa06e5): 12 fns in mcu_nat_040.c
PIN/POOL real-C bodies, one Tier-B one-liner, hole-fills (incl. FUN_000d5144).

## Wave 2: 16 fns converted (15 moved to mcu_nat_r32.c, FUN_000da338 kept in 040.c)
Result: build OK, 19791 MATCHED, head image identical 3281640/3281640.

| function | shape | body (C) |
|---|---|---|
| FUN_000e6004 | naked | POOL r0 + store + EPILOGUE tail (pre-existing) |
| FUN_000d3eb0 | naked | PIN("r1",0u); PIN("r0",od_r4); FUN_0008a7ae(q,z); EPILOGUE cbnz |
| FUN_000e2e6c | naked | PIN("r0",0x80000000u) + volatile store to POOL("r1",...) + EPILOGUE cbz |
| FUN_000e491a | naked | PIN chain (od_r4+0x10, +(od_r5<<4), +0xc) + EPILOGUE cbnz |
| FUN_000e4c0a | naked | hybrid: PIN("r0",1u) + POOL r1 + EPILOGUE("strb r0,[r1]") + PIN ldrb |
| FUN_000d57b2 | naked | POOL r1 + PIN r0 [p+(od_r9<<2)] + PIN r6 [q+4] + EPILOGUE nop/cbnz |
| FUN_000d3632 | naked | PIN r0 od_r5 + EPILOGUE ldr [sp,#0x28] + FUN_0008a712 + EPILOGUE cbnz |
| FUN_000d6e3a | naked | PIN("r1",100u) + EPILOGUE mul + FUN_000fb9fa + RET(1u) + POP |
| FUN_000da710 | naked | FUN_000e9eb8(od_r4) + EPILOGUE("nop\n\tb.n .-0x5e") |
| FUN_000e5ccc | naked | hybrid: PIN("r0",0xffu)+EPILOGUE strb [r4]; PIN 0xf + strb [r5]; POP |
| FUN_000e4bb0 | naked | hybrid: PIN r0=3 + POOL r1 + EPILOGUE strb + EPILOGUE bl .+0x25c5e + RET + POP |
| FUN_000d51f0 | C | p[0]=0u; p[1]=POOL("r1",...) |
| FUN_000d5144 | C | two POOL derefs |
| FUN_000db9be | C | PINs from args + POP8 |
| FUN_000dbec2 | C | EPILOGUE pops + POOL (RET) |
| FUN_000e1b10 | C | PIN r1 + ldrb return |
| FUN_000da338 | naked | plain-head: FUN_000d96a4(*(uint16_t*)POOL("r0",...)) + POP |

## Recipe (what made it work)
- Per-function isolation verifier `/tmp/opencode/m12c/v.py`: compiles a body
  under a chosen head, disassembles both sides with capstone and compares the
  instruction listings (relocation targets by symbol, literals by value).
  Candidates loop: shape variants per function, budget 8, then move on.
- Hybrid trick for `movs rX,#imm; strb rX,[rY]`: a PIN into r0 stored through
  a uint8_t lvalue makes gcc emit `uxtb` (DIFF) and, with ip reserved, gcc
  moves the constant through **lr**. Fix: `PIN("r0", const)` + `EPILOGUE("strb r0, [r1]")`
  (asm store reads r0 directly; volatile asms keep source order).
- Order of `movs r1,#0` before `mov r0,r4` in FUN_000d3eb0: write the two PINs
  in that order; gcc keeps the sequence.
- `b.n`/`bl` to targets that are not standalone symbols: use dot-relative
  offsets (`b.n .-0x5e`, `bl .+0x25c5e`) like the other stubs in 040.c —
  a symbol reference fails to link ("undefined reference").
- Branch targets are written as `cbnz r0, .+0xa` style (dot = branch address),
  matching the existing 040.c convention.

## Skipped shape classes (3+ failures each)
- `mov r1,r0` prefix (d230e, d2002, de992), `mov.w` const (d500c),
  `orn` (d1b30), IT-vs-branch (d63ee).

## Next
- Remaining naked stubs in 040.c (~105): same loop, PIN/POOL candidates first.
- mcu_nat_041.c: 6 fns still raw text; needs `.2byte` tails verified per fn.
