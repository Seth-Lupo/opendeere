# GLM_DEPLOY — second target: StarFire 6000 Cortex-M (STM32) head image

Reference: `starfire6000_4.60H.bin`, head span `[0x0, 0x3212e8)` = 3,281,640 bytes.
sha256(head) = `8b601f8d6ef67cccbcbfb44d714cccf6c3ce3df48cd0e174497e7c513a2a2d0e`
sha256(ref) = `` (see `targets/starfire-6000/MANIFEST.md`)

## Target identity
- Architecture: ARMv7-M (Thumb-2 only). Vector table at 0x08000000 with 96 entries.
- Evidence for Cortex-M3 / STM32F103: vector table shape (96 entries → STM32F10x
  connectivity line), `0x08000000` flash base, 0x20000000 SRAM, USB/CAN vectors.
- Build toolchain is fixed to `-mcpu=cortex-m4` (operator-prescribed); both the
  guess and the prescription are recorded in `docs/catalog-notes.md`.

## Layout
| region | file offset | flash address |
|---|---|---|
| vector table | 0x000000 | 0x08000000 |
| code (scanned) | 0x000000 – 0x150000, 0x320000 – 0x3212e8 | 0x08000000 – 0x0950000, 0x0b20000 – 0x0b212e8 |

## Toolchain (same as ARM9 target)
- `arm-none-eabi-gcc 8.3.1` (xPack 2019-q3, `/scratch/opendeere/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4`)
- flags: `-mcpu=cortex-m4 -mthumb -mfloat-abi=soft -Os -ffreestanding -ffunction-sections -fdata-sections -fno-common`
- link: `-nostdlib -nostartfiles -Wl,--no-warn-mismatch -Wl,--build-id=none -Wl,-T,build/link.ld`
- objcopy: `-O binary --gap-fill=0xff` → `build/out.raw.bin`, padded to 0x3212e8 with 0xff → `build/out.bin`

## Reconstruction workflow
1. `python3 tools/gen_catalog_mcu.py --stats` — scan + seed, writes `check-mcu.toml`
   (10,274 ranges, 576 secondary parts) and `docs/catalog-notes.md`.
2. `python3 tools/gen_catalog_mcu.py --emit N` — emit the N smallest functions as
   naked thumb transcripts (`.hword` dumps) into `targets/starfire-6000-mcu/src/arm/logic_mcu001.c`.
3. `bash targets/starfire-6000-mcu/build/build.sh` — generate `link.ld`, compile, link,
   objcopy, pad. (Native toolchain preferred; falls back to podman
   `localhost/opendeere-toolchain:latest`.)
4. `python3 targets/starfire-6000-mcu/tools/check-mcu.py` — byte-compare against the
   reference head per catalog range. `--function NAME` for a single function.

## Proof (50 smallest functions, 2026-12-29)
- `link.ld: 50 functions placed (10274 catalog entries, 50 named in sources)`
- check-mcu: `50 MATCHED, 2 DIFF, 10222 MISSING`
- The 50 emitted functions are byte-identical to the reference: 50/50 matched.
- The 2 DIFF ranges (`FUN_00040000`, `FUN_00040200`, 4 bytes each) are literal-pool
  entries adjacent to emitted functions, not part of the emitted set.
- `build/out.bin`: 3,281,640 bytes, sha256 `efd1bf28d1afb798f225ee42100310d34417190387a5904488a9eaed8a10ca0c`
- Per-function evidence in `out/reports.jsonl` and scoreboard in `out/scoreboard.jsonl`.

## Open items
- Expand beyond 50 transcripts (next: functions ≤ 64 bytes).
- Triage the 50 `bad` decode ranges in the catalog notes.
- Evaluate `-mcpu=cortex-m3` vs `-m4` for transcript fidelity (no difference seen on
  the 50 smallest; re-verify at larger sizes).
- ARM9 target remains at 99.62% whole-file (round 12, sha256 `cef9b654…`, 11,446 FUN_
  MATCHED, deterministic across 5 consecutive runs).
