/* auto_skip batch C hand-fix: lines 2181-3269 (opencode-m1c)
 *
 * 1089 entries, address range 0x0811ae1c..0x08123c8a.  All of them already
 * come out MATCHED from the current tree and must stay undefined here
 * (see out/waves/notes/m1c_triage.md):
 *   - 1062 are stale auto-wave 1 skips; auto-wave 2 re-emitted them as raw
 *     halfwords (1060 in mcu_auto026.c, 2 in mcu_auto027.c).
 *   - 27 (9 distinct names) are 2-byte `push {rX, lr}` prologue stubs that lie
 *     inside the larger MATCHED entries FUN_001175d0 (+_p1.._p7) and
 *     FUN_00117e1a; the enclosing section supplies their bytes, so a second
 *     definition would overlap it and abort the link.
 *
 * The two DIFF entries of the whole auto_skip list are fixed here:
 *   FUN_00040000 @ 0x08040000  f88d 0024  strb.w r0, [sp, #0x24]
 *   FUN_00040200 @ 0x08040200  f410 6f80  tst.w  r0, #0x400
 * Each catalog range (4 bytes) overlaps the 2-byte entry that follows it
 * (FUN_00040002 / FUN_00040202, both MATCHED from logic_mcu001.c), which
 * already supplies the trailing halfword.  Defining the full 4 bytes here
 * would make .text.FUN_00040000 overlap .text.FUN_00040002 in link.ld and
 * abort the link, so only the leading halfword of each instruction is placed.
 */

__attribute__((naked, target("thumb"))) void FUN_00040000(void)
{
    __asm__(
        ".hword 0xf88d\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040200(void)
{
    __asm__(
        ".hword 0xf410\n"
    );
}
