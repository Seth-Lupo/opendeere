/* live DIFF+MISSING hand-fix (opencode-m1c, fresh check-mcu.py run)
 *
 * 169 non-MATCHED catalog entries, all in the hole 0x0803e0ba..0x08041622 that
 * auto-wave 7/8 skipped ("0/400 matched"), plus two 4-byte entries:
 *
 *   FUN_00040000 @ 0x08040000  f88d 0024  strb.w r0, [sp, #0x24]
 *   FUN_00040200 @ 0x08040200  f410 6f80  tst.w  r0, #0x400
 * Each catalog range (4 bytes) overlaps the 2-byte entry that follows it
 * (FUN_00040002 / FUN_00040202, both MATCHED from logic_mcu001.c), which
 * already supplies the trailing halfword.  Defining the full 4 bytes here
 * would make .text.FUN_00040000 overlap .text.FUN_00040002 in link.ld and
 * abort the link, so only the leading halfword of each instruction is placed.
 *
 * The 167 MISSING entries are isolated (no overlap with any catalog range,
 * every offset and size even), so each is transcribed as raw halfwords from
 * the reference image, same style as mcu_auto001.c.
 */

/* 4-byte catalog entries overlapping a MATCHED 2-byte entry: leading halfword only */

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

/* 167 MISSING entries, address order */

__attribute__((naked, target("thumb"))) void FUN_0003e0ba(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0xbf00\n\t.2byte 0x4823\n\t.2byte 0x7800\n\t.2byte 0x2800\n\t.2byte 0xd1fb\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e160(void)
{
    __asm__(
        ".2byte 0xf020\n\t.2byte 0x0001\n\t.2byte 0xe00b\n\t.2byte 0x6801\n\t.2byte 0xf011\n\t.2byte 0x0f01\n\t.2byte 0xd103\n\t.2byte 0x6801\n"
        ".2byte 0xf031\n\t.2byte 0x0101\n\t.2byte 0xd100\n\t.2byte 0xe004\n\t.2byte 0x6801\n\t.2byte 0xf021\n\t.2byte 0x0001\n\t.2byte 0x2800\n"
        ".2byte 0xd1f1\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e186(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff0\n\t.2byte 0xb085\n\t.2byte 0x4607\n\t.2byte 0x460d\n\t.2byte 0x4614\n\t.2byte 0x461e\n\t.2byte 0xf8dd\n"
        ".2byte 0x8038\n\t.2byte 0xf04f\n\t.2byte 0x0a00\n\t.2byte 0x46d3\n\t.2byte 0x2000\n\t.2byte 0x9003\n\t.2byte 0x9002\n\t.2byte 0x4681\n"
        ".2byte 0x9001\n\t.2byte 0x2001\n\t.2byte 0x9000\n\t.2byte 0x9704\n\t.2byte 0x2130\n\t.2byte 0x4620\n\t.2byte 0xf06d\n\t.2byte 0xffbd\n"
        ".2byte 0x7fe8\n\t.2byte 0xb120\n\t.2byte 0x2802\n\t.2byte 0xd016\n\t.2byte 0x2803\n\t.2byte 0xd11f\n\t.2byte 0xe010\n\t.2byte 0xf895\n"
        ".2byte 0x0020\n\t.2byte 0x2802\n\t.2byte 0xd001\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e2b0(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4607\n\t.2byte 0x460c\n\t.2byte 0x4615\n\t.2byte 0x461e\n\t.2byte 0x2120\n\t.2byte 0x4620\n"
        ".2byte 0xf06d\n\t.2byte 0xff36\n\t.2byte 0x6227\n\t.2byte 0x2001\n\t.2byte 0x6020\n\t.2byte 0x6060\n\t.2byte 0x60e5\n\t.2byte 0x68e0\n"
        ".2byte 0xf500\n\t.2byte 0x5080\n\t.2byte 0xf36f\n\t.2byte 0x000b\n\t.2byte 0x6120\n\t.2byte 0x6920\n\t.2byte 0xf500\n\t.2byte 0x5080\n"
        ".2byte 0x6160\n\t.2byte 0x6960\n\t.2byte 0xf500\n\t.2byte 0x5080\n\t.2byte 0x61a0\n\t.2byte 0x69a0\n\t.2byte 0xf500\n\t.2byte 0x5080\n"
        ".2byte 0x61e0\n\t.2byte 0x60a6\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e2f8(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff7\n\t.2byte 0xb086\n\t.2byte 0x460f\n\t.2byte 0x4616\n\t.2byte 0x2000\n\t.2byte 0x9000\n\t.2byte 0x9c06\n"
        ".2byte 0x6be5\n\t.2byte 0x6be0\n\t.2byte 0xb130\n\t.2byte 0x6be0\n\t.2byte 0x6a00\n\t.2byte 0x63e0\n\t.2byte 0x6be0\n\t.2byte 0xb908\n"
        ".2byte 0x2000\n\t.2byte 0x6420\n\t.2byte 0xb91d\n\t.2byte 0x2003\n\t.2byte 0xb009\n\t.2byte 0xe8bd\n\t.2byte 0x8ff0\n\t.2byte 0x6ca0\n"
        ".2byte 0x1e40\n\t.2byte 0x64a0\n\t.2byte 0x9800\n\t.2byte 0x1c40\n\t.2byte 0x9000\n\t.2byte 0xf897\n\t.2byte 0x0023\n\t.2byte 0xea4f\n"
        ".2byte 0x79c0\n\t.2byte 0x46ab\n\t.2byte 0x9505\n\t.2byte 0x7ff8\n\t.2byte 0x2800\n\t.2byte 0xd17a\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e562(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff7\n\t.2byte 0xb086\n\t.2byte 0x4683\n\t.2byte 0x2500\n\t.2byte 0x2000\n\t.2byte 0x9005\n\t.2byte 0x9003\n"
        ".2byte 0x9002\n\t.2byte 0x9001\n\t.2byte 0x465e\n\t.2byte 0x4658\n\t.2byte 0xe9dd\n\t.2byte 0x1207\n\t.2byte 0xf7ff\n\t.2byte 0xfebb\n"
        ".2byte 0x4607\n\t.2byte 0x48f7\n\t.2byte 0x6800\n\t.2byte 0xf010\n\t.2byte 0x0f20\n\t.2byte 0xd104\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e6c4(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4606\n\t.2byte 0x460d\n\t.2byte 0x4617\n\t.2byte 0x7fe8\n\t.2byte 0xb1a0\n\t.2byte 0x2801\n"
        ".2byte 0xd004\n\t.2byte 0x2802\n\t.2byte 0xd011\n\t.2byte 0x2803\n\t.2byte 0xd116\n\t.2byte 0xe006\n\t.2byte 0x463a\n\t.2byte 0x4629\n"
        ".2byte 0x4630\n\t.2byte 0xf014\n\t.2byte 0xfa8a\n\t.2byte 0x4604\n\t.2byte 0xe010\n\t.2byte 0x463a\n\t.2byte 0x4629\n\t.2byte 0x4630\n"
        ".2byte 0xf013\n\t.2byte 0xfe9a\n\t.2byte 0x4604\n\t.2byte 0xe009\n\t.2byte 0xbf00\n\t.2byte 0x463a\n\t.2byte 0x4629\n\t.2byte 0x4630\n"
        ".2byte 0xf7ff\n\t.2byte 0xff2d\n\t.2byte 0x4604\n\t.2byte 0xe001\n\t.2byte 0x2404\n\t.2byte 0xbf00\n\t.2byte 0xbf00\n\t.2byte 0x4620\n"
        ".2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e718(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0x4606\n\t.2byte 0x460c\n\t.2byte 0x4617\n\t.2byte 0x463a\n\t.2byte 0x4621\n\t.2byte 0x4630\n"
        ".2byte 0xf7ff\n\t.2byte 0xffcc\n\t.2byte 0x4680\n\t.2byte 0x6ba5\n\t.2byte 0x2d01\n\t.2byte 0xd801\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e74e(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0x4606\n\t.2byte 0x460c\n\t.2byte 0x4617\n\t.2byte 0x463a\n\t.2byte 0x4621\n\t.2byte 0x4630\n"
        ".2byte 0xf7ff\n\t.2byte 0xffb1\n\t.2byte 0x4680\n\t.2byte 0x6ba5\n\t.2byte 0x2d01\n\t.2byte 0xd801\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e784(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0x4606\n\t.2byte 0x460c\n\t.2byte 0x4617\n\t.2byte 0x463a\n\t.2byte 0x4621\n\t.2byte 0x4630\n"
        ".2byte 0xf7ff\n\t.2byte 0xff96\n\t.2byte 0x4680\n\t.2byte 0x6ba5\n\t.2byte 0x2d01\n\t.2byte 0xd801\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e7ba(void)
{
    __asm__(
        ".2byte 0xb530\n\t.2byte 0x460b\n\t.2byte 0x4602\n\t.2byte 0x4c6d\n\t.2byte 0x6821\n\t.2byte 0xf021\n\t.2byte 0x012a\n\t.2byte 0xf04f\n"
        ".2byte 0x0401\n\t.2byte 0xf882\n\t.2byte 0x40a3\n\t.2byte 0xf441\n\t.2byte 0x7480\n\t.2byte 0x4d67\n\t.2byte 0xf8c5\n\t.2byte 0x4184\n"
        ".2byte 0xbd30\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e7dc(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4607\n\t.2byte 0x463d\n\t.2byte 0x2600\n\t.2byte 0x4864\n\t.2byte 0x6804\n\t.2byte 0xf014\n"
        ".2byte 0x0f02\n\t.2byte 0xd03d\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e8c6(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4605\n\t.2byte 0x462c\n\t.2byte 0x2104\n\t.2byte 0x4620\n\t.2byte 0xf8d4\n\t.2byte 0x2090\n\t.2byte 0xf013\n"
        ".2byte 0xfc28\n\t.2byte 0xb930\n\t.2byte 0x2104\n\t.2byte 0x4620\n\t.2byte 0xf8d4\n\t.2byte 0x2090\n\t.2byte 0xf013\n\t.2byte 0xfc01\n"
        ".2byte 0xe007\n\t.2byte 0xf894\n\t.2byte 0x3094\n\t.2byte 0xf894\n\t.2byte 0x1090\n\t.2byte 0x2200\n\t.2byte 0x4620\n\t.2byte 0xf013\n"
        ".2byte 0xf940\n\t.2byte 0x4820\n\t.2byte 0x6800\n\t.2byte 0xf020\n\t.2byte 0x0080\n\t.2byte 0x491c\n\t.2byte 0xf8c1\n\t.2byte 0x0148\n"
        ".2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003e984(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x48fb\n\t.2byte 0x6804\n\t.2byte 0x48fb\n\t.2byte 0xf8d0\n\t.2byte 0x5148\n\t.2byte 0xea04\n\t.2byte 0x0605\n"
        ".2byte 0xb37e\n\t.2byte 0xf424\n\t.2byte 0x2040\n\t.2byte 0x49f6\n\t.2byte 0x6008\n\t.2byte 0x48f7\n\t.2byte 0xf8d0\n\t.2byte 0x0400\n"
        ".2byte 0x49f5\n\t.2byte 0xf851\n\t.2byte 0x0030\n\t.2byte 0xb130\n\t.2byte 0x4608\n\t.2byte 0xf8d0\n\t.2byte 0x040c\n\t.2byte 0x1c40\n"
        ".2byte 0xf8c1\n\t.2byte 0x040c\n\t.2byte 0xe025\n\t.2byte 0x48f0\n\t.2byte 0xf8d0\n\t.2byte 0x0400\n\t.2byte 0x49ee\n\t.2byte 0xeb01\n"
        ".2byte 0x00c0\n\t.2byte 0x6045\n\t.2byte 0x4608\n\t.2byte 0xf8d0\n\t.2byte 0x0400\n\t.2byte 0xf841\n\t.2byte 0x4030\n\t.2byte 0x4608\n"
        ".2byte 0xf8d0\n\t.2byte 0x0400\n\t.2byte 0x1c40\n\t.2byte 0xf8c1\n\t.2byte 0x0400\n\t.2byte 0x4608\n\t.2byte 0xf8d0\n\t.2byte 0x0400\n"
        ".2byte 0xf000\n\t.2byte 0x017f\n\t.2byte 0x48e4\n\t.2byte 0xf8c0\n\t.2byte 0x1400\n\t.2byte 0x2003\n\t.2byte 0xf00c\n\t.2byte 0xfea9\n"
        ".2byte 0xe007\n\t.2byte 0xe7ff\n\t.2byte 0x48e0\n\t.2byte 0xf8d0\n\t.2byte 0x0410\n\t.2byte 0x1c40\n\t.2byte 0x49de\n\t.2byte 0xf8c1\n"
        ".2byte 0x0410\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ea08(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4606\n\t.2byte 0x460c\n\t.2byte 0x4635\n\t.2byte 0xf00c\n\t.2byte 0xfeac\n\t.2byte 0x2001\n\t.2byte 0x6020\n"
        ".2byte 0x6be8\n\t.2byte 0xb908\n\t.2byte 0x63ec\n\t.2byte 0xe001\n\t.2byte 0x6c28\n\t.2byte 0x6204\n\t.2byte 0x642c\n\t.2byte 0x2000\n"
        ".2byte 0x6220\n\t.2byte 0x6ca8\n\t.2byte 0x1c40\n\t.2byte 0x64a8\n\t.2byte 0xf00c\n\t.2byte 0xfebb\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ea36(void)
{
    __asm__(
        ".2byte 0xf020\n\t.2byte 0x0001\n\t.2byte 0xe007\n\t.2byte 0x6881\n\t.2byte 0xf011\n\t.2byte 0x0f40\n\t.2byte 0xd000\n\t.2byte 0xe004\n"
        ".2byte 0x6801\n\t.2byte 0xf021\n\t.2byte 0x0001\n\t.2byte 0x2800\n\t.2byte 0xd1f5\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ea54(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff3\n\t.2byte 0xb08b\n\t.2byte 0x460e\n\t.2byte 0xf04f\n\t.2byte 0x0900\n\t.2byte 0x2500\n\t.2byte 0x2000\n"
        ".2byte 0x9009\n\t.2byte 0x9008\n\t.2byte 0x4683\n\t.2byte 0x9007\n\t.2byte 0x9006\n\t.2byte 0x9005\n\t.2byte 0x9003\n\t.2byte 0xbf00\n"
        ".2byte 0x48c2\n\t.2byte 0x7800\n\t.2byte 0x1c40\n\t.2byte 0x49c1\n\t.2byte 0x7008\n\t.2byte 0x68b0\n\t.2byte 0x9002\n\t.2byte 0x9802\n"
        ".2byte 0xb908\n\t.2byte 0x2001\n\t.2byte 0xe000\n\t.2byte 0x2000\n\t.2byte 0x9004\n\t.2byte 0x6837\n\t.2byte 0x6874\n\t.2byte 0x4620\n"
        ".2byte 0xf7ff\n\t.2byte 0xfb64\n\t.2byte 0x900a\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xffcb\n\t.2byte 0x4680\n\t.2byte 0x46a2\n"
        ".2byte 0xf034\n\t.2byte 0x0001\n\t.2byte 0xd070\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ec7c(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4605\n\t.2byte 0x462e\n\t.2byte 0x6b74\n\t.2byte 0xe011\n\t.2byte 0x68a0\n\t.2byte 0x2800\n\t.2byte 0xdd0d\n"
        ".2byte 0x68a0\n\t.2byte 0x1e40\n\t.2byte 0x60a0\n\t.2byte 0x68a0\n\t.2byte 0xb940\n\t.2byte 0x4840\n\t.2byte 0x6800\n\t.2byte 0x1c40\n"
        ".2byte 0x493e\n\t.2byte 0x6008\n\t.2byte 0x4628\n\t.2byte 0x6b71\n\t.2byte 0xf7ff\n\t.2byte 0xfed6\n\t.2byte 0x6924\n\t.2byte 0x2c00\n"
        ".2byte 0xd1eb\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ecb0(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x6853\n\t.2byte 0xb14b\n\t.2byte 0xe9d2\n\t.2byte 0x3400\n\t.2byte 0x6023\n\t.2byte 0x7a13\n\t.2byte 0x6854\n"
        ".2byte 0x7223\n\t.2byte 0xe9d2\n\t.2byte 0x4300\n\t.2byte 0x6063\n\t.2byte 0xe002\n\t.2byte 0x6810\n\t.2byte 0x2300\n\t.2byte 0x6043\n"
        ".2byte 0x680b\n\t.2byte 0x6013\n\t.2byte 0x6051\n\t.2byte 0x2300\n\t.2byte 0x7213\n\t.2byte 0x60d3\n\t.2byte 0x680b\n\t.2byte 0xb10b\n"
        ".2byte 0x680b\n\t.2byte 0x605a\n\t.2byte 0x600a\n\t.2byte 0x2300\n\t.2byte 0x720b\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ecec(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff0\n\t.2byte 0xb087\n\t.2byte 0x4681\n\t.2byte 0x2000\n\t.2byte 0x9006\n\t.2byte 0x2700\n\t.2byte 0x9005\n"
        ".2byte 0x9004\n\t.2byte 0x9002\n\t.2byte 0x4680\n\t.2byte 0x464d\n\t.2byte 0x6f28\n\t.2byte 0x4604\n\t.2byte 0x4682\n\t.2byte 0x2000\n"
        ".2byte 0x4923\n\t.2byte 0x6008\n\t.2byte 0xe098\n\t.2byte 0x4822\n\t.2byte 0x6800\n\t.2byte 0x1c40\n\t.2byte 0x4920\n\t.2byte 0x6008\n"
        ".2byte 0x68e6\n\t.2byte 0x6a77\n\t.2byte 0x6a30\n\t.2byte 0x9006\n\t.2byte 0x68f0\n\t.2byte 0xb2c0\n\t.2byte 0x9005\n\t.2byte 0x9805\n"
        ".2byte 0xf010\n\t.2byte 0x0f80\n\t.2byte 0xd17e\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ecec_p1(void)
{
    __asm__(
        ".2byte 0xf89a\n\t.2byte 0x0008\n\t.2byte 0xb120\n\t.2byte 0xf8da\n\t.2byte 0x0000\n\t.2byte 0x2800\n\t.2byte 0xf47f\n\t.2byte 0xaf5f\n"
        ".2byte 0x6860\n\t.2byte 0xb910\n\t.2byte 0x68e0\n\t.2byte 0x2800\n\t.2byte 0xd1f8\n\t.2byte 0xb007\n\t.2byte 0xe8bd\n\t.2byte 0x8ff0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ee64(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff0\n\t.2byte 0xb08b\n\t.2byte 0x4682\n\t.2byte 0x2000\n\t.2byte 0x900a\n\t.2byte 0x4680\n\t.2byte 0x9008\n"
        ".2byte 0x9007\n\t.2byte 0x9001\n\t.2byte 0x4681\n\t.2byte 0x4657\n\t.2byte 0x6d38\n\t.2byte 0x4605\n\t.2byte 0x9006\n\t.2byte 0xe0a1\n"
        ".2byte 0x68ec\n\t.2byte 0xf8d4\n\t.2byte 0x8048\n\t.2byte 0x6c60\n\t.2byte 0x900a\n\t.2byte 0x2000\n\t.2byte 0x9004\n\t.2byte 0x9009\n"
        ".2byte 0x2600\n\t.2byte 0xe050\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ee64_p1(void)
{
    __asm__(
        ".2byte 0x2e08\n\t.2byte 0xdbac\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ee64_p2(void)
{
    __asm__(
        ".2byte 0x9806\n\t.2byte 0x7a00\n\t.2byte 0xb120\n\t.2byte 0x9806\n\t.2byte 0x6800\n\t.2byte 0x2800\n\t.2byte 0xf47f\n\t.2byte 0xaf56\n"
        ".2byte 0x6868\n\t.2byte 0xb910\n\t.2byte 0x68e8\n\t.2byte 0x2800\n\t.2byte 0xd1f8\n\t.2byte 0xb00b\n\t.2byte 0xe8bd\n\t.2byte 0x8ff0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003efe8(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff3\n\t.2byte 0xb085\n\t.2byte 0x460f\n\t.2byte 0xf04f\n\t.2byte 0x0800\n\t.2byte 0x2500\n\t.2byte 0x46aa\n"
        ".2byte 0x46ab\n\t.2byte 0x2000\n\t.2byte 0x9004\n\t.2byte 0x9003\n\t.2byte 0x9002\n\t.2byte 0xbf00\n\t.2byte 0x683e\n\t.2byte 0x687c\n"
        ".2byte 0xe06a\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003efe8_p1(void)
{
    __asm__(
        ".2byte 0xf014\n\t.2byte 0x0f01\n\t.2byte 0xd101\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f0f8(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4606\n\t.2byte 0x4634\n\t.2byte 0x6b65\n\t.2byte 0xb11d\n\t.2byte 0x4629\n\t.2byte 0x4630\n\t.2byte 0xf7ff\n"
        ".2byte 0xfca5\n\t.2byte 0x6ba5\n\t.2byte 0xb11d\n\t.2byte 0x4629\n\t.2byte 0x4630\n\t.2byte 0xf7ff\n\t.2byte 0xff69\n\t.2byte 0xf894\n"
        ".2byte 0x004c\n\t.2byte 0xb110\n\t.2byte 0x4630\n\t.2byte 0xf7ff\n\t.2byte 0xfea1\n\t.2byte 0xf894\n\t.2byte 0x006c\n\t.2byte 0xb110\n"
        ".2byte 0x4630\n\t.2byte 0xf7ff\n\t.2byte 0xfddf\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f130(void)
{
    __asm__(
        ".2byte 0xb5f8\n\t.2byte 0x48dd\n\t.2byte 0x6805\n\t.2byte 0x2003\n\t.2byte 0xf00c\n\t.2byte 0xfb0b\n\t.2byte 0xe062\n\t.2byte 0x48db\n"
        ".2byte 0xf8d0\n\t.2byte 0x0404\n\t.2byte 0x49d9\n\t.2byte 0xf851\n\t.2byte 0x6030\n\t.2byte 0x4608\n\t.2byte 0xf8d0\n\t.2byte 0x0404\n"
        ".2byte 0xeb01\n\t.2byte 0x00c0\n\t.2byte 0x6840\n\t.2byte 0xea00\n\t.2byte 0x0406\n\t.2byte 0xb904\n\t.2byte 0xbdf8\n\t.2byte 0x2100\n"
        ".2byte 0x48d2\n\t.2byte 0xf8d0\n\t.2byte 0x0404\n\t.2byte 0x4ad1\n\t.2byte 0xf842\n\t.2byte 0x1030\n\t.2byte 0x4610\n\t.2byte 0xf8d0\n"
        ".2byte 0x0404\n\t.2byte 0x1c40\n\t.2byte 0x4611\n\t.2byte 0xf8c1\n\t.2byte 0x0404\n\t.2byte 0x4608\n\t.2byte 0xf8d0\n\t.2byte 0x0404\n"
        ".2byte 0xf000\n\t.2byte 0x017f\n\t.2byte 0x4610\n\t.2byte 0xf8c0\n\t.2byte 0x1404\n\t.2byte 0x68a8\n\t.2byte 0x9000\n\t.2byte 0x48c8\n"
        ".2byte 0x6807\n\t.2byte 0xf014\n\t.2byte 0x0f80\n\t.2byte 0xd00c\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f206(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4606\n\t.2byte 0x460d\n\t.2byte 0x4634\n\t.2byte 0xf00c\n\t.2byte 0xfaad\n\t.2byte 0x6ae0\n\t.2byte 0xb908\n"
        ".2byte 0x62e5\n\t.2byte 0xe001\n\t.2byte 0x6b20\n\t.2byte 0x6305\n\t.2byte 0x6325\n\t.2byte 0x2000\n\t.2byte 0x6328\n\t.2byte 0x6aa0\n"
        ".2byte 0x1c40\n\t.2byte 0x62a0\n\t.2byte 0xf00c\n\t.2byte 0xfabe\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f230(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff1\n\t.2byte 0xb084\n\t.2byte 0x2600\n\t.2byte 0x2500\n\t.2byte 0x9c04\n\t.2byte 0x6820\n\t.2byte 0xf5b0\n"
        ".2byte 0x7f00\n\t.2byte 0xd905\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f526(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x5ff0\n\t.2byte 0x4682\n\t.2byte 0x460c\n\t.2byte 0xf04f\n\t.2byte 0x0900\n\t.2byte 0x2600\n\t.2byte 0x46d3\n"
        ".2byte 0x6ba7\n\t.2byte 0x7fe0\n\t.2byte 0xb110\n\t.2byte 0x7fe0\n\t.2byte 0x2802\n\t.2byte 0xd14a\n\t.2byte 0xf00c\n\t.2byte 0xf913\n"
        ".2byte 0xf8db\n\t.2byte 0x5034\n\t.2byte 0xe03f\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f526_p1(void)
{
    __asm__(
        ".2byte 0x2d00\n\t.2byte 0xd1bd\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f5fc(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4605\n\t.2byte 0x460c\n\t.2byte 0x2600\n\t.2byte 0x27ff\n\t.2byte 0x7fe0\n\t.2byte 0x2803\n"
        ".2byte 0xd002\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f628(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff8\n\t.2byte 0x4605\n\t.2byte 0x460f\n\t.2byte 0x2400\n\t.2byte 0x46a0\n\t.2byte 0x462e\n\t.2byte 0x6b70\n"
        ".2byte 0xb120\n\t.2byte 0x6b70\n\t.2byte 0x6800\n\t.2byte 0x4604\n\t.2byte 0x4680\n\t.2byte 0xe002\n\t.2byte 0x2082\n\t.2byte 0xe8bd\n"
        ".2byte 0x8ff8\n\t.2byte 0xe007\n\t.2byte 0x46a0\n\t.2byte 0x6820\n\t.2byte 0xf020\n\t.2byte 0x041f\n\t.2byte 0x6bb8\n\t.2byte 0x42a0\n"
        ".2byte 0xd100\n\t.2byte 0xe006\n\t.2byte 0x6820\n\t.2byte 0xf020\n\t.2byte 0x001f\n\t.2byte 0x6b71\n\t.2byte 0x6809\n\t.2byte 0x4288\n"
        ".2byte 0xd1f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f6c4(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x48f6\n\t.2byte 0x6800\n\t.2byte 0xf020\n\t.2byte 0x407e\n\t.2byte 0x49f5\n\t.2byte 0xf8c1\n\t.2byte 0x0154\n"
        ".2byte 0x48f4\n\t.2byte 0x6804\n\t.2byte 0x4608\n\t.2byte 0xf8c0\n\t.2byte 0x41ac\n\t.2byte 0x48f3\n\t.2byte 0x6804\n\t.2byte 0x4608\n"
        ".2byte 0xf8c0\n\t.2byte 0x41bc\n\t.2byte 0xbf00\n\t.2byte 0x48f1\n\t.2byte 0x6800\n\t.2byte 0x2800\n\t.2byte 0xd1fb\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f73c(void)
{
    __asm__(
        ".2byte 0xf100\n\t.2byte 0x0008\n\t.2byte 0xf850\n\t.2byte 0x1c08\n\t.2byte 0x7e82\n\t.2byte 0xea4f\n\t.2byte 0x7242\n\t.2byte 0x8ac3\n"
        ".2byte 0xea42\n\t.2byte 0x4203\n\t.2byte 0x7ec3\n\t.2byte 0xea42\n\t.2byte 0x32c3\n\t.2byte 0x7fc3\n\t.2byte 0xea42\n\t.2byte 0x7283\n"
        ".2byte 0x600a\n\t.2byte 0xf04f\n\t.2byte 0x0200\n\t.2byte 0x604a\n\t.2byte 0xf850\n\t.2byte 0x2c04\n\t.2byte 0xf022\n\t.2byte 0x021f\n"
        ".2byte 0x7f03\n\t.2byte 0xea42\n\t.2byte 0x0203\n\t.2byte 0x608a\n\t.2byte 0x8a82\n\t.2byte 0xea4f\n\t.2byte 0x4242\n\t.2byte 0xea4f\n"
        ".2byte 0x0252\n\t.2byte 0x7f43\n\t.2byte 0xea42\n\t.2byte 0x32c3\n\t.2byte 0x7f83\n\t.2byte 0xea42\n\t.2byte 0x0203\n\t.2byte 0x60ca\n"
        ".2byte 0x8b03\n\t.2byte 0x6802\n\t.2byte 0xf363\n\t.2byte 0x020b\n\t.2byte 0x610a\n\t.2byte 0x6842\n\t.2byte 0xf36f\n\t.2byte 0x020b\n"
        ".2byte 0x614a\n\t.2byte 0x6882\n\t.2byte 0xf36f\n\t.2byte 0x020b\n\t.2byte 0x618a\n\t.2byte 0x68c2\n\t.2byte 0xf36f\n\t.2byte 0x020b\n"
        ".2byte 0x61ca\n\t.2byte 0x6902\n\t.2byte 0xf1a0\n\t.2byte 0x0008\n\t.2byte 0xf36f\n\t.2byte 0x020b\n\t.2byte 0x620a\n\t.2byte 0xf04f\n"
        ".2byte 0x0200\n\t.2byte 0x624a\n\t.2byte 0x628a\n\t.2byte 0x62ca\n\t.2byte 0x4770\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f7c6(void)
{
    __asm__(
        ".2byte 0xb530\n\t.2byte 0x4604\n\t.2byte 0x4bbf\n\t.2byte 0xeb02\n\t.2byte 0x0041\n\t.2byte 0x2540\n\t.2byte 0xfb05\n\t.2byte 0x3000\n"
        ".2byte 0xbd30\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f7d8(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff0\n\t.2byte 0xb08b\n\t.2byte 0x4680\n\t.2byte 0x460c\n\t.2byte 0x4617\n\t.2byte 0x461d\n\t.2byte 0xe9dd\n"
        ".2byte 0xab15\n\t.2byte 0xf8dd\n\t.2byte 0x9050\n\t.2byte 0x2128\n\t.2byte 0xa801\n\t.2byte 0xf06c\n\t.2byte 0xfc9d\n\t.2byte 0xb90c\n"
        ".2byte 0x2608\n\t.2byte 0xe000\n\t.2byte 0x462e\n\t.2byte 0x463a\n\t.2byte 0x4621\n\t.2byte 0x4640\n\t.2byte 0xf7ff\n\t.2byte 0xffdf\n"
        ".2byte 0x9001\n\t.2byte 0xf8cd\n\t.2byte 0xb008\n\t.2byte 0xf009\n\t.2byte 0x00ff\n\t.2byte 0xf88d\n\t.2byte 0x0026\n\t.2byte 0xb2a8\n"
        ".2byte 0xf8ad\n\t.2byte 0x0022\n\t.2byte 0x2001\n\t.2byte 0xf88d\n\t.2byte 0x0027\n\t.2byte 0xf88d\n\t.2byte 0x0028\n\t.2byte 0xb2b0\n"
        ".2byte 0xf8ad\n\t.2byte 0x0020\n\t.2byte 0x2001\n\t.2byte 0xf88d\n\t.2byte 0x0029\n\t.2byte 0x2000\n\t.2byte 0xf88d\n\t.2byte 0x002a\n"
        ".2byte 0xf88d\n\t.2byte 0xa02b\n\t.2byte 0x9003\n\t.2byte 0xf8ad\n\t.2byte 0x0024\n\t.2byte 0x9004\n\t.2byte 0x9005\n\t.2byte 0x9006\n"
        ".2byte 0x9007\n\t.2byte 0xa801\n\t.2byte 0xf7ff\n\t.2byte 0xff76\n\t.2byte 0x2000\n\t.2byte 0xeb07\n\t.2byte 0x0144\n\t.2byte 0x4a9d\n"
        ".2byte 0xf842\n\t.2byte 0x0021\n\t.2byte 0xb00b\n\t.2byte 0xe8bd\n\t.2byte 0x8ff0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f862(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4603\n\t.2byte 0xf242\n\t.2byte 0x7210\n\t.2byte 0x4893\n\t.2byte 0x6801\n\t.2byte 0xf041\n\t.2byte 0x0102\n"
        ".2byte 0x488c\n\t.2byte 0xf8c0\n\t.2byte 0x1140\n\t.2byte 0xbf00\n\t.2byte 0x488f\n\t.2byte 0x6800\n\t.2byte 0xf010\n\t.2byte 0x0f02\n"
        ".2byte 0xd1fa\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f91e(void)
{
    __asm__(
        ".2byte 0xb5fe\n\t.2byte 0x4606\n\t.2byte 0x460f\n\t.2byte 0xf00b\n\t.2byte 0xff63\n\t.2byte 0x486d\n\t.2byte 0x7006\n\t.2byte 0xf44f\n"
        ".2byte 0x7100\n\t.2byte 0x4865\n\t.2byte 0xf06c\n\t.2byte 0xfbfd\n\t.2byte 0xf44f\n\t.2byte 0x61a0\n\t.2byte 0x4860\n\t.2byte 0xf06c\n"
        ".2byte 0xfbf8\n\t.2byte 0xf44f\n\t.2byte 0x7188\n\t.2byte 0x4867\n\t.2byte 0xf06c\n\t.2byte 0xfbf3\n\t.2byte 0x2154\n\t.2byte 0x4866\n"
        ".2byte 0xf06c\n\t.2byte 0xfbef\n\t.2byte 0x2400\n\t.2byte 0xe007\n\t.2byte 0x485c\n\t.2byte 0xeb00\n\t.2byte 0x1084\n\t.2byte 0x4963\n"
        ".2byte 0xf841\n\t.2byte 0x0024\n\t.2byte 0x1c60\n\t.2byte 0xb2c4\n\t.2byte 0x2c08\n\t.2byte 0xdbf5\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003f9d6(void)
{
    __asm__(
        ".2byte 0x4838\n\t.2byte 0x6800\n\t.2byte 0xf020\n\t.2byte 0x0001\n\t.2byte 0x4931\n\t.2byte 0xf8c1\n\t.2byte 0x0140\n\t.2byte 0x4608\n"
        ".2byte 0xf8d0\n\t.2byte 0x0140\n\t.2byte 0xf040\n\t.2byte 0x0002\n\t.2byte 0xf8c1\n\t.2byte 0x0140\n\t.2byte 0xbf00\n\t.2byte 0x4830\n"
        ".2byte 0x6800\n\t.2byte 0xf010\n\t.2byte 0x0f02\n\t.2byte 0xd1fa\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fa02(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x2000\n\t.2byte 0xb901\n\t.2byte 0xbd70\n\t.2byte 0xb142\n\t.2byte 0xf440\n\t.2byte 0x0080\n"
        ".2byte 0xf440\n\t.2byte 0x0000\n\t.2byte 0xea40\n\t.2byte 0x4083\n\t.2byte 0xf040\n\t.2byte 0x0008\n\t.2byte 0xe007\n\t.2byte 0xf040\n"
        ".2byte 0x0040\n\t.2byte 0xf040\n\t.2byte 0x0080\n\t.2byte 0xea40\n\t.2byte 0x0083\n\t.2byte 0xf440\n\t.2byte 0x2000\n\t.2byte 0x4d1e\n"
        ".2byte 0x3508\n\t.2byte 0x1e4e\n\t.2byte 0xf845\n\t.2byte 0x0026\n\t.2byte 0xbf00\n\t.2byte 0xe7e5\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fa3e(void)
{
    __asm__(
        ".2byte 0xb5fe\n\t.2byte 0x4607\n\t.2byte 0x460c\n\t.2byte 0x4616\n\t.2byte 0x7820\n\t.2byte 0xb908\n\t.2byte 0x2000\n\t.2byte 0xbdfe\n"
        ".2byte 0x7860\n\t.2byte 0xf010\n\t.2byte 0x0003\n\t.2byte 0xd006\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fb02(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4607\n\t.2byte 0x460c\n\t.2byte 0x4615\n\t.2byte 0xf04f\n\t.2byte 0x0800\n\t.2byte 0x2c01\n"
        ".2byte 0xda02\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fb82(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4606\n\t.2byte 0x460c\n\t.2byte 0x4615\n\t.2byte 0xf00b\n\t.2byte 0xfe30\n\t.2byte 0xb93c\n\t.2byte 0x48e9\n"
        ".2byte 0x6800\n\t.2byte 0xf040\n\t.2byte 0x1001\n\t.2byte 0x49e6\n\t.2byte 0xf8c1\n\t.2byte 0x01c0\n\t.2byte 0xe00d\n\t.2byte 0x48e2\n"
        ".2byte 0x1e61\n\t.2byte 0xf850\n\t.2byte 0x0021\n\t.2byte 0xb115\n\t.2byte 0xf44f\n\t.2byte 0x3180\n\t.2byte 0xe000\n\t.2byte 0x2101\n"
        ".2byte 0x4308\n\t.2byte 0x49dd\n\t.2byte 0x1e62\n\t.2byte 0xf841\n\t.2byte 0x0022\n\t.2byte 0xf00b\n\t.2byte 0xfe13\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fbc2(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4606\n\t.2byte 0x460c\n\t.2byte 0x4615\n\t.2byte 0xf00b\n\t.2byte 0xfe10\n\t.2byte 0xb954\n\t.2byte 0x48d9\n"
        ".2byte 0x6800\n\t.2byte 0xb115\n\t.2byte 0xf44f\n\t.2byte 0x3180\n\t.2byte 0xe000\n\t.2byte 0x2101\n\t.2byte 0x4388\n\t.2byte 0x49d5\n"
        ".2byte 0x6008\n\t.2byte 0xe00d\n\t.2byte 0x48d1\n\t.2byte 0x1e61\n\t.2byte 0xf850\n\t.2byte 0x0021\n\t.2byte 0xb115\n\t.2byte 0xf44f\n"
        ".2byte 0x3180\n\t.2byte 0xe000\n\t.2byte 0x2101\n\t.2byte 0x4388\n\t.2byte 0x49cc\n\t.2byte 0x1e62\n\t.2byte 0xf841\n\t.2byte 0x0022\n"
        ".2byte 0xf00b\n\t.2byte 0xfdf0\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fc0a(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4603\n\t.2byte 0x2005\n\t.2byte 0x2000\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fc16(void)
{
    __asm__(
        ".2byte 0x6801\n\t.2byte 0x6842\n\t.2byte 0xf022\n\t.2byte 0x021f\n\t.2byte 0xf890\n\t.2byte 0x3020\n\t.2byte 0x431a\n\t.2byte 0x600a\n"
        ".2byte 0x8b82\n\t.2byte 0x0452\n\t.2byte 0x0852\n\t.2byte 0x604a\n\t.2byte 0xf890\n\t.2byte 0x2022\n\t.2byte 0xf890\n\t.2byte 0x3021\n"
        ".2byte 0xea42\n\t.2byte 0x32c3\n\t.2byte 0x684b\n\t.2byte 0x431a\n\t.2byte 0x604a\n\t.2byte 0x8bc3\n\t.2byte 0x6882\n\t.2byte 0xf363\n"
        ".2byte 0x020b\n\t.2byte 0x608a\n\t.2byte 0x68c2\n\t.2byte 0xf36f\n\t.2byte 0x020b\n\t.2byte 0x60ca\n\t.2byte 0x6902\n\t.2byte 0xf36f\n"
        ".2byte 0x020b\n\t.2byte 0x610a\n\t.2byte 0x6942\n\t.2byte 0xf36f\n\t.2byte 0x020b\n\t.2byte 0x614a\n\t.2byte 0x6982\n\t.2byte 0xf36f\n"
        ".2byte 0x020b\n\t.2byte 0x618a\n\t.2byte 0x4770\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fc6c(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4607\n\t.2byte 0x460d\n\t.2byte 0x4614\n\t.2byte 0x4eb1\n\t.2byte 0xeb04\n\t.2byte 0x0245\n"
        ".2byte 0xb124\n\t.2byte 0x2c01\n\t.2byte 0xd002\n\t.2byte 0x2000\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n\t.2byte 0x2100\n\t.2byte 0xe04c\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fc6c_p1(void)
{
    __asm__(
        ".2byte 0x2905\n\t.2byte 0xd3b0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fd2e(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0xb08a\n\t.2byte 0x4682\n\t.2byte 0x460e\n\t.2byte 0x4614\n\t.2byte 0x2200\n\t.2byte 0x4611\n"
        ".2byte 0x4650\n\t.2byte 0xf7ff\n\t.2byte 0xfd41\n\t.2byte 0x4607\n\t.2byte 0x4623\n\t.2byte 0x2200\n\t.2byte 0x4611\n\t.2byte 0x4650\n"
        ".2byte 0xf7ff\n\t.2byte 0xff8d\n\t.2byte 0x4605\n\t.2byte 0xb91d\n\t.2byte 0x2001\n\t.2byte 0xb00a\n\t.2byte 0xe8bd\n\t.2byte 0x87f0\n"
        ".2byte 0x46a1\n\t.2byte 0x9501\n\t.2byte 0xf105\n\t.2byte 0x0020\n\t.2byte 0x9002\n\t.2byte 0x2001\n\t.2byte 0xf88d\n\t.2byte 0x0024\n"
        ".2byte 0xfa1f\n\t.2byte 0xf089\n\t.2byte 0xf8ad\n\t.2byte 0x0020\n\t.2byte 0x2001\n\t.2byte 0xf88d\n\t.2byte 0x0025\n\t.2byte 0x2080\n"
        ".2byte 0xf88d\n\t.2byte 0x0026\n\t.2byte 0x9603\n\t.2byte 0xf3c6\n\t.2byte 0x000b\n\t.2byte 0xf8ad\n\t.2byte 0x0022\n\t.2byte 0x2000\n"
        ".2byte 0x9004\n\t.2byte 0x9005\n\t.2byte 0x9006\n\t.2byte 0x9007\n\t.2byte 0xa801\n\t.2byte 0xf7ff\n\t.2byte 0xff3d\n\t.2byte 0x60bd\n"
        ".2byte 0x68f8\n\t.2byte 0xf020\n\t.2byte 0x00ff\n\t.2byte 0x60f8\n\t.2byte 0x4867\n\t.2byte 0xf8d0\n\t.2byte 0x8000\n\t.2byte 0xf048\n"
        ".2byte 0x0801\n\t.2byte 0x4860\n\t.2byte 0xf8c0\n\t.2byte 0x81b0\n\t.2byte 0xbf00\n\t.2byte 0x4862\n\t.2byte 0x6800\n\t.2byte 0xf010\n"
        ".2byte 0x0f01\n\t.2byte 0xd1fa\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fdc6(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0x4681\n\t.2byte 0x460d\n\t.2byte 0x4616\n\t.2byte 0x461f\n\t.2byte 0xb90e\n\t.2byte 0x2001\n"
        ".2byte 0xe001\n\t.2byte 0xf44f\n\t.2byte 0x3080\n\t.2byte 0x4682\n\t.2byte 0x4632\n\t.2byte 0x4629\n\t.2byte 0x4648\n\t.2byte 0xf7ff\n"
        ".2byte 0xfcef\n\t.2byte 0x4604\n\t.2byte 0x6838\n\t.2byte 0x60a0\n\t.2byte 0x68e0\n\t.2byte 0xf020\n\t.2byte 0x00ff\n\t.2byte 0x60e0\n"
        ".2byte 0x4853\n\t.2byte 0xf8d0\n\t.2byte 0x8000\n\t.2byte 0xfa0a\n\t.2byte 0xf005\n\t.2byte 0xea40\n\t.2byte 0x0808\n\t.2byte 0x484b\n"
        ".2byte 0xf8c0\n\t.2byte 0x81b0\n\t.2byte 0xe8bd\n\t.2byte 0x87f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fe0e(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x5ff0\n\t.2byte 0x4682\n\t.2byte 0x460c\n\t.2byte 0x4616\n\t.2byte 0x461f\n\t.2byte 0xeb06\n\t.2byte 0x0844\n"
        ".2byte 0x484a\n\t.2byte 0xf850\n\t.2byte 0x0028\n\t.2byte 0xb930\n\t.2byte 0x463b\n\t.2byte 0x4632\n\t.2byte 0x4621\n\t.2byte 0x4650\n"
        ".2byte 0xf7ff\n\t.2byte 0xffca\n\t.2byte 0xe03e\n\t.2byte 0xb90e\n\t.2byte 0x2001\n\t.2byte 0xe001\n\t.2byte 0xf44f\n\t.2byte 0x3080\n"
        ".2byte 0x4681\n\t.2byte 0x6838\n\t.2byte 0xf020\n\t.2byte 0x001f\n\t.2byte 0x4940\n\t.2byte 0xf851\n\t.2byte 0x1028\n\t.2byte 0x6008\n"
        ".2byte 0x483d\n\t.2byte 0x6800\n\t.2byte 0xfa09\n\t.2byte 0xf104\n\t.2byte 0x4208\n\t.2byte 0xd12a\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003fe0e_p1(void)
{
    __asm__(
        ".2byte 0x4925\n\t.2byte 0x6838\n\t.2byte 0xf841\n\t.2byte 0x0028\n\t.2byte 0xe8bd\n\t.2byte 0x9ff0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003febe(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0xb08a\n\t.2byte 0x4682\n\t.2byte 0x460c\n\t.2byte 0x4617\n\t.2byte 0x461d\n\t.2byte 0x2600\n"
        ".2byte 0x4632\n\t.2byte 0x462b\n\t.2byte 0x4639\n\t.2byte 0x4650\n\t.2byte 0xf7ff\n\t.2byte 0xfec9\n\t.2byte 0x4681\n\t.2byte 0xf1b9\n"
        ".2byte 0x0f00\n\t.2byte 0xd103\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ff84(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4680\n\t.2byte 0x460c\n\t.2byte 0x4615\n\t.2byte 0x461e\n\t.2byte 0x2794\n\t.2byte 0xf00b\n"
        ".2byte 0xfc2c\n\t.2byte 0xb13c\n\t.2byte 0x4633\n\t.2byte 0x4622\n\t.2byte 0x4629\n\t.2byte 0x2000\n\t.2byte 0xf7ff\n\t.2byte 0xff8d\n"
        ".2byte 0x4607\n\t.2byte 0xe005\n\t.2byte 0x4632\n\t.2byte 0x4629\n\t.2byte 0x2000\n\t.2byte 0xf7ff\n\t.2byte 0xfebe\n\t.2byte 0x4607\n"
        ".2byte 0xf00b\n\t.2byte 0xfc17\n\t.2byte 0xb117\n\t.2byte 0x2094\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n\t.2byte 0x2000\n\t.2byte 0xe7fb\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0003ffc4(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0xb08a\n\t.2byte 0x4681\n\t.2byte 0x460e\n\t.2byte 0x4615\n\t.2byte 0x469a\n\t.2byte 0x462b\n"
        ".2byte 0x2201\n\t.2byte 0x2100\n\t.2byte 0x4648\n\t.2byte 0xf7ff\n\t.2byte 0xfe47\n\t.2byte 0x4607\n\t.2byte 0xb91f\n\t.2byte 0x2001\n"
        ".2byte 0xb00a\n\t.2byte 0xe8bd\n\t.2byte 0x87f0\n\t.2byte 0x2201\n\t.2byte 0x2100\n\t.2byte 0x4648\n\t.2byte 0xf7ff\n\t.2byte 0xfbe9\n"
        ".2byte 0x4604\n\t.2byte 0x46a8\n\t.2byte 0x9701\n\t.2byte 0x2000\n\t.2byte 0x9002\n\t.2byte 0x2001\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040000_p1(void)
{
    __asm__(
        ".2byte 0xfa1f\n\t.2byte 0xf088\n\t.2byte 0xf8ad\n\t.2byte 0x0020\n\t.2byte 0x2001\n\t.2byte 0xf88d\n\t.2byte 0x0025\n\t.2byte 0x2080\n"
        ".2byte 0xf88d\n\t.2byte 0x0026\n\t.2byte 0x9603\n\t.2byte 0xf3c6\n\t.2byte 0x000b\n\t.2byte 0xf8ad\n\t.2byte 0x0022\n\t.2byte 0x2000\n"
        ".2byte 0x9004\n\t.2byte 0x9005\n\t.2byte 0x9006\n\t.2byte 0x9007\n\t.2byte 0xa801\n\t.2byte 0xf7ff\n\t.2byte 0xfdf2\n\t.2byte 0x6820\n"
        ".2byte 0xf020\n\t.2byte 0x5000\n\t.2byte 0x6020\n\t.2byte 0x60a7\n\t.2byte 0x68e0\n\t.2byte 0xf020\n\t.2byte 0x00ff\n\t.2byte 0x60e0\n"
        ".2byte 0x48fb\n\t.2byte 0x6800\n\t.2byte 0xf440\n\t.2byte 0x3080\n\t.2byte 0x49fa\n\t.2byte 0xf8c1\n\t.2byte 0x01b0\n\t.2byte 0xbf00\n"
        ".2byte 0x48f7\n\t.2byte 0x6800\n\t.2byte 0xf410\n\t.2byte 0x3f80\n\t.2byte 0xd1fa\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040062(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0xb08a\n\t.2byte 0x4682\n\t.2byte 0x460c\n\t.2byte 0x4617\n\t.2byte 0x461d\n\t.2byte 0x2601\n"
        ".2byte 0x4632\n\t.2byte 0x462b\n\t.2byte 0x4639\n\t.2byte 0x4650\n\t.2byte 0xf7ff\n\t.2byte 0xfdf7\n\t.2byte 0x4681\n\t.2byte 0xf1b9\n"
        ".2byte 0x0f00\n\t.2byte 0xd103\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000400fc(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4680\n\t.2byte 0x460d\n\t.2byte 0x4616\n\t.2byte 0x461f\n\t.2byte 0xf00b\n\t.2byte 0xfb71\n"
        ".2byte 0xb13d\n\t.2byte 0x463b\n\t.2byte 0x462a\n\t.2byte 0x4631\n\t.2byte 0x2000\n\t.2byte 0xf7ff\n\t.2byte 0xffa4\n\t.2byte 0x4604\n"
        ".2byte 0xe006\n\t.2byte 0x2300\n\t.2byte 0x463a\n\t.2byte 0x4631\n\t.2byte 0x4618\n\t.2byte 0xf7ff\n\t.2byte 0xff4d\n\t.2byte 0x4604\n"
        ".2byte 0xf00b\n\t.2byte 0xfb5b\n\t.2byte 0xb114\n\t.2byte 0x2093\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n\t.2byte 0x2000\n\t.2byte 0xe7fb\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004013c(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4605\n\t.2byte 0x460c\n\t.2byte 0xf00b\n\t.2byte 0xfb54\n\t.2byte 0xf04f\n\t.2byte 0x407e\n\t.2byte 0xea00\n"
        ".2byte 0x6044\n\t.2byte 0x49bb\n\t.2byte 0x6008\n\t.2byte 0xf04f\n\t.2byte 0x0201\n\t.2byte 0x4611\n\t.2byte 0x48b9\n\t.2byte 0xf012\n"
        ".2byte 0xff75\n\t.2byte 0xf00b\n\t.2byte 0xfb42\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040164(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0xf00b\n\t.2byte 0xfb41\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040170(void)
{
    __asm__(
        ".2byte 0xf010\n\t.2byte 0x0f01\n\t.2byte 0xd004\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000402bc(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4862\n\t.2byte 0x6800\n\t.2byte 0x495d\n\t.2byte 0xf8d1\n\t.2byte 0x1148\n\t.2byte 0xea00\n\t.2byte 0x0401\n"
        ".2byte 0x485a\n\t.2byte 0xf8c0\n\t.2byte 0x4144\n\t.2byte 0xf8d0\n\t.2byte 0x01a4\n\t.2byte 0xf400\n\t.2byte 0x3580\n\t.2byte 0xb135\n"
        ".2byte 0x485b\n\t.2byte 0x6005\n\t.2byte 0xf5b5\n\t.2byte 0x3f80\n\t.2byte 0xd101\n\t.2byte 0xf044\n\t.2byte 0x4400\n\t.2byte 0xb354\n"
        ".2byte 0x4858\n\t.2byte 0xf8d0\n\t.2byte 0x0100\n\t.2byte 0x4957\n\t.2byte 0xf851\n\t.2byte 0x0020\n\t.2byte 0xb130\n\t.2byte 0x4608\n"
        ".2byte 0xf8d0\n\t.2byte 0x0108\n\t.2byte 0x1c40\n\t.2byte 0xf8c1\n\t.2byte 0x0108\n\t.2byte 0xe023\n\t.2byte 0x4851\n\t.2byte 0xf8d0\n"
        ".2byte 0x1100\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xff2e\n\t.2byte 0x484e\n\t.2byte 0xf8d0\n\t.2byte 0x0100\n\t.2byte 0x494d\n"
        ".2byte 0xf841\n\t.2byte 0x4020\n\t.2byte 0x4608\n\t.2byte 0xf8d0\n\t.2byte 0x0100\n\t.2byte 0x1c40\n\t.2byte 0xf8c1\n\t.2byte 0x0100\n"
        ".2byte 0x4608\n\t.2byte 0xf8d0\n\t.2byte 0x0100\n\t.2byte 0xf000\n\t.2byte 0x003f\n\t.2byte 0xf8c1\n\t.2byte 0x0100\n\t.2byte 0x2007\n"
        ".2byte 0xf00b\n\t.2byte 0xfa03\n\t.2byte 0xe006\n\t.2byte 0x4843\n\t.2byte 0xf8d0\n\t.2byte 0x010c\n\t.2byte 0x1c40\n\t.2byte 0x4941\n"
        ".2byte 0xf8c1\n\t.2byte 0x010c\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040352(void)
{
    __asm__(
        ".2byte 0xb508\n\t.2byte 0x493f\n\t.2byte 0x6809\n\t.2byte 0xf3c1\n\t.2byte 0x6181\n\t.2byte 0x9100\n\t.2byte 0xbd08\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040360(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x5ff0\n\t.2byte 0x4681\n\t.2byte 0x460d\n\t.2byte 0xf242\n\t.2byte 0x7b10\n\t.2byte 0x483a\n\t.2byte 0x6806\n"
        ".2byte 0x4831\n\t.2byte 0xf8c0\n\t.2byte 0x61ac\n\t.2byte 0xf04f\n\t.2byte 0x0200\n\t.2byte 0x4611\n\t.2byte 0x4648\n\t.2byte 0xf7ff\n"
        ".2byte 0xfa22\n\t.2byte 0x4682\n\t.2byte 0x4657\n\t.2byte 0xbf00\n\t.2byte 0x4834\n\t.2byte 0x6800\n\t.2byte 0xf440\n\t.2byte 0x5000\n"
        ".2byte 0x4932\n\t.2byte 0x6008\n\t.2byte 0x6abe\n\t.2byte 0xf04f\n\t.2byte 0x0400\n\t.2byte 0xe004\n\t.2byte 0x00e0\n\t.2byte 0xfa26\n"
        ".2byte 0xf000\n\t.2byte 0x5528\n\t.2byte 0x1c64\n\t.2byte 0x2c04\n\t.2byte 0xdbf8\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000403f8(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0x4816\n\t.2byte 0x6800\n\t.2byte 0x4915\n\t.2byte 0x6008\n\t.2byte 0x7820\n\t.2byte 0x4917\n"
        ".2byte 0xf7ff\n\t.2byte 0xffaa\n\t.2byte 0x2000\n\t.2byte 0x7060\n\t.2byte 0x70e0\n\t.2byte 0x4814\n\t.2byte 0x6060\n\t.2byte 0x2008\n"
        ".2byte 0xf8c4\n\t.2byte 0x0009\n\t.2byte 0x2001\n\t.2byte 0x70a0\n\t.2byte 0x6860\n\t.2byte 0x7800\n\t.2byte 0x11c0\n\t.2byte 0x4910\n"
        ".2byte 0x7008\n\t.2byte 0x7860\n\t.2byte 0x4621\n\t.2byte 0xf012\n\t.2byte 0xfe6a\n\t.2byte 0xbd10\n\t.2byte 0x41b0\n\t.2byte 0x4003\n"
        ".2byte 0x4000\n\t.2byte 0x4003\n\t.2byte 0x4154\n\t.2byte 0x4003\n\t.2byte 0xfa7c\n\t.2byte 0x70b5\n\t.2byte 0x8d48\n\t.2byte 0x715d\n"
        ".2byte 0x4144\n\t.2byte 0x4003\n\t.2byte 0x41a4\n\t.2byte 0x4003\n\t.2byte 0x8d9c\n\t.2byte 0x715d\n\t.2byte 0x4184\n\t.2byte 0x4003\n"
        ".2byte 0x41ac\n\t.2byte 0x4003\n\t.2byte 0x4140\n\t.2byte 0x4003\n\t.2byte 0xfa7d\n\t.2byte 0x70b5\n\t.2byte 0xd700\n\t.2byte 0x80a0\n"
        ".2byte 0xfa7e\n\t.2byte 0x70b5\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004046c(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0x4604\n\t.2byte 0xf894\n\t.2byte 0x8001\n\t.2byte 0xf894\n\t.2byte 0x9003\n\t.2byte 0x2500\n"
        ".2byte 0xe04b\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004046c_p1(void)
{
    __asm__(
        ".2byte 0x2d05\n\t.2byte 0xd3b1\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004051e(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47f0\n\t.2byte 0x4604\n\t.2byte 0xf894\n\t.2byte 0x8001\n\t.2byte 0xf894\n\t.2byte 0x9003\n\t.2byte 0x2500\n"
        ".2byte 0xe035\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004051e_p1(void)
{
    __asm__(
        ".2byte 0x2d05\n\t.2byte 0xd3c7\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000405a4(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4604\n\t.2byte 0x4862\n\t.2byte 0x6807\n\t.2byte 0x4862\n\t.2byte 0xf8c0\n\t.2byte 0x71bc\n"
        ".2byte 0xf04f\n\t.2byte 0x0500\n\t.2byte 0xe01f\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000405a4_p1(void)
{
    __asm__(
        ".2byte 0x2d10\n\t.2byte 0xdbdd\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040602(void)
{
    __asm__(
        ".2byte 0xb51f\n\t.2byte 0x2007\n\t.2byte 0xf00b\n\t.2byte 0xf8a4\n\t.2byte 0xe082\n\t.2byte 0x484b\n\t.2byte 0xf8d0\n\t.2byte 0x0104\n"
        ".2byte 0x494a\n\t.2byte 0xf851\n\t.2byte 0x4020\n\t.2byte 0xb904\n\t.2byte 0xbd1f\n\t.2byte 0x2000\n\t.2byte 0x4947\n\t.2byte 0xf8d1\n"
        ".2byte 0x1104\n\t.2byte 0x4a45\n\t.2byte 0xf842\n\t.2byte 0x0021\n\t.2byte 0x4610\n\t.2byte 0xf8d0\n\t.2byte 0x0104\n\t.2byte 0x1c40\n"
        ".2byte 0x4611\n\t.2byte 0xf8c1\n\t.2byte 0x0104\n\t.2byte 0x4608\n\t.2byte 0xf8d0\n\t.2byte 0x0104\n\t.2byte 0xf000\n\t.2byte 0x003f\n"
        ".2byte 0xf8c1\n\t.2byte 0x0104\n\t.2byte 0x483e\n\t.2byte 0x7800\n\t.2byte 0xf88d\n\t.2byte 0x0000\n\t.2byte 0x2000\n\t.2byte 0xf88d\n"
        ".2byte 0x0002\n\t.2byte 0x9001\n\t.2byte 0xf8cd\n\t.2byte 0x0009\n\t.2byte 0xf88d\n\t.2byte 0x0003\n\t.2byte 0xf88d\n\t.2byte 0x0008\n"
        ".2byte 0x20ff\n\t.2byte 0xf88d\n\t.2byte 0x0001\n\t.2byte 0xf014\n\t.2byte 0x0f80\n\t.2byte 0xd004\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040714(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x460d\n\t.2byte 0x4616\n\t.2byte 0x4632\n\t.2byte 0x4629\n\t.2byte 0x4620\n\t.2byte 0xf094\n"
        ".2byte 0xfc47\n\t.2byte 0xbd70\n\t.2byte 0x8f6c\n\t.2byte 0x715d\n\t.2byte 0x914c\n\t.2byte 0x715d\n\t.2byte 0xfa7d\n\t.2byte 0x70b5\n"
        ".2byte 0x41bc\n\t.2byte 0x4003\n\t.2byte 0x4000\n\t.2byte 0x4003\n\t.2byte 0x8d9c\n\t.2byte 0x715d\n\t.2byte 0xfa7c\n\t.2byte 0x70b5\n"
        ".2byte 0xfa84\n\t.2byte 0x70b5\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040750(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4606\n\t.2byte 0x4632\n\t.2byte 0x2401\n\t.2byte 0x2500\n\t.2byte 0x4620\n\t.2byte 0x4629\n"
        ".2byte 0xf06b\n\t.2byte 0xf99e\n\t.2byte 0x4607\n\t.2byte 0x4688\n\t.2byte 0x4638\n\t.2byte 0x4641\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040770(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41ff\n\t.2byte 0x4604\n\t.2byte 0x460f\n\t.2byte 0x4615\n\t.2byte 0x461e\n\t.2byte 0xf8dd\n\t.2byte 0x8028\n"
        ".2byte 0x4852\n\t.2byte 0x6801\n\t.2byte 0x9102\n\t.2byte 0x7900\n\t.2byte 0xf88d\n\t.2byte 0x000c\n\t.2byte 0xf89d\n\t.2byte 0x0008\n"
        ".2byte 0xf7fb\n\t.2byte 0xfd3a\n\t.2byte 0x66a0\n\t.2byte 0x462b\n\t.2byte 0xaa02\n\t.2byte 0x4639\n\t.2byte 0x4620\n\t.2byte 0xe9cd\n"
        ".2byte 0x6800\n\t.2byte 0xf7fb\n\t.2byte 0xfc15\n\t.2byte 0x4620\n\t.2byte 0xb004\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000407ae(void)
{
    __asm__(
        ".2byte 0xb538\n\t.2byte 0x4604\n\t.2byte 0x4847\n\t.2byte 0x7800\n\t.2byte 0xf010\n\t.2byte 0x0f01\n\t.2byte 0xd128\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004083a(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0x4620\n\t.2byte 0xf7fb\n\t.2byte 0xfca7\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040846(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0x4620\n\t.2byte 0xf7fb\n\t.2byte 0xfcb6\n\t.2byte 0x2804\n\t.2byte 0xd101\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004085c(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xfff0\n\t.2byte 0xb910\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n"
        ".2byte 0xffe6\n\t.2byte 0x4620\n\t.2byte 0xf7fb\n\t.2byte 0xfb9c\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040876(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x2400\n\t.2byte 0xe006\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xff96\n\t.2byte 0x4605\n\t.2byte 0xf7ff\n"
        ".2byte 0xffea\n\t.2byte 0x1c64\n\t.2byte 0x2c04\n\t.2byte 0xd3f6\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040890(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x460d\n\t.2byte 0x4629\n\t.2byte 0x4620\n\t.2byte 0xf7fb\n\t.2byte 0xfcaf\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000408a0(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x6e88\n\t.2byte 0x4770\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000408a6(void)
{
    __asm__(
        ".2byte 0x6001\n\t.2byte 0x6042\n\t.2byte 0x2300\n\t.2byte 0x8103\n\t.2byte 0x4770\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000408b0(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0x6820\n\t.2byte 0xf7ff\n\t.2byte 0xffc6\n\t.2byte 0xb120\n\t.2byte 0xe9d4\n\t.2byte 0x0100\n"
        ".2byte 0xf7ff\n\t.2byte 0xffe6\n\t.2byte 0x8120\n\t.2byte 0x8920\n\t.2byte 0xbd10\n\t.2byte 0x0000\n\t.2byte 0x2dcd\n\t.2byte 0x0813\n"
        ".2byte 0xfa88\n\t.2byte 0x70b5\n\t.2byte 0x916c\n\t.2byte 0x715d\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004090c(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4606\n\t.2byte 0x4632\n\t.2byte 0x2401\n\t.2byte 0x2500\n\t.2byte 0x4620\n\t.2byte 0x4629\n"
        ".2byte 0xf06b\n\t.2byte 0xf8c0\n\t.2byte 0x4607\n\t.2byte 0x4688\n\t.2byte 0x4638\n\t.2byte 0x4641\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004092c(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x2911\n\t.2byte 0xd22c\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040990(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4602\n\t.2byte 0x4610\n\t.2byte 0xf7ff\n\t.2byte 0xffc9\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004099c(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x2909\n\t.2byte 0xd218\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000409d8(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4602\n\t.2byte 0xbf00\n\t.2byte 0x7910\n\t.2byte 0x4604\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xffa2\n"
        ".2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000409ea(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x460d\n\t.2byte 0x4616\n\t.2byte 0x4880\n\t.2byte 0x6020\n\t.2byte 0x60a5\n\t.2byte 0x7126\n"
        ".2byte 0x68a0\n\t.2byte 0x6801\n\t.2byte 0x694a\n\t.2byte 0x4621\n\t.2byte 0x4790\n\t.2byte 0xb908\n\t.2byte 0xbf00\n\t.2byte 0xe7fe\n"
        ".2byte 0x4620\n\t.2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040a10(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x460e\n\t.2byte 0x6820\n\t.2byte 0x4631\n\t.2byte 0x6882\n\t.2byte 0x4620\n\t.2byte 0x4790\n"
        ".2byte 0x4605\n\t.2byte 0xb90d\n\t.2byte 0x2000\n\t.2byte 0xbd70\n\t.2byte 0x6820\n\t.2byte 0x4629\n\t.2byte 0x6982\n\t.2byte 0x4620\n"
        ".2byte 0x4790\n\t.2byte 0xe7f8\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040a34(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x460e\n\t.2byte 0x6820\n\t.2byte 0x4631\n\t.2byte 0x6882\n\t.2byte 0x4620\n\t.2byte 0x4790\n"
        ".2byte 0x4605\n\t.2byte 0xb90d\n\t.2byte 0x2000\n\t.2byte 0xbd70\n\t.2byte 0x6820\n\t.2byte 0x4629\n\t.2byte 0x6a42\n\t.2byte 0x4620\n"
        ".2byte 0x4790\n\t.2byte 0xe7f8\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040a58(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x460e\n\t.2byte 0x6820\n\t.2byte 0x4631\n\t.2byte 0x6882\n\t.2byte 0x4620\n\t.2byte 0x4790\n"
        ".2byte 0x4605\n\t.2byte 0xb90d\n\t.2byte 0x2000\n\t.2byte 0xbd70\n\t.2byte 0x6820\n\t.2byte 0x4629\n\t.2byte 0x69c2\n\t.2byte 0x4620\n"
        ".2byte 0x4790\n\t.2byte 0xe7f8\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040a7c(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x460e\n\t.2byte 0x6820\n\t.2byte 0x4631\n\t.2byte 0x6882\n\t.2byte 0x4620\n\t.2byte 0x4790\n"
        ".2byte 0x4605\n\t.2byte 0xb90d\n\t.2byte 0x2000\n\t.2byte 0xbd70\n\t.2byte 0x6820\n\t.2byte 0x4629\n\t.2byte 0x6a82\n\t.2byte 0x4620\n"
        ".2byte 0x4790\n\t.2byte 0xe7f8\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040aa0(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x460d\n\t.2byte 0x2600\n\t.2byte 0x4628\n\t.2byte 0xf06b\n\t.2byte 0xfb7f\n\t.2byte 0x2821\n"
        ".2byte 0xd205\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040ac2(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0xf101\n\t.2byte 0x0008\n\t.2byte 0x4770\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040aca(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0x484a\n\t.2byte 0x6020\n\t.2byte 0x2121\n\t.2byte 0xf104\n\t.2byte 0x0008\n\t.2byte 0xf06b\n"
        ".2byte 0xfb2a\n\t.2byte 0x4620\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040bfc(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4606\n\t.2byte 0x4632\n\t.2byte 0x2401\n\t.2byte 0x2500\n\t.2byte 0x4620\n\t.2byte 0x4629\n"
        ".2byte 0xf06a\n\t.2byte 0xff48\n\t.2byte 0x4607\n\t.2byte 0x4688\n\t.2byte 0x4638\n\t.2byte 0x4641\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040c1c(void)
{
    __asm__(
        ".2byte 0x2901\n\t.2byte 0xd000\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040c2a(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x4618\n\t.2byte 0xf7ff\n\t.2byte 0xfff3\n\t.2byte 0x4618\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040c3a(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x7810\n\t.2byte 0x7853\n\t.2byte 0xb93b\n\t.2byte 0xb131\n\t.2byte 0x7813\n\t.2byte 0x2b01\n\t.2byte 0xd001\n"
        ".2byte 0x2301\n\t.2byte 0xe000\n\t.2byte 0x2300\n\t.2byte 0x7013\n\t.2byte 0x4770\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040c54(void)
{
    __asm__(
        ".2byte 0x2901\n\t.2byte 0xd000\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040c5e(void)
{
    __asm__(
        ".2byte 0xb530\n\t.2byte 0x4604\n\t.2byte 0x460d\n\t.2byte 0x4629\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xffe7\n\t.2byte 0xbd30\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040c6e(void)
{
    __asm__(
        ".2byte 0xb530\n\t.2byte 0x4604\n\t.2byte 0x460d\n\t.2byte 0x4629\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xffdf\n\t.2byte 0xbd30\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040c7e(void)
{
    __asm__(
        ".2byte 0xb530\n\t.2byte 0x4604\n\t.2byte 0x460d\n\t.2byte 0x4629\n\t.2byte 0x1ca0\n\t.2byte 0xf7ff\n\t.2byte 0xffd7\n\t.2byte 0xbd30\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040c8e(void)
{
    __asm__(
        ".2byte 0xb530\n\t.2byte 0x4604\n\t.2byte 0x2100\n\t.2byte 0x1ca0\n\t.2byte 0xf7ff\n\t.2byte 0xffd0\n\t.2byte 0x4605\n\t.2byte 0x2100\n"
        ".2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xffcb\n\t.2byte 0x4285\n\t.2byte 0xd003\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040cb2(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xffaf\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xffab\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040cc8(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xffa4\n\t.2byte 0x2101\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xffa0\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040cde(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xffb5\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff95\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040cf4(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2101\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff8e\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff8a\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040d0a(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff83\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff7f\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040d20(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff78\n\t.2byte 0x2101\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff74\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040d36(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff6d\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff85\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040d4c(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff7e\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff5e\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040d62(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2101\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff57\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff53\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040d78(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2101\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff4c\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff48\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040d8e(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff5d\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff3d\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040da4(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff36\n\t.2byte 0x2101\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff32\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040dba(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2101\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xff2b\n\t.2byte 0x2101\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xff27\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040dd0(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0x2100\n\t.2byte 0x1ca0\n\t.2byte 0xf7ff\n\t.2byte 0xff3c\n\t.2byte 0x2100\n\t.2byte 0x4620\n"
        ".2byte 0xf7ff\n\t.2byte 0xff38\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xff52\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040dec(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x4618\n\t.2byte 0xf7ff\n\t.2byte 0xff12\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040dfa(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2101\n\t.2byte 0x4618\n\t.2byte 0xf7ff\n\t.2byte 0xff0b\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e08(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4602\n\t.2byte 0x2100\n\t.2byte 0x4610\n\t.2byte 0xf7ff\n\t.2byte 0xff20\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e16(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x4618\n\t.2byte 0xf7ff\n\t.2byte 0xfefd\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e24(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4602\n\t.2byte 0x2100\n\t.2byte 0x4610\n\t.2byte 0xf7ff\n\t.2byte 0xff12\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e32(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x4618\n\t.2byte 0xf7ff\n\t.2byte 0xfeef\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e40(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4602\n\t.2byte 0x2100\n\t.2byte 0x4610\n\t.2byte 0xf7ff\n\t.2byte 0xff04\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e4e(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2101\n\t.2byte 0x4618\n\t.2byte 0xf7ff\n\t.2byte 0xfee1\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e5c(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfeda\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xfed6\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e72(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2101\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfecf\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xfecb\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e88(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfec4\n\t.2byte 0x2101\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xfec0\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040e9e(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfeb9\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xfeb5\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040eb4(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4603\n\t.2byte 0x460c\n\t.2byte 0x2101\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfead\n\t.2byte 0x4621\n"
        ".2byte 0x4618\n\t.2byte 0xf7ff\n\t.2byte 0xfea9\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040ecc(void)
{
    __asm__(
        ".2byte 0xb530\n\t.2byte 0x4605\n\t.2byte 0x460c\n\t.2byte 0x2100\n\t.2byte 0x1ca8\n\t.2byte 0xf7ff\n\t.2byte 0xfebd\n\t.2byte 0xb13c\n"
        ".2byte 0x2100\n\t.2byte 0x4628\n\t.2byte 0xf7ff\n\t.2byte 0xfeb8\n\t.2byte 0x4628\n\t.2byte 0xf7ff\n\t.2byte 0xfed2\n\t.2byte 0xe003\n"
        ".2byte 0x2100\n\t.2byte 0x4628\n\t.2byte 0xf7ff\n\t.2byte 0xfe94\n\t.2byte 0xbd30\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040ef6(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0x2100\n\t.2byte 0x1ca0\n\t.2byte 0xf7ff\n\t.2byte 0xfe8d\n\t.2byte 0x2100\n\t.2byte 0x4620\n"
        ".2byte 0xf7ff\n\t.2byte 0xfea5\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xfebf\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040f12(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfe7f\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xfe7b\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040f28(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2101\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfe74\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xfe70\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040f3e(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2101\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfe69\n\t.2byte 0x2101\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xfe65\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040f54(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfe7a\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xfe5a\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040f6a(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x2100\n\t.2byte 0x1c98\n\t.2byte 0xf7ff\n\t.2byte 0xfe53\n\t.2byte 0x2100\n\t.2byte 0x4618\n"
        ".2byte 0xf7ff\n\t.2byte 0xfe6b\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040f80(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4606\n\t.2byte 0x4632\n\t.2byte 0x2401\n\t.2byte 0x2500\n\t.2byte 0x4620\n\t.2byte 0x4629\n"
        ".2byte 0xf06a\n\t.2byte 0xfd86\n\t.2byte 0x4607\n\t.2byte 0x4688\n\t.2byte 0x4638\n\t.2byte 0x4641\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040fa0(void)
{
    __asm__(
        ".2byte 0xb109\n\t.2byte 0x2200\n\t.2byte 0xe000\n\t.2byte 0x2280\n\t.2byte 0x6242\n\t.2byte 0x4770\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040fac(void)
{
    __asm__(
        ".2byte 0xb500\n\t.2byte 0x4603\n\t.2byte 0x4825\n\t.2byte 0x6018\n\t.2byte 0xf04f\n\t.2byte 0x30ff\n\t.2byte 0x6098\n\t.2byte 0x2000\n"
        ".2byte 0x60d8\n\t.2byte 0x6118\n\t.2byte 0x6158\n\t.2byte 0x6198\n\t.2byte 0x2100\n\t.2byte 0x4618\n\t.2byte 0xf7ff\n\t.2byte 0xffea\n"
        ".2byte 0x4618\n\t.2byte 0xbd00\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040fd2(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x4620\n\t.2byte 0xf7ff\n\t.2byte 0xfffa\n\t.2byte 0x4605\n\t.2byte 0xf009\n\t.2byte 0xf92a\n"
        ".2byte 0xbd70\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040fe4(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x6888\n\t.2byte 0x1c40\n\t.2byte 0xd001\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00040ffa(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4604\n\t.2byte 0x68a0\n\t.2byte 0xf02f\n\t.2byte 0xfcdc\n\t.2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00041006(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4604\n\t.2byte 0x460d\n\t.2byte 0x4616\n\t.2byte 0xb13d\n\t.2byte 0x6920\n\t.2byte 0xf000\n"
        ".2byte 0xfe48\n\t.2byte 0x4607\n\t.2byte 0x4639\n\t.2byte 0x4628\n\t.2byte 0xf06b\n\t.2byte 0xf863\n\t.2byte 0x89e0\n\t.2byte 0x0a01\n"
        ".2byte 0x7ba0\n\t.2byte 0xea41\n\t.2byte 0x2000\n\t.2byte 0x6030\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00041032(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0xf891\n\t.2byte 0x0020\n\t.2byte 0x4770\n\t.2byte 0x4601\n\t.2byte 0x6a48\n\t.2byte 0xb908\n\t.2byte 0x2001\n"
        ".2byte 0x4770\n\t.2byte 0x2000\n\t.2byte 0xe7fc\n\t.2byte 0x3900\n\t.2byte 0x0814\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004104c(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4606\n\t.2byte 0x4632\n\t.2byte 0x2401\n\t.2byte 0x2500\n\t.2byte 0x4620\n\t.2byte 0x4629\n"
        ".2byte 0xf06a\n\t.2byte 0xfd20\n\t.2byte 0x4607\n\t.2byte 0x4688\n\t.2byte 0x4638\n\t.2byte 0x4641\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004106c(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x43f8\n\t.2byte 0x4604\n\t.2byte 0xf04f\n\t.2byte 0x0800\n\t.2byte 0x2500\n\t.2byte 0xb10c\n\t.2byte 0x2cff\n"
        ".2byte 0xd128\n\t.2byte 0x2011\n\t.2byte 0xf88d\n\t.2byte 0x0000\n\t.2byte 0xf88d\n\t.2byte 0x4001\n\t.2byte 0xf069\n\t.2byte 0xfee8\n"
        ".2byte 0x4606\n\t.2byte 0x6800\n\t.2byte 0x2302\n\t.2byte 0x466a\n\t.2byte 0x2150\n\t.2byte 0x6887\n\t.2byte 0x4630\n\t.2byte 0x47b8\n"
        ".2byte 0x4605\n\t.2byte 0x2d00\n\t.2byte 0xdd11\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000410dc(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4606\n\t.2byte 0x4632\n\t.2byte 0x2401\n\t.2byte 0x2500\n\t.2byte 0x4620\n\t.2byte 0x4629\n"
        ".2byte 0xf06a\n\t.2byte 0xfcd8\n\t.2byte 0x4607\n\t.2byte 0x4688\n\t.2byte 0x4638\n\t.2byte 0x4641\n\t.2byte 0xe8bd\n\t.2byte 0x81f0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000410fc(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x48fc\n\t.2byte 0x6800\n\t.2byte 0x1c40\n\t.2byte 0xd008\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004111a(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x48f4\n\t.2byte 0x6800\n\t.2byte 0x1c40\n\t.2byte 0xd008\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00041138(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x48ee\n\t.2byte 0x6800\n\t.2byte 0x1c40\n\t.2byte 0xd008\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00041156(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x48e6\n\t.2byte 0x6800\n\t.2byte 0x1c40\n\t.2byte 0xd008\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00041174(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x4602\n\t.2byte 0x2000\n\t.2byte 0x4bdf\n\t.2byte 0x681c\n\t.2byte 0x600c\n\t.2byte 0x889b\n\t.2byte 0x808b\n"
        ".2byte 0xbd10\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00041186(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x4604\n\t.2byte 0x2600\n\t.2byte 0x48db\n\t.2byte 0x6004\n\t.2byte 0x48d8\n\t.2byte 0x6800\n\t.2byte 0x1c40\n"
        ".2byte 0xd10a\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00041202(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4605\n\t.2byte 0x460c\n\t.2byte 0x4617\n\t.2byte 0x4698\n\t.2byte 0x2600\n\t.2byte 0xf014\n"
        ".2byte 0x0f01\n\t.2byte 0xd001\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_0004122c(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x4ff0\n\t.2byte 0xf2ad\n\t.2byte 0x6dec\n\t.2byte 0x460f\n\t.2byte 0x4615\n\t.2byte 0x469b\n\t.2byte 0xf04f\n"
        ".2byte 0x30ff\n\t.2byte 0x9001\n\t.2byte 0xf069\n\t.2byte 0xff78\n\t.2byte 0x4680\n\t.2byte 0x6800\n\t.2byte 0x2101\n\t.2byte 0xf8d0\n"
        ".2byte 0x20cc\n\t.2byte 0x4640\n\t.2byte 0x4790\n\t.2byte 0xf069\n\t.2byte 0xff6f\n\t.2byte 0x4681\n\t.2byte 0x6800\n\t.2byte 0x6e01\n"
        ".2byte 0x4648\n\t.2byte 0x4788\n\t.2byte 0xb348\n\t.2byte 0xf50d\n\t.2byte 0x61dd\n\t.2byte 0xa802\n\t.2byte 0xf001\n\t.2byte 0xfed8\n"
        ".2byte 0xbb18\n\t.2byte 0xf89d\n\t.2byte 0x0008\n\t.2byte 0xb998\n\t.2byte 0x4658\n\t.2byte 0xf013\n\t.2byte 0xffcc\n\t.2byte 0x4604\n"
        ".2byte 0xb1dc\n\t.2byte 0x603c\n\t.2byte 0xf8bd\n\t.2byte 0x06e8\n\t.2byte 0x6028\n\t.2byte 0xf8bd\n\t.2byte 0x26e8\n\t.2byte 0xa903\n"
        ".2byte 0x4620\n\t.2byte 0xf01e\n\t.2byte 0xfc73\n\t.2byte 0xf7ff\n\t.2byte 0xffb5\n\t.2byte 0x2000\n\t.2byte 0x9001\n\t.2byte 0xe00c\n"
        ".2byte 0x2000\n\t.2byte 0x6028\n\t.2byte 0xf069\n\t.2byte 0xff48\n\t.2byte 0x4682\n\t.2byte 0x6800\n\t.2byte 0xa902\n\t.2byte 0x6c82\n"
        ".2byte 0x4650\n\t.2byte 0x4790\n\t.2byte 0x2000\n\t.2byte 0x9001\n\t.2byte 0xbf00\n\t.2byte 0xf069\n\t.2byte 0xff3d\n\t.2byte 0x4606\n"
        ".2byte 0x6800\n\t.2byte 0xf8d0\n\t.2byte 0x10d0\n\t.2byte 0x4630\n\t.2byte 0x4788\n\t.2byte 0x9801\n\t.2byte 0xf20d\n\t.2byte 0x6dec\n"
        ".2byte 0xe8bd\n\t.2byte 0x8ff0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000412d0(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x47fc\n\t.2byte 0x4680\n\t.2byte 0x460d\n\t.2byte 0x4616\n\t.2byte 0x4699\n\t.2byte 0xf04f\n\t.2byte 0x37ff\n"
        ".2byte 0xf7ff\n\t.2byte 0xff2a\n\t.2byte 0x9500\n\t.2byte 0xb2b0\n\t.2byte 0xf8ad\n\t.2byte 0x0004\n\t.2byte 0x4c8b\n\t.2byte 0xbf00\n"
        ".2byte 0xf8d4\n\t.2byte 0x0088\n\t.2byte 0x2810\n\t.2byte 0xd101\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000413ae(void)
{
    __asm__(
        ".2byte 0xb51c\n\t.2byte 0xe007\n\t.2byte 0xf069\n\t.2byte 0xfe2c\n\t.2byte 0x4604\n\t.2byte 0x6800\n\t.2byte 0x210a\n\t.2byte 0x6f82\n"
        ".2byte 0x4620\n\t.2byte 0x4790\n\t.2byte 0x4852\n\t.2byte 0x6800\n\t.2byte 0x1c40\n\t.2byte 0xd0f3\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00041466(void)
{
    __asm__(
        ".2byte 0xb5f0\n\t.2byte 0xb087\n\t.2byte 0x4605\n\t.2byte 0x460e\n\t.2byte 0x4614\n\t.2byte 0xa806\n\t.2byte 0xf2af\n\t.2byte 0x21ff\n"
        ".2byte 0xf2af\n\t.2byte 0x2275\n\t.2byte 0x2300\n\t.2byte 0xe9cd\n\t.2byte 0x3202\n\t.2byte 0xe9cd\n\t.2byte 0x1004\n\t.2byte 0xf2af\n"
        ".2byte 0x205b\n\t.2byte 0xf2af\n\t.2byte 0x11bb\n\t.2byte 0xf2af\n\t.2byte 0x2397\n\t.2byte 0xf2af\n\t.2byte 0x320d\n\t.2byte 0xe9cd\n"
        ".2byte 0x1000\n\t.2byte 0x4631\n\t.2byte 0x4628\n\t.2byte 0xf01f\n\t.2byte 0xf844\n\t.2byte 0x4607\n\t.2byte 0xb10c\n\t.2byte 0x9806\n"
        ".2byte 0x6020\n\t.2byte 0x4638\n\t.2byte 0xb007\n\t.2byte 0xbdf0\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000414ae(void)
{
    __asm__(
        ".2byte 0xb53e\n\t.2byte 0x2500\n\t.2byte 0xf44f\n\t.2byte 0x7000\n\t.2byte 0x491a\n\t.2byte 0x6508\n\t.2byte 0x6548\n\t.2byte 0x6588\n"
        ".2byte 0x65c8\n\t.2byte 0x480b\n\t.2byte 0x6800\n\t.2byte 0x1c40\n\t.2byte 0xd10a\n\t.2byte 0xf069\n\t.2byte 0xfda1\n\t.2byte 0x4604\n"
        ".2byte 0x6800\n\t.2byte 0x2200\n\t.2byte 0xa114\n\t.2byte 0x6e43\n\t.2byte 0x4620\n\t.2byte 0x4798\n\t.2byte 0x4905\n\t.2byte 0x6008\n"
        ".2byte 0x4814\n\t.2byte 0x6800\n\t.2byte 0x1c40\n\t.2byte 0xd12c\n\t.2byte 0xf069\n\t.2byte 0xfd92\n\t.2byte 0x4604\n\t.2byte 0x6800\n"
        ".2byte 0xe021\n\t.2byte 0xfba4\n\t.2byte 0x70b5\n\t.2byte 0xfba8\n\t.2byte 0x70b5\n\t.2byte 0xfb94\n\t.2byte 0x70b5\n\t.2byte 0xfb9c\n"
        ".2byte 0x70b5\n\t.2byte 0x4d57\n\t.2byte 0x5855\n\t.2byte 0x535f\n\t.2byte 0x4e45\n\t.2byte 0x0044\n\t.2byte 0x0000\n\t.2byte 0xfbb0\n"
        ".2byte 0x70b5\n\t.2byte 0x5357\n\t.2byte 0x4d45\n\t.2byte 0x535f\n\t.2byte 0x4e45\n\t.2byte 0x0044\n\t.2byte 0x0000\n\t.2byte 0x5800\n"
        ".2byte 0x715e\n\t.2byte 0xa000\n\t.2byte 0x4004\n\t.2byte 0x4d57\n\t.2byte 0x5855\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_000415d2(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x2500\n\t.2byte 0x4870\n\t.2byte 0x6800\n\t.2byte 0x1c40\n\t.2byte 0xd01f\n"
    );
}

__attribute__((naked, target("thumb"))) void FUN_00041622(void)
{
    __asm__(
        ".2byte 0xe92d\n\t.2byte 0x41f0\n\t.2byte 0x4607\n\t.2byte 0x460d\n\t.2byte 0x4614\n\t.2byte 0xf5b5\n\t.2byte 0x6fc0\n\t.2byte 0xd903\n"
    );
}
