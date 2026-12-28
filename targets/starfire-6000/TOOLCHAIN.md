# Toolchain — StarFire 6000 (P0 in progress)

## Container: custom Deere .PRC format
- Header: offset 0 begins `d0 03 00 00` (LE 0x3d0 = 976 — likely header length), followed by ASCII metadata:
  version `4.60H`, build `00097`, part `PFP13240`, `2.21C`, `EXT_PREP00101`, `3.70M`, `9.99Z`
- Entropy map (64K blocks):
  - `0x000000–0x240000` medium (~6.8) — header + first code/data region
  - `0x240000–0x250000` HIGH (7.8) — compressed or signed island
  - `0x260000–0x280000` LOW (4.6) — string/data tables
  - `0x330000–0x380000` very LOW (1.6) — sparse/zero tables
  - `0x3c0000` HIGH — second compressed/signed island
  - `0x630000+` alternating HI/LO — appended record blocks
- Next: parse the 976-byte header as a segment directory; disassemble candidate code regions
  to identify architecture (ARM vs PPC: check instruction bit patterns / vector tables)

## Code identity (from strings)
- **C++, Itanium ABI mangling** (e.g. `N9NctCommon14NCRegularMutexE` = `ctCommon::NCRegularMutex`)
  → GCC-family compiler (GCC or Clang); bare-metal build (no GCC banner string found — .comment stripped)
- **OSEK-style RTOS**: "Trying to start an invalid alarm", "WaitOnAlarm", "WARMSTART"
- **Domain logic confirmed**: ISOBUS virtual terminal (ViAlarms, VtChangeSoftKeyMask — ISO 11783),
  NMEA sentence handling (receiver core), alarm/task infrastructure (`JD_VI_AlarmHandlerTask`)
- One base64 blob (~90 chars) near header — likely signature/key material

## Open questions
- [ ] Architecture (ARM/PPC/other) — pending disassembly of code regions
- [ ] Compressed islands: which algorithm (zlib/lzma/custom)? — try decompress probes
- [ ] Compiler version fingerprints from code patterns (prologue/epilogue idioms)
- [ ] Whether segment at 0x240000 is the bootloader vs application vs signature block

## Decision
- Language: **C++** (mangled names prove it)
- Compiler family: **GCC (Itanium ABI)** — version TBD by idiom matching
- Container base for builds: `debian:11-slim` + `g++-arm-none-eabi` or era-matching GCC once arch known
