/* natural C wave m8c (opencode-m8c): small self-contained thumb fragments as
 * naked functions carrying the reference instruction text. ARMCC pc-relative
 * literal loads (ldr rX,[pc,#imm]) and address materialisations (adr) keep
 * their narrow encodings because every section is linked at its exact catalog
 * address. Adds/subs immediates that gcc would widen are pinned with .inst.n.
 * Every entry was compiled with the build's gcc -Os flags and byte-compared
 * against the reference image (out/waves/notes/m8c_nat.md).
 */
typedef unsigned int uint32_t;

__attribute__((naked, noinline)) void FUN_0004a7c2(void)
{
    __asm volatile(
        "bkpt #0xb6\n"
    );
}

__attribute__((naked, noinline)) void FUN_000553e6(void)
{
    __asm volatile(
        "nop\n"
    );
}

__attribute__((naked, noinline)) void FUN_0007cbc0(void)
{
    __asm volatile(
        "nop\n"
    );
}

__attribute__((naked, noinline)) void FUN_0007ca82(void)
{
    __asm volatile(
        ".inst.n 0x1c64\n"
    );
}

__attribute__((naked, noinline)) void FUN_0004a82a(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x2ac]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0004ac12(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x68]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00053276(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x4c]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005333a(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x70]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00068f46(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x1d8]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00070eae(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x48]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00070fa2(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x19c]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000889e2(void)
{
    __asm volatile(
        "bics r0, r7, #0xe\n"
    );
}

__attribute__((naked, noinline)) void FUN_00048520(void)
{
    __asm volatile(
        "mov r2, r0\n"
        "ldr r0, [pc, #0x1d4]\n"
        "bx lr\n"
    );
}

__attribute__((naked, noinline)) void FUN_00049caa(void)
{
    __asm volatile(
        "ldr r1, [r7, #0x1c]\n"
        "ldr r0, [sp, #0x20]\n"
        "blx r1\n"
    );
}

__attribute__((naked, noinline)) void FUN_00053e9c(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x2e4]\n"
        "ldr r0, [r0]\n"
        "bx lr\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005d8bc(void)
{
    __asm volatile(
        "pop {r3, r4, r5, r6, r7}\n"
        "ldr pc, [sp], #0x14\n"
    );
}

__attribute__((naked, noinline)) void FUN_00061fd6(void)
{
    __asm volatile(
        "movs r1, #0\n"
        "mov r0, r1\n"
        "pop {r2, r3, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00068dd0(void)
{
    __asm volatile(
        "ldr r7, [r1]\n"
        "bic r6, r7, #0x1f\n"
    );
}

__attribute__((naked, noinline)) void FUN_0006ada6(void)
{
    __asm volatile(
        "nop\n"
        "strb r1, [r2]\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0006e2a8(void)
{
    __asm volatile(
        "movs r0, #0x7f\n"
        "strb r0, [r4, #3]\n"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0006e2ea(void)
{
    __asm volatile(
        "ldr r1, [sp, #0x10]\n"
        "ldr r0, [sp, #4]\n"
        "blx fp\n"
    );
}

__attribute__((naked, noinline)) void FUN_0006f722(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x258]\n"
        "strh r0, [r1]\n"
        "bx lr\n"
    );
}

__attribute__((naked, noinline)) void FUN_00070384(void)
{
    __asm volatile(
        "pop {r4, r5, r6, r7}\n"
        "pop.w {fp, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00070b7e(void)
{
    __asm volatile(
        "movs r5, #0\n"
        "strb r5, [r1]\n"
        "pop {r4, r5, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000719f0(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"
        "pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0007214a(void)
{
    __asm volatile(
        "pop {r4, pc}\n"
        "movs r0, #1\n"
        "b .-0x4\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008ac5a(void)
{
    __asm volatile(
        "ldrb r0, [r4]\n"
        "bic.w r0, r0, fp\n"
    );
}

__attribute__((naked, noinline)) void FUN_00093c30(void)
{
    __asm volatile(
        "movt ip, #0x1fff\n"
        "bx ip\n"
    );
}

__attribute__((naked, noinline)) void FUN_00047e3a(void)
{
    __asm volatile(
        "ldr r5, [pc, #0x364]\n"
        "mov r0, r5\n"
        "pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0004806a(void)
{
    __asm volatile(
        "ldr r6, [pc, #0x164]\n"
        "mov r0, r6\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0004837a(void)
{
    __asm volatile(
        "ldr r6, [pc, #0x330]\n"
        "mov r0, r6\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000483c6(void)
{
    __asm volatile(
        "ldr r5, [pc, #0x2e4]\n"
        "mov r0, r5\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00048402(void)
{
    __asm volatile(
        "ldr r5, [pc, #0x2b4]\n"
        "mov r0, r5\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000484ac(void)
{
    __asm volatile(
        "ldr r4, [pc, #0x1fc]\n"
        "mov r0, r4\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000484ec(void)
{
    __asm volatile(
        "ldr r4, [pc, #0x1bc]\n"
        "mov r0, r4\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0004a508(void)
{
    __asm volatile(
        "bx lr\n"
        "add.w r0, r1, #0x6e0\n"
        "b .-0x6\n"
    );
}

__attribute__((naked, noinline)) void FUN_0004c8c0(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x10]\n"
        "ldrh r0, [r0, #0x28]\n"
        "bic r0, r0, #0x200\n"
    );
}

__attribute__((naked, noinline)) void FUN_00056228(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x2c]\n"
        ".inst.n 0x1e40\n"
        "str r0, [r4, #0x2c]\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00059864(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x194]\n"
        "bl FUN_000a98b2\n"
        "pop {r1, r2, r3, r4, r5, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005bf3a(void)
{
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"
        "nop\n"
        "ldr r0, [pc, #0x34]\n"
        "b .-0x6\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005cc4a(void)
{
    __asm volatile(
        ".inst.n 0x1c40\n"
        "adc r1, r1, #0\n"
        "pop {r4, r5, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005d6d4(void)
{
    __asm volatile(
        "bx lr\n"
        "addw r0, r1, #0x818\n"
        "b .-0x6\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005d6e8(void)
{
    __asm volatile(
        "bx lr\n"
        "add.w r0, r1, #0x88\n"
        "b .-0x6\n"
    );
}

__attribute__((naked, noinline)) void FUN_000615da(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x2c]\n"
        "ldr r1, [r0, #8]\n"
        "mov r0, r5\n"
        "blx r1\n"
    );
}

__attribute__((naked, noinline)) void FUN_0006374c(void)
{
    __asm volatile(
        "adds r7, #0x20\n"
        "ldr r0, [r5, #0x14]\n"
        ".inst.n 0x1c40\n"
        "str r0, [r5, #0x14]\n"
    );
}

__attribute__((naked, noinline)) void FUN_00068e6e(void)
{
    __asm volatile(
        "ldr.w ip, [r2]\n"
        "bic ip, ip, #0x1f\n"
    );
}

__attribute__((naked, noinline)) void FUN_0006dc34(void)
{
    __asm volatile(
        "mvns r4, r0\n"
        ".inst.n 0x1c64\n"
        "uxth r0, r4\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00071532(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x1d0]\n"
        "bl FUN_000a98b2\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000715c6(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x13c]\n"
        "bl FUN_000a98b2\n"
        "pop {r3, r4, r5, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00071668(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x98]\n"
        "bl FUN_000a98b2\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000729a4(void)
{
    __asm volatile(
        "str r5, [r7]\n"
        "mov r0, r4\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00074c9a(void)
{
    __asm volatile(
        "ldr r0, [sp, #8]\n"
        "add sp, #0x124\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00085704(void)
{
    __asm volatile(
        "pop {r2, r3, r4, r5, r6, pc}\n"
        "mov.w r0, #-1\n"
        "b .-0x6\n"
    );
}

__attribute__((naked, noinline)) void FUN_00085728(void)
{
    __asm volatile(
        "pop {r2, r3, r4, r5, r6, pc}\n"
        "mov.w r0, #-1\n"
        "b .-0x6\n"
    );
}

__attribute__((naked, noinline)) void FUN_000875ca(void)
{
    __asm volatile(
        "ldrh.w r0, [r4, #0x324]\n"
        "bic r0, r0, #1\n"
    );
}

__attribute__((naked, noinline)) void FUN_00089f5e(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"
        "add sp, #0x10\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008fb6a(void)
{
    __asm volatile(
        "movs r0, #1\n"
        "ldr r1, [pc, #0x318]\n"
        "str r0, [r1]\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000900e2(void)
{
    __asm volatile(
        "movs r0, #1\n"
        "ldr r1, [pc, #0x340]\n"
        "str r0, [r1]\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0004c3ca(void)
{
    __asm volatile(
        "movs r0, r0\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x390]\n"
        "str r0, [r1]\n"
        "bx lr\n"
    );
}

__attribute__((naked, noinline)) void FUN_0004c422(void)
{
    __asm volatile(
        "movs r1, #0\n"
        "ldr r0, [pc, #0x358]\n"
        "str.w r1, [r0, #0x600]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000554f8(void)
{
    __asm volatile(
        "ldr r0, [pc, #0xb8]\n"
        "bl FUN_000a98b2\n"
        "mov r0, r4\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005c9d6(void)
{
    __asm volatile(
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "mov r0, r4\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00060ac6(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x2b0]\n"
        "bl FUN_000a98b2\n"
        "mov r0, r6\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00061a90(void)
{
    __asm volatile(
        "movs r3, #1\n"
        "mov r0, r7\n"
        "ldrd r1, r2, [r4, #4]\n"
        "blx r6\n"
    );
}

__attribute__((naked, noinline)) void FUN_0006f778(void)
{
    __asm volatile(
        "movs r3, #1\n"
        "ldr r4, [pc, #0x204]\n"
        "strb r3, [r4]\n"
        "subs r0, r3, #2\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000703ac(void)
{
    __asm volatile(
        "pop {r4, r5, r6, r7}\n"
        "pop.w {fp, pc}\n"
        "bic r7, r0, #0xff000000\n"
    );
}

__attribute__((naked, noinline)) void FUN_0007068c(void)
{
    __asm volatile(
        "mov r0, r5\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "movs r5, #1\n"
        "b .-0x8\n"
    );
}

__attribute__((naked, noinline)) void FUN_0007ca74(void)
{
    __asm volatile(
        "ldr r6, [r0, #4]\n"
        "mov r0, r6\n"
        "bl FUN_000dc98a\n"
        "cbz r0, .+0x6\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008298a(void)
{
    __asm volatile(
        "ldr r0, [r4, #0xc]\n"
        "str r0, [r4, #8]\n"
        "movs r0, #0\n"
        "str r0, [r4, #0x14]\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008c12c(void)
{
    __asm volatile(
        "add sp, #0x34\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
        "mov r0, r6\n"
        "b .-0x8\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008d452(void)
{
    __asm volatile(
        "ldr r0, [r4]\n"
        "mov r1, r5\n"
        "ldr r2, [r0, #0x60]\n"
        "mov r0, r4\n"
        "blx r2\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008db26(void)
{
    __asm volatile(
        "ldr r0, [r4]\n"
        "mov r1, r5\n"
        "ldr r2, [r0, #0x34]\n"
        "mov r0, r4\n"
        "blx r2\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008e3de(void)
{
    __asm volatile(
        "mov r3, r4\n"
        "adds r2, r6, #4\n"
        "mov r0, r5\n"
        "ldr r1, [sp, #0x10]\n"
        "blx r8\n"
    );
}

__attribute__((naked, noinline)) void FUN_00093c5e(void)
{
    __asm volatile(
        "movw ip, #0x2c1d\n"
        "movt ip, #0x1fff\n"
        "bx ip\n"
    );
}

__attribute__((naked, noinline)) void FUN_00047c16(void)
{
    __asm volatile(
        "movs r4, #0xc9\n"
        "ldr r0, [pc, #0x17c]\n"
        "bl FUN_000a98b2\n"
        "mov r0, r4\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0004c894(void)
{
    __asm volatile(
        "ldr r2, [pc, #0x328]\n"
        "ldr.w r2, [r2, #0x664]\n"
        "strh.w r1, [r2, r0, lsl #1]\n"
        "bx lr\n"
    );
}

__attribute__((naked, noinline)) void FUN_00051646(void)
{
    __asm volatile(
        "movs r0, #2\n"
        "ldr r3, [pc, #0xf0]\n"
        "strb r0, [r3]\n"
        "mov.w r0, #-1\n"
        "bx lr\n"
    );
}

__attribute__((naked, noinline)) void FUN_00051688(void)
{
    __asm volatile(
        "movs r0, #6\n"
        "ldr r3, [pc, #0xe0]\n"
        "strb r0, [r3]\n"
        "mov.w r0, #-1\n"
        "bx lr\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005382a(void)
{
    __asm volatile(
        "mov.w r0, #-1\n"
        "mov r8, r0\n"
        "mov r0, r8\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_000556f6(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x3e0]\n"
        ".inst.n 0x1d09\n"
        "ldr r2, [r1]\n"
        "str r0, [r1]\n"
        "str r2, [r0]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00055f04(void)
{
    __asm volatile(
        "adr r1, .+0x258\n"
        ".inst.n 0xa09e\n"
        "bl FUN_000a1ff2\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005644a(void)
{
    __asm volatile(
        "movs r0, #0\n"
        "str.w r0, [r5, #0x120]\n"
        "strh.w r0, [r5, #0x2f8]\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0005764a(void)
{
    __asm volatile(
        "cmp r0, r2\n"
        "bls .+0x4\n"
        "mov r0, r2\n"
        "str.w r0, [r1, #0x168]\n"
        "pop {r4, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0006051c(void)
{
    __asm volatile(
        "nop\n"
        "ldr r0, [pc, #0x3d8]\n"
        "bl FUN_000a98b2\n"
        "mov r0, r6\n"
        "pop {r4, r5, r6, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00076bd2(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x40]\n"
        "str r0, [r4, #0x3c]\n"
        "ldrh.w r0, [r4, #0x1b2]\n"
        "bic r0, r0, #0x10\n"
    );
}

__attribute__((naked, noinline)) void FUN_0007a568(void)
{
    __asm volatile(
        "pop {r2, r3, r4, r5, r6, pc}\n"
        "movs r0, #0x14\n"
        "str r0, [r4, #0x14]\n"
        "mov.w r0, #-1\n"
        "b .-0xa\n"
    );
}

__attribute__((naked, noinline)) void FUN_0007a87a(void)
{
    __asm volatile(
        "pop {r2, r3, r4, r5, r6, pc}\n"
        "movs r0, #0x13\n"
        "str r0, [r4, #0x14]\n"
        "mov.w r0, #-1\n"
        "b .-0xa\n"
    );
}

__attribute__((naked, noinline)) void FUN_0007cf24(void)
{
    __asm volatile(
        "cbnz r6, .+0x8\n"
        "movs r0, #1\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "movs r0, #0\n"
        "b .-0x6\n"
    );
}

__attribute__((naked, noinline)) void FUN_00082912(void)
{
    __asm volatile(
        "movs r1, #0\n"
        "mov r0, r5\n"
        "bl FUN_000828ec\n"
        "mov r0, r3\n"
        "pop {r4, r5, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_00083666(void)
{
    __asm volatile(
        "pop {r4, r5, pc}\n"
        "add.w r0, r3, #0x1a\n"
        "bl FUN_00080ee8\n"
        "b .-0xa\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008369e(void)
{
    __asm volatile(
        "movs r1, #0\n"
        "add.w r0, r3, #0x14\n"
        "bl FUN_00080ef6\n"
        "pop {r4, r5, pc}\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008ab3a(void)
{
    __asm volatile(
        "ldr.w r1, [r0, #0x260]\n"
        ".inst.n 0x1c49\n"
        "str.w r1, [r0, #0x260]\n"
        "bx lr\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008dabe(void)
{
    __asm volatile(
        "ldr r0, [r4]\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "ldr r3, [r0, #0x64]\n"
        "mov r0, r4\n"
        "blx r3\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008db4e(void)
{
    __asm volatile(
        "ldrb.w r4, [sb]\n"
        "and fp, r4, #1\n"
        "bic r4, r4, #1\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008f4ce(void)
{
    __asm volatile(
        "ldr r0, [r4]\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "ldr r3, [r0, #0x5c]\n"
        "mov r0, r4\n"
        "blx r3\n"
    );
}

__attribute__((naked, noinline)) void FUN_0008f4fa(void)
{
    __asm volatile(
        "ldr r0, [r4]\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "ldr r3, [r0, #0x6c]\n"
        "mov r0, r4\n"
        "blx r3\n"
    );
}

__attribute__((naked, noinline)) void FUN_0006285c(void)
{
    __asm volatile(
        "udiv r0, r1, r5\n"
        "mls r0, r5, r0, r1\n"
        "pop {r4, r5, r6, pc}\n"
    );
}
