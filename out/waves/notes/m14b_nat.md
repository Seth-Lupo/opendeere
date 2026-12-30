# m14b real-C wave (opencode-m14b, session mcu1) — commit 6608bf6

Files owned: targets/starfire-6000-mcu/src/arm/mcu_nat_040.c, mcu_nat_r32.c
Method: census of naked+__asm__ functions -> per-function standalone try.py
(same CFLAGS as build) -> natural C (PIN/POOL macros from the r32 header) ->
apply.py -> isolated build + check-mcu.py.

## Result
- 40 functions converted: 33 naked-C hybrids in mcu_nat_040.c (plain C body,
  `bl` + tail kept in one EPILOGUE asm), 7 plain C in mcu_nat_r32.c
  (FUN_000e6004, FUN_000e2e6c, FUN_000e491a, FUN_000e4c0a, FUN_000d57b2,
  FUN_000e5ccc, FUN_000e4bb0).
- Iso image (/tmp/opencode/m14b/iso, out.bin 23:28): 19758 MATCHED / 21 DIFF /
  12 MISSING; all 40 owned functions MATCHED (check-mcu --json tally).
- Shared-tree full build was NOT linkable this wave: 12 overlaps caused by
  other agents' functions (FUN_000bfe9c, c3628, c3c4e, c623a, cfc7e, d02ba,
  d12e4, ec0d8, 10a59a, 10a73a, 11e9da overlapping their predecessor, plus
  FUN_000dec7c 0x24 vs 0x20 slot). Verification therefore ran on an iso copy.
- mcu_nat_040.c at commit time also carried uncommitted edits by another agent
  to 33 further functions (same file, later mtime) — committed as-is.

## Iso build recipe (reuse when the shared tree fails to link)
1. Copy targets/starfire-6000-mcu/ (build/, src/, tools/, check-mcu.toml) to
   /tmp/opencode/<wave>/iso/targets/starfire-6000-mcu and tools/gen_layout_mcu.py
   to /tmp/opencode/<wave>/iso/tools/ (layout script derives ROOT from its path).
2. Copy the CURRENT work-tree owned sources into the iso tree right before
   compiling (a stale iso copy cost one extra cycle this wave), compile to
   build/out/arm/<basename>.o (objects are named without the .c:
   mcu_nat_040.o, not mcu_nat_040.c.o).
3. Patch build/link.ld by hand (build.sh regenerates it): replace the explicit
   `.text.<fn> :` placement of every overlapping function with `/* dropped */`
   and add its section to /DISCARD/ (explicit placement wins over DISCARD).
   For `.text.FUN_000deab6 : { *(.text.FUN_000deab6) *(.text.FUN_000deab6.*) }`
   drop the `.*` term so the `_p1` part lands at its own 0x080dec9c entry.
4. From build/: gcc -nostdlib -nostartfiles -Wl,--no-warn-mismatch
   -Wl,--build-id=none -Wl,-T,link.ld -o out/out.elf out/arm/*.o ; objcopy
   -O binary --gap-fill=0xff -> out/out.raw.bin -> out.bin (~36 orphan tail
   bytes, harmless for per-function checks).
5. PYTHONPATH=/tmp/opencode/py python3 targets/starfire-6000-mcu/tools/check-mcu.py
   --out <iso out.bin> --json ; rows = (name, status, size, note).

## Empirical rules (this wave)
- A non-naked function containing a real C call emits `push {r3, lr}` -> any
  function with `bl` stays a naked-C hybrid (C body + EPILOGUE asm for bl/tail).
- Plain C that targets r4-r11 via PIN/POOL forces `push {r4, lr}` -> FAIL;
  keep those naked.
- A catalog entry may include trailing data bytes (literal pool / strings)
  that the body's pc-relative loads do NOT reference; emulate them as
  instructions inside EPILOGUE (e.g. FUN_000e6004: 14 trailing bytes) or the
  section comes out short and the gap fills with 0xff.
- Resistant shapes (left as-is): single `b`/`cbz`/`cbnz` tails, sp-relative
  struct-arg loads, `bfi`, IT blocks, armcc signed-div fixup, asm literals
  containing register-name strings.

## Batch-5 (2026-12-29) — 6 more naked-C hybrids, tally 54
- FUN_000d9088: pool pointer passed raw as arg0 (POOL, no deref), ldrb of it as arg2. FUN_000dade8: block1 arg = raw pool ptr (`ldr r4,[pc]; mov r0,r4`); blocks 2/3 deref (`ldr r0,[pc]; ldr r0,[r0]; add.w r4,r0,#imm`).
- Rule (y): pool `ldr` directly before `bl` as an arg = the pointer itself -> pass POOL() result raw, no deref.
- Full build: 19777 MATCHED; 6 DIFF + 8 MISSING all in mcu_nat_031.c (other agent); head 3281536/3281640. bak5ok saved.
- Remaining candidates left as verified hybrids (resistant): FUN_000d4ce4 (armcc if-else tiers), FUN_000d924c/FUN_000deeae (sp-relative struct args), FUN_000da35a/FUN_000e12c8 (r4-struct loops + .inst.n), FUN_000de9fc, FUN_000e50e8. Tiny naked fns (d3fb6, da338, e3102, d4232, d1648, d9358) must stay naked (sp-rel loads / callee-saved pops / cbz tails).
