/* auto_skip batch B hand-fix: lines 1091-2180 (opencode-m1b)
 *
 * 1090 entries / 400 unique names, address range 0x0811595e..0x08123c8a.
 * All of them already come out MATCHED from the current tree:
 *   - 390 defined in mcu_auto026.c, 1 in mcu_auto027.c (auto-wave 2)
 *   - 9 are 2-byte `push {rX, lr}` prologue stubs inside larger catalog
 *     entries (FUN_001175d0, FUN_001175d0_p1..p7, FUN_00117e1a); the
 *     enclosing section supplies their bytes, so they must stay undefined
 *     here - a second definition would overlap that section and abort the
 *     link.
 * No new definitions are needed in this file; see out/waves/notes/m1b_triage.md.
 */
