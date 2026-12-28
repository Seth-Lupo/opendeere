# StarFire 6000 — reference manifest

## Primary reference (pinned)
- **File**: `SF6000.PRC` — extracted from Deere package `JohnDeere_DisplaySoftwareRelease_22.1_GreenStar3_2630_3.36.1073.zip`
- **Version**: 4.60H (update 22-1) — header string confirms: `StarFire 6000 4.60H`, build `00097`, `PFP13240`
- **SHA256 (PRC)**: `dded553916d147bc6c917880558aba8dfa1bac49f9a643affffb38bb94ba2683`
- **SHA256 (zip)**: `800630c608329151a7aa8217f97dd12665a0d24b110c1aef1197fbc0946aeccb` (user-computed; not checked against a Deere checksum)
- **Size**: 7,561,337 bytes
- **Location**: `pax186:/scratch/opendeere/ref/SF6000.PRC`, archive copy `~/opendeere/archive/jd-22-1/`
- **Format note**: header at offset 0 begins `d0 03 00 00` then ASCII metadata (version, build, `EXT_PREP00101`). Container format unknown — P0 unpack required. 29 .PRC files total in the package; full hash list in `jd-22-1-sha256.txt`.

## Also pinned (same package — future frontiers)
- `SF3000.PRC` (4,516,382 B) — StarFire 3000, the delta branch. SHA256 `bb07b8a9f1221fe8a48a2eb116bba7bc0cc5ba24efb2431bdb2793da2eb7f2f9`
- `ATU300.PRC` (709,783 B) — AutoTrac 300 steering controller, the chartered sequel. SHA256 `c4b73fb965982d0f79e9b013d1bb3461c0dd80d322660111449df406dee9e540`
- Others archived locally: APPCNTRLR, GDC, GRC, TCM, VISION, ISTEER, SMVRMAIN, planter/air-cart/moisture controllers (see `archive/jd-22-1/`)

## Source
https://www.deere.com/en-us/parts-owner-support/stellarsupport/ — StarFire 6000 "Download software now" (22-1). Delivered as USB update files pushed through a Gen 4 / 2630 display.
