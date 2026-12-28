# Toolchain — StarFire 6000 (P0: container decoded, arch identified)

## Container: custom Deere .PRC record format (reverse engineered, see `tools/prc_unpack.py`)
- Prelude: 199 bytes (0x000–0xC6). First u32 LE = 976 (declared header length; the header
  overlaps the first records). ASCII fields: `4.60H`@0x12, `PFP13240`@0x18, `00097`@0x26,
  `0.00A`@0x2c, `2.21C`@0x32, `StarFire 6000 4.60H`@0x40, `EXT_PREP00101`@0x5e,
  `3.70M`@0x6c, `9.99Z`@0x72, `StarFire 6000U`@0xa5, `NAVCOM4`@0xb5.
- Records from 0xC7, **187 bytes each**:

  | offset | size | field |
  |--------|------|-------|
  | 0      | 3    | sync `03 B9 xx` (xx = target/stream id; SF6000 uses `08`). A **short final record** of a stream uses `03 19 xx` |
  | 3      | 3    | counter, big-endian 24-bit = destination address of the payload |
  | 6      | 180  | payload (short record: fewer bytes) |
  | 186    | 1    | trailing byte — checksum-like, algorithm **not identified** (no CRC-8 poly sweep hit, no named CRC-8/CRC-16 folding, no sum/xor+const family) |

- Counters advance by exactly 180 inside a stream (40,432 of 40,433 deltas = 180).
- **SF6000.PRC (4.60H)**: 40,434 records → 2 streams:
  - Stream A: base `0x320000`, end `0x7B8BAE` (26,777 × 180 B + 26 B short record). **ARM image "GNSS NAV"**, build stamp `Apr  7 2022 09:23:33`.
  - Stream B: base `0x000000`, end `0x2581E0` (13,656 records). **"SF6000 PIOB"** image, build stamp `Apr  7 2022 09:40:23`; strings `COLDFIRE`, `BOOTLOADPIOB`, `LOADBACKUP`, `PIOSAVEMEM` → big-endian Freescale ColdFire (68k idioms: `4E75` rts ×100, `4E56` link ×167). Start of stream is a 4-byte-entry vector table (default entry `0x0104FF1F`).
  - Unpacked sparse flash image (0xFF in the gap `0x2581E0–0x320000`): `ref/starfire6000_4.60H.bin`, 8,096,686 B, sha256 `98e36abafcb5a995de849255743e43897476505ed1f3c3da0c094f9f038080d8`. Manifest of all records: `out/p0/SF6000_unpack.json`. ARM-only slice: `out/p0/SF6000_streamA.bin` (0x498BAE B, load at 0x320000).
- **SF3000.PRC (2.80S)**: same framing (sync `03 B9 ff` / `03 B9 00`), 24,149 records, two address spaces (bases 0x000000 and 0x008000), image sha256 `66018abbd4bff4b06c49ab4cd068d71905b0ac6f922cb69765fdf391b83988db`.
- **ATU300.PRC (3,24M)**: different layout (`ATU-C_300.srec`, no `03 B9` stride-187 lattice) — not yet decoded.

## Architecture (stream A = the reconstruction target)
- **ARMv7-A, little-endian, A32 + Thumb-2**. Reset stub at `0x320000` decodes cleanly:
  `MRC p15,0,r0,c1,c0,0` → clear SCTLR.MMU/alignment bits, `MOVW/MOVT` fill loop, `MCR p15,0,r0,c8,c7,0` (TLBIALL),
  CLIDR/CCSIDR cache-invalidate loop (`ISB SY`, `MCR p15,2,...,c0,c0,0`), then `MRC/MCR p15,0,r0,c3,c0,0` (DACR) and SCTLR bit set.
- Bare-metal C++ (Itanium-ABI mangling: `ctCommon::NCRegularMutex`), OSEK-style RTOS strings, ISO 11783 VT + NMEA logic.
- Image contains placeholder `ImageSha256Hash__NOT_YET_HASHED` (hash stamped post-link) and ~18,600 strings in stream A.

## Decision (provisional, pending P1 instruction-level fingerprinting)
- Target ISA: ARMv7-A (A32/Thumb-2 interworking), little-endian, linked at flash base `0x320000`.
- Language: **C++**, GCC-family (Itanium ABI); compiler version TBD from prologue/idiom matching in P1.
- Build container: `debian:11-slim` + `g++-arm-none-eabi` (10.x series) as the starting point; adjust once the GCC version is pinned by idiom evidence.
- Reference for `check.py`: `ref/starfire6000_4.60H.bin` (sparse flash image above); function offsets are absolute flash addresses.
- Ghidra: `ARM:LE:32:v7`, `gcc` cspec, import `out/p0/SF6000_streamA.bin` with BinaryLoader base `0x320000`; post-script `tools/ghidra/exportFunctionCatalog.py` writes `out/decomp/sf6000_functions.json`.

## Open questions
- [ ] Trailing-byte checksum algorithm of records
- [ ] PIOB (stream B) ColdFire exact core/vector layout — secondary target
- [ ] ATU300.PRC container layout
- [ ] GCC version fingerprint from code idioms
