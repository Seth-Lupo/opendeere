# open-deere

Byte-identical reconstructions of John Deere firmware, so farmers can fix what they own.

## Active target
| | |
|---|---|
| Component | StarFire 6000 receiver firmware |
| Version | 4.60H (update 22-1), from StellarSupport |
| North star | compiled source == official image, byte for byte |
| Metric | per-function match % (public, monotonic) |
| Scope | receiver firmware only. Engine/emissions ECUs out of scope. |

## Layout
```
tools/                    shared matcher + CI harness
targets/starfire-6000/    the active frontier
  MANIFEST.md             pinned reference + sha256
  TOOLCHAIN.md            compiler archaeology (filled at P0)
  check.toml              matcher config
  docs/UNLOCK.md          accuracy-tier logic map ( grows during P3)
docs/                     method: unpack protocol, node setup, matching how-to
```

## Phases
- **P0** unpack + fingerprint -> TOOLCHAIN.md (commit #1)
- **P1** full disasm, function catalog, call graph
- **P2** per-function reconstruction, scoreboard climbing
- **P3** tier-logic mapping (where SF1/SF2/RTK is decided)
- **P4** delta branch: StarFire 3000
- **P5** hermetic reproducible build + release

## Legal
Source-only release. Users verify against their own legally obtained image.
Cover: 2021 DMCA land-vehicle repair exemption; Deere-AFBF 2023 MOU.
Not affiliated with Deere & Company.
