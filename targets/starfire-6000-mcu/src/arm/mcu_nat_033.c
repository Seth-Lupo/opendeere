/* natural C wave m10a (opencode-m10a): the remaining raw halfword slices of
 * mcu_cat_c1.c rewritten as naked functions carrying the reference instruction
 * text verbatim (m8c/m9d recipe). Branches to uncatalogued addresses are
 * written pc-relative (`b .+N`, N = target - address); `.inst.n/.inst.w` is
 * used where gas would re-encode the instruction differently (ARMCC imm3
 * add/sub, 2-operand cmp, FP v* loads). Every entry was compiled with the
 * build's gcc -Os flags and byte-compared against the reference image
 * (out/waves/notes/m10a_nat.md).
 * Wave m14e (opencode-m14d): naked dropped - noinline + __builtin_unreachable()
 * after the asm block, gcc emits exactly the reference text
 * (out/waves/notes/m14e_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

/* 0x08000578 (8 bytes): msr xpsr_nzcvq, r2; b.w #0x93c2c */

__attribute__((noinline)) void FUN_00000578(void)
{
    __asm volatile(
        "msr xpsr_nzcvq, r2\n"

        "b.w .+0x936b0\n"
    );
    __builtin_unreachable();
}


/* 0x08000c48 (4 bytes): lsls r0, r6, #0x1f; lsrs r4, r2, #0x20 */

__attribute__((noinline)) void FUN_00000c48(void)
{
    __asm volatile(
        "lsls r0, r6, #0x1f\n"

        "lsrs r4, r2, #0x20\n"
    );
    __builtin_unreachable();
}


/* 0x08000cc0 (12 bytes): vst3.16 {d4[0], d5[0], d6[0]}, [r7], r6; ldr r0, [r0]; ldr r1, [r0, #0x14]; mov r0, r6; blx r1 */

__attribute__((noinline)) void FUN_00000cc0(void)
{
    __asm volatile(
        ".inst.w 0xf9874606\n"

        "ldr r0, [r0]\n"

        "ldr r1, [r0, #0x14]\n"

        "mov r0, r6\n"

        "blx r1\n"
    );
    __builtin_unreachable();
}


/* 0x080017a8 (4 bytes): ldr r0, [r4, #0xc]; cbz r0, #0x17de */

__attribute__((noinline)) void FUN_000017a8(void)
{
    __asm volatile(
        "ldr r0, [r4, #0xc]\n"

        "cbz r0, .+0x34\n"
    );
    __builtin_unreachable();
}


/* 0x080019fc (36 bytes): movs r0, #0; strb r0, [r4, #0x1a]; pop.w {r3, r4, r5, r6, r7, r8, sb, pc}; ldr r0, [pc, #0xf8]; ldr.w r0, [r0, r7, lsl #2]; str r0, [sp]; add.w r3, r4, #0x30; adr r1, #0xf0; mov r0, r6; ldr r2, [r4, #8]; bl #0xac180; mov r5, r0; ldr r0, [r4, #0x58]; cbz r0, #0x1a2e */

__attribute__((noinline)) void FUN_000019fc(void)
{
    __asm volatile(
        ".inst.n 0x2000\n"

        ".inst.n 0x76a0\n"

        ".inst.w 0xe8bd83f8\n"

        ".inst.n 0x483e\n"

        ".inst.w 0xf8500027\n"

        ".inst.n 0x9000\n"

        ".inst.w 0xf1040330\n"

        ".inst.n 0xa13c\n"

        ".inst.n 0x4630\n"

        ".inst.n 0x68a2\n"

        ".inst.w 0xf0aafbb3\n"

        ".inst.n 0x4605\n"

        ".inst.n 0x6da0\n"

        ".inst.n 0xb130\n"
    );
    __builtin_unreachable();
}


/* 0x0800241e (12 bytes): movs r2, #4; adr r1, #0x2d8; mov r0, r5; bl #0xf5ad0; cbnz r0, #0x2434 */

__attribute__((noinline)) void FUN_0000241e(void)
{
    __asm volatile(
        "movs r2, #4\n"

        ".inst.n 0xa1b6\n"

        "mov r0, r5\n"

        "bl FUN_000f5ad0\n"

        "cbnz r0, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x08002780 (120 bytes): movs r2, #0; b #0x278e; ldrb.w ip, [r3, r2]; strb ip, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0x2784; nop ; mov r4, r0; movs r2, #1; movs r1, #0; mov r0, r4; bl #0x19a22; mov r4, r0; movs r2, #1; movs r1, #0; mov r0, r4; bl #0x19a22; mov r4, r0; movs r2, #1; movs r1, #0; mov r0, r4; bl #0x19a22; mov r4, r0; movs r2, #1; movs r1, #0; mov r0, r4; bl #0x19a22; mov r4, r0; movs r2, #1; movs r1, #0; mov r0, r4; bl #0x19a22; mov r4, r0; subs r1, r4, r6; movs r2, #2; mov r0, r6; bl #0x19a22; subs r1, r4, r6; mov r0, r6; bl #0x2346a; mov sb, r0; mov r2, sb; adr r1, #0xb8; mov r0, r4; bl #0xac180; add r4, r0; subs r0, r4, r5; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_00002780(void)
{
    __asm volatile(
        ".inst.n 0x2200\n"

        ".inst.n 0xe004\n"

        ".inst.w 0xf813c002\n"

        ".inst.w 0xf800cb01\n"

        ".inst.n 0x1c52\n"

        ".inst.n 0x428a\n"

        ".inst.n 0xdbf8\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x2201\n"

        ".inst.n 0x2100\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf017f941\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x2201\n"

        ".inst.n 0x2100\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf017f93b\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x2201\n"

        ".inst.n 0x2100\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf017f935\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x2201\n"

        ".inst.n 0x2100\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf017f92f\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x2201\n"

        ".inst.n 0x2100\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf017f929\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x1ba1\n"

        ".inst.n 0x2202\n"

        ".inst.n 0x4630\n"

        ".inst.w 0xf017f923\n"

        ".inst.n 0x1ba1\n"

        ".inst.n 0x4630\n"

        ".inst.w 0xf020fe43\n"

        ".inst.n 0x4681\n"

        ".inst.n 0x464a\n"

        ".inst.n 0xa12e\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf0a9fcc8\n"

        ".inst.n 0x4404\n"

        ".inst.n 0x1b60\n"

        ".inst.w 0xe8bd83f8\n"
    );
    __builtin_unreachable();
}


/* 0x0800290c (30 bytes): movs r1, #0; mov r0, r1; bl #0x16fe8; bl #0xab0a0; mov r4, r0; ldr r0, [r0]; vmov.f32 s0, s16; vmov.f32 s1, s17; ldr r1, [r0, #4]; mov r0, r4; blx r1 */

__attribute__((noinline)) void FUN_0000290c(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "mov r0, r1\n"

        "bl FUN_00016fe8\n"

        "bl FUN_000ab0a0\n"

        "mov r4, r0\n"

        "ldr r0, [r0]\n"

        ".inst.w 0xeeb00a48\n"

        ".inst.w 0xeef00a68\n"

        "ldr r1, [r0, #4]\n"

        "mov r0, r4\n"

        "blx r1\n"
    );
    __builtin_unreachable();
}


/* 0x08002a68 (36 bytes): vstr d9, [sp, #8]; vstr d8, [sp]; adr r2, #0xb4; mov.w r1, #0x1000; mov r0, r7; ldr r3, [r4, #8]; bl #0xd4f04; mov r5, r0; mov r0, r5; add sp, #0x10; vpop {d8, d9}; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00002a68(void)
{
    __asm volatile(
        ".inst.w 0xed8d9b02\n"

        ".inst.w 0xed8d8b00\n"

        ".inst.n 0xa22d\n"

        ".inst.w 0xf44f5180\n"

        ".inst.n 0x4638\n"

        ".inst.n 0x68a3\n"

        ".inst.w 0xf0d2fa43\n"

        ".inst.n 0x4605\n"

        ".inst.n 0x4628\n"

        ".inst.n 0xb004\n"

        ".inst.w 0xecbd8b04\n"

        ".inst.w 0xe8bd81f0\n"
    );
    __builtin_unreachable();
}


/* 0x08002c12 (6 bytes): movs r6, #0; ldr r0, [r4, #0x34]; cbnz r0, #0x2c34 */

__attribute__((noinline)) void FUN_00002c12(void)
{
    __asm volatile(
        "movs r6, #0\n"

        "ldr r0, [r4, #0x34]\n"

        "cbnz r0, .+0x1e\n"
    );
    __builtin_unreachable();
}


/* 0x08002c90 (86 bytes): str r7, [r4, #0x1c]; str.w r8, [sp]; adr r2, #0x108; movs r1, #0x14; add.w r0, r4, #0x20; ldr r3, [r4, #8]; bl #0xd4f04; add.w r0, r4, #0x20; str r0, [r4, #0x34]; bl #0xc3206; mov sb, r0; movs r1, #0; ldr r0, [r4, #0x1c]; strd r0, r1, [sp]; str r1, [sp, #8]; str r1, [sp, #0xc]; mov r3, r1; mov r0, sb; ldr r2, [r4, #4]; bl #0xc3280; mov.w r2, #0x1f4; mov r1, r4; subw r0, pc, #0x95; bl #0x16edc; mov r0, r8; bl #0x16f48; movs r0, #0x2c; strb r0, [r5]; ldrb r0, [r5]; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_00002c90(void)
{
    __asm volatile(
        "str r7, [r4, #0x1c]\n"

        "str.w r8, [sp]\n"

        ".inst.n 0xa242\n"

        "movs r1, #0x14\n"

        "add.w r0, r4, #0x20\n"

        "ldr r3, [r4, #8]\n"

        "bl FUN_000d4f04\n"

        "add.w r0, r4, #0x20\n"

        "str r0, [r4, #0x34]\n"

        "bl FUN_000c3206\n"

        "mov sb, r0\n"

        "movs r1, #0\n"

        "ldr r0, [r4, #0x1c]\n"

        "strd r0, r1, [sp]\n"

        "str r1, [sp, #8]\n"

        "str r1, [sp, #0xc]\n"

        "mov r3, r1\n"

        "mov r0, sb\n"

        "ldr r2, [r4, #4]\n"

        "bl FUN_000c3280\n"

        "mov.w r2, #0x1f4\n"

        "mov r1, r4\n"

        "subw r0, pc, #0x95\n"

        "bl FUN_00016edc\n"

        "mov r0, r8\n"

        "bl FUN_00016f48\n"

        "movs r0, #0x2c\n"

        "strb r0, [r5]\n"

        "ldrb r0, [r5]\n"

        "add sp, #0x10\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080033e8 (36 bytes): movs r2, #0; b #0x33f6; ldrb.w ip, [r3, r2]; strb ip, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0x33ec; nop ; mov r4, r0; movs r2, #4; movs r1, #0; mov r0, r4; bl #0x19a22; mov r4, r0; cbz r5, #0x341a */

__attribute__((noinline)) void FUN_000033e8(void)
{
    __asm volatile(
        "movs r2, #0\n"

        "b .+0xc\n"

        "ldrb.w ip, [r3, r2]\n"

        "strb ip, [r0], #1\n"

        ".inst.n 0x1c52\n"

        "cmp r2, r1\n"

        "blt .-0xc\n"

        "nop \n"

        "mov r4, r0\n"

        "movs r2, #4\n"

        "movs r1, #0\n"

        "mov r0, r4\n"

        "bl FUN_00019a22\n"

        "mov r4, r0\n"

        "cbz r5, .+0x10\n"
    );
    __builtin_unreachable();
}


/* 0x080036b4 (20 bytes): ldr r0, [pc, #0xf0]; movs r3, #0; movs r2, #0xa; mov r1, r8; str r0, [sp]; mov r0, r4; bl #0x3386; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */


/* 0x080038a0 (66 bytes): movw r0, #0x86a; adds r0, r0, r4; bne #0x38ba; adr r0, #0x284; movs r3, #0; movs r2, #6; mov r1, r7; str r0, [sp]; mov r0, r4; bl #0x3386; b #0x38e0; addw r1, r4, #0x86a; ldr r2, [r4, #0x20]; adds r0, r2, r1; mov r2, r5; mov r1, r6; bl #0x5fb78; ldr r0, [r4, #0x20]; add r0, r5; str r0, [r4, #0x20]; movs r0, #0; movs r3, #1; movs r2, #6; mov r1, r7; str r0, [sp]; mov r0, r4; bl #0x3386; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000038a0(void)
{
    __asm volatile(
        ".inst.w 0xf640006a\n"

        ".inst.n 0x1900\n"

        ".inst.n 0xd108\n"

        ".inst.n 0xa0a1\n"

        ".inst.n 0x2300\n"

        ".inst.n 0x2206\n"

        ".inst.n 0x4639\n"

        ".inst.n 0x9000\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf7fffd67\n"

        ".inst.n 0xe012\n"

        ".inst.w 0xf604016a\n"

        ".inst.n 0x6a22\n"

        ".inst.n 0x1850\n"

        ".inst.n 0x462a\n"

        ".inst.n 0x4631\n"

        ".inst.w 0xf05cf957\n"

        ".inst.n 0x6a20\n"

        ".inst.n 0x4428\n"

        ".inst.n 0x6220\n"

        ".inst.n 0x2000\n"

        ".inst.n 0x2301\n"

        ".inst.n 0x2206\n"

        ".inst.n 0x4639\n"

        ".inst.n 0x9000\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf7fffd53\n"

        ".inst.n 0xbdf8\n"
    );
    __builtin_unreachable();
}


/* 0x08003ad4 (132 bytes): adr r0, #0x108; movs r3, #0; str r0, [sp]; ldrb.w r2, [sp, #0x14]; mov r1, r5; mov r0, r7; bl #0x3386; nop ; nop ; movs r0, #0x2c; add sp, #0x18; pop.w {r4, r5, r6, r7, r8, pc}; movs r0, r0; ldr r3, [r0, #0x74]; ldr r5, [r6, #0x44]; movs r0, #0x64; ldr r6, [r5, #0x74]; movs r0, #0x74; strb r3, [r4, #9]; str r5, [r4, #0x14]; str r4, [r6, #0x54]; str r0, [r4, #0x60]; ldr r1, [r5, #0x44]; lsls r5, r4, #1; movs r0, r0; ldr r3, [r0, #0x74]; ldr r5, [r6, #0x44]; movs r0, #0x64; ldr r6, [r5, #0x74]; movs r0, #0x74; strb r7, [r6, #9]; strb r1, [r5, #0x11]; movs r0, #0x65; ldr r6, [r4, #0x14]; str r4, [r5, #0x54]; strb r0, [r4, #0x10]; movs r0, #0x6f; strb r3, [r6, #0x11]; strb r7, [r5, #9]; str r1, [r4, #0x74]; lsls r5, r4, #1; strb r0, [r2, #0x18]; lsrs r2, r2, #0x20; str r5, [r1, #0x54]; ldr r5, [r5, #0x74]; ldrb r2, [r6, #5]; ldr r0, [r4]; strb r1, [r4, #0xd]; ldr r0, [r4, #0x60]; strb r7, [r5, #0x11]; str r0, [r4, #0x20]; str r5, [r4, #0x54]; movs r0, #0x6e; ldr r1, [r4, #0x44]; ldr r4, [r5, #0x74]; str r3, [r4, #0x14]; str r4, [r6, #0x54]; movs r0, #0x64; strb r0, [r6, #9]; strb r7, [r5, #1]; strb r5, [r4, #9]; ldrb r4, [r5, #5]; movs r0, r0 */

__attribute__((noinline)) void FUN_00003ad4(void)
{
    __asm volatile(
        ".inst.n 0xa042\n"

        ".inst.n 0x2300\n"

        ".inst.n 0x9000\n"

        ".inst.w 0xf89d2014\n"

        ".inst.n 0x4629\n"

        ".inst.n 0x4638\n"

        ".inst.w 0xf7fffc50\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x202c\n"

        ".inst.n 0xb006\n"

        ".inst.w 0xe8bd81f0\n"

        ".inst.n 0x0000\n"

        ".inst.n 0x6f43\n"

        ".inst.n 0x6c75\n"

        ".inst.n 0x2064\n"

        ".inst.n 0x6f6e\n"

        ".inst.n 0x2074\n"

        ".inst.n 0x7263\n"

        ".inst.n 0x6165\n"

        ".inst.n 0x6574\n"

        ".inst.n 0x6620\n"

        ".inst.n 0x6c69\n"

        ".inst.n 0x0065\n"

        ".inst.n 0x0000\n"

        ".inst.n 0x6f43\n"

        ".inst.n 0x6c75\n"

        ".inst.n 0x2064\n"

        ".inst.n 0x6f6e\n"

        ".inst.n 0x2074\n"

        ".inst.n 0x7277\n"

        ".inst.n 0x7469\n"

        ".inst.n 0x2065\n"

        ".inst.n 0x6966\n"

        ".inst.n 0x656c\n"

        ".inst.n 0x7420\n"

        ".inst.n 0x206f\n"

        ".inst.n 0x7473\n"

        ".inst.n 0x726f\n"

        ".inst.n 0x6761\n"

        ".inst.n 0x0065\n"

        ".inst.n 0x7610\n"

        ".inst.n 0x0812\n"

        ".inst.n 0x654d\n"

        ".inst.n 0x6f6d\n"

        ".inst.n 0x7972\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x7361\n"

        ".inst.n 0x6e20\n"

        ".inst.n 0x746f\n"

        ".inst.n 0x6220\n"

        ".inst.n 0x6565\n"

        ".inst.n 0x206e\n"

        ".inst.n 0x6c61\n"

        ".inst.n 0x6f6c\n"

        ".inst.n 0x6163\n"

        ".inst.n 0x6574\n"

        ".inst.n 0x2064\n"

        ".inst.n 0x7270\n"

        ".inst.n 0x706f\n"

        ".inst.n 0x7265\n"

        ".inst.n 0x796c\n"

        ".inst.n 0x0000\n"
    );
    __builtin_unreachable();
}


/* 0x08003e8e (130 bytes): bl #0xab202; adds r0, r0, #4; add.w r1, r7, r7, lsl #6; add.w sl, r0, r1, lsl #2; mov r0, sl; bl #0x313e4; cmp r0, #0; beq #0x3f0e; movs r0, #0x1f; bl #0x3bf0; ldrd r2, r3, [r4, #8]; ands r0, r2; ands r1, r3; movs r3, #0; eors r0, r3; eors r1, r3; orrs r0, r1; beq #0x3ed6; mov r0, sl; bl #0x31402; mov r8, r0; adr r1, #0xb0; bl #0xc1b18; cbnz r0, #0x3ed2; adr r0, #0xb0; b #0x3ed4; adr r0, #0xb8; str r0, [sp, #0x10]; mov r0, sl; bl #0x31410; mov r1, r0; str r0, [sp, #8]; ldr r0, [pc, #0x90]; bl #0x23526; mov r8, r0; mov r0, sl; bl #0x31408; mov fp, r0; mov r0, sl; bl #0x31402; str r0, [sp, #0xc]; strd fp, r8, [sp, #4]; str r0, [sp]; adds r0, r5, r6; ldr.w r2, [sb, #8]; adr r1, #0x8c; ldr r3, [sp, #0x10]; bl #0xac180; add r6, r0; adds r7, r7, #1 */

__attribute__((noinline)) void FUN_00003e8e(void)
{
    __asm volatile(
        ".inst.w 0xf0a7f9b8\n"

        ".inst.n 0x1d00\n"

        ".inst.w 0xeb071187\n"

        ".inst.w 0xeb000a81\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf02dfaa1\n"

        ".inst.n 0x2800\n"

        ".inst.n 0xd033\n"

        ".inst.n 0x201f\n"

        ".inst.w 0xf7fffea2\n"

        ".inst.w 0xe9d42302\n"

        ".inst.n 0x4010\n"

        ".inst.n 0x4019\n"

        ".inst.n 0x2300\n"

        ".inst.n 0x4058\n"

        ".inst.n 0x4059\n"

        ".inst.n 0x4308\n"

        ".inst.n 0xd00b\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf02dfa9f\n"

        ".inst.n 0x4680\n"

        ".inst.n 0xa12c\n"

        ".inst.w 0xf0bdfe26\n"

        ".inst.n 0xb908\n"

        ".inst.n 0xa02c\n"

        ".inst.n 0xe000\n"

        ".inst.n 0xa02e\n"

        ".inst.n 0x9004\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf02dfa9a\n"

        ".inst.n 0x4601\n"

        ".inst.n 0x9002\n"

        ".inst.n 0x4824\n"

        ".inst.w 0xf01ffb20\n"

        ".inst.n 0x4680\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf02dfa8d\n"

        ".inst.n 0x4683\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf02dfa86\n"

        ".inst.n 0x9003\n"

        ".inst.w 0xe9cdb801\n"

        ".inst.n 0x9000\n"

        ".inst.n 0x19a8\n"

        ".inst.w 0xf8d92008\n"

        ".inst.n 0xa123\n"

        ".inst.n 0x9b04\n"

        ".inst.w 0xf0a8f93a\n"

        ".inst.n 0x4406\n"

        ".inst.n 0x1c7f\n"
    );
    __builtin_unreachable();
}


/* 0x080040ba (18 bytes): movs r0, #0; mov r3, r4; mov r2, r7; mov r1, r6; str r0, [sp]; ldr r0, [sp, #0x14]; bl #0xabbb4; b #0x406e */

__attribute__((noinline)) void FUN_000040ba(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "mov r3, r4\n"

        "mov r2, r7\n"

        "mov r1, r6\n"

        "str r0, [sp]\n"

        "ldr r0, [sp, #0x14]\n"

        "bl FUN_000abbb4\n"

        "b .-0x5c\n"
    );
    __builtin_unreachable();
}


/* 0x08004360 (106 bytes): bl #0xab20a; adds r0, r0, #4; add.w sl, r0, r7, lsl #8; mov r0, sl; bl #0x4ad8a; cmp r0, #0; beq #0x43c8; movs r0, #0x1f; bl #0x4198; ldrd r2, r3, [r4, #8]; ands r0, r2; ands r1, r3; movs r3, #0; eors r0, r3; eors r1, r3; orrs r0, r1; beq #0x43a4; mov r0, sl; bl #0x4ada8; mov r8, r0; adr r1, #0x84; bl #0xc1b18; cbnz r0, #0x43a0; adr r0, #0x84; b #0x43a2; adr r0, #0x8c; str r0, [sp, #8]; mov r0, sl; bl #0x4adaa; mov r8, r0; mov r0, sl; bl #0x4ada8; mov fp, r0; strd r0, r8, [sp]; adds r0, r5, r6; ldr.w r2, [sb, #8]; adr r1, #0x78; ldr r3, [sp, #8]; bl #0xac180; add r6, r0; adds r7, r7, #1 */

__attribute__((noinline)) void FUN_00004360(void)
{
    __asm volatile(
        ".inst.w 0xf0a6ff53\n"

        ".inst.n 0x1d00\n"

        ".inst.w 0xeb002a07\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf046fd0d\n"

        ".inst.n 0x2800\n"

        ".inst.n 0xd029\n"

        ".inst.n 0x201f\n"

        ".inst.w 0xf7ffff0f\n"

        ".inst.w 0xe9d42302\n"

        ".inst.n 0x4010\n"

        ".inst.n 0x4019\n"

        ".inst.n 0x2300\n"

        ".inst.n 0x4058\n"

        ".inst.n 0x4059\n"

        ".inst.n 0x4308\n"

        ".inst.n 0xd00b\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf046fd0b\n"

        ".inst.n 0x4680\n"

        ".inst.n 0xa121\n"

        ".inst.w 0xf0bdfbbf\n"

        ".inst.n 0xb908\n"

        ".inst.n 0xa021\n"

        ".inst.n 0xe000\n"

        ".inst.n 0xa023\n"

        ".inst.n 0x9002\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf046fd00\n"

        ".inst.n 0x4680\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf046fcfb\n"

        ".inst.n 0x4683\n"

        ".inst.w 0xe9cd0800\n"

        ".inst.n 0x19a8\n"

        ".inst.w 0xf8d92008\n"

        ".inst.n 0xa11e\n"

        ".inst.n 0x9b02\n"

        ".inst.w 0xf0a7fedd\n"

        ".inst.n 0x4406\n"

        ".inst.n 0x1c7f\n"
    );
    __builtin_unreachable();
}


/* 0x080045d6 (4 bytes): ldr r0, [r6, #0x1c]; cbz r0, #0x45e0 */

__attribute__((noinline)) void FUN_000045d6(void)
{
    __asm volatile(
        "ldr r0, [r6, #0x1c]\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0800466e (34 bytes): ldrd r7, r3, [r5, #8]; mov r2, r7; mov r0, sb; bl #0xabc76; mov r4, r0; mov r7, r4; mov r0, r7; cmp r0, #0; blt #0x468c; cmp r0, #0x40; bge #0x468c; movs r1, #1; b #0x468e; movs r1, #0; cbz r1, #0x46c0 */

__attribute__((noinline)) void FUN_0000466e(void)
{
    __asm volatile(
        "ldrd r7, r3, [r5, #8]\n"

        "mov r2, r7\n"

        "mov r0, sb\n"

        "bl FUN_000abc76\n"

        "mov r4, r0\n"

        "mov r7, r4\n"

        "mov r0, r7\n"

        "cmp r0, #0\n"

        "blt .+0xa\n"

        "cmp r0, #0x40\n"

        "bge .+0x6\n"

        "movs r1, #1\n"

        "b .+0x4\n"

        "movs r1, #0\n"

        "cbz r1, .+0x32\n"
    );
    __builtin_unreachable();
}


/* 0x080047da (4 bytes): ldr r0, [r4, #8]; cbz r0, #0x47f6 */

__attribute__((noinline)) void FUN_000047da(void)
{
    __asm volatile(
        "ldr r0, [r4, #8]\n"

        "cbz r0, .+0x1a\n"
    );
    __builtin_unreachable();
}


/* 0x0800484e (108 bytes): movs r5, #0; b #0x48a8; adds r0, r4, #6; and sb, r0, #0xff; mov r0, sb; bl #0x16eb4; mov sl, r0; mov r0, sb; bl #0x16e2e; vmov fp, s0; mov r0, fp; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; mov r0, sb; bl #0x16e90; strd sl, r0, [sp, #0x10]; vstr d8, [sp, #8]; adds r0, r4, #1; ldr r1, [sp, #0x14]; strd r1, r0, [sp]; add.w r0, r8, r5; ldr r1, [pc, #0x48]; ldrb r3, [r1]; adr r1, #0x48; ldr r2, [r7, #8]; bl #0xac180; add r5, r0; adds r0, r4, #1; uxth r4, r0; ldr r0, [sp, #0x18]; cmp r4, r0; ble #0x4852; mov r0, r5; add sp, #0x1c; vpop {d8}; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_0000484e(void)
{
    __asm volatile(
        ".inst.n 0x2500\n"

        ".inst.n 0xe02a\n"

        ".inst.n 0x1da0\n"

        ".inst.w 0xf00009ff\n"

        ".inst.n 0x4648\n"

        ".inst.w 0xf012fb2b\n"

        ".inst.n 0x4682\n"

        ".inst.n 0x4648\n"

        ".inst.w 0xf012fae4\n"

        ".inst.w 0xee10ba10\n"

        ".inst.n 0x4658\n"

        ".inst.w 0xf0d0fbaa\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb08a40\n"

        ".inst.w 0xeef08a60\n"

        ".inst.n 0x4648\n"

        ".inst.w 0xf012fb07\n"

        ".inst.w 0xe9cda004\n"

        ".inst.w 0xed8d8b02\n"

        ".inst.n 0x1c60\n"

        ".inst.n 0x9905\n"

        ".inst.w 0xe9cd1000\n"

        ".inst.w 0xeb080005\n"

        ".inst.n 0x4912\n"

        ".inst.n 0x780b\n"

        ".inst.n 0xa112\n"

        ".inst.n 0x68ba\n"

        ".inst.w 0xf0a7fc6f\n"

        ".inst.n 0x4405\n"

        ".inst.n 0x1c60\n"

        ".inst.n 0xb284\n"

        ".inst.n 0x9806\n"

        ".inst.n 0x4284\n"

        ".inst.n 0xddd1\n"

        ".inst.n 0x4628\n"

        ".inst.n 0xb007\n"

        ".inst.w 0xecbd8b02\n"

        ".inst.w 0xe8bd8ff0\n"
    );
    __builtin_unreachable();
}


/* 0x08004c14 (28 bytes): ldr.w r0, [r8, #4]; ubfx sl, r0, #0x10, #8; movs r0, #1; bl #0xab272; mov fp, r0; ldr r0, [r0]; add r2, sp, #8; mov r1, sl; ldr r3, [r0, #0x14]; mov r0, fp; blx r3 */

__attribute__((noinline)) void FUN_00004c14(void)
{
    __asm volatile(
        "ldr.w r0, [r8, #4]\n"

        "ubfx sl, r0, #0x10, #8\n"

        "movs r0, #1\n"

        "bl FUN_000ab272\n"

        "mov fp, r0\n"

        "ldr r0, [r0]\n"

        "add r2, sp, #8\n"

        "mov r1, sl\n"

        "ldr r3, [r0, #0x14]\n"

        "mov r0, fp\n"

        "blx r3\n"
    );
    __builtin_unreachable();
}


/* 0x08004c54 (36 bytes): ldr.w r0, [r8, #4]; ubfx sl, r0, #0x10, #8; ldrb.w r0, [r8, #4]; str r0, [sp, #8]; movs r0, #1; bl #0xab272; mov fp, r0; ldr r0, [r0]; ldrb.w r2, [sp, #8]; mov r1, sl; ldr r3, [r0, #0x18]; mov r0, fp; blx r3 */

__attribute__((noinline)) void FUN_00004c54(void)
{
    __asm volatile(
        "ldr.w r0, [r8, #4]\n"

        "ubfx sl, r0, #0x10, #8\n"

        "ldrb.w r0, [r8, #4]\n"

        "str r0, [sp, #8]\n"

        "movs r0, #1\n"

        "bl FUN_000ab272\n"

        "mov fp, r0\n"

        "ldr r0, [r0]\n"

        "ldrb.w r2, [sp, #8]\n"

        "mov r1, sl\n"

        "ldr r3, [r0, #0x18]\n"

        "mov r0, fp\n"

        "blx r3\n"
    );
    __builtin_unreachable();
}


/* 0x08004ff4 (10 bytes): movs r0, #0x2c; strb r0, [r4]; ldrb r0, [r4]; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_00004ff4(void)
{
    __asm volatile(
        "movs r0, #0x2c\n"

        "strb r0, [r4]\n"

        "ldrb r0, [r4]\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08006274 (308 bytes): pop {r4, r5, r6, pc}; tst.w r4, #0xff00; beq #0x6310; tst.w r4, #0x8000; beq #0x6292; mov r3, r4; mov.w r2, #0x146; ldr r0, [pc, #0x120]; ldr r1, [r0]; adr r0, #0x120; bl #0x93cc2; tst.w r4, #0x1000; beq #0x62a8; mov r3, r4; mov.w r2, #0x14c; ldr r0, [pc, #0x10c]; ldr r1, [r0]; adr r0, #0x10c; bl #0x93cc2; tst.w r4, #0x800; beq #0x62be; mov r3, r4; mov.w r2, #0x152; ldr r0, [pc, #0xf4]; ldr r1, [r0]; adr r0, #0xf4; bl #0x93cc2; tst.w r4, #0x400; beq #0x62d4; mov r3, r4; mov.w r2, #0x158; ldr r0, [pc, #0xe0]; ldr r1, [r0]; adr r0, #0xe0; bl #0x93cc2; tst.w r4, #0x200; beq #0x62ea; mov r3, r4; mov.w r2, #0x15e; ldr r0, [pc, #0xc8]; ldr r1, [r0]; adr r0, #0xc8; bl #0x93cc2; tst.w r4, #0x100; beq #0x6300; mov r3, r4; mov.w r2, #0x164; ldr r0, [pc, #0xb4]; ldr r1, [r0]; adr r0, #0xb4; bl #0x93cc2; mov r3, r4; mov.w r2, #0x168; ldr r0, [pc, #0xa4]; ldr r1, [r0]; adr r0, #0xa4; bl #0x93cc2; tst.w r4, #0xff; beq #0x6394; tst.w r4, #0x80; beq #0x632c; mov r3, r4; mov.w r2, #0x172; ldr r0, [pc, #0x88]; ldr r1, [r0]; adr r0, #0x88; bl #0x93cc2; tst.w r4, #0x10; beq #0x6342; mov r3, r4; mov.w r2, #0x178; ldr r0, [pc, #0x70]; ldr r1, [r0]; adr r0, #0x70; bl #0x93cc2; tst.w r4, #8; beq #0x6358; mov r3, r4; mov.w r2, #0x17e; ldr r0, [pc, #0x5c]; ldr r1, [r0]; adr r0, #0x5c; bl #0x93cc2; tst.w r4, #2; beq #0x636e; mov r3, r4; mov.w r2, #0x184; ldr r0, [pc, #0x44]; ldr r1, [r0]; adr r0, #0x44; bl #0x93cc2; tst.w r4, #1; beq #0x6384; mov r3, r4; mov.w r2, #0x18a; ldr r0, [pc, #0x30]; ldr r1, [r0]; adr r0, #0x30; bl #0x93cc2; mov r3, r4; mov.w r2, #0x18e; ldr r0, [pc, #0x20]; ldr r1, [r0]; adr r0, #0x20; bl #0x93cc2; mov r3, r4; mov.w r2, #0x192; ldr r0, [pc, #0x10]; ldr r1, [r0]; adr r0, #0x10; bl #0x93cc2; nop ; b #0x6274 */

__attribute__((noinline)) void FUN_00006274(void)
{
    __asm volatile(
        ".inst.n 0xbd70\n"

        ".inst.w 0xf4144f7f\n"

        ".inst.n 0xd049\n"

        ".inst.w 0xf4144f00\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72a3\n"

        ".inst.n 0x4848\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa048\n"

        ".inst.w 0xf08dfd18\n"

        ".inst.w 0xf4145f80\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72a6\n"

        ".inst.n 0x4843\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa043\n"

        ".inst.w 0xf08dfd0d\n"

        ".inst.w 0xf4146f00\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72a9\n"

        ".inst.n 0x483d\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa03d\n"

        ".inst.w 0xf08dfd02\n"

        ".inst.w 0xf4146f80\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72ac\n"

        ".inst.n 0x4838\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa038\n"

        ".inst.w 0xf08dfcf7\n"

        ".inst.w 0xf4147f00\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72af\n"

        ".inst.n 0x4832\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa032\n"

        ".inst.w 0xf08dfcec\n"

        ".inst.w 0xf4147f80\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72b2\n"

        ".inst.n 0x482d\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa02d\n"

        ".inst.w 0xf08dfce1\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72b4\n"

        ".inst.n 0x4829\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa029\n"

        ".inst.w 0xf08dfcd9\n"

        ".inst.w 0xf0140fff\n"

        ".inst.n 0xd03e\n"

        ".inst.w 0xf0140f80\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72b9\n"

        ".inst.n 0x4822\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa022\n"

        ".inst.w 0xf08dfccb\n"

        ".inst.w 0xf0140f10\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72bc\n"

        ".inst.n 0x481c\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa01c\n"

        ".inst.w 0xf08dfcc0\n"

        ".inst.w 0xf0140f08\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72bf\n"

        ".inst.n 0x4817\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa017\n"

        ".inst.w 0xf08dfcb5\n"

        ".inst.w 0xf0140f02\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72c2\n"

        ".inst.n 0x4811\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa011\n"

        ".inst.w 0xf08dfcaa\n"

        ".inst.w 0xf0140f01\n"

        ".inst.n 0xd007\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72c5\n"

        ".inst.n 0x480c\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa00c\n"

        ".inst.w 0xf08dfc9f\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72c7\n"

        ".inst.n 0x4808\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa008\n"

        ".inst.w 0xf08dfc97\n"

        ".inst.n 0x4623\n"

        ".inst.w 0xf44f72c9\n"

        ".inst.n 0x4804\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa004\n"

        ".inst.w 0xf08dfc8f\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xe765\n"
    );
    __builtin_unreachable();
}


/* 0x0800789c (12 bytes): add.w r0, r4, #0x178; bl #0xa7a14; mov r5, r0; cbz r5, #0x78b8 */

__attribute__((noinline)) void FUN_0000789c(void)
{
    __asm volatile(
        "add.w r0, r4, #0x178\n"

        "bl FUN_000a7a14\n"

        "mov r5, r0\n"

        "cbz r5, .+0x12\n"
    );
    __builtin_unreachable();
}


/* 0x080079f2 (6 bytes): ldr r0, [pc, #0x264]; ldrb r0, [r0]; cbz r0, #0x7a3c */

__attribute__((noinline)) void FUN_000079f2(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x264]\n"

        "ldrb r0, [r0]\n"

        "cbz r0, .+0x46\n"
    );
    __builtin_unreachable();
}


/* 0x08008808 (8 bytes): bl #0xd59b2; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00008808(void)
{
    __asm volatile(
        "bl .+0xcd1aa\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08009f98 (38 bytes): pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; ldr r0, [r4]; cmp r0, r4; bhs #0x9fae; ldr r1, [r4]; adr r0, #0x368; bl #0xe1420; movs r0, #0; b #0x9f98; bl #0xab32e; mov r6, r0; ldr r0, [r0]; mov r1, r5; ldr r2, [r0, #0x24]; mov r0, r6; blx r2 */

__attribute__((noinline)) void FUN_00009f98(void)
{
    __asm volatile(
        ".inst.w 0xe8bd87f0\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x42a0\n"

        ".inst.n 0xd205\n"

        ".inst.n 0x6821\n"

        ".inst.n 0xa0da\n"

        ".inst.w 0xf0d7fa3b\n"

        ".inst.n 0x2000\n"

        ".inst.n 0xe7f4\n"

        ".inst.w 0xf0a1f9be\n"

        ".inst.n 0x4606\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x4629\n"

        ".inst.n 0x6a42\n"

        ".inst.n 0x4630\n"

        ".inst.n 0x4790\n"
    );
    __builtin_unreachable();
}


/* 0x0800a00c (44 bytes): ldrb r0, [r4, #4]; ldrb r1, [r5, #4]; cmp r0, r1; bne #0xa030; ldrb r0, [r4, #5]; ldrb r1, [r5, #5]; cmp r0, r1; bne #0xa030; ldrb r0, [r4, #6]; ldrb r1, [r5, #6]; cmp r0, r1; bne #0xa030; ldrb.w r0, [r4, #0x21]; ldrb.w r1, [r5, #0x21]; cmp r0, r1; beq #0xa034; movs r0, #1; b #0x9ff8; movs r0, #0; b #0x9ff8 */

__attribute__((noinline)) void FUN_0000a00c(void)
{
    __asm volatile(
        "ldrb r0, [r4, #4]\n"

        "ldrb r1, [r5, #4]\n"

        "cmp r0, r1\n"

        "bne .+0x1e\n"

        "ldrb r0, [r4, #5]\n"

        "ldrb r1, [r5, #5]\n"

        "cmp r0, r1\n"

        "bne .+0x16\n"

        "ldrb r0, [r4, #6]\n"

        "ldrb r1, [r5, #6]\n"

        "cmp r0, r1\n"

        "bne .+0xe\n"

        "ldrb.w r0, [r4, #0x21]\n"

        "ldrb.w r1, [r5, #0x21]\n"

        "cmp r0, r1\n"

        "beq .+0x6\n"

        "movs r0, #1\n"

        "b .-0x3a\n"

        "movs r0, #0\n"

        "b .-0x3e\n"
    );
    __builtin_unreachable();
}


/* 0x0800a6a8 (44 bytes): mov r2, sb; mov r1, r4; mov r0, sl; bl #0xa5fa; mov r6, r0; ldrb r0, [r4]; cmp r0, #0x2b; beq #0xa6c6; ldrb r0, [r4]; add sp, #0x24; vpop {d8, d9, d10, d11}; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; mov r3, sb; mov r2, r6; mov r1, r4; mov r0, sl; bl #0xa5a0; cbz r0, #0xa6d8 */

__attribute__((noinline)) void FUN_0000a6a8(void)
{
    __asm volatile(
        "mov r2, sb\n"

        "mov r1, r4\n"

        "mov r0, sl\n"

        "bl FUN_0000a5fa\n"

        "mov r6, r0\n"

        "ldrb r0, [r4]\n"

        "cmp r0, #0x2b\n"

        "beq .+0xe\n"

        "ldrb r0, [r4]\n"

        "add sp, #0x24\n"

        ".inst.w 0xecbd8b08\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "mov r3, sb\n"

        "mov r2, r6\n"

        "mov r1, r4\n"

        "mov r0, sl\n"

        "bl FUN_0000a5a0\n"

        "cbz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0800af08 (14 bytes): movs r2, #0; mov.w r1, #0x400; strb r2, [r1, r0]; adds r1, r1, #4; str r2, [r1, r0]; bx lr */

__attribute__((noinline)) void FUN_0000af08(void)
{
    __asm volatile(
        "movs r2, #0\n"

        "mov.w r1, #0x400\n"

        "strb r2, [r1, r0]\n"

        ".inst.n 0x1d09\n"

        "str r2, [r1, r0]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0800b026 (8 bytes): movw r0, #0x404; ldr r0, [r0, r4]; b #0xafba */

__attribute__((noinline)) void FUN_0000b026(void)
{
    __asm volatile(
        "movw r0, #0x404\n"

        "ldr r0, [r0, r4]\n"

        "b .-0x72\n"
    );
    __builtin_unreachable();
}


/* 0x0800b102 (26 bytes): adr r0, #0x2a8; bl #0xe1420; movs r1, #0x1c; movw r0, #0x404; str r1, [r0, r4]; movw r0, #0x404; ldr r0, [r0, r4]; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0000b102(void)
{
    __asm volatile(
        ".inst.n 0xa0aa\n"

        ".inst.w 0xf0d6f98c\n"

        ".inst.n 0x211c\n"

        ".inst.w 0xf2404004\n"

        ".inst.n 0x5101\n"

        ".inst.w 0xf2404004\n"

        ".inst.n 0x5900\n"

        ".inst.n 0xb004\n"

        ".inst.w 0xe8bd87f0\n"
    );
    __builtin_unreachable();
}


/* 0x0800b306 (2 bytes): b #0xb424 */

__attribute__((noinline)) void FUN_0000b306(void)
{
    __asm volatile(
        "b .+0x11e\n"
    );
    __builtin_unreachable();
}


/* 0x0800b524 (52 bytes): mov.w r0, #0x410; str r5, [r0, r4]; movw r0, #0x404; ldr r0, [r0, r4]; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; movs r0, r0; strd r7, r0, [r4, #0x2d4]!; strd r7, r0, [r8, #0x2d4]!; lsls r7, r6, #1; movs r0, r0; ldr r3, [r6, #0x44]; strb r7, [r5, #0x11]; movs r0, #0x2c; str r3, [r6, #0x54]; ldr r2, [r6, #0x14]; ldr r1, [r4, #0x44]; ldr r0, [r4, #0x60]; cmp r6, #0x6f; lsrs r5, r1, #8; movs r0, r0 */

__attribute__((noinline)) void FUN_0000b524(void)
{
    __asm volatile(
        "mov.w r0, #0x410\n"

        "str r5, [r0, r4]\n"

        "movw r0, #0x404\n"

        "ldr r0, [r0, r4]\n"

        "add sp, #0x10\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"

        "movs r0, r0\n"

        "strd r7, r0, [r4, #0x2d4]!\n"

        "strd r7, r0, [r8, #0x2d4]!\n"

        "lsls r7, r6, #1\n"

        "movs r0, r0\n"

        "ldr r3, [r6, #0x44]\n"

        "strb r7, [r5, #0x11]\n"

        "movs r0, #0x2c\n"

        "str r3, [r6, #0x54]\n"

        "ldr r2, [r6, #0x14]\n"

        "ldr r1, [r4, #0x44]\n"

        "ldr r0, [r4, #0x60]\n"

        "cmp r6, #0x6f\n"

        "lsrs r5, r1, #8\n"

        "movs r0, r0\n"
    );
    __builtin_unreachable();
}


/* 0x0800bc68 (4 bytes): movs r0, #1; b #0xbc5e */

__attribute__((noinline)) void FUN_0000bc68(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "b .-0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0800bcee (16 bytes): pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}; movs r0, #0; str r0, [r4, #4]; movs r0, #1; strb r0, [r4]; ldrb r0, [r4]; b #0xbcee */

__attribute__((noinline)) void FUN_0000bcee(void)
{
    __asm volatile(
        "pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "movs r0, #0\n"

        "str r0, [r4, #4]\n"

        "movs r0, #1\n"

        "strb r0, [r4]\n"

        "ldrb r0, [r4]\n"

        "b .-0xe\n"
    );
    __builtin_unreachable();
}


/* 0x0800bdea (90 bytes): movs r3, #0; strh r3, [r1]; nop ; b #0xbdfc; ldrb sb, [r0], #1; strb.w sb, [ip, r3]; adds r3, r3, #1; cmp r3, r2; blt #0xbdf2; nop ; mov r5, r0; movs r2, #1; add r1, sp, #8; mov r0, r5; bl #0x19998; mov r5, r0; movs r2, #1; add r1, sp, #4; mov r0, r5; bl #0x19998; mov r5, r0; bl #0x10b928; mov sb, r0; ldrb.w r2, [sp, #4]; ldrb.w r1, [sp, #8]; bl #0x1096d0; movs r0, #0x2c; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, pc}; adds r4, r0, r5; lsrs r4, r2, #0x20; ldr r7, [pc, #0x108]; strb r7, [r1, r1]; ldr r7, [pc, #0x130]; add r1, r8; lsls r2, r0, #1; movs r0, r0 */

__attribute__((noinline)) void FUN_0000bdea(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "strh r3, [r1]\n"

        "nop \n"

        "b .+0xc\n"

        "ldrb sb, [r0], #1\n"

        "strb.w sb, [ip, r3]\n"

        ".inst.n 0x1c5b\n"

        "cmp r3, r2\n"

        "blt .-0xc\n"

        "nop \n"

        "mov r5, r0\n"

        "movs r2, #1\n"

        "add r1, sp, #8\n"

        "mov r0, r5\n"

        "bl FUN_00019998\n"

        "mov r5, r0\n"

        "movs r2, #1\n"

        "add r1, sp, #4\n"

        "mov r0, r5\n"

        "bl FUN_00019998\n"

        "mov r5, r0\n"

        "bl FUN_0010b928\n"

        "mov sb, r0\n"

        "ldrb.w r2, [sp, #4]\n"

        "ldrb.w r1, [sp, #8]\n"

        "bl FUN_001096d0\n"

        "movs r0, #0x2c\n"

        "pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, pc}\n"

        "adds r4, r0, r5\n"

        "lsrs r4, r2, #0x20\n"

        "ldr r7, [pc, #0x108]\n"

        "strb r7, [r1, r1]\n"

        "ldr r7, [pc, #0x130]\n"

        "add r1, r8\n"

        "lsls r2, r0, #1\n"

        "movs r0, r0\n"
    );
    __builtin_unreachable();
}


/* 0x0800be82 (242 bytes): movs r0, #0; addw sp, sp, #0x83c; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; ldr r0, [pc, #0x3e0]; adr r1, #0x3e4; ldr r2, [r0]; mov r0, r4; bl #0xac180; add r4, r0; mov r5, r4; movs r2, #2; movs r1, #0; mov r0, r4; bl #0x19a22; mov r4, r0; movs r2, #1; mov r1, fp; mov r0, r4; bl #0x19a22; mov r4, r0; movs r2, #1; mov r0, r4; ldr.w r1, [sp, #0x830]; bl #0x19a22; mov r4, r0; mov r0, r4; movs r1, #2; str.w r8, [sp, #4]; add r3, sp, #4; cmp r1, #2; bls #0xbed4; nop ; b #0xbed2; movs r2, #0; b #0xbee2; ldrb.w ip, [r3, r2]; strb ip, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0xbed8; nop ; mov r4, r0; mov r0, r4; movs r1, #4; str.w sl, [sp, #4]; add r3, sp, #4; cmp r1, #4; bls #0xbefc; nop ; b #0xbefa; movs r2, #0; b #0xbf0a; ldrb.w ip, [r3, r2]; strb ip, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0xbf00; nop ; mov r4, r0; cmp.w r8, #0; beq #0xbf2c; ldr.w r0, [sp, #0x860]; cbz r0, #0xbf2c; mov r2, r8; mov r0, r4; ldr.w r1, [sp, #0x860]; bl #0x5fb78; add r4, r8; subs r1, r4, r5; movs r2, #2; mov r0, r5; bl #0x19a22; subs r1, r4, r5; mov r0, r5; bl #0x2346a; str r0, [sp, #8]; adr r1, #0x338; mov r0, r4; ldr r2, [sp, #8]; bl #0xac180; add r4, r0; add r0, sp, #0xc; sub.w sb, r4, r0; ldr r0, [pc, #0x318]; ldr r0, [r0]; bl #0xbe44; mov r6, r0; mov r7, r1; add r0, sp, #0xc; movs r3, #2; movs r2, #0x1e; strd r0, sb, [sp]; mov r0, r6; mov r1, r7; bl #0xd5622; mov r0, sb; b #0xbe84 */

__attribute__((noinline)) void FUN_0000be82(void)
{
    __asm volatile(
        ".inst.n 0x2000\n"

        ".inst.w 0xf60d0d3c\n"

        ".inst.w 0xe8bd8ff0\n"

        ".inst.n 0x48f8\n"

        ".inst.n 0xa1f9\n"

        ".inst.n 0x6802\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf0a0f974\n"

        ".inst.n 0x4404\n"

        ".inst.n 0x4625\n"

        ".inst.n 0x2202\n"

        ".inst.n 0x2100\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf00dfdbe\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x2201\n"

        ".inst.n 0x4659\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf00dfdb8\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x2201\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf8dd1830\n"

        ".inst.w 0xf00dfdb1\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x4620\n"

        ".inst.n 0x2102\n"

        ".inst.w 0xf8cd8004\n"

        ".inst.n 0xab01\n"

        ".inst.n 0x2902\n"

        ".inst.n 0xd901\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xe7fe\n"

        ".inst.n 0x2200\n"

        ".inst.n 0xe004\n"

        ".inst.w 0xf813c002\n"

        ".inst.w 0xf800cb01\n"

        ".inst.n 0x1c52\n"

        ".inst.n 0x428a\n"

        ".inst.n 0xdbf8\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x4620\n"

        ".inst.n 0x2104\n"

        ".inst.w 0xf8cda004\n"

        ".inst.n 0xab01\n"

        ".inst.n 0x2904\n"

        ".inst.n 0xd901\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xe7fe\n"

        ".inst.n 0x2200\n"

        ".inst.n 0xe004\n"

        ".inst.w 0xf813c002\n"

        ".inst.w 0xf800cb01\n"

        ".inst.n 0x1c52\n"

        ".inst.n 0x428a\n"

        ".inst.n 0xdbf8\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x4604\n"

        ".inst.w 0xf1b80f00\n"

        ".inst.n 0xd009\n"

        ".inst.w 0xf8dd0860\n"

        ".inst.n 0xb130\n"

        ".inst.n 0x4642\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf8dd1860\n"

        ".inst.w 0xf053fe27\n"

        ".inst.n 0x4444\n"

        ".inst.n 0x1b61\n"

        ".inst.n 0x2202\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf00dfd76\n"

        ".inst.n 0x1b61\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf017fa96\n"

        ".inst.n 0x9002\n"

        ".inst.n 0xa1ce\n"

        ".inst.n 0x4620\n"

        ".inst.n 0x9a02\n"

        ".inst.w 0xf0a0f91b\n"

        ".inst.n 0x4404\n"

        ".inst.n 0xa803\n"

        ".inst.w 0xeba40900\n"

        ".inst.n 0x48c6\n"

        ".inst.n 0x6800\n"

        ".inst.w 0xf7ffff75\n"

        ".inst.n 0x4606\n"

        ".inst.n 0x460f\n"

        ".inst.n 0xa803\n"

        ".inst.n 0x2302\n"

        ".inst.n 0x221e\n"

        ".inst.w 0xe9cd0900\n"

        ".inst.n 0x4630\n"

        ".inst.n 0x4639\n"

        ".inst.w 0xf0c9fb59\n"

        ".inst.n 0x4648\n"

        ".inst.n 0xe787\n"
    );
    __builtin_unreachable();
}


/* 0x0800bfc6 (16 bytes): bl #0xab00e; mov r6, r0; ldr r0, [r0]; mov r1, r7; ldr r2, [r0, #0x78]; mov r0, r6; blx r2 */

__attribute__((noinline)) void FUN_0000bfc6(void)
{
    __asm volatile(
        "bl FUN_000ab00e\n"

        "mov r6, r0\n"

        "ldr r0, [r0]\n"

        "mov r1, r7\n"

        "ldr r2, [r0, #0x78]\n"

        "mov r0, r6\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x0800c044 (4 bytes): movs r1, #0; cbz r1, #0xc068 */

__attribute__((noinline)) void FUN_0000c044(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "cbz r1, .+0x22\n"
    );
    __builtin_unreachable();
}


/* 0x0800c300 (28 bytes): mov r1, r5; ldr r0, [pc, #0x3c8]; ldr r2, [r4, #0x20]; bl #0xe1420; movs r0, #0; mov r3, r0; mov r2, r0; mov r1, r7; str r0, [sp]; movs r0, #0xe; bl #0xbe64; cbz r7, #0xc33a */

__attribute__((noinline)) void FUN_0000c300(void)
{
    __asm volatile(
        "mov r1, r5\n"

        "ldr r0, [pc, #0x3c8]\n"

        "ldr r2, [r4, #0x20]\n"

        "bl FUN_000e1420\n"

        "movs r0, #0\n"

        "mov r3, r0\n"

        "mov r2, r0\n"

        "mov r1, r7\n"

        "str r0, [sp]\n"

        "movs r0, #0xe\n"

        "bl FUN_0000be64\n"

        "cbz r7, .+0x20\n"
    );
    __builtin_unreachable();
}


/* 0x0800c836 (2 bytes): cbz r4, #0xc852 */

__attribute__((noinline)) void FUN_0000c836(void)
{
    __asm volatile(
        "cbz r4, .+0x1c\n"
    );
    __builtin_unreachable();
}


/* 0x0800c8e6 (18 bytes): mov r0, r4; bl #0xc7a2; nop ; nop ; movs r0, #0; str r0, [r4, #0x1c]; nop ; b #0xc8b4 */

__attribute__((noinline)) void FUN_0000c8e6(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "bl .-0x146\n"

        "nop \n"

        "nop \n"

        "movs r0, #0\n"

        "str r0, [r4, #0x1c]\n"

        "nop \n"

        "b .-0x42\n"
    );
    __builtin_unreachable();
}


/* 0x0800ca0e (24 bytes): adr r1, #0x1dc; mov r0, r8; bl #0xc7a8; mov r0, r8; bl #0xc89c; mov r0, r8; bl #0xc7ba; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0000ca0e(void)
{
    __asm volatile(
        ".inst.n 0xa177\n"

        ".inst.n 0x4640\n"

        ".inst.w 0xf7fffec9\n"

        ".inst.n 0x4640\n"

        ".inst.w 0xf7ffff40\n"

        ".inst.n 0x4640\n"

        ".inst.w 0xf7fffecc\n"

        ".inst.w 0xe8bd87f0\n"
    );
    __builtin_unreachable();
}


/* 0x0800cd46 (20 bytes): subs r1, r7, r5; adds r0, r6, r5; adr r2, #0x3c; bl #0xd4f04; add r5, r0; mov r0, r5; add sp, #0x1c; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_0000cd46(void)
{
    __asm volatile(
        ".inst.n 0x1b79\n"

        ".inst.n 0x1970\n"

        ".inst.n 0xa20f\n"

        ".inst.w 0xf0c8f8da\n"

        ".inst.n 0x4405\n"

        ".inst.n 0x4628\n"

        ".inst.n 0xb007\n"

        ".inst.w 0xe8bd8ff0\n"
    );
    __builtin_unreachable();
}


/* 0x0800ce44 (22 bytes): add.w r1, r4, #0x48; mov r0, r4; bl #0xcdb4; mov r0, r4; bl #0xd5884; mov r0, r4; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */


/* 0x0800ce98 (6 bytes): nop ; nop ; b #0xce68 */

__attribute__((noinline)) void FUN_0000ce98(void)
{
    __asm volatile(
        "nop \n"

        "nop \n"

        "b .-0x34\n"
    );
    __builtin_unreachable();
}


/* 0x0800ceca (4 bytes): nop ; b #0xcec0 */

__attribute__((noinline)) void FUN_0000ceca(void)
{
    __asm volatile(
        "nop \n"

        "b .-0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0800d03c (12 bytes): movs r0, #0; mov r6, r0; mov r0, r4; bl #0xcfd2; cbnz r6, #0xd04e */

__attribute__((noinline)) void FUN_0000d03c(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "mov r6, r0\n"

        "mov r0, r4\n"

        "bl FUN_0000cfd2\n"

        "cbnz r6, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0800d174 (16 bytes): movs r0, #0x2c; strb r0, [r4]; adr r1, #0xa0; add.w r0, r4, #0x1e8; bl #0xdbc26; cbz r0, #0xd19c */

__attribute__((noinline)) void FUN_0000d174(void)
{
    __asm volatile(
        ".inst.n 0x202c\n"

        ".inst.n 0x7020\n"

        ".inst.n 0xa128\n"

        ".inst.w 0xf50470f4\n"

        ".inst.w 0xf0cefd52\n"

        ".inst.n 0xb158\n"
    );
    __builtin_unreachable();
}


/* 0x0800d322 (26 bytes): bl #0xd51fa; mov r8, r0; ldrh r1, [r4, #2]; bl #0xd526a; mov r6, r0; ldr r0, [r0]; mov r2, r5; mov r1, r4; ldr r3, [r0, #0x10]; mov r0, r6; blx r3 */

__attribute__((noinline)) void FUN_0000d322(void)
{
    __asm volatile(
        "bl FUN_000d51fa\n"

        "mov r8, r0\n"

        "ldrh r1, [r4, #2]\n"

        "bl FUN_000d526a\n"

        "mov r6, r0\n"

        "ldr r0, [r0]\n"

        "mov r2, r5\n"

        "mov r1, r4\n"

        "ldr r3, [r0, #0x10]\n"

        "mov r0, r6\n"

        "blx r3\n"
    );
    __builtin_unreachable();
}


/* 0x0800d544 (50 bytes): ldrsb.w r0, [r5, #0x19]; bl #0xd599c; mov sl, r0; ldrsb.w r0, [r5, #0x1a]; bl #0xd599c; mov fp, r0; adds r0, r6, r4; mov r3, sl; mov r2, fp; adr r1, #0x74; bl #0xac180; add r4, r0; adds r0, r6, r4; adr r1, #0x74; bl #0xac180; add r4, r0; mov r0, r4; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_0000d544(void)
{
    __asm volatile(
        ".inst.w 0xf9950019\n"

        ".inst.w 0xf0c8fa28\n"

        ".inst.n 0x4682\n"

        ".inst.w 0xf995001a\n"

        ".inst.w 0xf0c8fa23\n"

        ".inst.n 0x4683\n"

        ".inst.n 0x1930\n"

        ".inst.n 0x4653\n"

        ".inst.n 0x465a\n"

        ".inst.n 0xa11d\n"

        ".inst.w 0xf09efe0e\n"

        ".inst.n 0x4404\n"

        ".inst.n 0x1930\n"

        ".inst.n 0xa11d\n"

        ".inst.w 0xf09efe09\n"

        ".inst.n 0x4404\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xe8bd9ff0\n"
    );
    __builtin_unreachable();
}


/* 0x0800d784 (22 bytes): movs r0, #0; mov r3, r4; mov r2, sb; mov r1, r5; str r0, [sp]; mov r0, r8; bl #0xabbb4; add sp, #0xb4; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0000d784(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "mov r3, r4\n"

        "mov r2, sb\n"

        "mov r1, r5\n"

        "str r0, [sp]\n"

        "mov r0, r8\n"

        "bl FUN_000abbb4\n"

        "add sp, #0xb4\n"

        "pop.w {r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0800d8b4 (34 bytes): bl #0xc3206; mov r4, r0; movs r0, #0; movs r3, #0x1f; strd r3, r0, [sp]; str r0, [sp, #8]; mov r3, r0; str r0, [sp, #0xc]; ldr r0, [pc, #0x3c4]; movs r1, #0; ldr r2, [r0]; mov r0, r4; bl #0xc3280; pop {r0, r1, r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_0000d8b4(void)
{
    __asm volatile(
        "bl FUN_000c3206\n"

        "mov r4, r0\n"

        "movs r0, #0\n"

        "movs r3, #0x1f\n"

        "strd r3, r0, [sp]\n"

        "str r0, [sp, #8]\n"

        "mov r3, r0\n"

        "str r0, [sp, #0xc]\n"

        "ldr r0, [pc, #0x3c4]\n"

        "movs r1, #0\n"

        "ldr r2, [r0]\n"

        "mov r0, r4\n"

        "bl FUN_000c3280\n"

        "pop {r0, r1, r2, r3, r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0800d938 (36 bytes): add.w r0, r4, #0xa8; ldr.w r0, [r0, r5, lsl #3]; cmp r0, #0; ble #0xd96a; movs r0, #0; bl #0xab166; mov r7, r0; add.w r0, r4, #0xa8; ldr.w r1, [r0, r5, lsl #3]; ldr r0, [r7]; ldr r2, [r0, #0x30]; mov r0, r7; blx r2 */

__attribute__((noinline)) void FUN_0000d938(void)
{
    __asm volatile(
        "add.w r0, r4, #0xa8\n"

        "ldr.w r0, [r0, r5, lsl #3]\n"

        "cmp r0, #0\n"

        "ble .+0x28\n"

        "movs r0, #0\n"

        "bl FUN_000ab166\n"

        "mov r7, r0\n"

        "add.w r0, r4, #0xa8\n"

        "ldr.w r1, [r0, r5, lsl #3]\n"

        "ldr r0, [r7]\n"

        "ldr r2, [r0, #0x30]\n"

        "mov r0, r7\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x0800da48 (4 bytes): ldr r0, [r4, #0x1c]; cbz r0, #0xda68 */

__attribute__((noinline)) void FUN_0000da48(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x1c]\n"

        "cbz r0, .+0x1e\n"
    );
    __builtin_unreachable();
}


/* 0x0800e038 (4 bytes): ldr r0, [r4, #8]; cbz r0, #0xe09e */

__attribute__((noinline)) void FUN_0000e038(void)
{
    __asm volatile(
        "ldr r0, [r4, #8]\n"

        "cbz r0, .+0x64\n"
    );
    __builtin_unreachable();
}


/* 0x0800e12e (16 bytes): ldr r3, [pc, #0x4c]; adr r1, #0xc0; mov r0, r5; ldr r2, [r4, #8]; bl #0xac180; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0000e12e(void)
{
    __asm volatile(
        "ldr r3, [pc, #0x4c]\n"

        ".inst.n 0xa130\n"

        "mov r0, r5\n"

        "ldr r2, [r4, #8]\n"

        "bl FUN_000ac180\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0800e388 (20 bytes): mov r0, r8; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; movs r0, r0; asrs r4, r1, #0x11; lsrs r4, r2, #0x20; strh r6, [r0, r5]; cmp r4, r8; cmp r4, sb; cmp r4, sl */

__attribute__((noinline)) void FUN_0000e388(void)
{
    __asm volatile(
        "mov r0, r8\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"

        "movs r0, r0\n"

        "asrs r4, r1, #0x11\n"

        "lsrs r4, r2, #0x20\n"

        "strh r6, [r0, r5]\n"

        ".inst.n 0x4544\n"

        ".inst.n 0x454c\n"

        ".inst.n 0x4554\n"
    );
    __builtin_unreachable();
}


/* 0x0800e696 (14 bytes): bl #0xa8be2; mov r7, r0; mov r0, r7; bl #0xa8bea; cbnz r0, #0xe6c6 */

__attribute__((noinline)) void FUN_0000e696(void)
{
    __asm volatile(
        "bl FUN_000a8be2\n"

        "mov r7, r0\n"

        "mov r0, r7\n"

        "bl FUN_000a8bea\n"

        "cbnz r0, .+0x24\n"
    );
    __builtin_unreachable();
}


/* 0x0800ece2 (18 bytes): ldr r0, [pc, #0x6c]; ldr r0, [r0]; add.w r0, r0, r0, lsl #1; ldr r1, [pc, #0x70]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #4]; cbz r0, #0xecfa */

__attribute__((noinline)) void FUN_0000ece2(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x6c]\n"

        "ldr r0, [r0]\n"

        "add.w r0, r0, r0, lsl #1\n"

        "ldr r1, [pc, #0x70]\n"

        "add.w r0, r1, r0, lsl #2\n"

        "ldrb r0, [r0, #4]\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0800ee78 (16 bytes): pop.w {r4, r5, r6, r7, r8, pc}; adr r1, #0x1c; mov r0, r5; ldr r2, [r4, #8]; bl #0xac180; b #0xee78 */

__attribute__((noinline)) void FUN_0000ee78(void)
{
    __asm volatile(
        ".inst.w 0xe8bd81f0\n"

        ".inst.n 0xa107\n"

        ".inst.n 0x4628\n"

        ".inst.n 0x68a2\n"

        ".inst.w 0xf09df97d\n"

        ".inst.n 0xe7f7\n"
    );
    __builtin_unreachable();
}


/* 0x0800efb2 (12 bytes): movs r0, #2; strb r0, [r4]; ldrb r0, [r4]; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, pc} */


/* 0x0800f03e (14 bytes): add.w r0, sb, r4; adr r1, #0x120; bl #0xac180; add r4, r0; b #0xf076 */

__attribute__((noinline)) void FUN_0000f03e(void)
{
    __asm volatile(
        ".inst.w 0xeb090004\n"

        ".inst.n 0xa148\n"

        ".inst.w 0xf09df89c\n"

        ".inst.n 0x4404\n"

        ".inst.n 0xe014\n"
    );
    __builtin_unreachable();
}


/* 0x0800f86a (10 bytes): nop ; nop ; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0000f86a(void)
{
    __asm volatile(
        "nop \n"

        "nop \n"

        "mov r0, r7\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0800f8dc (16 bytes): pop.w {r4, r5, r6, r7, r8, pc}; adr r1, #0xe0; mov r0, r5; ldr r2, [r4, #8]; bl #0xac180; b #0xf8dc */

__attribute__((noinline)) void FUN_0000f8dc(void)
{
    __asm volatile(
        ".inst.w 0xe8bd81f0\n"

        ".inst.n 0xa138\n"

        ".inst.n 0x4628\n"

        ".inst.n 0x68a2\n"

        ".inst.w 0xf09cfc4b\n"

        ".inst.n 0xe7f7\n"
    );
    __builtin_unreachable();
}


/* 0x0800fb8e (4 bytes): ldr r0, [r4, #8]; cbz r0, #0xfbd4 */

__attribute__((noinline)) void FUN_0000fb8e(void)
{
    __asm volatile(
        "ldr r0, [r4, #8]\n"

        "cbz r0, .+0x44\n"
    );
    __builtin_unreachable();
}


/* 0x0800fd26 (10 bytes): ldr r0, [pc, #0x88]; bl #0xa7b34; mov r7, r0; cbz r7, #0xfd68 */

__attribute__((noinline)) void FUN_0000fd26(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x88]\n"

        "bl FUN_000a7b34\n"

        "mov r7, r0\n"

        "cbz r7, .+0x3a\n"
    );
    __builtin_unreachable();
}


/* 0x0801001e (30 bytes): movs r0, #0xb8; ldr r0, [r0, r4]; cmp r0, #0; blt #0x10030; movs r0, #0xb8; ldr r0, [r0, r4]; cmp.w r0, #0x10000; blt #0x1003a; movs r0, #3; strb r0, [r4]; movs r0, #2; str r0, [r4, #4]; movs r5, #1; cbnz r5, #0x10042 */

__attribute__((noinline)) void FUN_0001001e(void)
{
    __asm volatile(
        "movs r0, #0xb8\n"

        "ldr r0, [r0, r4]\n"

        "cmp r0, #0\n"

        "blt .+0xc\n"

        "movs r0, #0xb8\n"

        "ldr r0, [r0, r4]\n"

        "cmp.w r0, #0x10000\n"

        "blt .+0xc\n"

        "movs r0, #3\n"

        "strb r0, [r4]\n"

        "movs r0, #2\n"

        "str r0, [r4, #4]\n"

        "movs r5, #1\n"

        "cbnz r5, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x08010100 (10 bytes): add.w r0, r4, #0x238; bl #0xc1b18; cbnz r0, #0x1011c */

__attribute__((noinline)) void FUN_00010100(void)
{
    __asm volatile(
        "add.w r0, r4, #0x238\n"

        "bl FUN_000c1b18\n"

        "cbnz r0, .+0x14\n"
    );
    __builtin_unreachable();
}


/* 0x0801027c (4 bytes): ldr r0, [r4, #8]; cbz r0, #0x10288 */

__attribute__((noinline)) void FUN_0001027c(void)
{
    __asm volatile(
        "ldr r0, [r4, #8]\n"

        "cbz r0, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x080102ea (22 bytes): adr r0, #0x7c; mov r3, r0; adr r1, #0x90; mov r0, r6; ldr r2, [r4, #8]; bl #0xac180; mov r7, r0; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000102ea(void)
{
    __asm volatile(
        ".inst.n 0xa01f\n"

        ".inst.n 0x4603\n"

        ".inst.n 0xa124\n"

        ".inst.n 0x4630\n"

        ".inst.n 0x68a2\n"

        ".inst.w 0xf09bff44\n"

        ".inst.n 0x4607\n"

        ".inst.n 0x4638\n"

        ".inst.w 0xe8bd81f0\n"
    );
    __builtin_unreachable();
}


/* 0x08010548 (16 bytes): movs r3, #1; movs r2, #3; mov r1, r5; mov r0, r6; bl #0x166ee; pop.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00010548(void)
{
    __asm volatile(
        "movs r3, #1\n"

        "movs r2, #3\n"

        "mov r1, r5\n"

        "mov r0, r6\n"

        "bl FUN_000166ee\n"

        "pop.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08010648 (4 bytes): ldrb r0, [r4]; b #0x105c8 */

__attribute__((noinline)) void FUN_00010648(void)
{
    __asm volatile(
        "ldrb r0, [r4]\n"

        "b .-0x82\n"
    );
    __builtin_unreachable();
}


/* 0x080106c0 (16 bytes): pop.w {r4, r5, r6, r7, r8, pc}; adr r1, #0x80; mov r0, r5; ldr r2, [r4, #8]; bl #0xac180; b #0x106c0 */

__attribute__((noinline)) void FUN_000106c0(void)
{
    __asm volatile(
        ".inst.w 0xe8bd81f0\n"

        ".inst.n 0xa120\n"

        ".inst.n 0x4628\n"

        ".inst.n 0x68a2\n"

        ".inst.w 0xf09bfd59\n"

        ".inst.n 0xe7f7\n"
    );
    __builtin_unreachable();
}


/* 0x08010d72 (4 bytes): movs r1, #0; cbz r1, #0x10d96 */

__attribute__((noinline)) void FUN_00010d72(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "cbz r1, .+0x22\n"
    );
    __builtin_unreachable();
}


/* 0x08010f62 (4 bytes): movs r1, #0; cbz r1, #0x10f86 */

__attribute__((noinline)) void FUN_00010f62(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "cbz r1, .+0x22\n"
    );
    __builtin_unreachable();
}


/* 0x08011546 (4 bytes): ldr r0, [r4, #8]; cbz r0, #0x11550 */

__attribute__((noinline)) void FUN_00011546(void)
{
    __asm volatile(
        "ldr r0, [r4, #8]\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x08011b54 (6 bytes): movs r0, #2; strb r0, [r5]; b #0x11b40 */

__attribute__((noinline)) void FUN_00011b54(void)
{
    __asm volatile(
        "movs r0, #2\n"

        "strb r0, [r5]\n"

        "b .-0x18\n"
    );
    __builtin_unreachable();
}


/* 0x0801204a (4 bytes): ldr r0, [r4, #8]; cbz r0, #0x12078 */

__attribute__((noinline)) void FUN_0001204a(void)
{
    __asm volatile(
        "ldr r0, [r4, #8]\n"

        "cbz r0, .+0x2c\n"
    );
    __builtin_unreachable();
}


/* 0x080120d8 (10 bytes): mov r0, r6; bl #0xd599c; mov r4, r0; cbnz r4, #0x120f2 */

__attribute__((noinline)) void FUN_000120d8(void)
{
    __asm volatile(
        "mov r0, r6\n"

        "bl .+0xc38c2\n"

        "mov r4, r0\n"

        "cbnz r4, .+0x12\n"
    );
    __builtin_unreachable();
}


/* 0x08012356 (4 bytes): ldr r0, [r4, #8]; cbz r0, #0x12394 */

__attribute__((noinline)) void FUN_00012356(void)
{
    __asm volatile(
        "ldr r0, [r4, #8]\n"

        "cbz r0, .+0x3c\n"
    );
    __builtin_unreachable();
}


/* 0x08012408 (22 bytes): bl #0xab32e; mov fp, r0; subs r3, r6, r4; adds r2, r5, r4; ldr r0, [r0]; mov r1, r7; ldr.w ip, [r0, #0x2c]; mov r0, fp; blx ip */

__attribute__((noinline)) void FUN_00012408(void)
{
    __asm volatile(
        "bl FUN_000ab32e\n"

        "mov fp, r0\n"

        "subs r3, r6, r4\n"

        "adds r2, r5, r4\n"

        "ldr r0, [r0]\n"

        "mov r1, r7\n"

        "ldr.w ip, [r0, #0x2c]\n"

        "mov r0, fp\n"

        "blx ip\n"
    );
    __builtin_unreachable();
}


/* 0x08012490 (4 bytes): ldr r0, [sp]; cbz r0, #0x124a6 */

__attribute__((noinline)) void FUN_00012490(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"

        "cbz r0, .+0x14\n"
    );
    __builtin_unreachable();
}


/* 0x080124d6 (20 bytes): and fp, r6, #0xff; bl #0xab32e; mov r8, r0; ldr r0, [r0]; mov r1, fp; ldr r2, [r0, #8]; mov r0, r8; blx r2 */

__attribute__((noinline)) void FUN_000124d6(void)
{
    __asm volatile(
        "and fp, r6, #0xff\n"

        "bl FUN_000ab32e\n"

        "mov r8, r0\n"

        "ldr r0, [r0]\n"

        "mov r1, fp\n"

        "ldr r2, [r0, #8]\n"

        "mov r0, r8\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x0801280a (286 bytes): movs r5, #0; b #0x1290c; add r2, sp, #0x54; add r1, sp, #0x58; mov r0, r5; bl #0xd6bf4; mov r0, r5; bl #0xd6910; vmov fp, s0; mov r0, fp; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; mov r0, r5; bl #0xd6968; vmov fp, s0; mov r0, fp; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; mov r0, r5; bl #0xd68d0; vmov fp, s0; mov r0, fp; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s20, s0; vmov.f32 s21, s1; mov r0, r5; bl #0xd688c; vmov fp, s0; mov r0, fp; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; mov r0, r5; bl #0xd6a36; vmov fp, s0; mov r0, fp; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s24, s0; vmov.f32 s25, s1; mov r0, r5; bl #0xd6ae6; mov sl, r0; mov r0, r5; bl #0xd6c1c; cmp r0, #1; bne #0x128ba; adr r0, #0x308; b #0x128bc; adr r0, #0x308; str r0, [sp, #0x4c]; mov r0, r5; bl #0xd60ca; mov r8, r0; ldrd r1, r0, [sp, #0x54]; strd r0, r1, [sp, #0x40]; vstr d8, [sp, #0x38]; vstr d9, [sp, #0x30]; vstr d10, [sp, #0x28]; vstr d11, [sp, #0x20]; vstr d12, [sp, #0x18]; ldr r0, [sp, #0x4c]; strd r0, sl, [sp, #0xc]; strd r5, r8, [sp, #4]; ldr r0, [sp, #0x50]; cmp r5, r0; bne #0x128f6; adr r0, #0x2d4; b #0x128f8; adr r0, #0x2d4; subs r1, r6, r4; str r0, [sp]; adds r0, r7, r4; mov r3, sb; ldr r2, [pc, #0x2b8]; adds r2, #0x64; bl #0xd4f04; add r4, r0; adds r5, r5, #1; cmp r4, r6; bge #0x1291c; mov r0, r5; bl #0xd6c36; cmp r0, #0; bne.w #0x1280e; mov r0, r4; add sp, #0x5c; vpop {d8, d9, d10, d11, d12}; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_0001280a(void)
{
    __asm volatile(
        ".inst.n 0x2500\n"

        ".inst.n 0xe07e\n"

        ".inst.n 0xaa15\n"

        ".inst.n 0xa916\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c4f9ee\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c4f879\n"

        ".inst.w 0xee10ba10\n"

        ".inst.n 0x4658\n"

        ".inst.w 0xf0c2fbce\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb08a40\n"

        ".inst.w 0xeef08a60\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c4f897\n"

        ".inst.w 0xee10ba10\n"

        ".inst.n 0x4658\n"

        ".inst.w 0xf0c2fbc0\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c4f83d\n"

        ".inst.w 0xee10ba10\n"

        ".inst.n 0x4658\n"

        ".inst.w 0xf0c2fbb2\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0aa40\n"

        ".inst.w 0xeef0aa60\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c4f80d\n"

        ".inst.w 0xee10ba10\n"

        ".inst.n 0x4658\n"

        ".inst.w 0xf0c2fba4\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ba40\n"

        ".inst.w 0xeef0ba60\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c4f8d4\n"

        ".inst.w 0xee10ba10\n"

        ".inst.n 0x4658\n"

        ".inst.w 0xf0c2fb96\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ca40\n"

        ".inst.w 0xeef0ca60\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c4f91e\n"

        ".inst.n 0x4682\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c4f9b5\n"

        ".inst.n 0x2801\n"

        ".inst.n 0xd101\n"

        ".inst.n 0xa0c2\n"

        ".inst.n 0xe000\n"

        ".inst.n 0xa0c2\n"

        ".inst.n 0x9013\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c3fc03\n"

        ".inst.n 0x4680\n"

        ".inst.w 0xe9dd1015\n"

        ".inst.w 0xe9cd0110\n"

        ".inst.w 0xed8d8b0e\n"

        ".inst.w 0xed8d9b0c\n"

        ".inst.w 0xed8dab0a\n"

        ".inst.w 0xed8dbb08\n"

        ".inst.w 0xed8dcb06\n"

        ".inst.n 0x9813\n"

        ".inst.w 0xe9cd0a03\n"

        ".inst.w 0xe9cd5801\n"

        ".inst.n 0x9814\n"

        ".inst.n 0x4285\n"

        ".inst.n 0xd101\n"

        ".inst.n 0xa0b5\n"

        ".inst.n 0xe000\n"

        ".inst.n 0xa0b5\n"

        ".inst.n 0x1b31\n"

        ".inst.n 0x9000\n"

        ".inst.n 0x1938\n"

        ".inst.n 0x464b\n"

        ".inst.n 0x4aae\n"

        ".inst.n 0x3264\n"

        ".inst.w 0xf0c2fafe\n"

        ".inst.n 0x4404\n"

        ".inst.n 0x1c6d\n"

        ".inst.n 0x42b4\n"

        ".inst.n 0xda05\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf0c4f990\n"

        ".inst.n 0x2800\n"

        ".inst.w 0xf47faf79\n"

        ".inst.n 0x4620\n"

        ".inst.n 0xb017\n"

        ".inst.w 0xecbd8b0a\n"

        ".inst.w 0xe8bd8ff0\n"
    );
    __builtin_unreachable();
}


/* 0x0801295a (232 bytes): ldr r0, [r4, #0x20]; cmp r0, #0; beq #0x12a40; ldrd r2, r1, [r4, #0x10]; mov r0, r2; bl #0xd6412; vmov sb, s0; mov r0, sb; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; ldrd r2, r1, [r4, #0x10]; mov r0, r2; bl #0xd6412; vldr s1, [r4, #0x20]; vcvt.f32.u32 s1, s1; vdiv.f32 s2, s0, s1; vmov sb, s2; mov r0, sb; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; ldrd r2, r1, [r4, #8]; mov r0, r2; bl #0xd6412; vmov sb, s0; mov r0, sb; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s20, s0; vmov.f32 s21, s1; ldrd r2, r1, [r4]; mov r0, r2; bl #0xd6412; vmov sb, s0; mov r0, sb; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; ldr r2, [r4, #0x18]; mov r0, r2; movs r1, #0; bl #0xd6412; vmov sb, s0; mov r0, sb; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s24, s0; vmov.f32 s25, s1; ldr r1, [r4, #0x30]; ldr r0, [r4, #0x28]; strd r0, r1, [sp, #0x30]; vstr d8, [sp, #0x28]; vstr d9, [sp, #0x20]; vstr d10, [sp, #0x18]; vstr d11, [sp, #0x10]; vstr d12, [sp, #8]; add.w r0, r4, #0x44; ldr r1, [r4, #0x20]; strd r0, r1, [sp]; subs r1, r6, r5; adds r0, r7, r5; mov r3, r8; adr r2, #0x194; bl #0xd4f04; add r5, r0; ldr r4, [r4, #0x54] */

__attribute__((noinline)) void FUN_0001295a(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x20]\n"

        "cmp r0, #0\n"

        "beq .+0xe2\n"

        "ldrd r2, r1, [r4, #0x10]\n"

        "mov r0, r2\n"

        "bl FUN_000d6412\n"

        ".inst.w 0xee109a10\n"

        "mov r0, sb\n"

        "bl FUN_000d4fc4\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb08a40\n"

        ".inst.w 0xeef08a60\n"

        "ldrd r2, r1, [r4, #0x10]\n"

        "mov r0, r2\n"

        "bl FUN_000d6412\n"

        ".inst.w 0xedd40a08\n"

        ".inst.w 0xeef80a60\n"

        ".inst.w 0xee801a20\n"

        ".inst.w 0xee119a10\n"

        "mov r0, sb\n"

        "bl FUN_000d4fc4\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        "ldrd r2, r1, [r4, #8]\n"

        "mov r0, r2\n"

        "bl FUN_000d6412\n"

        ".inst.w 0xee109a10\n"

        "mov r0, sb\n"

        "bl FUN_000d4fc4\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0aa40\n"

        ".inst.w 0xeef0aa60\n"

        "ldrd r2, r1, [r4]\n"

        "mov r0, r2\n"

        "bl FUN_000d6412\n"

        ".inst.w 0xee109a10\n"

        "mov r0, sb\n"

        "bl FUN_000d4fc4\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ba40\n"

        ".inst.w 0xeef0ba60\n"

        "ldr r2, [r4, #0x18]\n"

        "mov r0, r2\n"

        "movs r1, #0\n"

        "bl FUN_000d6412\n"

        ".inst.w 0xee109a10\n"

        "mov r0, sb\n"

        "bl FUN_000d4fc4\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ca40\n"

        ".inst.w 0xeef0ca60\n"

        "ldr r1, [r4, #0x30]\n"

        "ldr r0, [r4, #0x28]\n"

        "strd r0, r1, [sp, #0x30]\n"

        ".inst.w 0xed8d8b0a\n"

        ".inst.w 0xed8d9b08\n"

        ".inst.w 0xed8dab06\n"

        ".inst.w 0xed8dbb04\n"

        ".inst.w 0xed8dcb02\n"

        "add.w r0, r4, #0x44\n"

        "ldr r1, [r4, #0x20]\n"

        "strd r0, r1, [sp]\n"

        "subs r1, r6, r5\n"

        "adds r0, r7, r5\n"

        "mov r3, r8\n"

        ".inst.n 0xa265\n"

        "bl FUN_000d4f04\n"

        "add r5, r0\n"

        "ldr r4, [r4, #0x54]\n"
    );
    __builtin_unreachable();
}


/* 0x08012f1c (20 bytes): rsb.w r1, r4, #0xfc0; adds r0, r6, r4; ldr r2, [r5, #0x1c]; bl #0x12798; add r4, r0; mov r0, r4; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_00012f1c(void)
{
    __asm volatile(
        "rsb.w r1, r4, #0xfc0\n"

        "adds r0, r6, r4\n"

        "ldr r2, [r5, #0x1c]\n"

        "bl FUN_00012798\n"

        "add r4, r0\n"

        "mov r0, r4\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801350e (8 bytes): ldr r0, [r6]; ldr r1, [r0]; mov r0, r6; blx r1 */

__attribute__((noinline)) void FUN_0001350e(void)
{
    __asm volatile(
        "ldr r0, [r6]\n"

        "ldr r1, [r0]\n"

        "mov r0, r6\n"

        "blx r1\n"
    );
    __builtin_unreachable();
}


/* 0x08013890 (186 bytes): movs r3, #0; strh r3, [r1]; nop ; b #0x138a2; ldrb fp, [r0], #1; strb.w fp, [ip, r3]; adds r3, r3, #1; cmp r3, r2; blt #0x13898; nop ; mov r4, r0; movs r2, #4; add r1, sp, #0xc; mov r0, r4; bl #0x199ba; mov r4, r0; mov r0, r4; add r1, sp, #4; movs r2, #1; mov ip, r1; cmp r2, #1; bls #0x138c6; nop ; b #0x138c4; movs r3, #0; strb r3, [r1]; nop ; b #0x138d8; ldrb fp, [r0], #1; strb.w fp, [ip, r3]; adds r3, r3, #1; cmp r3, r2; blt #0x138ce; nop ; mov r4, r0; ldrb.w r0, [sp, #4]; lsrs r0, r0, #4; str r0, [sp, #4]; movs r2, #2; mov r1, sp; mov r0, r4; bl #0x199ba; mov r4, r0; sub.w r0, sl, r4; ldr r1, [sp]; cmp r0, r1; bhs #0x13904; sub.w r0, sl, r4; str r0, [sp]; ldr r0, [sp]; cmp.w r0, #0x200; bls #0x13912; mov.w r0, #0x200; b #0x13914; ldr r0, [sp]; str.w r0, [r5, #0x224]; mov r1, r4; add.w r0, r5, #0x21; ldr.w r2, [r5, #0x224]; bl #0x5fb78; ldr r0, [sp]; add r4, r0; bl #0xbd174; mov fp, r0; adr r3, #0x58; movs r2, #0; movs r1, #0xc; bl #0xbd30a; bl #0xab32e; mov r7, r0; ldr r0, [r0]; movs r1, #0xa; ldr r2, [r0, #8]; mov r0, r7; blx r2 */

__attribute__((noinline)) void FUN_00013890(void)
{
    __asm volatile(
        ".inst.n 0x2300\n"

        ".inst.n 0x800b\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xe004\n"

        ".inst.w 0xf810bb01\n"

        ".inst.w 0xf80cb003\n"

        ".inst.n 0x1c5b\n"

        ".inst.n 0x4293\n"

        ".inst.n 0xdbf8\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x2204\n"

        ".inst.n 0xa903\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf006f883\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x4620\n"

        ".inst.n 0xa901\n"

        ".inst.n 0x2201\n"

        ".inst.n 0x468c\n"

        ".inst.n 0x2a01\n"

        ".inst.n 0xd901\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xe7fe\n"

        ".inst.n 0x2300\n"

        ".inst.n 0x700b\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xe004\n"

        ".inst.w 0xf810bb01\n"

        ".inst.w 0xf80cb003\n"

        ".inst.n 0x1c5b\n"

        ".inst.n 0x4293\n"

        ".inst.n 0xdbf8\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x4604\n"

        ".inst.w 0xf89d0004\n"

        ".inst.n 0x0900\n"

        ".inst.n 0x9001\n"

        ".inst.n 0x2202\n"

        ".inst.n 0x4669\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf006f864\n"

        ".inst.n 0x4604\n"

        ".inst.w 0xebaa0004\n"

        ".inst.n 0x9900\n"

        ".inst.n 0x4288\n"

        ".inst.n 0xd202\n"

        ".inst.w 0xebaa0004\n"

        ".inst.n 0x9000\n"

        ".inst.n 0x9800\n"

        ".inst.w 0xf5b07f00\n"

        ".inst.n 0xd902\n"

        ".inst.w 0xf44f7000\n"

        ".inst.n 0xe000\n"

        ".inst.n 0x9800\n"

        ".inst.w 0xf8c50224\n"

        ".inst.n 0x4621\n"

        ".inst.w 0xf1050021\n"

        ".inst.w 0xf8d52224\n"

        ".inst.w 0xf04cf929\n"

        ".inst.n 0x9800\n"

        ".inst.n 0x4404\n"

        ".inst.w 0xf0a9fc23\n"

        ".inst.n 0x4683\n"

        ".inst.n 0xa316\n"

        ".inst.n 0x2200\n"

        ".inst.n 0x210c\n"

        ".inst.w 0xf0a9fce8\n"

        ".inst.w 0xf097fcf8\n"

        ".inst.n 0x4607\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x210a\n"

        ".inst.n 0x6882\n"

        ".inst.n 0x4638\n"

        ".inst.n 0x4790\n"
    );
    __builtin_unreachable();
}


/* 0x08013a72 (18 bytes): adr r1, #0x48; mov r0, r5; ldr r2, [r4, #8]; bl #0xac180; mov r6, r0; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */


/* 0x08013c1c (26 bytes): ldr r0, [sp, #4]; str r0, [sp]; adds r0, r5, r4; adr r1, #0x64; ldrd r3, r2, [sp, #8]; bl #0xac180; add r4, r0; mov r0, r4; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_00013c1c(void)
{
    __asm volatile(
        "ldr r0, [sp, #4]\n"

        "str r0, [sp]\n"

        "adds r0, r5, r4\n"

        ".inst.n 0xa119\n"

        "ldrd r3, r2, [sp, #8]\n"

        "bl FUN_000ac180\n"

        "add r4, r0\n"

        "mov r0, r4\n"

        "add sp, #0x10\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08013d28 (16 bytes): ldr r0, [pc, #0xbc]; ldr.w r1, [r0, r7, lsl #2]; ldr.w r0, [r8]; ldr r2, [r0, #0x28]; mov r0, r8; blx r2 */

__attribute__((noinline)) void FUN_00013d28(void)
{
    __asm volatile(
        "ldr r0, [pc, #0xbc]\n"

        "ldr.w r1, [r0, r7, lsl #2]\n"

        "ldr.w r0, [r8]\n"

        "ldr r2, [r0, #0x28]\n"

        "mov r0, r8\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x080140cc (22 bytes): movs r0, #0; str r0, [r4]; mov.w sl, #1; add.w r0, r6, r8; str r0, [r5]; mov r0, sl; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_000140cc(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "str r0, [r4]\n"

        "mov.w sl, #1\n"

        "add.w r0, r6, r8\n"

        "str r0, [r5]\n"

        "mov r0, sl\n"

        "add sp, #0x10\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08014110 (20 bytes): bl #0xf5b98; mov r7, r0; bl #0xaafac; mov sl, r0; ldr r0, [r0]; ldr r1, [r0, #0xc]; mov r0, sl; blx r1 */

__attribute__((noinline)) void FUN_00014110(void)
{
    __asm volatile(
        "bl FUN_000f5b98\n"

        "mov r7, r0\n"

        "bl FUN_000aafac\n"

        "mov sl, r0\n"

        "ldr r0, [r0]\n"

        "ldr r1, [r0, #0xc]\n"

        "mov r0, sl\n"

        "blx r1\n"
    );
    __builtin_unreachable();
}


/* 0x08014170 (20 bytes): adds r0, r4, #4; str r0, [sp]; add r3, sp, #0x28; mov r2, sb; mov r0, r5; ldr.w r1, [r5, #0x29c]; bl #0x14062; cbz r0, #0x14186 */

__attribute__((noinline)) void FUN_00014170(void)
{
    __asm volatile(
        ".inst.n 0x1d20\n"

        "str r0, [sp]\n"

        "add r3, sp, #0x28\n"

        "mov r2, sb\n"

        "mov r0, r5\n"

        "ldr.w r1, [r5, #0x29c]\n"

        "bl FUN_00014062\n"

        "cbz r0, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x08014188 (20 bytes): adds r0, r4, #4; str r0, [sp]; add r3, sp, #0x28; mov r2, sb; mov r0, r5; ldr.w r1, [r5, #0x2a0]; bl #0x14062; cbz r0, #0x1419e */

__attribute__((noinline)) void FUN_00014188(void)
{
    __asm volatile(
        ".inst.n 0x1d20\n"

        "str r0, [sp]\n"

        "add r3, sp, #0x28\n"

        "mov r2, sb\n"

        "mov r0, r5\n"

        "ldr.w r1, [r5, #0x2a0]\n"

        "bl FUN_00014062\n"

        "cbz r0, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x08014240 (52 bytes): bl #0xd51fa; mov sl, r0; movs r2, #1; adr r1, #0x27c; bl #0xd5284; mov r8, r0; bl #0xc3206; mov sb, r0; movs r1, #0; ldrh r0, [r6, #0xa]; strd r0, r1, [sp]; str r1, [sp, #8]; mov r3, r7; mov r2, r8; mov r0, sb; str r1, [sp, #0xc]; bl #0xc3280; movs r0, #0; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_00014240(void)
{
    __asm volatile(
        ".inst.w 0xf0c0ffdb\n"

        ".inst.n 0x4682\n"

        ".inst.n 0x2201\n"

        ".inst.n 0xa19f\n"

        ".inst.w 0xf0c1f81b\n"

        ".inst.n 0x4680\n"

        ".inst.w 0xf0aeffd9\n"

        ".inst.n 0x4681\n"

        ".inst.n 0x2100\n"

        ".inst.n 0x8970\n"

        ".inst.w 0xe9cd0100\n"

        ".inst.n 0x9102\n"

        ".inst.n 0x463b\n"

        ".inst.n 0x4642\n"

        ".inst.n 0x4648\n"

        ".inst.n 0x9103\n"

        ".inst.w 0xf0aff80a\n"

        ".inst.n 0x2000\n"

        ".inst.n 0xb004\n"

        ".inst.w 0xe8bd87f0\n"
    );
    __builtin_unreachable();
}


/* 0x080142ea (12 bytes): movs r2, #0; movs r1, #2; mov r0, r4; bl #0xabdf6; cbz r0, #0x142fc */

__attribute__((noinline)) void FUN_000142ea(void)
{
    __asm volatile(
        "movs r2, #0\n"

        "movs r1, #2\n"

        "mov r0, r4\n"

        "bl FUN_000abdf6\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0801438a (18 bytes): ldrb r0, [r4]; cmp r0, #0x2c; beq #0x14394; movs r0, #0; str r0, [r5, #0x1c]; ldrb r0, [r4]; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0001438a(void)
{
    __asm volatile(
        "ldrb r0, [r4]\n"

        "cmp r0, #0x2c\n"

        "beq .+0x6\n"

        "movs r0, #0\n"

        "str r0, [r5, #0x1c]\n"

        "ldrb r0, [r4]\n"

        "add sp, #0x10\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080145fc (388 bytes): movs r2, #0; b #0x14608; ldrb r4, [r3, r2]; strb r4, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0x14600; nop ; mov r5, r0; movs r4, #0; b #0x14752; ldr r1, [pc, #0x174]; ldr.w r0, [r1, r4, lsl #2]; bl #0xdbfb2; vmov d0, r0, r1; vmov.f32 s20, s0; vmov.f32 s21, s1; ldr r1, [pc, #0x164]; add.w r1, r1, r4, lsl #4; ldr r1, [r1]; ldr r2, [pc, #0x160]; ldr.w r2, [r2, r4, lsl #2]; mul r0, r1, r2; bl #0xf5e08; vmov d0, r0, r1; vmov.f32 s24, s0; vmov.f32 s25, s1; vldr d0, [pc, #0x148]; vmov r2, r3, d0; vmov r0, r1, d12; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; vmov r2, r3, d10; vmov r0, r1, d11; bl #0xdbca8; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vmov r0, r1, d9; bl #0xf5bdc; vmov s16, r0; ldr r1, [pc, #0xfc]; ldr.w r0, [r1, r4, lsl #2]; bl #0xdbfb2; vmov d0, r0, r1; vmov.f32 s20, s0; vmov.f32 s21, s1; ldr r1, [pc, #0xec]; add.w r1, r1, r4, lsl #4; ldr r1, [r1, #4]; ldr r2, [pc, #0xe8]; ldr.w r2, [r2, r4, lsl #2]; mul r0, r1, r2; bl #0xf5e08; vmov d0, r0, r1; vmov.f32 s24, s0; vmov.f32 s25, s1; vldr d0, [pc, #0xd0]; vmov r2, r3, d0; vmov r0, r1, d12; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; vmov r2, r3, d10; vmov r0, r1, d11; bl #0xdbca8; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vmov r0, r1, d9; bl #0xf5bdc; vmov s17, r0; ldr r0, [pc, #0x88]; add.w r0, r0, r4, lsl #4; ldrh r0, [r0, #8]; uxth.w sl, r0; ldr r0, [pc, #0x7c]; add.w r0, r0, r4, lsl #4; ldrh r0, [r0, #0xc]; uxth.w fp, r0; movs r1, #4; vmov.f32 s0, s16; mov r0, r5; bl #0x199fe; mov r5, r0; movs r2, #2; mov r1, sl; mov r0, r5; bl #0x19a5e; mov r5, r0; movs r1, #4; vmov.f32 s0, s17; mov r0, r5; bl #0x199fe; mov r5, r0; movs r2, #2; mov r1, fp; mov r0, r5; bl #0x19a5e; mov r5, r0; adds r4, r4, #1; ldr r0, [pc, #0x34]; ldr r0, [r0]; cmp r4, r0; blt.w #0x14614; mov r2, r5; mov r0, r7; ldr r1, [sp, #8]; bl #0x1790e; add sp, #0xc; vpop {d8, d9, d10, d11, d12}; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; movs r5, #0x14; lsrs r4, r2, #0x20; ldr r1, [pc, #0x140]; strb r7, [r1, r1]; strh r0, [r3, r1]; ldr r1, [pc, #0x160]; mov r6, sb; rsbs r7, r1, #0 */

__attribute__((noinline)) void FUN_000145fc(void)
{
    __asm volatile(
        "movs r2, #0\n"

        "b .+0xa\n"

        "ldrb r4, [r3, r2]\n"

        "strb r4, [r0], #1\n"

        ".inst.n 0x1c52\n"

        "cmp r2, r1\n"

        "blt .-0xa\n"

        "nop \n"

        "mov r5, r0\n"

        "movs r4, #0\n"

        "b .+0x140\n"

        "ldr r1, [pc, #0x174]\n"

        "ldr.w r0, [r1, r4, lsl #2]\n"

        "bl FUN_000dbfb2\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0aa40\n"

        ".inst.w 0xeef0aa60\n"

        "ldr r1, [pc, #0x164]\n"

        "add.w r1, r1, r4, lsl #4\n"

        "ldr r1, [r1]\n"

        "ldr r2, [pc, #0x160]\n"

        "ldr.w r2, [r2, r4, lsl #2]\n"

        "mul r0, r1, r2\n"

        "bl FUN_000f5e08\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ca40\n"

        ".inst.w 0xeef0ca60\n"

        ".inst.w 0xed9f0b52\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b1c\n"

        "bl FUN_000f5e30\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ba40\n"

        ".inst.w 0xeef0ba60\n"

        ".inst.w 0xec532b1a\n"

        ".inst.w 0xec510b1b\n"

        "bl FUN_000dbca8\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        ".inst.w 0xec510b19\n"

        "bl FUN_000f5bdc\n"

        ".inst.w 0xee080a10\n"

        "ldr r1, [pc, #0xfc]\n"

        "ldr.w r0, [r1, r4, lsl #2]\n"

        "bl FUN_000dbfb2\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0aa40\n"

        ".inst.w 0xeef0aa60\n"

        "ldr r1, [pc, #0xec]\n"

        "add.w r1, r1, r4, lsl #4\n"

        "ldr r1, [r1, #4]\n"

        "ldr r2, [pc, #0xe8]\n"

        "ldr.w r2, [r2, r4, lsl #2]\n"

        "mul r0, r1, r2\n"

        "bl FUN_000f5e08\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ca40\n"

        ".inst.w 0xeef0ca60\n"

        ".inst.w 0xed9f0b34\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b1c\n"

        "bl FUN_000f5e30\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ba40\n"

        ".inst.w 0xeef0ba60\n"

        ".inst.w 0xec532b1a\n"

        ".inst.w 0xec510b1b\n"

        "bl FUN_000dbca8\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        ".inst.w 0xec510b19\n"

        "bl FUN_000f5bdc\n"

        ".inst.w 0xee080a90\n"

        "ldr r0, [pc, #0x88]\n"

        "add.w r0, r0, r4, lsl #4\n"

        "ldrh r0, [r0, #8]\n"

        "uxth.w sl, r0\n"

        "ldr r0, [pc, #0x7c]\n"

        "add.w r0, r0, r4, lsl #4\n"

        "ldrh r0, [r0, #0xc]\n"

        "uxth.w fp, r0\n"

        "movs r1, #4\n"

        ".inst.w 0xeeb00a48\n"

        "mov r0, r5\n"

        "bl FUN_000199fe\n"

        "mov r5, r0\n"

        "movs r2, #2\n"

        "mov r1, sl\n"

        "mov r0, r5\n"

        "bl FUN_00019a5e\n"

        "mov r5, r0\n"

        "movs r1, #4\n"

        ".inst.w 0xeeb00a68\n"

        "mov r0, r5\n"

        "bl FUN_000199fe\n"

        "mov r5, r0\n"

        "movs r2, #2\n"

        "mov r1, fp\n"

        "mov r0, r5\n"

        "bl FUN_00019a5e\n"

        "mov r5, r0\n"

        ".inst.n 0x1c64\n"

        "ldr r0, [pc, #0x34]\n"

        "ldr r0, [r0]\n"

        "cmp r4, r0\n"

        "blt.w .-0x144\n"

        "mov r2, r5\n"

        "mov r0, r7\n"

        "ldr r1, [sp, #8]\n"

        "bl FUN_0001790e\n"

        "add sp, #0xc\n"

        ".inst.w 0xecbd8b0a\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "movs r5, #0x14\n"

        "lsrs r4, r2, #0x20\n"

        "ldr r1, [pc, #0x140]\n"

        "strb r7, [r1, r1]\n"

        "strh r0, [r3, r1]\n"

        "ldr r1, [pc, #0x160]\n"

        "mov r6, sb\n"

        "rsbs r7, r1, #0\n"
    );
    __builtin_unreachable();
}


/* 0x08014c50 (246 bytes): movs r0, #0; str r0, [sp, #0x3c]; str r0, [sp, #0x40]; str r0, [sp, #0x44]; str r0, [sp, #0x48]; ldr r0, [sp, #0x4c]; bl #0x4d01a; mov r7, r0; cmp r7, #0; beq #0x14d42; ldr.w r5, [r7, #0xa4]; cmp r5, #0; beq #0x14d36; add.w r4, r5, #0x18; ldr r0, [sp, #0x34]; cmp r0, #0; beq #0x14d1a; ldr r0, [sp, #0x34]; str r0, [sp, #0x30]; ldr r0, [sp, #0x30]; ldrh r0, [r0, #6]; str r0, [sp, #0x18]; ldr r0, [sp, #0x18]; asr.w sl, r0, #3; ldr r0, [sp, #0x18]; and r1, r0, #7; movs r0, #1; lsls r0, r1; and fp, r0, #0xff; add.w r0, r5, #0x58; ldrb.w r0, [r0, sl]; str r0, [sp, #0x14]; ldr r0, [sp, #0x14]; tst.w r0, fp; beq #0x14cb0; ldr r0, [r4, #0x2c]; adds r0, r0, #1; str r0, [r4, #0x2c]; b #0x14cc4; ldr r0, [sp, #0x14]; orr.w r0, r0, fp; add.w r1, r5, #0x58; strb.w r0, [r1, sl]; ldr r0, [r4, #0x28]; adds r0, r0, #1; str r0, [r4, #0x28]; movs r0, #8; str r0, [sp, #0x10]; ldr r1, [sp, #0x34]; ldr r0, [sp, #0x10]; ldr r1, [r1, r0]; str r1, [sp, #0x24]; bl #0xa204c; ldr r0, [pc, #0x248]; ldr r0, [r0]; str r0, [sp, #0x28]; bl #0xa2050; ldrd r1, r0, [sp, #0x24]; subs r6, r0, r1; str r6, [r4, #0x10]; ldr r0, [r4, #0x18]; cmp r0, r6; bhi #0x14cf0; ldr r0, [r4, #0x18]; cbnz r0, #0x14cf2; str r6, [r4, #0x18]; ldr r0, [r4, #0x14]; cmp r0, r6; bhs #0x14cfa; str r6, [r4, #0x14]; ldr r0, [r4, #0x20]; add r0, r6; str r0, [r4, #0x20]; ldrd r0, r1, [r4, #0x28]; add r0, r1; ldr r1, [r4, #0x20]; udiv r0, r1, r0; str r0, [r4, #0x1c]; add r1, sp, #0x3c; mov r0, r4; ldr r2, [sp, #0xc]; bl #0xca9f4; b #0x14d2e; ldr r0, [r4, #0x34]; cbnz r0, #0x14d2e; tst.w r8, #0x40; beq #0x14d2a; ldrh.w r0, [r7, #0x104]; str r0, [sp, #0x20]; ldr r0, [sp, #0x20]; str r0, [r4, #0x34]; ldr r0, [r5, #4]; cbz r0, #0x14d36; ldr r0, [r5, #4]; str r0, [sp, #0x2c]; movs r3, #0; mov r2, r3; mov r0, r7; ldr r1, [sp, #0x4c]; bl #0x4d138; ldr r0, [sp, #0x38]; cbz r0, #0x14d4e */

__attribute__((noinline)) void FUN_00014c50(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "str r0, [sp, #0x3c]\n"

        "str r0, [sp, #0x40]\n"

        "str r0, [sp, #0x44]\n"

        "str r0, [sp, #0x48]\n"

        "ldr r0, [sp, #0x4c]\n"

        "bl FUN_0004d01a\n"

        "mov r7, r0\n"

        "cmp r7, #0\n"

        "beq .+0xde\n"

        "ldr.w r5, [r7, #0xa4]\n"

        "cmp r5, #0\n"

        "beq .+0xca\n"

        "add.w r4, r5, #0x18\n"

        "ldr r0, [sp, #0x34]\n"

        "cmp r0, #0\n"

        "beq .+0xa4\n"

        "ldr r0, [sp, #0x34]\n"

        "str r0, [sp, #0x30]\n"

        "ldr r0, [sp, #0x30]\n"

        "ldrh r0, [r0, #6]\n"

        "str r0, [sp, #0x18]\n"

        "ldr r0, [sp, #0x18]\n"

        "asr.w sl, r0, #3\n"

        "ldr r0, [sp, #0x18]\n"

        "and r1, r0, #7\n"

        "movs r0, #1\n"

        "lsls r0, r1\n"

        "and fp, r0, #0xff\n"

        "add.w r0, r5, #0x58\n"

        "ldrb.w r0, [r0, sl]\n"

        "str r0, [sp, #0x14]\n"

        "ldr r0, [sp, #0x14]\n"

        "tst.w r0, fp\n"

        "beq .+0xa\n"

        "ldr r0, [r4, #0x2c]\n"

        ".inst.n 0x1c40\n"

        "str r0, [r4, #0x2c]\n"

        "b .+0x16\n"

        "ldr r0, [sp, #0x14]\n"

        "orr.w r0, r0, fp\n"

        "add.w r1, r5, #0x58\n"

        "strb.w r0, [r1, sl]\n"

        "ldr r0, [r4, #0x28]\n"

        ".inst.n 0x1c40\n"

        "str r0, [r4, #0x28]\n"

        "movs r0, #8\n"

        "str r0, [sp, #0x10]\n"

        "ldr r1, [sp, #0x34]\n"

        "ldr r0, [sp, #0x10]\n"

        "ldr r1, [r1, r0]\n"

        "str r1, [sp, #0x24]\n"

        "bl FUN_000a204c\n"

        "ldr r0, [pc, #0x248]\n"

        "ldr r0, [r0]\n"

        "str r0, [sp, #0x28]\n"

        "bl FUN_000a2050\n"

        "ldrd r1, r0, [sp, #0x24]\n"

        "subs r6, r0, r1\n"

        "str r6, [r4, #0x10]\n"

        "ldr r0, [r4, #0x18]\n"

        "cmp r0, r6\n"

        "bhi .+0x6\n"

        "ldr r0, [r4, #0x18]\n"

        "cbnz r0, .+0x4\n"

        "str r6, [r4, #0x18]\n"

        "ldr r0, [r4, #0x14]\n"

        "cmp r0, r6\n"

        "bhs .+0x4\n"

        "str r6, [r4, #0x14]\n"

        "ldr r0, [r4, #0x20]\n"

        "add r0, r6\n"

        "str r0, [r4, #0x20]\n"

        "ldrd r0, r1, [r4, #0x28]\n"

        "add r0, r1\n"

        "ldr r1, [r4, #0x20]\n"

        "udiv r0, r1, r0\n"

        "str r0, [r4, #0x1c]\n"

        "add r1, sp, #0x3c\n"

        "mov r0, r4\n"

        "ldr r2, [sp, #0xc]\n"

        "bl FUN_000ca9f4\n"

        "b .+0x16\n"

        "ldr r0, [r4, #0x34]\n"

        "cbnz r0, .+0x12\n"

        "tst.w r8, #0x40\n"

        "beq .+0x8\n"

        "ldrh.w r0, [r7, #0x104]\n"

        "str r0, [sp, #0x20]\n"

        "ldr r0, [sp, #0x20]\n"

        "str r0, [r4, #0x34]\n"

        "ldr r0, [r5, #4]\n"

        "cbz r0, .+0x6\n"

        "ldr r0, [r5, #4]\n"

        "str r0, [sp, #0x2c]\n"

        "movs r3, #0\n"

        "mov r2, r3\n"

        "mov r0, r7\n"

        "ldr r1, [sp, #0x4c]\n"

        "bl FUN_0004d138\n"

        "ldr r0, [sp, #0x38]\n"

        "cbz r0, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x08014eca (2 bytes): cbnz r4, #0x14ece */

__attribute__((noinline)) void FUN_00014eca(void)
{
    __asm volatile(
        "cbnz r4, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0801506e (142 bytes): ldr r0, [pc, #0x288]; ldr r0, [r0, #0x10]; ldr r1, [pc, #0x284]; ldr r1, [r1, #0x18]; add r0, r1; ldr r1, [pc, #0x27c]; str r0, [r1, #0x10]; mov r0, r1; ldr r0, [r0, #0xc]; adds r0, r0, #1; str r0, [r1, #0xc]; mov r0, r1; ldr r0, [r0, #0xc]; cmp r0, #0x14; blo #0x150aa; mov r0, r1; ldr r0, [r0, #0x10]; ldr r1, [r1, #0xc]; udiv r0, r0, r1; ldr r1, [pc, #0x260]; str r0, [r1, #0x14]; mov r0, r1; ldr r0, [r0, #0x10]; lsrs r0, r0, #1; str r0, [r1, #0x10]; mov r0, r1; ldr r0, [r0, #0xc]; lsrs r0, r0, #1; str r0, [r1, #0xc]; ldr r0, [pc, #0x24c]; ldr r0, [r0, #0x18]; ldr r1, [pc, #0x248]; ldr r1, [r1, #0x1c]; cmp r0, r1; bls #0x150be; ldr r0, [pc, #0x240]; ldr r0, [r0, #0x18]; ldr r1, [pc, #0x23c]; str r0, [r1, #0x1c]; ldr r0, [pc, #0x238]; ldr r0, [r0, #0x18]; movw r1, #0x1b58; cmp r0, r1; bls #0x150fa; ldr r0, [pc, #0x22c]; ldr r0, [r0]; cmp r0, #0xa; bls #0x150fa; ldr r0, [pc, #0x224]; ldr r0, [r0, #8]; ldr r1, [pc, #0x220]; ldr r1, [r1, #4]; udiv r5, r0, r1; ldr r0, [pc, #0x218]; ldr r0, [r0, #0x1c]; ldr r1, [pc, #0x214]; ldr r1, [r1, #0x14]; strd r1, r5, [sp]; str r0, [sp, #8]; ldr r0, [pc, #0x208]; ldr r3, [r0]; ldr r2, [r0, #0x18]; adr r0, #0x208; ldr r1, [r4]; bl #0xe1420; pop {r1, r2, r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_0001506e(void)
{
    __asm volatile(
        ".inst.n 0x48a2\n"

        ".inst.n 0x6900\n"

        ".inst.n 0x49a1\n"

        ".inst.n 0x6989\n"

        ".inst.n 0x4408\n"

        ".inst.n 0x499f\n"

        ".inst.n 0x6108\n"

        ".inst.n 0x4608\n"

        ".inst.n 0x68c0\n"

        ".inst.n 0x1c40\n"

        ".inst.n 0x60c8\n"

        ".inst.n 0x4608\n"

        ".inst.n 0x68c0\n"

        ".inst.n 0x2814\n"

        ".inst.n 0xd30e\n"

        ".inst.n 0x4608\n"

        ".inst.n 0x6900\n"

        ".inst.n 0x68c9\n"

        ".inst.w 0xfbb0f0f1\n"

        ".inst.n 0x4998\n"

        ".inst.n 0x6148\n"

        ".inst.n 0x4608\n"

        ".inst.n 0x6900\n"

        ".inst.n 0x0840\n"

        ".inst.n 0x6108\n"

        ".inst.n 0x4608\n"

        ".inst.n 0x68c0\n"

        ".inst.n 0x0840\n"

        ".inst.n 0x60c8\n"

        ".inst.n 0x4893\n"

        ".inst.n 0x6980\n"

        ".inst.n 0x4992\n"

        ".inst.n 0x69c9\n"

        ".inst.n 0x4288\n"

        ".inst.n 0xd903\n"

        ".inst.n 0x4890\n"

        ".inst.n 0x6980\n"

        ".inst.n 0x498f\n"

        ".inst.n 0x61c8\n"

        ".inst.n 0x488e\n"

        ".inst.n 0x6980\n"

        ".inst.w 0xf6413158\n"

        ".inst.n 0x4288\n"

        ".inst.n 0xd917\n"

        ".inst.n 0x488b\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x280a\n"

        ".inst.n 0xd913\n"

        ".inst.n 0x4889\n"

        ".inst.n 0x6880\n"

        ".inst.n 0x4988\n"

        ".inst.n 0x6849\n"

        ".inst.w 0xfbb0f5f1\n"

        ".inst.n 0x4886\n"

        ".inst.n 0x69c0\n"

        ".inst.n 0x4985\n"

        ".inst.n 0x6949\n"

        ".inst.w 0xe9cd1500\n"

        ".inst.n 0x9002\n"

        ".inst.n 0x4882\n"

        ".inst.n 0x6803\n"

        ".inst.n 0x6982\n"

        ".inst.n 0xa082\n"

        ".inst.n 0x6821\n"

        ".inst.w 0xf0ccf993\n"

        ".inst.n 0xbd3e\n"
    );
    __builtin_unreachable();
}


/* 0x08015142 (22 bytes): mov r1, r4; movs r0, #1; bl #0xa702c; bl #0xbd174; mov r6, r0; movs r1, #0x11; bl #0xbd4c8; cbz r0, #0x1518c */

__attribute__((noinline)) void FUN_00015142(void)
{
    __asm volatile(
        "mov r1, r4\n"

        "movs r0, #1\n"

        "bl FUN_000a702c\n"

        "bl FUN_000bd174\n"

        "mov r6, r0\n"

        "movs r1, #0x11\n"

        "bl FUN_000bd4c8\n"

        "cbz r0, .+0x36\n"
    );
    __builtin_unreachable();
}


/* 0x08015208 (168 bytes): movs r0, #1; bl #0xa6fe2; mov r5, r0; cmp r5, #0; bne #0x1526c; ldr r0, [pc, #0x184]; ldr r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x180]; str r0, [r1]; movs r7, #5; ldr r0, [pc, #0xd4]; ldr r0, [r0]; cmp r0, #0; beq #0x152a2; ldr r0, [pc, #0xcc]; ldr r0, [r0, #8]; ldr r1, [pc, #0xc8]; ldr r1, [r1, #4]; udiv r8, r0, r1; ldr r0, [pc, #0xc0]; ldr r0, [r0, #0x1c]; ldr r1, [pc, #0xbc]; ldr r1, [r1, #0x14]; ldr r2, [pc, #0xb8]; ldr r2, [r2]; strd r1, r8, [sp, #0xc]; str r2, [sp, #8]; str r0, [sp, #0x14]; ldr r0, [pc, #0x154]; ldr r0, [r0]; ldr r1, [pc, #0x14c]; ldr r1, [r1]; strd r1, r0, [sp]; movw r0, #0x1048; add r0, r4; ldrb r3, [r0, #1]; movw r0, #0x1048; ldrb r2, [r0, r4]; adr r0, #0x140; ldr r1, [r4, #0x28]; bl #0xe1420; b #0x152a2; ldr r0, [r4, #0x28]; str r0, [r5]; bl #0xd62ac; str r0, [r5, #4]; ldrb.w r0, [r4, #0x2c]; strb r0, [r5, #8]; mov r2, r6; movw r0, #0x1048; adds r1, r4, r0; add.w r0, r5, #9; bl #0x5fb78; add.w r2, r6, #9; mov r1, r5; movs r0, #1; bl #0xa6ff6; ldr r0, [pc, #0x104]; ldr r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x100]; str r0, [r1]; bl #0xbd174; mov r8, r0; movs r1, #0x10; bl #0xbd4c8; cbz r0, #0x152f0 */

__attribute__((noinline)) void FUN_00015208(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "bl FUN_000a6fe2\n"

        "mov r5, r0\n"

        "cmp r5, #0\n"

        "bne .+0x5a\n"

        "ldr r0, [pc, #0x184]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x180]\n"

        "str r0, [r1]\n"

        "movs r7, #5\n"

        "ldr r0, [pc, #0xd4]\n"

        "ldr r0, [r0]\n"

        "cmp r0, #0\n"

        "beq .+0x7c\n"

        "ldr r0, [pc, #0xcc]\n"

        "ldr r0, [r0, #8]\n"

        "ldr r1, [pc, #0xc8]\n"

        "ldr r1, [r1, #4]\n"

        "udiv r8, r0, r1\n"

        "ldr r0, [pc, #0xc0]\n"

        "ldr r0, [r0, #0x1c]\n"

        "ldr r1, [pc, #0xbc]\n"

        "ldr r1, [r1, #0x14]\n"

        "ldr r2, [pc, #0xb8]\n"

        "ldr r2, [r2]\n"

        "strd r1, r8, [sp, #0xc]\n"

        "str r2, [sp, #8]\n"

        "str r0, [sp, #0x14]\n"

        "ldr r0, [pc, #0x154]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x14c]\n"

        "ldr r1, [r1]\n"

        "strd r1, r0, [sp]\n"

        "movw r0, #0x1048\n"

        "add r0, r4\n"

        "ldrb r3, [r0, #1]\n"

        "movw r0, #0x1048\n"

        "ldrb r2, [r0, r4]\n"

        ".inst.n 0xa050\n"

        "ldr r1, [r4, #0x28]\n"

        "bl FUN_000e1420\n"

        "b .+0x38\n"

        "ldr r0, [r4, #0x28]\n"

        "str r0, [r5]\n"

        "bl .+0xc103c\n"

        "str r0, [r5, #4]\n"

        "ldrb.w r0, [r4, #0x2c]\n"

        "strb r0, [r5, #8]\n"

        "mov r2, r6\n"

        "movw r0, #0x1048\n"

        "adds r1, r4, r0\n"

        "add.w r0, r5, #9\n"

        "bl FUN_0005fb78\n"

        "add.w r2, r6, #9\n"

        "mov r1, r5\n"

        "movs r0, #1\n"

        "bl FUN_000a6ff6\n"

        "ldr r0, [pc, #0x104]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x100]\n"

        "str r0, [r1]\n"

        "bl FUN_000bd174\n"

        "mov r8, r0\n"

        "movs r1, #0x10\n"

        "bl FUN_000bd4c8\n"

        "cbz r0, .+0x42\n"
    );
    __builtin_unreachable();
}


/* 0x0801587a (2 bytes): cbnz r4, #0x158c6 */

__attribute__((noinline)) void FUN_0001587a(void)
{
    __asm volatile(
        "cbnz r4, .+0x4c\n"
    );
    __builtin_unreachable();
}


/* 0x08015f06 (8 bytes): mov r0, r8; bl #0x1074fe; cbnz r0, #0x15f36 */

__attribute__((noinline)) void FUN_00015f06(void)
{
    __asm volatile(
        "mov r0, r8\n"

        "bl .+0xf15f6\n"

        "cbnz r0, .+0x2a\n"
    );
    __builtin_unreachable();
}


/* 0x08015f3e (32 bytes): movs r1, #0; mov r0, r8; bl #0x1074f8; movs r1, #0; mov r0, r8; bl #0x1073de; mov r0, r7; bl #0x7ee6a; movs r5, #1; movs r0, #0; strb.w r0, [r4, #0x24]; b #0x15f62 */

__attribute__((noinline)) void FUN_00015f3e(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "mov r0, r8\n"

        "bl FUN_001074f8\n"

        "movs r1, #0\n"

        "mov r0, r8\n"

        "bl FUN_001073de\n"

        "mov r0, r7\n"

        "bl FUN_0007ee6a\n"

        "movs r5, #1\n"

        "movs r0, #0\n"

        "strb.w r0, [r4, #0x24]\n"

        "b .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0801620e (10 bytes): ldrb r0, [r4]; vpop {d8}; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0001620e(void)
{
    __asm volatile(
        "ldrb r0, [r4]\n"

        ".inst.w 0xecbd8b02\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08016414 (98 bytes): adr r1, #0x94; add.w r0, r5, #0x29c; ldr r2, [r5, #8]; bl #0xac180; mov r4, r0; subs r0, r6, r4; subs r7, r0, #2; b #0x16462; ldr r0, [pc, #0x88]; bl #0xac1ac; cmp r0, r7; bhs #0x16448; add.w r1, r5, #0x29c; adds r0, r1, r4; ldr r2, [pc, #0x78]; adr r1, #0x7c; bl #0xac180; add r4, r0; subs r0, r6, r4; subs r7, r0, #2; b #0x16462; add.w r1, r5, #0x29c; adds r0, r1, r4; mov r2, r7; ldr r1, [pc, #0x60]; bl #0xcaa58; add r4, r7; movs r7, #0; movs r1, #0; add.w r0, r5, #0x29c; strb r1, [r0, r4]; cmp r7, #0; bgt #0x16428; adr r1, #0x54; add.w r0, r5, #0x29c; bl #0xc1abc; mov r0, r8; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00016414(void)
{
    __asm volatile(
        ".inst.n 0xa125\n"

        ".inst.w 0xf5057027\n"

        ".inst.n 0x68aa\n"

        ".inst.w 0xf095feb0\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x1b30\n"

        ".inst.n 0x1e87\n"

        ".inst.n 0xe01c\n"

        ".inst.n 0x4822\n"

        ".inst.w 0xf095febf\n"

        ".inst.n 0x42b8\n"

        ".inst.n 0xd20a\n"

        ".inst.w 0xf5057127\n"

        ".inst.n 0x1908\n"

        ".inst.n 0x4a1e\n"

        ".inst.n 0xa11f\n"

        ".inst.w 0xf095fea0\n"

        ".inst.n 0x4404\n"

        ".inst.n 0x1b30\n"

        ".inst.n 0x1e87\n"

        ".inst.n 0xe00c\n"

        ".inst.w 0xf5057127\n"

        ".inst.n 0x1908\n"

        ".inst.n 0x463a\n"

        ".inst.n 0x4918\n"

        ".inst.w 0xf0b4fb01\n"

        ".inst.n 0x443c\n"

        ".inst.n 0x2700\n"

        ".inst.n 0x2100\n"

        ".inst.w 0xf5057027\n"

        ".inst.n 0x5501\n"

        ".inst.n 0x2f00\n"

        ".inst.n 0xdce0\n"

        ".inst.n 0xa115\n"

        ".inst.w 0xf5057027\n"

        ".inst.w 0xf0abfb26\n"

        ".inst.n 0x4640\n"

        ".inst.w 0xe8bd81f0\n"
    );
    __builtin_unreachable();
}


/* 0x0801651c (56 bytes): pop.w {r4, r5, r6, r7, r8, pc}; ldr r0, [pc, #0x234]; ldr r0, [r0, #4]; adds r0, r0, #1; ldr r1, [pc, #0x230]; str r0, [r1, #4]; cmp r0, #5; bne #0x16532; movs r0, #0; str r0, [r1, #4]; ldr r0, [pc, #0x224]; ldr r0, [r0, #4]; add.w r1, r0, r0, lsl #1; add.w r1, r1, r0, lsl #6; ldr r0, [pc, #0x218]; adds r0, #8; adds r3, r1, r0; mov r2, r5; adr r1, #0x214; mov r0, r4; bl #0xac180; mov r6, r0; mov r0, r6; b #0x1651c */

__attribute__((noinline)) void FUN_0001651c(void)
{
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "ldr r0, [pc, #0x234]\n"

        "ldr r0, [r0, #4]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x230]\n"

        "str r0, [r1, #4]\n"

        "cmp r0, #5\n"

        "bne .+0x6\n"

        "movs r0, #0\n"

        "str r0, [r1, #4]\n"

        "ldr r0, [pc, #0x224]\n"

        "ldr r0, [r0, #4]\n"

        "add.w r1, r0, r0, lsl #1\n"

        "add.w r1, r1, r0, lsl #6\n"

        "ldr r0, [pc, #0x218]\n"

        "adds r0, #8\n"

        "adds r3, r1, r0\n"

        "mov r2, r5\n"

        ".inst.n 0xa185\n"

        "mov r0, r4\n"

        "bl FUN_000ac180\n"

        "mov r6, r0\n"

        "mov r0, r6\n"

        "b .-0x36\n"
    );
    __builtin_unreachable();
}


/* 0x08016588 (10 bytes): add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, sl, fp}; ldr pc, [sp], #0x14 */

__attribute__((noinline)) void FUN_00016588(void)
{
    __asm volatile(
        "add sp, #0x14\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp}\n"

        "ldr pc, [sp], #0x14\n"
    );
    __builtin_unreachable();
}


/* 0x080167c6 (18 bytes): bl #0xc1b98; mov r5, r0; movs r2, #0; ldr.w r1, [r4, #0x2a0]; bl #0xbd94a; pop {r4, r5, r6, pc} */


/* 0x08016e86 (10 bytes): vmov.f32 s0, s16; vpop {d8}; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00016e86(void)
{
    __asm volatile(
        ".inst.w 0xeeb00a48\n"

        ".inst.w 0xecbd8b02\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08017296 (10 bytes): ldr r2, [pc, #0x198]; str r1, [r2]; ldr r2, [pc, #0x190]; str r0, [r2]; bx lr */

__attribute__((noinline)) void FUN_00017296(void)
{
    __asm volatile(
        "ldr r2, [pc, #0x198]\n"

        "str r1, [r2]\n"

        "ldr r2, [pc, #0x190]\n"

        "str r0, [r2]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x080172ca (10 bytes): ldr r2, [pc, #0x16c]; str r1, [r2]; ldr r2, [pc, #0x164]; str r0, [r2]; bx lr */

__attribute__((noinline)) void FUN_000172ca(void)
{
    __asm volatile(
        "ldr r2, [pc, #0x16c]\n"

        "str r1, [r2]\n"

        "ldr r2, [pc, #0x164]\n"

        "str r0, [r2]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x08017652 (26 bytes): bl #0x1a204; mov r7, r0; mov r1, r7; mov r0, r5; bl #0x1a1fa; mov r1, r4; mov r0, r5; bl #0x1755a; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00017652(void)
{
    __asm volatile(
        "bl FUN_0001a204\n"

        "mov r7, r0\n"

        "mov r1, r7\n"

        "mov r0, r5\n"

        "bl FUN_0001a1fa\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl FUN_0001755a\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801792c (64 bytes): movs r2, #0; b #0x1793a; ldrb.w ip, [r3, r2]; strb ip, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0x17930; nop ; mov r1, r7; mov r0, r5; bl #0x2346a; mov r8, r0; movs r0, #0x2a; strb r0, [r4], #1; mov r1, r8; mov r0, r4; bl #0x178e8; mov r4, r0; movs r0, #0xd; strb r0, [r4], #1; movs r0, #0xa; strb r0, [r4], #1; subs r0, r4, r6; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0001792c(void)
{
    __asm volatile(
        "movs r2, #0\n"

        "b .+0xc\n"

        "ldrb.w ip, [r3, r2]\n"

        "strb ip, [r0], #1\n"

        ".inst.n 0x1c52\n"

        "cmp r2, r1\n"

        "blt .-0xc\n"

        "nop \n"

        "mov r1, r7\n"

        "mov r0, r5\n"

        "bl FUN_0002346a\n"

        "mov r8, r0\n"

        "movs r0, #0x2a\n"

        "strb r0, [r4], #1\n"

        "mov r1, r8\n"

        "mov r0, r4\n"

        "bl FUN_000178e8\n"

        "mov r4, r0\n"

        "movs r0, #0xd\n"

        "strb r0, [r4], #1\n"

        "movs r0, #0xa\n"

        "strb r0, [r4], #1\n"

        "subs r0, r4, r6\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08017a08 (116 bytes): movs r2, #0; b #0x17a16; ldrb.w ip, [r3, r2]; strb ip, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0x17a0c; nop ; mov r4, r0; mov r0, r4; ldr r2, [r5, #4]; movs r1, #4; str r2, [sp]; mov r3, sp; cmp r1, #4; bls #0x17a30; nop ; b #0x17a2e; movs r2, #0; b #0x17a3e; ldrb.w ip, [r3, r2]; strb ip, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0x17a34; nop ; mov r4, r0; mov r0, r4; movs r1, #1; str.w fp, [sp]; mov r3, sp; cmp r1, #1; bls #0x17a58; nop ; b #0x17a56; movs r2, #0; b #0x17a66; ldrb.w ip, [r3, r2]; strb ip, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0x17a5c; nop ; mov r4, r0; mov r0, r4; add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; movs r0, r0; eors r0, lr, #0x16a0000 */

__attribute__((noinline)) void FUN_00017a08(void)
{
    __asm volatile(
        "movs r2, #0\n"

        "b .+0xc\n"

        "ldrb.w ip, [r3, r2]\n"

        "strb ip, [r0], #1\n"

        ".inst.n 0x1c52\n"

        "cmp r2, r1\n"

        "blt .-0xc\n"

        "nop \n"

        "mov r4, r0\n"

        "mov r0, r4\n"

        "ldr r2, [r5, #4]\n"

        "movs r1, #4\n"

        "str r2, [sp]\n"

        "mov r3, sp\n"

        "cmp r1, #4\n"

        "bls .+0x6\n"

        "nop \n"

        "b .+0x0\n"

        "movs r2, #0\n"

        "b .+0xc\n"

        "ldrb.w ip, [r3, r2]\n"

        "strb ip, [r0], #1\n"

        ".inst.n 0x1c52\n"

        "cmp r2, r1\n"

        "blt .-0xc\n"

        "nop \n"

        "mov r4, r0\n"

        "mov r0, r4\n"

        "movs r1, #1\n"

        "str.w fp, [sp]\n"

        "mov r3, sp\n"

        "cmp r1, #1\n"

        "bls .+0x6\n"

        "nop \n"

        "b .+0x0\n"

        "movs r2, #0\n"

        "b .+0xc\n"

        "ldrb.w ip, [r3, r2]\n"

        "strb ip, [r0], #1\n"

        ".inst.n 0x1c52\n"

        "cmp r2, r1\n"

        "blt .-0xc\n"

        "nop \n"

        "mov r4, r0\n"

        "mov r0, r4\n"

        "add sp, #0x14\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "movs r0, r0\n"

        "eors r0, lr, #0x16a0000\n"
    );
    __builtin_unreachable();
}


/* 0x08017c3c (18 bytes): ldr r3, [r2, #0x10]; cmp r3, #3; bge #0x17c48; movs r3, #6; strb r3, [r2]; b #0x17c4c; movs r3, #5; strb r3, [r2]; pop {r4, pc} */

__attribute__((noinline)) void FUN_00017c3c(void)
{
    __asm volatile(
        "ldr r3, [r2, #0x10]\n"

        "cmp r3, #3\n"

        "bge .+0x8\n"

        "movs r3, #6\n"

        "strb r3, [r2]\n"

        "b .+0x6\n"

        "movs r3, #5\n"

        "strb r3, [r2]\n"

        "pop {r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08017e50 (6 bytes): nop ; ldrb r0, [r4, #1]; cbz r0, #0x17e5c */

__attribute__((noinline)) void FUN_00017e50(void)
{
    __asm volatile(
        "nop \n"

        "ldrb r0, [r4, #1]\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x08017f40 (10 bytes): mov r1, r5; mov r0, r6; bl #0x17efe; cbnz r0, #0x17f4e */

__attribute__((noinline)) void FUN_00017f40(void)
{
    __asm volatile(
        "mov r1, r5\n"

        "mov r0, r6\n"

        "bl .-0x46\n"

        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08018076 (10 bytes): mov r1, r5; mov r0, r4; bl #0x18058; pop {r4, r5, pc} */


/* 0x0801817a (190 bytes): pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; movs r0, #0x2b; strb r0, [r5]; movs r6, #0; b #0x181f2; ldrb.w sl, [fp, r6]; mov r1, r4; mov r0, r5; bl #0x17ec6; add r4, r0; cmp.w sl, #0x53; beq #0x181a0; cmp.w sl, #0x5a; bne #0x181ba; ldrb r1, [r4]; mov r0, r5; bl #0x18044; cbnz r0, #0x181c8; mov r3, sl; mov r2, r6; mov r1, r4; mov r0, r5; bl #0x18122; add r4, r0; b #0x181c8; mov r3, sl; mov r2, r6; mov r1, r4; mov r0, r5; bl #0x1808a; add r4, r0; mov r1, r4; mov r0, r5; bl #0x17ec6; add r4, r0; mov r1, r4; mov r0, r5; bl #0x17eb2; add r4, r0; ldrb r0, [r5]; cmp r0, #0x2b; beq #0x181e6; str r6, [r5, #4]; b #0x181f6; ldr r0, [sp, #4]; add r0, r8; cmp r0, r4; bhi #0x181f0; b #0x181f6; adds r6, r6, #1; cmp r6, r7; blt #0x18186; nop ; cmp r6, r7; blt #0x18234; ldrb r0, [r5]; cmp r0, #0x2b; bne #0x18234; nop ; mov r1, r4; mov r0, r5; bl #0x17ec6; add r4, r0; str r0, [sp]; mov r1, r4; mov r0, r5; bl #0x17eb2; mov sb, r0; add r4, r0; ldr r0, [sp]; cmp r0, #0; bgt #0x18204; cmp.w sb, #0; bgt #0x18204; ldrb r0, [r4]; cbz r0, #0x18234; movs r0, #0x1e; strb r0, [r5]; adds r0, r7, #1; str r0, [r5, #4]; ldrb r0, [r5]; b #0x1817a */

__attribute__((noinline)) void FUN_0001817a(void)
{
    __asm volatile(
        "pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"

        "movs r0, #0x2b\n"

        "strb r0, [r5]\n"

        "movs r6, #0\n"

        "b .+0x6e\n"

        "ldrb.w sl, [fp, r6]\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl .-0x2c8\n"

        "add r4, r0\n"

        "cmp.w sl, #0x53\n"

        "beq .+0x8\n"

        "cmp.w sl, #0x5a\n"

        "bne .+0x1c\n"

        "ldrb r1, [r4]\n"

        "mov r0, r5\n"

        "bl .-0x160\n"

        "cbnz r0, .+0x20\n"

        "mov r3, sl\n"

        "mov r2, r6\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl FUN_00018122\n"

        "add r4, r0\n"

        "b .+0x10\n"

        "mov r3, sl\n"

        "mov r2, r6\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl FUN_0001808a\n"

        "add r4, r0\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl .-0x306\n"

        "add r4, r0\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl .-0x324\n"

        "add r4, r0\n"

        "ldrb r0, [r5]\n"

        "cmp r0, #0x2b\n"

        "beq .+0x6\n"

        "str r6, [r5, #4]\n"

        "b .+0x12\n"

        "ldr r0, [sp, #4]\n"

        "add r0, r8\n"

        "cmp r0, r4\n"

        "bhi .+0x4\n"

        "b .+0x8\n"

        ".inst.n 0x1c76\n"

        "cmp r6, r7\n"

        "blt .-0x6e\n"

        "nop \n"

        "cmp r6, r7\n"

        "blt .+0x3a\n"

        "ldrb r0, [r5]\n"

        "cmp r0, #0x2b\n"

        "bne .+0x34\n"

        "nop \n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl .-0x342\n"

        "add r4, r0\n"

        "str r0, [sp]\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl .-0x362\n"

        "mov sb, r0\n"

        "add r4, r0\n"

        "ldr r0, [sp]\n"

        "cmp r0, #0\n"

        "bgt .-0x1c\n"

        "cmp.w sb, #0\n"

        "bgt .-0x22\n"

        "ldrb r0, [r4]\n"

        "cbz r0, .+0xa\n"

        "movs r0, #0x1e\n"

        "strb r0, [r5]\n"

        ".inst.n 0x1c78\n"

        "str r0, [r5, #4]\n"

        "ldrb r0, [r5]\n"

        "b .-0xbc\n"
    );
    __builtin_unreachable();
}


/* 0x080184ca (38 bytes): ldrb r0, [r6]; cmp r0, #0x29; blt #0x184fa; mov r8, r5; adds r0, r4, #4; bl #0x1a1a8; mov sb, r0; movw r0, #0x1b44; ldr r2, [r4, r0]; ldr.w r0, [r8]; mov r3, r6; mov r1, sb; ldr.w ip, [r0, #8]; mov r0, r8; blx ip */

__attribute__((noinline)) void FUN_000184ca(void)
{
    __asm volatile(
        "ldrb r0, [r6]\n"

        "cmp r0, #0x29\n"

        "blt .+0x2c\n"

        "mov r8, r5\n"

        ".inst.n 0x1d20\n"

        "bl FUN_0001a1a8\n"

        "mov sb, r0\n"

        "movw r0, #0x1b44\n"

        "ldr r2, [r4, r0]\n"

        "ldr.w r0, [r8]\n"

        "mov r3, r6\n"

        "mov r1, sb\n"

        "ldr.w ip, [r0, #8]\n"

        "mov r0, r8\n"

        "blx ip\n"
    );
    __builtin_unreachable();
}


/* 0x08018520 (20 bytes): mov.w r5, #-1; movs r6, #3; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x1828a; mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00018520(void)
{
    __asm volatile(
        "mov.w r5, #-1\n"

        "movs r6, #3\n"

        "mov r2, r6\n"

        "mov r1, r5\n"

        "mov r0, r4\n"

        "bl FUN_0001828a\n"

        "mov r0, r6\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080187fe (8 bytes): nop ; bx lr; nop ; bx lr */

__attribute__((noinline)) void FUN_000187fe(void)
{
    __asm volatile(
        "nop \n"

        "bx lr\n"

        "nop \n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x080188ae (32 bytes): ldr r0, [r4, #0x34]; cmp r0, #0x40; bne #0x188ca; movs r0, #1; str r0, [r4, #0x34]; mov r1, r4; ldr.w r0, [r5, #0x9c]; bl #0x1879c; str.w r4, [r5, #0x9c]; movs r0, #1; b #0x18896; movs r0, #0; b #0x18896 */

__attribute__((noinline)) void FUN_000188ae(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x34]\n"

        "cmp r0, #0x40\n"

        "bne .+0x18\n"

        "movs r0, #1\n"

        "str r0, [r4, #0x34]\n"

        "mov r1, r4\n"

        "ldr.w r0, [r5, #0x9c]\n"

        "bl FUN_0001879c\n"

        "str.w r4, [r5, #0x9c]\n"

        "movs r0, #1\n"

        "b .-0x32\n"

        "movs r0, #0\n"

        "b .-0x36\n"
    );
    __builtin_unreachable();
}


/* 0x080189b2 (26 bytes): bl #0x188ce; nop ; movs r0, #0; bl #0x18a46; nop ; nop ; ldr r1, [pc, #0xfc]; subs r1, #0xc; ldr r1, [r1]; bic r0, r1, #0xc0000000 */

__attribute__((noinline)) void FUN_000189b2(void)
{
    __asm volatile(
        "bl FUN_000188ce\n"

        "nop \n"

        "movs r0, #0\n"

        "bl FUN_00018a46\n"

        "nop \n"

        "nop \n"

        "ldr r1, [pc, #0xfc]\n"

        "subs r1, #0xc\n"

        "ldr r1, [r1]\n"

        "bic r0, r1, #0xc0000000\n"
    );
    __builtin_unreachable();
}


/* 0x08018c5c (144 bytes): add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x3bc]; add.w r0, r1, r0, lsl #2; ldrb r5, [r0, #0x1c]; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb.w r7, [r0, #0x20]; add.w r1, r5, r5, lsl #2; add.w r1, r1, r5, lsl #3; ldr r2, [pc, #0x3a0]; add.w r0, r2, r1, lsl #3; bl #0x3c1bc; mov r6, r0; cmp r4, #0xa; bhs #0x18cf8; cmp r6, #4; bne #0x18cb8; movs r0, #0xff; strb.w r0, [sp, #2]; add.w r1, r5, r5, lsl #2; add.w r1, r1, r5, lsl #3; ldr r2, [pc, #0x380]; add.w r0, r2, r1, lsl #3; mov r1, r7; bl #0x3c1fc; strh.w r0, [sp]; b #0x18ce8; movs r0, #2; strb.w r0, [sp, #2]; movw r0, #0xffff; strh.w r0, [sp]; add.w r1, r5, r5, lsl #2; add.w r1, r1, r5, lsl #3; ldr r2, [pc, #0x358]; add.w r0, r2, r1, lsl #3; bl #0x3c192; add.w r0, r6, r5, lsl #8; uxth r1, r0; movs r3, #1; movs r2, #2; movs r0, #0x53; bl #0xa5fdc; ldr r1, [pc, #0x340] */

__attribute__((noinline)) void FUN_00018c5c(void)
{
    __asm volatile(
        "add.w r0, r4, r4, lsl #1\n"

        "add.w r0, r0, r4, lsl #3\n"

        "ldr r1, [pc, #0x3bc]\n"

        "add.w r0, r1, r0, lsl #2\n"

        "ldrb r5, [r0, #0x1c]\n"

        "add.w r0, r4, r4, lsl #1\n"

        "add.w r0, r0, r4, lsl #3\n"

        "add.w r0, r1, r0, lsl #2\n"

        "ldrb.w r7, [r0, #0x20]\n"

        "add.w r1, r5, r5, lsl #2\n"

        "add.w r1, r1, r5, lsl #3\n"

        "ldr r2, [pc, #0x3a0]\n"

        "add.w r0, r2, r1, lsl #3\n"

        "bl FUN_0003c1bc\n"

        "mov r6, r0\n"

        "cmp r4, #0xa\n"

        "bhs .+0x66\n"

        "cmp r6, #4\n"

        "bne .+0x22\n"

        "movs r0, #0xff\n"

        "strb.w r0, [sp, #2]\n"

        "add.w r1, r5, r5, lsl #2\n"

        "add.w r1, r1, r5, lsl #3\n"

        "ldr r2, [pc, #0x380]\n"

        "add.w r0, r2, r1, lsl #3\n"

        "mov r1, r7\n"

        "bl FUN_0003c1fc\n"

        "strh.w r0, [sp]\n"

        "b .+0x32\n"

        "movs r0, #2\n"

        "strb.w r0, [sp, #2]\n"

        "movw r0, #0xffff\n"

        "strh.w r0, [sp]\n"

        "add.w r1, r5, r5, lsl #2\n"

        "add.w r1, r1, r5, lsl #3\n"

        "ldr r2, [pc, #0x358]\n"

        "add.w r0, r2, r1, lsl #3\n"

        "bl FUN_0003c192\n"

        "add.w r0, r6, r5, lsl #8\n"

        "uxth r1, r0\n"

        "movs r3, #1\n"

        "movs r2, #2\n"

        "movs r0, #0x53\n"

        "bl FUN_000a5fdc\n"

        "ldr r1, [pc, #0x340]\n"

        ".inst.n 0xf831\n"
    );
    __builtin_unreachable();
}


/* 0x08018de6 (10 bytes): add r0, sp, #8; ldrb r0, [r0, r4]; add r1, sp, #0xc; ldrb r1, [r1, r4] */

__attribute__((noinline)) void FUN_00018de6(void)
{
    __asm volatile(
        "add r0, sp, #8\n"

        "ldrb r0, [r0, r4]\n"

        "add r1, sp, #0xc\n"

        "ldrb r1, [r1, r4]\n"

        ".inst.n 0xe9cd\n"
    );
    __builtin_unreachable();
}


/* 0x08019104 (10 bytes): uxth r1, r4; movs r0, #0x52; bl #0xa60c8; pop {r4, r5, r6, pc} */


/* 0x08019230 (66 bytes): adr r2, #0x224; strd r2, r3, [sp]; strd r1, r0, [sp, #8]; ldr r0, [pc, #0x210]; ldrh r0, [r0, #2]; add.w r1, r0, r0, lsl #1; add.w r0, r1, r0, lsl #3; ldr r1, [pc, #0x208]; add.w r0, r1, r0, lsl #2; ldr r3, [r0, #0x20]; ldr r0, [pc, #0x1fc]; ldrh r0, [r0, #2]; add.w r1, r0, r0, lsl #1; add.w r0, r1, r0, lsl #3; ldr r1, [pc, #0x1f4]; add.w r0, r1, r0, lsl #2; ldr r1, [pc, #0x1f8]; ldr r2, [r0, #0x1c]; ldr r0, [pc, #0x1f8]; bl #0xac180; add sp, #0x48; vpop {d8}; pop {r4, pc} */

__attribute__((noinline)) void FUN_00019230(void)
{
    __asm volatile(
        ".inst.n 0xa289\n"

        ".inst.w 0xe9cd2300\n"

        ".inst.w 0xe9cd1002\n"

        ".inst.n 0x4884\n"

        ".inst.n 0x8840\n"

        ".inst.w 0xeb000140\n"

        ".inst.w 0xeb0100c0\n"

        ".inst.n 0x4982\n"

        ".inst.w 0xeb010080\n"

        ".inst.n 0x6a03\n"

        ".inst.n 0x487f\n"

        ".inst.n 0x8840\n"

        ".inst.w 0xeb000140\n"

        ".inst.w 0xeb0100c0\n"

        ".inst.n 0x497d\n"

        ".inst.w 0xeb010080\n"

        ".inst.n 0x497e\n"

        ".inst.n 0x69c2\n"

        ".inst.n 0x487e\n"

        ".inst.w 0xf092ff8b\n"

        ".inst.n 0xb012\n"

        ".inst.w 0xecbd8b02\n"

        ".inst.n 0xbd10\n"
    );
    __builtin_unreachable();
}


/* 0x08019498 (14 bytes): mvns r4, r2; uxtb r2, r4; ldrb r4, [r1, #8]; cmp r4, r2; bne #0x194a4; movs r0, #1; pop {r4, pc} */


/* 0x08019524 (18 bytes): ldr r3, [pc, #0x20]; add r3, pc; mov r1, sp; str r0, [sp, #4]; ldr r0, [sp, #0x20]; bl #0x6feea; mov r5, r0; cbz r4, #0x1953e */

__attribute__((noinline)) void FUN_00019524(void)
{
    __asm volatile(
        "ldr r3, [pc, #0x20]\n"

        "add r3, pc\n"

        "mov r1, sp\n"

        "str r0, [sp, #4]\n"

        "ldr r0, [sp, #0x20]\n"

        "bl FUN_0006feea\n"

        "mov r5, r0\n"

        "cbz r4, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0801975e (4 bytes): movs r1, #0; cbz r1, #0x19784 */

__attribute__((noinline)) void FUN_0001975e(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "cbz r1, .+0x24\n"
    );
    __builtin_unreachable();
}


/* 0x0801986c (32 bytes): mov r2, r1; b #0x1987e; add.w ip, r3, r2; ldrb ip, [ip, #-0x1]; strb ip, [r0], #1; subs r2, r2, #1; cmp r2, #0; bgt #0x19870; nop ; mov r4, r0; subs r0, r4, r6; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0001986c(void)
{
    __asm volatile(
        "mov r2, r1\n"

        "b .+0x10\n"

        "add.w ip, r3, r2\n"

        "ldrb ip, [ip, #-0x1]\n"

        "strb ip, [r0], #1\n"

        ".inst.n 0x1e52\n"

        "cmp r2, #0\n"

        "bgt .-0x10\n"

        "nop \n"

        "mov r4, r0\n"

        "subs r0, r4, r6\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080199a4 (22 bytes): movs r3, #0; strb r3, [r1]; nop ; b #0x199b4; ldrb r5, [r0], #1; strb r5, [r4, r3]; adds r3, r3, #1; cmp r3, r2; blt #0x199ac; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000199a4(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "strb r3, [r1]\n"

        "nop \n"

        "b .+0xa\n"

        "ldrb r5, [r0], #1\n"

        "strb r5, [r4, r3]\n"

        ".inst.n 0x1c5b\n"

        "cmp r3, r2\n"

        "blt .-0xa\n"

        "pop {r4, r5, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080199c6 (22 bytes): movs r3, #0; str r3, [r1]; nop ; b #0x199d6; ldrb r5, [r0], #1; strb r5, [r4, r3]; adds r3, r3, #1; cmp r3, r2; blt #0x199ce; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000199c6(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "str r3, [r1]\n"

        "nop \n"

        "b .+0xa\n"

        "ldrb r5, [r0], #1\n"

        "strb r5, [r4, r3]\n"

        ".inst.n 0x1c5b\n"

        "cmp r3, r2\n"

        "blt .-0xa\n"

        "pop {r4, r5, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080199e8 (22 bytes): movs r3, #0; strh r3, [r1]; nop ; b #0x199f8; ldrb r5, [r0], #1; strb r5, [r4, r3]; adds r3, r3, #1; cmp r3, r2; blt #0x199f0; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000199e8(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "strh r3, [r1]\n"

        "nop \n"

        "b .+0xa\n"

        "ldrb r5, [r0], #1\n"

        "strb r5, [r4, r3]\n"

        ".inst.n 0x1c5b\n"

        "cmp r3, r2\n"

        "blt .-0xa\n"

        "pop {r4, r5, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08019a0e (20 bytes): movs r2, #0; b #0x19a1a; ldrb r4, [r3, r2]; strb r4, [r0], #1; adds r2, r2, #1; cmp r2, r1; blt #0x19a12; add sp, #0x10; pop {r4, pc} */

__attribute__((noinline)) void FUN_00019a0e(void)
{
    __asm volatile(
        "movs r2, #0\n"

        "b .+0xa\n"

        "ldrb r4, [r3, r2]\n"

        "strb r4, [r0], #1\n"

        ".inst.n 0x1c52\n"

        "cmp r2, r1\n"

        "blt .-0xa\n"

        "add sp, #0x10\n"

        "pop {r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08019a2e (18 bytes): movs r1, #0; b #0x19a3a; ldrb r4, [r3, r1]; strb r4, [r0], #1; adds r1, r1, #1; cmp r1, r2; blt #0x19a32; pop {r1, r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_00019a2e(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "b .+0xa\n"

        "ldrb r4, [r3, r1]\n"

        "strb r4, [r0], #1\n"

        ".inst.n 0x1c49\n"

        "cmp r1, r2\n"

        "blt .-0xa\n"

        "pop {r1, r2, r3, r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08019a4c (18 bytes): movs r1, #0; b #0x19a58; ldrb r4, [r3, r1]; strb r4, [r0], #1; adds r1, r1, #1; cmp r1, r2; blt #0x19a50; pop {r1, r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_00019a4c(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "b .+0xa\n"

        "ldrb r4, [r3, r1]\n"

        "strb r4, [r0], #1\n"

        ".inst.n 0x1c49\n"

        "cmp r1, r2\n"

        "blt .-0xa\n"

        "pop {r1, r2, r3, r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08019a6a (18 bytes): movs r1, #0; b #0x19a76; ldrb r4, [r3, r1]; strb r4, [r0], #1; adds r1, r1, #1; cmp r1, r2; blt #0x19a6e; pop {r1, r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_00019a6a(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "b .+0xa\n"

        "ldrb r4, [r3, r1]\n"

        "strb r4, [r0], #1\n"

        ".inst.n 0x1c49\n"

        "cmp r1, r2\n"

        "blt .-0xa\n"

        "pop {r1, r2, r3, r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08019a88 (22 bytes): mov r1, r2; b #0x19a98; adds r4, r3, r1; ldrb r4, [r4, #-0x1]; strb r4, [r0], #1; subs r1, r1, #1; cmp r1, #0; bgt #0x19a8c; pop {r1, r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_00019a88(void)
{
    __asm volatile(
        "mov r1, r2\n"

        "b .+0xe\n"

        "adds r4, r3, r1\n"

        "ldrb r4, [r4, #-0x1]\n"

        "strb r4, [r0], #1\n"

        ".inst.n 0x1e49\n"

        "cmp r1, #0\n"

        "bgt .-0xe\n"

        "pop {r1, r2, r3, r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08019ab0 (8 bytes): bx lr; add.w r0, r1, #0x1fe; b #0x19ab0 */

__attribute__((noinline)) void FUN_00019ab0(void)
{
    __asm volatile(
        "bx lr\n"

        "add.w r0, r1, #0x1fe\n"

        "b .-0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08019c96 (4 bytes): movs r0, #0; b #0x19c8c */

__attribute__((noinline)) void FUN_00019c96(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0xc\n"
    );
    __builtin_unreachable();
}


/* 0x08019d9c (22 bytes): ldr r0, [r4, #4]; subs r5, r0, #1; ldr r0, [r4, #4]; str r0, [r4]; bl #0xc1b98; mov r6, r0; mov r1, r5; bl #0xbd6a2; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00019d9c(void)
{
    __asm volatile(
        "ldr r0, [r4, #4]\n"

        ".inst.n 0x1e45\n"

        "ldr r0, [r4, #4]\n"

        "str r0, [r4]\n"

        "bl FUN_000c1b98\n"

        "mov r6, r0\n"

        "mov r1, r5\n"

        "bl FUN_000bd6a2\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08019e7c (10 bytes): mov r0, r4; ldr r1, [sp, #4]; bl #0x19e42; cbz r0, #0x19e8e */

__attribute__((noinline)) void FUN_00019e7c(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "ldr r1, [sp, #4]\n"

        "bl FUN_00019e42\n"

        "cbz r0, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0801a238 (16 bytes): lsrs r0, r4, #5; lsrs r4, r2, #0x20; mov r2, r0; add.w r0, r2, #0x90; ldr.w r0, [r0, r1, lsl #2]; bx lr */

__attribute__((noinline)) void FUN_0001a238(void)
{
    __asm volatile(
        "lsrs r0, r4, #5\n"

        "lsrs r4, r2, #0x20\n"

        "mov r2, r0\n"

        "add.w r0, r2, #0x90\n"

        "ldr.w r0, [r0, r1, lsl #2]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0801a41c (4 bytes): movs r0, #0; b #0x1a41a */

__attribute__((noinline)) void FUN_0001a41c(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0801a430 (4 bytes): movs r0, #0; b #0x1a42e */

__attribute__((noinline)) void FUN_0001a430(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0801a562 (26 bytes): nop ; cmp r4, #0xa; bne #0x1a570; movs r0, #0; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, pc}; movs r2, #0x10; mov r1, sp; add r0, sp, #4; bl #0x498de; b #0x1a56a */

__attribute__((noinline)) void FUN_0001a562(void)
{
    __asm volatile(
        "nop \n"

        "cmp r4, #0xa\n"

        "bne .+0xa\n"

        "movs r0, #0\n"

        "add sp, #0x10\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "movs r2, #0x10\n"

        "mov r1, sp\n"

        "add r0, sp, #4\n"

        "bl FUN_000498de\n"

        "b .-0x10\n"
    );
    __builtin_unreachable();
}


/* 0x0801a590 (4 bytes): ldrb r0, [r4]; cbz r0, #0x1a5a2 */

__attribute__((noinline)) void FUN_0001a590(void)
{
    __asm volatile(
        "ldrb r0, [r4]\n"

        "cbz r0, .+0x10\n"
    );
    __builtin_unreachable();
}


/* 0x0801a9f6 (14 bytes): mov r0, r5; bl #0x1a790; add sp, #0x88; vpop {d8}; pop {r1, r2, r3, r4, r5, r6, r7, pc} */


/* 0x0801aa56 (18 bytes): adr r1, #0xd4; mov r0, r4; bl #0x1aa04; mov r0, r4; bl #0x1a790; mov r0, r5; pop {r4, r5, r6, pc} */


/* 0x0801ac3e (8 bytes): ldr r0, [pc, #0x150]; subs r0, r0, #1; ldrb r0, [r4, r0]; cbz r0, #0x1ac70 */

__attribute__((noinline)) void FUN_0001ac3e(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x150]\n"

        ".inst.n 0x1e40\n"

        "ldrb r0, [r4, r0]\n"

        "cbz r0, .+0x2c\n"
    );
    __builtin_unreachable();
}


/* 0x0801ad48 (20 bytes): movs r0, #0; ldr r1, [pc, #0x44]; adds r1, r1, #4; strb r0, [r4, r1]; mov r0, r4; bl #0x1a790; mov r0, r5; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0001ad48(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "ldr r1, [pc, #0x44]\n"

        ".inst.n 0x1d09\n"

        "strb r0, [r4, r1]\n"

        "mov r0, r4\n"

        "bl FUN_0001a790\n"

        "mov r0, r5\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801adfa (2 bytes): cbnz r7, #0x1ae1c */

__attribute__((noinline)) void FUN_0001adfa(void)
{
    __asm volatile(
        "cbnz r7, .+0x22\n"
    );
    __builtin_unreachable();
}


/* 0x0801aed6 (24 bytes): add.w r2, r4, r4, lsl #6; adds r1, r5, #4; add.w r0, r1, r2, lsl #2; bl #0x31402; mov sl, r0; mov r1, r8; bl #0xc1b18; cbnz r0, #0x1af2c */

__attribute__((noinline)) void FUN_0001aed6(void)
{
    __asm volatile(
        "add.w r2, r4, r4, lsl #6\n"

        ".inst.n 0x1d29\n"

        "add.w r0, r1, r2, lsl #2\n"

        "bl .+0x16522\n"

        "mov sl, r0\n"

        "mov r1, r8\n"

        "bl FUN_000c1b18\n"

        "cbnz r0, .+0x40\n"
    );
    __builtin_unreachable();
}


/* 0x0801b036 (72 bytes): movs r0, #1; b #0x1b03c; movs r0, #0; adds r0, r0, #1; beq #0x1b044; movs r0, #3; b #0x1b046; movs r0, #0; mov sb, r0; cmp r4, #0x20; bge #0x1b076; mov r0, r7; adds r7, r7, #1; add r1, sp, #0x14; strb r4, [r1, r0]; movs r0, #1; add r2, sp, #0x18; ldr r1, [sp, #0x18]; strd sb, r6, [sp]; strd r2, r1, [sp, #8]; str r0, [sp, #0x10]; ldr r0, [r5]; mov r3, r7; add r2, sp, #0x14; movs r1, #0x69; ldr.w ip, [r0, #4]; mov r0, r5; blx ip; mov r8, r0; mov r0, r8; add sp, #0x1c; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0001b036(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "b .+0x4\n"

        "movs r0, #0\n"

        ".inst.n 0x1c40\n"

        "beq .+0x6\n"

        "movs r0, #3\n"

        "b .+0x4\n"

        "movs r0, #0\n"

        "mov sb, r0\n"

        "cmp r4, #0x20\n"

        "bge .+0x2c\n"

        "mov r0, r7\n"

        ".inst.n 0x1c7f\n"

        "add r1, sp, #0x14\n"

        "strb r4, [r1, r0]\n"

        "movs r0, #1\n"

        "add r2, sp, #0x18\n"

        "ldr r1, [sp, #0x18]\n"

        "strd sb, r6, [sp]\n"

        "strd r2, r1, [sp, #8]\n"

        "str r0, [sp, #0x10]\n"

        "ldr r0, [r5]\n"

        "mov r3, r7\n"

        "add r2, sp, #0x14\n"

        "movs r1, #0x69\n"

        "ldr.w ip, [r0, #4]\n"

        "mov r0, r5\n"

        "blx ip\n"

        "mov r8, r0\n"

        "mov r0, r8\n"

        "add sp, #0x1c\n"

        "pop.w {r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801b4bc (10 bytes): mov r8, r0; mov r0, r8; add sp, #0x20; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0001b4bc(void)
{
    __asm volatile(
        "mov r8, r0\n"

        "mov r0, r8\n"

        "add sp, #0x20\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801b71a (28 bytes): movs r0, #0x33; movs r1, #0x40; mov r3, r7; mov r2, r4; strd r1, r0, [sp]; mov r1, r6; mov r0, r5; bl #0x1b61a; mov r8, r0; mov r0, r8; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0001b71a(void)
{
    __asm volatile(
        "movs r0, #0x33\n"

        "movs r1, #0x40\n"

        "mov r3, r7\n"

        "mov r2, r4\n"

        "strd r1, r0, [sp]\n"

        "mov r1, r6\n"

        "mov r0, r5\n"

        "bl FUN_0001b61a\n"

        "mov r8, r0\n"

        "mov r0, r8\n"

        "pop.w {r2, r3, r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801b754 (20 bytes): mov r0, r6; bl #0x1b126; movs r2, #0x20; mov r1, sb; mov r0, r6; bl #0x1b2e0; mov r5, r0; cbnz r5, #0x1b77e */

__attribute__((noinline)) void FUN_0001b754(void)
{
    __asm volatile(
        "mov r0, r6\n"

        "bl FUN_0001b126\n"

        "movs r2, #0x20\n"

        "mov r1, sb\n"

        "mov r0, r6\n"

        "bl FUN_0001b2e0\n"

        "mov r5, r0\n"

        "cbnz r5, .+0x18\n"
    );
    __builtin_unreachable();
}


/* 0x0801b814 (92 bytes): movs r0, #0; add.w sl, r0, #0x12; cmp r4, #0x10; bge #0x1b868; lsls r0, r7, #6; orr.w r0, r0, r8, lsl #4; orrs r0, r4; uxtb r2, r0; mov r0, r5; adds r5, r5, #1; add r1, sp, #0x14; strb r2, [r1, r0]; cmp.w sb, #0; beq #0x1b83a; movs r2, #0x40; b #0x1b83c; movs r2, #0; mov r0, r5; adds r5, r5, #1; add r1, sp, #0x14; strb r2, [r1, r0]; movs r0, #1; add r2, sp, #0x18; movs r3, #0; ldr r1, [sp, #0x18]; strd sl, r3, [sp]; strd r2, r1, [sp, #8]; str r0, [sp, #0x10]; ldr r0, [r6]; mov r3, r5; add r2, sp, #0x14; movs r1, #0x3c; ldr.w ip, [r0, #4]; mov r0, r6; blx ip; mov fp, r0; mov r0, fp; add sp, #0x1c; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_0001b814(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "add.w sl, r0, #0x12\n"

        "cmp r4, #0x10\n"

        "bge .+0x4c\n"

        "lsls r0, r7, #6\n"

        "orr.w r0, r0, r8, lsl #4\n"

        "orrs r0, r4\n"

        "uxtb r2, r0\n"

        "mov r0, r5\n"

        ".inst.n 0x1c6d\n"

        "add r1, sp, #0x14\n"

        "strb r2, [r1, r0]\n"

        "cmp.w sb, #0\n"

        "beq .+0x6\n"

        "movs r2, #0x40\n"

        "b .+0x4\n"

        "movs r2, #0\n"

        "mov r0, r5\n"

        ".inst.n 0x1c6d\n"

        "add r1, sp, #0x14\n"

        "strb r2, [r1, r0]\n"

        "movs r0, #1\n"

        "add r2, sp, #0x18\n"

        "movs r3, #0\n"

        "ldr r1, [sp, #0x18]\n"

        "strd sl, r3, [sp]\n"

        "strd r2, r1, [sp, #8]\n"

        "str r0, [sp, #0x10]\n"

        "ldr r0, [r6]\n"

        "mov r3, r5\n"

        "add r2, sp, #0x14\n"

        "movs r1, #0x3c\n"

        "ldr.w ip, [r0, #4]\n"

        "mov r0, r6\n"

        "blx ip\n"

        "mov fp, r0\n"

        "mov r0, fp\n"

        "add sp, #0x1c\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801b98c (40 bytes): movs r0, #0; mov r3, r0; mov r2, r5; mov r1, r7; mov r0, sb; bl #0x1b8d8; mov r8, r0; add r7, r5; cmp.w r8, #0; bne #0x1b9a8; cmp r4, #0; bne #0x1b96e; mov r0, sb; bl #0x1b142; mov r0, r8; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0001b98c(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "mov r3, r0\n"

        "mov r2, r5\n"

        "mov r1, r7\n"

        "mov r0, sb\n"

        "bl FUN_0001b8d8\n"

        "mov r8, r0\n"

        "add r7, r5\n"

        "cmp.w r8, #0\n"

        "bne .+0x6\n"

        "cmp r4, #0\n"

        "bne .-0x38\n"

        "mov r0, sb\n"

        "bl FUN_0001b142\n"

        "mov r0, r8\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801b9d4 (88 bytes): movs r0, #0x96; mov sl, r0; movs r0, #0xc; and.w r0, r0, r5, lsl #2; and r1, r8, #3; orrs r0, r1; mov r1, r4; adds r4, r4, #1; add r2, sp, #0x18; strb r0, [r2, r1]; add r1, sp, #0x18; adds r0, r1, r4; movs r2, #0x20; mov r1, r7; bl #0x1afd0; adds r4, #0x20; add r1, sp, #0x18; adds r0, r1, r4; movs r2, #0x20; add.w r1, r7, #0x20; bl #0x1afd0; adds r4, #0x20; movs r0, #1; add r2, sp, #0x5c; movs r3, #0; ldr r1, [sp, #0x5c]; strd sl, r3, [sp]; strd r2, r1, [sp, #8]; str r0, [sp, #0x10]; ldr r0, [r6]; mov r3, r4; add r2, sp, #0x18; movs r1, #0x59; ldr.w ip, [r0, #4]; mov r0, r6; blx ip */

__attribute__((noinline)) void FUN_0001b9d4(void)
{
    __asm volatile(
        "movs r0, #0x96\n"

        "mov sl, r0\n"

        "movs r0, #0xc\n"

        "and.w r0, r0, r5, lsl #2\n"

        "and r1, r8, #3\n"

        "orrs r0, r1\n"

        "mov r1, r4\n"

        ".inst.n 0x1c64\n"

        "add r2, sp, #0x18\n"

        "strb r0, [r2, r1]\n"

        "add r1, sp, #0x18\n"

        "adds r0, r1, r4\n"

        "movs r2, #0x20\n"

        "mov r1, r7\n"

        "bl FUN_0001afd0\n"

        "adds r4, #0x20\n"

        "add r1, sp, #0x18\n"

        "adds r0, r1, r4\n"

        "movs r2, #0x20\n"

        "add.w r1, r7, #0x20\n"

        "bl FUN_0001afd0\n"

        "adds r4, #0x20\n"

        "movs r0, #1\n"

        "add r2, sp, #0x5c\n"

        "movs r3, #0\n"

        "ldr r1, [sp, #0x5c]\n"

        "strd sl, r3, [sp]\n"

        "strd r2, r1, [sp, #8]\n"

        "str r0, [sp, #0x10]\n"

        "ldr r0, [r6]\n"

        "mov r3, r4\n"

        "add r2, sp, #0x18\n"

        "movs r1, #0x59\n"

        "ldr.w ip, [r0, #4]\n"

        "mov r0, r6\n"

        "blx ip\n"
    );
    __builtin_unreachable();
}


/* 0x0801bb12 (6 bytes): movs r0, #0x96; mov fp, r0; cbz r5, #0x1bb1c */

__attribute__((noinline)) void FUN_0001bb12(void)
{
    __asm volatile(
        "movs r0, #0x96\n"

        "mov fp, r0\n"

        "cbz r5, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0801c0cc (12 bytes): movs r6, #0; ldr r0, [r4]; movs r1, #0; ldr r2, [r0, #0x38]; mov r0, r4; blx r2 */

__attribute__((noinline)) void FUN_0001c0cc(void)
{
    __asm volatile(
        "movs r6, #0\n"

        "ldr r0, [r4]\n"

        "movs r1, #0\n"

        "ldr r2, [r0, #0x38]\n"

        "mov r0, r4\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x0801c210 (60 bytes): cmp.w r0, #0xe100; beq #0x1c238; cmp.w r0, #0x1c200; beq #0x1c23c; cmp.w r0, #0x38400; bne #0x1c244; b #0x1c240; movs r7, #0; b #0x1c248; movs r7, #2; b #0x1c248; movs r7, #3; b #0x1c248; movs r7, #4; b #0x1c248; movs r7, #5; b #0x1c248; movs r7, #6; b #0x1c248; movs r7, #7; b #0x1c248; movs r7, #8; b #0x1c248; movs r6, #0; nop ; nop ; cbz r6, #0x1c256 */

__attribute__((noinline)) void FUN_0001c210(void)
{
    __asm volatile(
        "cmp.w r0, #0xe100\n"

        "beq .+0x24\n"

        "cmp.w r0, #0x1c200\n"

        "beq .+0x22\n"

        "cmp.w r0, #0x38400\n"

        "bne .+0x24\n"

        "b .+0x1e\n"

        "movs r7, #0\n"

        "b .+0x22\n"

        "movs r7, #2\n"

        "b .+0x1e\n"

        "movs r7, #3\n"

        "b .+0x1a\n"

        "movs r7, #4\n"

        "b .+0x16\n"

        "movs r7, #5\n"

        "b .+0x12\n"

        "movs r7, #6\n"

        "b .+0xe\n"

        "movs r7, #7\n"

        "b .+0xa\n"

        "movs r7, #8\n"

        "b .+0x6\n"

        "movs r6, #0\n"

        "nop \n"

        "nop \n"

        "cbz r6, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0801c308 (4 bytes): movs r0, #0; b #0x1c2de */

__attribute__((noinline)) void FUN_0001c308(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0x2c\n"
    );
    __builtin_unreachable();
}


/* 0x0801c3ae (10 bytes): nop ; ldr r3, [pc, #0xe0]; ldr r3, [r3]; str r0, [r3]; cbz r0, #0x1c3c2 */

__attribute__((noinline)) void FUN_0001c3ae(void)
{
    __asm volatile(
        "nop \n"

        "ldr r3, [pc, #0xe0]\n"

        "ldr r3, [r3]\n"

        "str r0, [r3]\n"

        "cbz r0, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0801c41e (60 bytes): ldr r3, [pc, #0xc4]; cmp r1, r3; bne #0x1c428; movs r0, #1; b #0x1c458; ldr r3, [pc, #0xbc]; cmp r1, r3; bne #0x1c432; movs r0, #2; b #0x1c458; ldr r3, [pc, #0xc4]; cmp r1, r3; bne #0x1c43c; movs r0, #7; b #0x1c458; ldr r3, [pc, #0xac]; cmp r1, r3; bne #0x1c446; movs r0, #3; b #0x1c458; ldr r3, [pc, #0xa8]; cmp r1, r3; bne #0x1c450; movs r0, #0xb; b #0x1c458; ldr r3, [pc, #0xa0]; cmp r1, r3; bne #0x1c458; movs r0, #0xa; pop {r4, pc} */

__attribute__((noinline)) void FUN_0001c41e(void)
{
    __asm volatile(
        "ldr r3, [pc, #0xc4]\n"

        "cmp r1, r3\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .+0x32\n"

        "ldr r3, [pc, #0xbc]\n"

        "cmp r1, r3\n"

        "bne .+0x6\n"

        "movs r0, #2\n"

        "b .+0x28\n"

        "ldr r3, [pc, #0xc4]\n"

        "cmp r1, r3\n"

        "bne .+0x6\n"

        "movs r0, #7\n"

        "b .+0x1e\n"

        "ldr r3, [pc, #0xac]\n"

        "cmp r1, r3\n"

        "bne .+0x6\n"

        "movs r0, #3\n"

        "b .+0x14\n"

        "ldr r3, [pc, #0xa8]\n"

        "cmp r1, r3\n"

        "bne .+0x6\n"

        "movs r0, #0xb\n"

        "b .+0xa\n"

        "ldr r3, [pc, #0xa0]\n"

        "cmp r1, r3\n"

        "bne .+0x4\n"

        "movs r0, #0xa\n"

        "pop {r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801c7c8 (4 bytes): movs r0, #1; b #0x1c792 */

__attribute__((noinline)) void FUN_0001c7c8(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "b .-0x38\n"
    );
    __builtin_unreachable();
}


/* 0x0801ca94 (18 bytes): pop {r4, r5, r6, pc}; movs r2, #0xa; mov r1, r4; ldr r0, [pc, #0x2cc]; ldr r0, [r0]; bl #0xcaa58; movs r0, #1; b #0x1ca94 */

__attribute__((noinline)) void FUN_0001ca94(void)
{
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"

        "movs r2, #0xa\n"

        "mov r1, r4\n"

        "ldr r0, [pc, #0x2cc]\n"

        "ldr r0, [r0]\n"

        "bl FUN_000caa58\n"

        "movs r0, #1\n"

        "b .-0x10\n"
    );
    __builtin_unreachable();
}


/* 0x0801cbd8 (84 bytes): mov r1, sp; mov r0, r5; bl #0x1ca82; ldrb.w r1, [sp, #0xa]; mov r0, r5; bl #0x1ca26; add.w r1, sp, #0xb; mov r0, r5; bl #0x1ca00; add.w r1, sp, #0x1b; mov r0, r5; bl #0x1c9da; add.w r1, sp, #0x2b; mov r0, r5; bl #0x1c9b4; add.w r1, sp, #0x3b; mov r0, r5; bl #0x1c98c; add.w r1, sp, #0x4b; mov r0, r5; bl #0x1c964; mov r0, r5; bl #0x1c650; mov r0, r4; add sp, #0x5c; pop {r4, r5}; ldr pc, [sp], #0x14 */

__attribute__((noinline)) void FUN_0001cbd8(void)
{
    __asm volatile(
        "mov r1, sp\n"

        "mov r0, r5\n"

        "bl FUN_0001ca82\n"

        "ldrb.w r1, [sp, #0xa]\n"

        "mov r0, r5\n"

        "bl FUN_0001ca26\n"

        "add.w r1, sp, #0xb\n"

        "mov r0, r5\n"

        "bl FUN_0001ca00\n"

        "add.w r1, sp, #0x1b\n"

        "mov r0, r5\n"

        "bl FUN_0001c9da\n"

        "add.w r1, sp, #0x2b\n"

        "mov r0, r5\n"

        "bl FUN_0001c9b4\n"

        "add.w r1, sp, #0x3b\n"

        "mov r0, r5\n"

        "bl FUN_0001c98c\n"

        "add.w r1, sp, #0x4b\n"

        "mov r0, r5\n"

        "bl FUN_0001c964\n"

        "mov r0, r5\n"

        "bl FUN_0001c650\n"

        "mov r0, r4\n"

        "add sp, #0x5c\n"

        "pop {r4, r5}\n"

        "ldr pc, [sp], #0x14\n"
    );
    __builtin_unreachable();
}


/* 0x0801cd9c (16 bytes): ldr r1, [pc, #0x3b8]; ldr r1, [r1]; movs r2, #0; ldr r0, [r1, #0x54]; mov r1, sp; bl #0x41ae6; cbnz r0, #0x1cdbe */

__attribute__((noinline)) void FUN_0001cd9c(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x3b8]\n"

        "ldr r1, [r1]\n"

        "movs r2, #0\n"

        "ldr r0, [r1, #0x54]\n"

        "mov r1, sp\n"

        "bl FUN_00041ae6\n"

        "cbnz r0, .+0x14\n"
    );
    __builtin_unreachable();
}


/* 0x0801cdea (16 bytes): ldr r1, [pc, #0x36c]; ldr r1, [r1]; movs r2, #0; ldr r0, [r1, #0x54]; mov r1, sp; bl #0x41a8a; cbnz r0, #0x1ce0c */

__attribute__((noinline)) void FUN_0001cdea(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x36c]\n"

        "ldr r1, [r1]\n"

        "movs r2, #0\n"

        "ldr r0, [r1, #0x54]\n"

        "mov r1, sp\n"

        "bl FUN_00041a8a\n"

        "cbnz r0, .+0x14\n"
    );
    __builtin_unreachable();
}


/* 0x0801ce2c (26 bytes): ldr r0, [pc, #0x328]; ldr r0, [r0]; ldrb r0, [r0, #0x10]; tst.w r0, #4; beq #0x1ce3e; movs r0, #1; strb r0, [r1]; b #0x1ce42; movs r0, #0; bx lr; movs r0, #1; b #0x1ce40 */

__attribute__((noinline)) void FUN_0001ce2c(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x328]\n"

        "ldr r0, [r0]\n"

        "ldrb r0, [r0, #0x10]\n"

        "tst.w r0, #4\n"

        "beq .+0x8\n"

        "movs r0, #1\n"

        "strb r0, [r1]\n"

        "b .+0x6\n"

        "movs r0, #0\n"

        "bx lr\n"

        "movs r0, #1\n"

        "b .-0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0801cf6e (58 bytes): movs r0, #0; ldr r1, [pc, #0x1e4]; ldr r1, [r1]; str r0, [r1, #0x50]; ldr r0, [pc, #0x1e0]; ldr r0, [r0]; adds r0, #0x24; bl #0x41c78; mov r5, r0; ldr r0, [pc, #0x1d4]; ldr r0, [r0]; adds r0, #0x14; bl #0x41c78; mov r6, r0; movs r0, #1; ldr r1, [pc, #0x1c4]; str r0, [sp]; ldr r1, [r1]; mov.w r3, #0x200; mov r2, r5; ldr r0, [r1, #0x54]; mov r1, r6; bl #0x61b82; mov r4, r0; cbnz r4, #0x1cfc2 */

__attribute__((noinline)) void FUN_0001cf6e(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "ldr r1, [pc, #0x1e4]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x50]\n"

        "ldr r0, [pc, #0x1e0]\n"

        "ldr r0, [r0]\n"

        "adds r0, #0x24\n"

        "bl FUN_00041c78\n"

        "mov r5, r0\n"

        "ldr r0, [pc, #0x1d4]\n"

        "ldr r0, [r0]\n"

        "adds r0, #0x14\n"

        "bl FUN_00041c78\n"

        "mov r6, r0\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x1c4]\n"

        "str r0, [sp]\n"

        "ldr r1, [r1]\n"

        "mov.w r3, #0x200\n"

        "mov r2, r5\n"

        "ldr r0, [r1, #0x54]\n"

        "mov r1, r6\n"

        "bl FUN_00061b82\n"

        "mov r4, r0\n"

        "cbnz r4, .+0x1c\n"
    );
    __builtin_unreachable();
}


/* 0x0801d004 (16 bytes): nop ; ldr r0, [pc, #0x158]; ldr r0, [r0]; cmp r4, r0; bne #0x1d012; pop.w {r3, r4, r5, r6, r7, r8, sb, pc}; cbz r6, #0x1d01c */

__attribute__((noinline)) void FUN_0001d004(void)
{
    __asm volatile(
        "nop \n"

        "ldr r0, [pc, #0x158]\n"

        "ldr r0, [r0]\n"

        "cmp r4, r0\n"

        "bne .+0x6\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"

        "cbz r6, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0801d16c (106 bytes): movs r0, #0; ldr r1, [pc, #0x338]; ldr r1, [r1]; str r0, [r1, #0x50]; ldr r1, [pc, #0x330]; ldr r1, [r1]; movs r3, #1; add r2, sp, #0x10; ldr r0, [r1, #0x54]; movw r1, #0x1406; bl #0x337d8; mov r4, r0; ldr r1, [pc, #0x31c]; ldr r1, [r1]; movs r3, #1; add r2, sp, #0xc; ldr r0, [r1, #0x54]; movw r1, #0x1405; bl #0x337d8; mov r4, r0; ldr r1, [pc, #0x308]; ldr r1, [r1]; movs r3, #1; add r2, sp, #8; ldr r0, [r1, #0x54]; movw r1, #0x1409; bl #0x337d8; mov r4, r0; ldr r1, [pc, #0x2f4]; ldr r1, [r1]; movs r3, #4; add r2, sp, #4; ldr r0, [r1, #0x54]; movw r1, #0x2008; bl #0x337d8; mov r4, r0; ldr r1, [pc, #0x2e0]; ldr r1, [r1]; ldr r0, [r1, #0x54]; subw r1, pc, #0x1ef; bl #0x34f7c; mov r4, r0; cbnz r4, #0x1d1ee */

__attribute__((noinline)) void FUN_0001d16c(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "ldr r1, [pc, #0x338]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x50]\n"

        "ldr r1, [pc, #0x330]\n"

        "ldr r1, [r1]\n"

        "movs r3, #1\n"

        "add r2, sp, #0x10\n"

        "ldr r0, [r1, #0x54]\n"

        "movw r1, #0x1406\n"

        "bl FUN_000337d8\n"

        "mov r4, r0\n"

        "ldr r1, [pc, #0x31c]\n"

        "ldr r1, [r1]\n"

        "movs r3, #1\n"

        "add r2, sp, #0xc\n"

        "ldr r0, [r1, #0x54]\n"

        "movw r1, #0x1405\n"

        "bl FUN_000337d8\n"

        "mov r4, r0\n"

        "ldr r1, [pc, #0x308]\n"

        "ldr r1, [r1]\n"

        "movs r3, #1\n"

        "add r2, sp, #8\n"

        "ldr r0, [r1, #0x54]\n"

        "movw r1, #0x1409\n"

        "bl FUN_000337d8\n"

        "mov r4, r0\n"

        "ldr r1, [pc, #0x2f4]\n"

        "ldr r1, [r1]\n"

        "movs r3, #4\n"

        "add r2, sp, #4\n"

        "ldr r0, [r1, #0x54]\n"

        "movw r1, #0x2008\n"

        "bl FUN_000337d8\n"

        "mov r4, r0\n"

        "ldr r1, [pc, #0x2e0]\n"

        "ldr r1, [r1]\n"

        "ldr r0, [r1, #0x54]\n"

        "subw r1, pc, #0x1ef\n"

        "bl FUN_00034f7c\n"

        "mov r4, r0\n"

        "cbnz r4, .+0x1a\n"
    );
    __builtin_unreachable();
}


/* 0x0801d2ba (8 bytes): ldr r0, [sp]; ubfx r0, r0, #2, #1; b #0x1d2a8 */

__attribute__((noinline)) void FUN_0001d2ba(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"

        "ubfx r0, r0, #2, #1\n"

        "b .-0x18\n"
    );
    __builtin_unreachable();
}


/* 0x0801d2e2 (8 bytes): ldr r0, [sp]; ubfx r0, r0, #2, #1; b #0x1d2d0 */

__attribute__((noinline)) void FUN_0001d2e2(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"

        "ubfx r0, r0, #2, #1\n"

        "b .-0x18\n"
    );
    __builtin_unreachable();
}


/* 0x0801d30a (16 bytes): ldr r0, [sp]; tst.w r0, #1; beq #0x1d316; movs r0, #0xa; b #0x1d2f8; movs r0, #0x64; b #0x1d2f8 */

__attribute__((noinline)) void FUN_0001d30a(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"

        "tst.w r0, #1\n"

        "beq .+0x6\n"

        "movs r0, #0xa\n"

        "b .-0x1c\n"

        "movs r0, #0x64\n"

        "b .-0x20\n"
    );
    __builtin_unreachable();
}


/* 0x0801d33a (8 bytes): ldr r0, [sp]; ubfx r0, r0, #5, #1; b #0x1d328 */

__attribute__((noinline)) void FUN_0001d33a(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"

        "ubfx r0, r0, #5, #1\n"

        "b .-0x18\n"
    );
    __builtin_unreachable();
}


/* 0x0801d3ac (4 bytes): movs r0, #1; b #0x1d374 */

__attribute__((noinline)) void FUN_0001d3ac(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "b .-0x3a\n"
    );
    __builtin_unreachable();
}


/* 0x0801d412 (32 bytes): nop ; ldr r0, [pc, #0x98]; cmp r1, r0; bne #0x1d41e; movs r0, #0; pop {r4, r5, r6, pc}; mov.w r0, #0x800000; ldr r6, [pc, #0x88]; str r0, [r6, #4]; mov r0, r6; ldr r0, [r0, #0x40]; uxth r0, r0; str r0, [r3]; movs r0, #1; b #0x1d41c */

__attribute__((noinline)) void FUN_0001d412(void)
{
    __asm volatile(
        "nop \n"

        "ldr r0, [pc, #0x98]\n"

        "cmp r1, r0\n"

        "bne .+0x6\n"

        "movs r0, #0\n"

        "pop {r4, r5, r6, pc}\n"

        "mov.w r0, #0x800000\n"

        "ldr r6, [pc, #0x88]\n"

        "str r0, [r6, #4]\n"

        "mov r0, r6\n"

        "ldr r0, [r0, #0x40]\n"

        "uxth r0, r0\n"

        "str r0, [r3]\n"

        "movs r0, #1\n"

        "b .-0x14\n"
    );
    __builtin_unreachable();
}


/* 0x0801d8e0 (2 bytes): b #0x1da72 */

__attribute__((noinline)) void FUN_0001d8e0(void)
{
    __asm volatile(
        "b .+0x192\n"
    );
    __builtin_unreachable();
}


/* 0x0801dffc (4 bytes): movs r0, #1; b #0x1dff0 */

__attribute__((noinline)) void FUN_0001dffc(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "b .-0xe\n"
    );
    __builtin_unreachable();
}


/* 0x0801e0a6 (4 bytes): ldr r0, [r4, #0x14]; cbnz r0, #0x1e0b0 */

__attribute__((noinline)) void FUN_0001e0a6(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x14]\n"

        "cbnz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0801e0d6 (38 bytes): str.w sl, [sp]; ldr r0, [pc, #0x104]; ldr r0, [r0, #0x34]; cmp r0, r5; bls #0x1e0e6; mov r0, r5; b #0x1e0ea; ldr r0, [pc, #0xf8]; ldr r0, [r0, #0x34]; str r0, [sp, #4]; str r6, [sp, #8]; mov r1, sp; movs r0, #6; bl #0x30ca4; str r0, [r4, #0x14]; ldr r0, [r4, #0x14]; cbz r0, #0x1e0fe */

__attribute__((noinline)) void FUN_0001e0d6(void)
{
    __asm volatile(
        "str.w sl, [sp]\n"

        "ldr r0, [pc, #0x104]\n"

        "ldr r0, [r0, #0x34]\n"

        "cmp r0, r5\n"

        "bls .+0x6\n"

        "mov r0, r5\n"

        "b .+0x6\n"

        "ldr r0, [pc, #0xf8]\n"

        "ldr r0, [r0, #0x34]\n"

        "str r0, [sp, #4]\n"

        "str r6, [sp, #8]\n"

        "mov r1, sp\n"

        "movs r0, #6\n"

        "bl FUN_00030ca4\n"

        "str r0, [r4, #0x14]\n"

        "ldr r0, [r4, #0x14]\n"

        "cbz r0, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0801e374 (84 bytes): ldr r0, [pc, #0x198]; udiv r0, r0, r2; lsrs r0, r0, #1; str r0, [r1, #4]; ldr r0, [pc, #0x194]; ldr r0, [r0]; ldr r0, [r0]; orr r0, r0, #0x10; ldr r3, [pc, #0x188]; ldr r3, [r3]; str r0, [r3]; ldr r0, [pc, #0x184]; ldr r0, [r0]; ldr r0, [r0, #0xc]; orr r0, r0, #0x14; ldr r3, [pc, #0x178]; ldr r3, [r3]; str r0, [r3, #0xc]; ldr r0, [pc, #0x174]; ldr r0, [r0]; ldr r0, [r0, #0x14]; orr r3, r0, #0x14; ldr r0, [pc, #0x168]; ldr r0, [r0]; str r3, [r0, #0x14]; ldr r0, [pc, #0x164]; ldr r0, [r0]; ldr r0, [r0, #0x1c]; orr r3, r0, #0x14; ldr r0, [pc, #0x158]; ldr r0, [r0]; str r3, [r0, #0x1c]; movs r0, #1; ldr r3, [pc, #0x150]; ldr r3, [r3]; str r0, [r3, #8]; bx lr */

__attribute__((noinline)) void FUN_0001e374(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x198]\n"

        "udiv r0, r0, r2\n"

        "lsrs r0, r0, #1\n"

        "str r0, [r1, #4]\n"

        "ldr r0, [pc, #0x194]\n"

        "ldr r0, [r0]\n"

        "ldr r0, [r0]\n"

        "orr r0, r0, #0x10\n"

        "ldr r3, [pc, #0x188]\n"

        "ldr r3, [r3]\n"

        "str r0, [r3]\n"

        "ldr r0, [pc, #0x184]\n"

        "ldr r0, [r0]\n"

        "ldr r0, [r0, #0xc]\n"

        "orr r0, r0, #0x14\n"

        "ldr r3, [pc, #0x178]\n"

        "ldr r3, [r3]\n"

        "str r0, [r3, #0xc]\n"

        "ldr r0, [pc, #0x174]\n"

        "ldr r0, [r0]\n"

        "ldr r0, [r0, #0x14]\n"

        "orr r3, r0, #0x14\n"

        "ldr r0, [pc, #0x168]\n"

        "ldr r0, [r0]\n"

        "str r3, [r0, #0x14]\n"

        "ldr r0, [pc, #0x164]\n"

        "ldr r0, [r0]\n"

        "ldr r0, [r0, #0x1c]\n"

        "orr r3, r0, #0x14\n"

        "ldr r0, [pc, #0x158]\n"

        "ldr r0, [r0]\n"

        "str r3, [r0, #0x1c]\n"

        "movs r0, #1\n"

        "ldr r3, [pc, #0x150]\n"

        "ldr r3, [r3]\n"

        "str r0, [r3, #8]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0801e422 (4 bytes): movs r0, #0xa; b #0x1e41a */

__attribute__((noinline)) void FUN_0001e422(void)
{
    __asm volatile(
        "movs r0, #0xa\n"

        "b .-0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0801e5bc (34 bytes): ldrb.w r1, [sp, #2]; ldr r2, [pc, #0x84]; ldrb r2, [r2]; add.w r0, r2, #0x10; movs r2, #0; bl #0x70780; ldr r1, [pc, #0x78]; ldrb r1, [r1]; add.w r0, r1, #0x10; bl #0x708f6; movs r0, #1; pop {r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_0001e5bc(void)
{
    __asm volatile(
        "ldrb.w r1, [sp, #2]\n"

        "ldr r2, [pc, #0x84]\n"

        "ldrb r2, [r2]\n"

        "add.w r0, r2, #0x10\n"

        "movs r2, #0\n"

        "bl FUN_00070780\n"

        "ldr r1, [pc, #0x78]\n"

        "ldrb r1, [r1]\n"

        "add.w r0, r1, #0x10\n"

        "bl FUN_000708f6\n"

        "movs r0, #1\n"

        "pop {r2, r3, r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801e800 (22 bytes): ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x70; bl #0x70780; movs r0, #0x70; bl #0x708f6; movs r0, #1; b #0x1e7be */

__attribute__((noinline)) void FUN_0001e800(void)
{
    __asm volatile(
        "ldrb.w r1, [sp, #2]\n"

        "movs r2, #0\n"

        "movs r0, #0x70\n"

        "bl FUN_00070780\n"

        "movs r0, #0x70\n"

        "bl FUN_000708f6\n"

        "movs r0, #1\n"

        "b .-0x56\n"
    );
    __builtin_unreachable();
}


/* 0x0801e8a0 (28 bytes): ldr r0, [pc, #0x1e8]; ldr r0, [r0]; str r0, [sp, #0x58]; mov.w r7, #-1; bl #0xab00e; mov r6, r0; ldr r0, [r0]; movs r2, #0x64; movs r1, #8; ldr r3, [r0, #0x5c]; mov r0, r6; blx r3 */

__attribute__((noinline)) void FUN_0001e8a0(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x1e8]\n"

        "ldr r0, [r0]\n"

        "str r0, [sp, #0x58]\n"

        "mov.w r7, #-1\n"

        "bl FUN_000ab00e\n"

        "mov r6, r0\n"

        "ldr r0, [r0]\n"

        "movs r2, #0x64\n"

        "movs r1, #8\n"

        "ldr r3, [r0, #0x5c]\n"

        "mov r0, r6\n"

        "blx r3\n"
    );
    __builtin_unreachable();
}


/* 0x0801eb9e (20 bytes): movs r0, #0; ldr r1, [pc, #0x3bc]; str r0, [r1]; ldr r1, [pc, #0x3c0]; strb r0, [r1]; movs r0, #6; bl #0xa6ee4; nop ; b #0x1eb80 */

__attribute__((noinline)) void FUN_0001eb9e(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "ldr r1, [pc, #0x3bc]\n"

        "str r0, [r1]\n"

        "ldr r1, [pc, #0x3c0]\n"

        "strb r0, [r1]\n"

        "movs r0, #6\n"

        "bl FUN_000a6ee4\n"

        "nop \n"

        "b .-0x30\n"
    );
    __builtin_unreachable();
}


/* 0x0801edbc (56 bytes): ldr r0, [pc, #0x1f0]; ldr r0, [r0]; rsb.w r5, r0, #0xa00; ldr r1, [pc, #0x1ec]; ldr r2, [pc, #0x1e8]; ldr r2, [r2]; adds r0, r1, r2; mov r2, r5; mov r1, r6; bl #0x5fb78; movs r0, #0; ldr r1, [pc, #0x1d8]; str r0, [r1]; subs r5, r4, r5; adds r1, r6, r5; ldr r2, [pc, #0x1d4]; ldr r3, [pc, #0x1cc]; ldr r3, [r3]; adds r0, r2, r3; mov r2, r5; bl #0x5fb78; ldr r0, [pc, #0x1c0]; str r5, [r0]; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0001edbc(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x1f0]\n"

        "ldr r0, [r0]\n"

        "rsb.w r5, r0, #0xa00\n"

        "ldr r1, [pc, #0x1ec]\n"

        "ldr r2, [pc, #0x1e8]\n"

        "ldr r2, [r2]\n"

        "adds r0, r1, r2\n"

        "mov r2, r5\n"

        "mov r1, r6\n"

        "bl FUN_0005fb78\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x1d8]\n"

        "str r0, [r1]\n"

        "subs r5, r4, r5\n"

        "adds r1, r6, r5\n"

        "ldr r2, [pc, #0x1d4]\n"

        "ldr r3, [pc, #0x1cc]\n"

        "ldr r3, [r3]\n"

        "adds r0, r2, r3\n"

        "mov r2, r5\n"

        "bl FUN_0005fb78\n"

        "ldr r0, [pc, #0x1c0]\n"

        "str r5, [r0]\n"

        "nop \n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801ee2a (52 bytes): ldr r0, [pc, #0x18c]; ldr r0, [r0]; rsb.w r6, r0, #0x4000; subs r7, r4, r6; ldr r1, [pc, #0x184]; ldr r2, [pc, #0x180]; ldr r2, [r2]; adds r0, r1, r2; mov r2, r6; mov r1, r5; bl #0x5fb78; adds r1, r5, r6; mov r2, r7; ldr r0, [pc, #0x170]; bl #0x5fb78; ldr r0, [pc, #0x168]; str r7, [r0]; nop ; movs r0, #6; bl #0xa6ee4; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0001ee2a(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x18c]\n"

        "ldr r0, [r0]\n"

        "rsb.w r6, r0, #0x4000\n"

        "subs r7, r4, r6\n"

        "ldr r1, [pc, #0x184]\n"

        "ldr r2, [pc, #0x180]\n"

        "ldr r2, [r2]\n"

        "adds r0, r1, r2\n"

        "mov r2, r6\n"

        "mov r1, r5\n"

        "bl FUN_0005fb78\n"

        "adds r1, r5, r6\n"

        "mov r2, r7\n"

        "ldr r0, [pc, #0x170]\n"

        "bl FUN_0005fb78\n"

        "ldr r0, [pc, #0x168]\n"

        "str r7, [r0]\n"

        "nop \n"

        "movs r0, #6\n"

        "bl FUN_000a6ee4\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801ee96 (78 bytes): movs r0, #1; ldr r1, [pc, #0xcc]; strb r0, [r1]; ldr r0, [pc, #0x118]; ldr r0, [r0]; ldr r1, [pc, #0xc0]; ldr r1, [r1]; cmp r0, r1; bhs #0x1eeb4; ldr r0, [pc, #0xb8]; ldr r0, [r0]; rsb.w r0, r0, #0x4000; str r0, [r4]; b #0x1eec0; ldr r0, [pc, #0x100]; ldr r0, [r0]; ldr r1, [pc, #0xa8]; ldr r1, [r1]; subs r0, r0, r1; str r0, [r4]; ldr r0, [r4]; cmp.w r0, #0x200; bls #0x1eece; mov.w r0, #0x200; str r0, [r4]; ldr r1, [pc, #0x90]; ldr r0, [r4]; str r0, [r1]; movs r0, #6; bl #0xa6ee4; ldr r0, [pc, #0xe0]; ldr r1, [pc, #0x84]; ldr r1, [r1]; add r0, r1; b #0x1ee7a */

__attribute__((noinline)) void FUN_0001ee96(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "ldr r1, [pc, #0xcc]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x118]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0xc0]\n"

        "ldr r1, [r1]\n"

        "cmp r0, r1\n"

        "bhs .+0xe\n"

        "ldr r0, [pc, #0xb8]\n"

        "ldr r0, [r0]\n"

        "rsb.w r0, r0, #0x4000\n"

        "str r0, [r4]\n"

        "b .+0xe\n"

        "ldr r0, [pc, #0x100]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0xa8]\n"

        "ldr r1, [r1]\n"

        "subs r0, r0, r1\n"

        "str r0, [r4]\n"

        "ldr r0, [r4]\n"

        "cmp.w r0, #0x200\n"

        "bls .+0x8\n"

        "mov.w r0, #0x200\n"

        "str r0, [r4]\n"

        "ldr r1, [pc, #0x90]\n"

        "ldr r0, [r4]\n"

        "str r0, [r1]\n"

        "movs r0, #6\n"

        "bl FUN_000a6ee4\n"

        "ldr r0, [pc, #0xe0]\n"

        "ldr r1, [pc, #0x84]\n"

        "ldr r1, [r1]\n"

        "add r0, r1\n"

        "b .-0x68\n"
    );
    __builtin_unreachable();
}


/* 0x0801f2b2 (22 bytes): ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x70; bl #0x70780; movs r0, #0x70; bl #0x708f6; movs r0, #1; pop {r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_0001f2b2(void)
{
    __asm volatile(
        "ldrb.w r1, [sp, #2]\n"

        "movs r2, #0\n"

        "movs r0, #0x70\n"

        "bl FUN_00070780\n"

        "movs r0, #0x70\n"

        "bl FUN_000708f6\n"

        "movs r0, #1\n"

        "pop {r2, r3, r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801f32a (16 bytes): nop ; nop ; nop ; movs r6, #0; nop ; nop ; mov r0, r6; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_0001f32a(void)
{
    __asm volatile(
        "nop \n"

        "nop \n"

        "nop \n"

        "movs r6, #0\n"

        "nop \n"

        "nop \n"

        "mov r0, r6\n"

        "pop {r3, r4, r5, r6, r7, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801f388 (18 bytes): nop ; nop ; nop ; movs r6, #0; nop ; nop ; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0001f388(void)
{
    __asm volatile(
        "nop \n"

        "nop \n"

        "nop \n"

        "movs r6, #0\n"

        "nop \n"

        "nop \n"

        "mov r0, r6\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801f508 (18 bytes): nop ; nop ; nop ; movs r4, #0; nop ; nop ; mov r0, r4; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0001f508(void)
{
    __asm volatile(
        "nop \n"

        "nop \n"

        "nop \n"

        "movs r4, #0\n"

        "nop \n"

        "nop \n"

        "mov r0, r4\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801f538 (4 bytes): movs r0, #0; b #0x1f52e */

__attribute__((noinline)) void FUN_0001f538(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0801f604 (36 bytes): pop.w {r3, r4, r5, r6, r7, r8, sb, pc}; mov r2, r6; movs r1, #1; movs r0, #0; ldr r3, [sp]; bl #0x3b188; mov r7, r0; nop ; b #0x1f622; nop ; nop ; nop ; nop ; nop ; nop ; b #0x1f604 */

__attribute__((noinline)) void FUN_0001f604(void)
{
    __asm volatile(
        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"

        "mov r2, r6\n"

        "movs r1, #1\n"

        "movs r0, #0\n"

        "ldr r3, [sp]\n"

        "bl FUN_0003b188\n"

        "mov r7, r0\n"

        "nop \n"

        "b .+0xa\n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "b .-0x22\n"
    );
    __builtin_unreachable();
}


/* 0x0801f8d8 (8 bytes): ldr r1, [pc, #0x1bc]; ldrb r1, [r1, #2]; bic r1, r1, #0x18 */

__attribute__((noinline)) void FUN_0001f8d8(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x1bc]\n"

        "ldrb r1, [r1, #2]\n"

        "bic r1, r1, #0x18\n"
    );
    __builtin_unreachable();
}


/* 0x0801fc74 (56 bytes): movs r6, #0; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc}; subs r0, #0xc4; lsrs r4, r2, #0x20; and r0, r0, #0x8a000000; strh r0, [r0]; ands r4, r0; beq #0x1fc8c; ands r4, r0; lsls r1, r7, #3; lsls r0, r0, #0xc; lsrs r0, r0, #0x1c; lsrs r7, r1, #0x1c; strb r5, [r0, #9]; ldr r2, [r6, #0x74]; subs r2, #0x72; mov r0, r4; mov r1, sb; movs r0, #0x4f; strb r5, [r0, #9]; ldr r2, [r6, #0x74]; movs r0, #0x72; ldr r6, [r0, #0x44]; str r1, [r4, #0x74]; lsrs r5, r1, #8 */

__attribute__((noinline)) void FUN_0001fc74(void)
{
    __asm volatile(
        "movs r6, #0\n"

        "mov r0, r6\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "subs r0, #0xc4\n"

        "lsrs r4, r2, #0x20\n"

        "and r0, r0, #0x8a000000\n"

        "strh r0, [r0]\n"

        "ands r4, r0\n"

        "beq .+0x4\n"

        "ands r4, r0\n"

        "lsls r1, r7, #3\n"

        "lsls r0, r0, #0xc\n"

        "lsrs r0, r0, #0x1c\n"

        "lsrs r7, r1, #0x1c\n"

        "strb r5, [r0, #9]\n"

        "ldr r2, [r6, #0x74]\n"

        "subs r2, #0x72\n"

        "mov r0, r4\n"

        "mov r1, sb\n"

        "movs r0, #0x4f\n"

        "strb r5, [r0, #9]\n"

        "ldr r2, [r6, #0x74]\n"

        "movs r0, #0x72\n"

        "ldr r6, [r0, #0x44]\n"

        "str r1, [r4, #0x74]\n"

        "lsrs r5, r1, #8\n"
    );
    __builtin_unreachable();
}


/* 0x0801fda6 (22 bytes): add.w r0, r4, #0x10c00; adds r0, #0x9c; bl #0x266f2; mov r6, r0; mov r0, r4; bl #0x1a790; mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0001fda6(void)
{
    __asm volatile(
        "add.w r0, r4, #0x10c00\n"

        "adds r0, #0x9c\n"

        "bl FUN_000266f2\n"

        "mov r6, r0\n"

        "mov r0, r4\n"

        "bl FUN_0001a790\n"

        "mov r0, r6\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0801fe8c (66 bytes): ldrb r4, [r3, r0]; lsrs r1, r4, #4; cmp r1, #9; bgt #0x1fe9e; add.w r4, r1, #0x30; strb.w r4, [r2, r0, lsl #1]; b #0x1fea6; add.w r4, r1, #0x57; strb.w r4, [r2, r0, lsl #1]; ldrb r4, [r3, r0]; and r1, r4, #0xf; cmp r1, #9; bgt #0x1febe; add.w r4, r1, #0x30; movs r6, #1; add.w r6, r6, r0, lsl #1; strb r4, [r2, r6]; b #0x1feca; add.w r4, r1, #0x57; movs r6, #1; add.w r6, r6, r0, lsl #1; strb r4, [r2, r6]; adds r4, r0, #1; uxth r0, r4 */

__attribute__((noinline)) void FUN_0001fe8c(void)
{
    __asm volatile(
        "ldrb r4, [r3, r0]\n"

        "lsrs r1, r4, #4\n"

        "cmp r1, #9\n"

        "bgt .+0xc\n"

        "add.w r4, r1, #0x30\n"

        "strb.w r4, [r2, r0, lsl #1]\n"

        "b .+0xa\n"

        "add.w r4, r1, #0x57\n"

        "strb.w r4, [r2, r0, lsl #1]\n"

        "ldrb r4, [r3, r0]\n"

        "and r1, r4, #0xf\n"

        "cmp r1, #9\n"

        "bgt .+0x10\n"

        "add.w r4, r1, #0x30\n"

        "movs r6, #1\n"

        "add.w r6, r6, r0, lsl #1\n"

        "strb r4, [r2, r6]\n"

        "b .+0xe\n"

        "add.w r4, r1, #0x57\n"

        "movs r6, #1\n"

        "add.w r6, r6, r0, lsl #1\n"

        "strb r4, [r2, r6]\n"

        ".inst.n 0x1c44\n"

        "uxth r0, r4\n"
    );
    __builtin_unreachable();
}


/* 0x0801ffc4 (12 bytes): ldr r0, [r4]; mov r2, fp; add r1, sp, #0x2c; ldr r3, [r0, #0x3c]; mov r0, r4; blx r3 */

__attribute__((noinline)) void FUN_0001ffc4(void)
{
    __asm volatile(
        "ldr r0, [r4]\n"

        "mov r2, fp\n"

        "add r1, sp, #0x2c\n"

        "ldr r3, [r0, #0x3c]\n"

        "mov r0, r4\n"

        "blx r3\n"
    );
    __builtin_unreachable();
}


/* 0x08020300 (12 bytes): add.w r0, r5, #0x18; ldr.w r0, [r0, r4, lsl #2]; pop.w {r4, r5, r6, r7, r8, pc} */


/* 0x08020342 (16 bytes): bl #0xab32e; mov r7, r0; ldr r0, [r0]; movs r1, #0xa; ldr r2, [r0, #8]; mov r0, r7; blx r2 */

__attribute__((noinline)) void FUN_00020342(void)
{
    __asm volatile(
        "bl FUN_000ab32e\n"

        "mov r7, r0\n"

        "ldr r0, [r0]\n"

        "movs r1, #0xa\n"

        "ldr r2, [r0, #8]\n"

        "mov r0, r7\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x080207a2 (262 bytes): ldr r0, [pc, #0x198]; add.w r0, r0, r6, lsl #3; ldrb r0, [r0, #4]; strb r0, [r5, #0xa]; ldr r0, [pc, #0x18c]; add.w r0, r0, r6, lsl #3; ldrb r0, [r0, #5]; strb r0, [r5, #0xb]; ldr r0, [pc, #0x184]; add.w r0, r0, r6, lsl #3; ldrb r0, [r0, #6]; strb r0, [r5, #0xc]; pop.w {r4, r5, r6, r7, r8, pc}; ldr r0, [pc, #0x178]; ldr r0, [r0]; ldr r1, [pc, #0xf8]; str r0, [r1]; ldr r0, [pc, #0x170]; ldr r0, [r0]; ldr r1, [pc, #0x108]; str r0, [r1]; ldr r0, [pc, #0x158]; ldr r0, [r0]; str r0, [r1, #4]; ldr r0, [pc, #0x164]; ldr r0, [r0]; ldr r1, [pc, #0x114]; str r0, [r1]; ldr r0, [pc, #0x15c]; ldr r0, [r0]; ldr r1, [pc, #0x14c]; str r0, [r1]; ldr r0, [pc, #0x158]; ldr r0, [r0]; ldr r1, [pc, #0x158]; str r0, [r1]; ldr r0, [pc, #0x14c]; ldr r0, [r0]; str r0, [r1, #4]; ldr r0, [pc, #0x148]; ldr r0, [r0]; str r0, [r1, #0xc]; ldr r0, [pc, #0x140]; ldr r1, [r0]; ldr r0, [pc, #0x144]; str r1, [r0, #0x10]; ldr r0, [pc, #0x144]; ldr r0, [r0]; ldr r1, [pc, #0x13c]; str r0, [r1, #0x18]; ldr r0, [pc, #0x140]; ldr r0, [r0]; str r0, [r1, #0x24]; ldr r0, [pc, #0x13c]; ldr r0, [r0]; str r0, [r1, #0x30]; ldr r0, [pc, #0x13c]; ldr r0, [r0]; str r0, [r1, #0x3c]; ldr r0, [pc, #0x138]; ldr r0, [r0]; str r0, [r1, #0x48]; ldr r0, [pc, #0x138]; ldr r0, [r0]; str r0, [r1, #0x54]; ldr r0, [pc, #0x134]; ldr r0, [r0]; str r0, [r1, #0x60]; ldr r0, [pc, #0x134]; ldr r0, [r0]; str r0, [r1, #0x6c]; ldr r0, [pc, #0x130]; ldr r0, [r0]; str r0, [r1, #0x78]; ldr r0, [pc, #0x130]; ldr r0, [r0]; str.w r0, [r1, #0x84]; ldr r0, [pc, #0x12c]; ldr r0, [r0]; str.w r0, [r1, #0x90]; ldr r0, [pc, #0x128]; ldr r0, [r0]; str.w r0, [r1, #0x9c]; ldr r0, [pc, #0x124]; ldr r0, [r0]; str.w r0, [r1, #0xa8]; ldr r0, [pc, #0x120]; ldr r0, [r0]; str.w r0, [r1, #0xb4]; ldr r0, [pc, #0x11c]; ldr r0, [r0]; str.w r0, [r1, #0xc0]; ldr r0, [pc, #0x118]; ldr r0, [r0]; str.w r0, [r1, #0xcc]; ldr r0, [pc, #0x114]; ldr r0, [r0]; str.w r0, [r1, #0xd8]; ldr r0, [pc, #0x110]; ldr r0, [r0]; str.w r0, [r1, #0xe4]; ldr r0, [pc, #0x10c]; ldr r0, [r0]; str.w r0, [r1, #0xf0]; ldr r0, [pc, #0x108]; ldr r0, [r0]; str.w r0, [r1, #0xfc]; ldr r0, [pc, #0x104]; ldr r0, [r0]; str.w r0, [r1, #0x108]; ldr r0, [pc, #0x100]; ldr r0, [r0]; str.w r0, [r1, #0x114]; bx lr */

__attribute__((noinline)) void FUN_000207a2(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x198]\n"

        "add.w r0, r0, r6, lsl #3\n"

        "ldrb r0, [r0, #4]\n"

        "strb r0, [r5, #0xa]\n"

        "ldr r0, [pc, #0x18c]\n"

        "add.w r0, r0, r6, lsl #3\n"

        "ldrb r0, [r0, #5]\n"

        "strb r0, [r5, #0xb]\n"

        "ldr r0, [pc, #0x184]\n"

        "add.w r0, r0, r6, lsl #3\n"

        "ldrb r0, [r0, #6]\n"

        "strb r0, [r5, #0xc]\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "ldr r0, [pc, #0x178]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0xf8]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x170]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x108]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x158]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #4]\n"

        "ldr r0, [pc, #0x164]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x114]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x15c]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x14c]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x158]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x158]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x14c]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #4]\n"

        "ldr r0, [pc, #0x148]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #0xc]\n"

        "ldr r0, [pc, #0x140]\n"

        "ldr r1, [r0]\n"

        "ldr r0, [pc, #0x144]\n"

        "str r1, [r0, #0x10]\n"

        "ldr r0, [pc, #0x144]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x13c]\n"

        "str r0, [r1, #0x18]\n"

        "ldr r0, [pc, #0x140]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #0x24]\n"

        "ldr r0, [pc, #0x13c]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #0x30]\n"

        "ldr r0, [pc, #0x13c]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #0x3c]\n"

        "ldr r0, [pc, #0x138]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #0x48]\n"

        "ldr r0, [pc, #0x138]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #0x54]\n"

        "ldr r0, [pc, #0x134]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #0x60]\n"

        "ldr r0, [pc, #0x134]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #0x6c]\n"

        "ldr r0, [pc, #0x130]\n"

        "ldr r0, [r0]\n"

        "str r0, [r1, #0x78]\n"

        "ldr r0, [pc, #0x130]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0x84]\n"

        "ldr r0, [pc, #0x12c]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0x90]\n"

        "ldr r0, [pc, #0x128]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0x9c]\n"

        "ldr r0, [pc, #0x124]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0xa8]\n"

        "ldr r0, [pc, #0x120]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0xb4]\n"

        "ldr r0, [pc, #0x11c]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0xc0]\n"

        "ldr r0, [pc, #0x118]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0xcc]\n"

        "ldr r0, [pc, #0x114]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0xd8]\n"

        "ldr r0, [pc, #0x110]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0xe4]\n"

        "ldr r0, [pc, #0x10c]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0xf0]\n"

        "ldr r0, [pc, #0x108]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0xfc]\n"

        "ldr r0, [pc, #0x104]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0x108]\n"

        "ldr r0, [pc, #0x100]\n"

        "ldr r0, [r0]\n"

        "str.w r0, [r1, #0x114]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x08020c9a (14 bytes): add.w r0, r4, #0xa0; bl #0x3c99e; ldrb.w r0, [r4, #0xd0]; cbz r0, #0x20cce */

__attribute__((noinline)) void FUN_00020c9a(void)
{
    __asm volatile(
        "add.w r0, r4, #0xa0\n"

        "bl FUN_0003c99e\n"

        "ldrb.w r0, [r4, #0xd0]\n"

        "cbz r0, .+0x28\n"
    );
    __builtin_unreachable();
}


/* 0x08020d66 (74 bytes): mov r0, r5; bl #0x20ba2; mov r4, r0; ldr r0, [pc, #0x74]; ldr r0, [r0]; add r0, r4; ldr r1, [pc, #0x6c]; str r0, [r1]; ldr r0, [pc, #0x6c]; ldr r0, [r0]; cmp r0, #3; blo #0x20da0; mov r0, r1; ldr r0, [r0]; lsrs r0, r0, #2; str r0, [r1]; mov r0, r1; ldr r0, [r0]; ldr r1, [pc, #0x50]; str r0, [r1]; movs r0, #0; ldr r1, [pc, #0x50]; str r0, [r1]; ldr r1, [pc, #0x50]; str r0, [r1]; ldr r0, [pc, #0x44]; ldr r0, [r0]; pop {r4, r5, r6, pc}; ldr r0, [pc, #0x44]; ldr r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x40]; str r0, [r1]; ldr r0, [pc, #0x34]; ldr r0, [r0]; b #0x20d9e */

__attribute__((noinline)) void FUN_00020d66(void)
{
    __asm volatile(
        "mov r0, r5\n"

        "bl FUN_00020ba2\n"

        "mov r4, r0\n"

        "ldr r0, [pc, #0x74]\n"

        "ldr r0, [r0]\n"

        "add r0, r4\n"

        "ldr r1, [pc, #0x6c]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x6c]\n"

        "ldr r0, [r0]\n"

        "cmp r0, #3\n"

        "blo .+0x22\n"

        "mov r0, r1\n"

        "ldr r0, [r0]\n"

        "lsrs r0, r0, #2\n"

        "str r0, [r1]\n"

        "mov r0, r1\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x50]\n"

        "str r0, [r1]\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x50]\n"

        "str r0, [r1]\n"

        "ldr r1, [pc, #0x50]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x44]\n"

        "ldr r0, [r0]\n"

        "pop {r4, r5, r6, pc}\n"

        "ldr r0, [pc, #0x44]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x40]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x34]\n"

        "ldr r0, [r0]\n"

        "b .-0x10\n"
    );
    __builtin_unreachable();
}


/* 0x08020e0a (18 bytes): pop {r4, r5, r6, pc}; movw r0, #0x359; cmp r4, r0; bhi #0x20e18; movs r0, #1; b #0x20e0a; movs r0, #0; b #0x20e0a */

__attribute__((noinline)) void FUN_00020e0a(void)
{
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"

        "movw r0, #0x359\n"

        "cmp r4, r0\n"

        "bhi .+0x6\n"

        "movs r0, #1\n"

        "b .-0xc\n"

        "movs r0, #0\n"

        "b .-0x10\n"
    );
    __builtin_unreachable();
}


/* 0x08020f64 (42 bytes): vpop {d8}; pop {r4, pc}; vldr s0, [pc, #0x338]; vcmpe.f32 s16, s0; vmrs apsr_nzcv, fpscr; blt #0x20f8a; vldr s0, [pc, #0x32c]; vcmpe.f32 s16, s0; vmrs apsr_nzcv, fpscr; bhi #0x20f8a; movs r0, #1; b #0x20f64; movs r0, #2; b #0x20f64 */

__attribute__((noinline)) void FUN_00020f64(void)
{
    __asm volatile(
        ".inst.w 0xecbd8b02\n"

        "pop {r4, pc}\n"

        ".inst.w 0xed9f0ace\n"

        ".inst.w 0xeeb48ac0\n"

        ".inst.w 0xeef1fa10\n"

        "blt .+0x14\n"

        ".inst.w 0xed9f0acb\n"

        ".inst.w 0xeeb48ac0\n"

        ".inst.w 0xeef1fa10\n"

        "bhi .+0x6\n"

        "movs r0, #1\n"

        "b .-0x24\n"

        "movs r0, #2\n"

        "b .-0x28\n"
    );
    __builtin_unreachable();
}


/* 0x0802103e (4 bytes): mov r0, r6; b #0x20fa2 */

__attribute__((noinline)) void FUN_0002103e(void)
{
    __asm volatile(
        "mov r0, r6\n"

        "b .-0x9e\n"
    );
    __builtin_unreachable();
}


/* 0x0802106c (6 bytes): movs r3, #0; mov r0, r3; cbnz r0, #0x210b0 */

__attribute__((noinline)) void FUN_0002106c(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "mov r0, r3\n"

        "cbnz r0, .+0x40\n"
    );
    __builtin_unreachable();
}


/* 0x080210dc (6 bytes): movs r3, #0; mov r0, r3; cbnz r0, #0x21120 */

__attribute__((noinline)) void FUN_000210dc(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "mov r0, r3\n"

        "cbnz r0, .+0x40\n"
    );
    __builtin_unreachable();
}


/* 0x0802114c (6 bytes): movs r3, #0; mov r0, r3; cbnz r0, #0x21190 */

__attribute__((noinline)) void FUN_0002114c(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "mov r0, r3\n"

        "cbnz r0, .+0x40\n"
    );
    __builtin_unreachable();
}


/* 0x080211bc (6 bytes): movs r3, #0; mov r0, r3; cbnz r0, #0x211ea */

__attribute__((noinline)) void FUN_000211bc(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "mov r0, r3\n"

        "cbnz r0, .+0x2a\n"
    );
    __builtin_unreachable();
}


/* 0x0802135e (6 bytes): movs r3, #0; mov r0, r3; cbnz r0, #0x213a2 */

__attribute__((noinline)) void FUN_0002135e(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "mov r0, r3\n"

        "cbnz r0, .+0x40\n"
    );
    __builtin_unreachable();
}


/* 0x080213bc (6 bytes): movs r3, #0; mov r0, r3; cbnz r0, #0x213ee */

__attribute__((noinline)) void FUN_000213bc(void)
{
    __asm volatile(
        "movs r3, #0\n"

        "mov r0, r3\n"

        "cbnz r0, .+0x2e\n"
    );
    __builtin_unreachable();
}


/* 0x0802163a (10 bytes): add.w r0, r4, #0x3c; bl #0x20c3a; cbnz r0, #0x2164e */

__attribute__((noinline)) void FUN_0002163a(void)
{
    __asm volatile(
        "add.w r0, r4, #0x3c\n"

        "bl FUN_00020c3a\n"

        "cbnz r0, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x080217d8 (8 bytes): ldr.w r1, [r0, #0x8c]; mov r0, r4; blx r1 */

__attribute__((noinline)) void FUN_000217d8(void)
{
    __asm volatile(
        "ldr.w r1, [r0, #0x8c]\n"

        "mov r0, r4\n"

        "blx r1\n"
    );
    __builtin_unreachable();
}


/* 0x08021942 (106 bytes): mov r0, r4; bl #0x20cdc; vmov.f32 s16, s0; ldr r0, [pc, #0x2b8]; vldr s0, [r0]; vadd.f32 s0, s0, s16; vstr s0, [r0]; ldr r0, [pc, #0x2b0]; ldr r0, [r0]; cmp r0, #4; blo #0x2199a; ldr r0, [pc, #0x2a4]; vldr s0, [r0]; vmov.f32 s1, #5.000000e+00; vdiv.f32 s2, s0, s1; vstr s2, [r0]; vldr s0, [r0]; ldr r0, [pc, #0x288]; vstr s0, [r0]; vldr s0, [pc, #0x290]; ldr r0, [pc, #0x284]; vstr s0, [r0]; movs r0, #0; ldr r1, [pc, #0x280]; str r0, [r1]; ldr r0, [pc, #0x274]; vldr s0, [r0]; vpop {d8}; pop {r4, r5, r6, pc}; ldr r0, [pc, #0x270]; ldr r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x268]; str r0, [r1]; ldr r0, [pc, #0x25c]; vldr s0, [r0]; b #0x21994 */

__attribute__((noinline)) void FUN_00021942(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "bl FUN_00020cdc\n"

        ".inst.w 0xeeb08a40\n"

        "ldr r0, [pc, #0x2b8]\n"

        ".inst.w 0xed900a00\n"

        ".inst.w 0xee300a08\n"

        ".inst.w 0xed800a00\n"

        "ldr r0, [pc, #0x2b0]\n"

        "ldr r0, [r0]\n"

        "cmp r0, #4\n"

        "blo .+0x3a\n"

        "ldr r0, [pc, #0x2a4]\n"

        ".inst.w 0xed900a00\n"

        ".inst.w 0xeef10a04\n"

        ".inst.w 0xee801a20\n"

        ".inst.w 0xed801a00\n"

        ".inst.w 0xed900a00\n"

        "ldr r0, [pc, #0x288]\n"

        ".inst.w 0xed800a00\n"

        ".inst.w 0xed9f0aa4\n"

        "ldr r0, [pc, #0x284]\n"

        ".inst.w 0xed800a00\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x280]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x274]\n"

        ".inst.w 0xed900a00\n"

        ".inst.w 0xecbd8b02\n"

        "pop {r4, r5, r6, pc}\n"

        "ldr r0, [pc, #0x270]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x268]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x25c]\n"

        ".inst.w 0xed900a00\n"

        "b .-0x16\n"
    );
    __builtin_unreachable();
}


/* 0x080219e0 (16 bytes): movs r1, #0; str r1, [r0, #0xd4]!; str r1, [r0, #4]; str r1, [r0, #8]; sub.w r0, r0, #0xd4; bx lr */

__attribute__((noinline)) void FUN_000219e0(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "str r1, [r0, #0xd4]!\n"

        "str r1, [r0, #4]\n"

        "str r1, [r0, #8]\n"

        "sub.w r0, r0, #0xd4\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x08021f04 (24 bytes): mov.w r0, #-1; str r0, [r4, #0x60]; bl #0xab00e; mov r5, r0; ldr r0, [r0]; movs r2, #0; adr r1, #0x348; ldr r3, [r0, #0x64]; mov r0, r5; blx r3 */

__attribute__((noinline)) void FUN_00021f04(void)
{
    __asm volatile(
        ".inst.w 0xf04f30ff\n"

        ".inst.n 0x6620\n"

        ".inst.w 0xf089f880\n"

        ".inst.n 0x4605\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x2200\n"

        ".inst.n 0xa1d2\n"

        ".inst.n 0x6e43\n"

        ".inst.n 0x4628\n"

        ".inst.n 0x4798\n"
    );
    __builtin_unreachable();
}


/* 0x08022af4 (18 bytes): pop {r4, r5, r6, pc}; movs r2, #0xa; mov r1, r4; ldr r0, [pc, #0x318]; ldr r0, [r0]; bl #0xcaa58; movs r0, #1; b #0x22af4 */

__attribute__((noinline)) void FUN_00022af4(void)
{
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"

        "movs r2, #0xa\n"

        "mov r1, r4\n"

        "ldr r0, [pc, #0x318]\n"

        "ldr r0, [r0]\n"

        "bl FUN_000caa58\n"

        "movs r0, #1\n"

        "b .-0x10\n"
    );
    __builtin_unreachable();
}


/* 0x08022c1a (78 bytes): mov r1, sp; mov r0, r5; bl #0x22ae2; ldrb.w r1, [sp, #0xa]; mov r0, r5; bl #0x22a74; add.w r1, sp, #0xb; mov r0, r5; bl #0x22a4e; add.w r1, sp, #0x1b; mov r0, r5; bl #0x22a28; add.w r1, sp, #0x2b; mov r0, r5; bl #0x229cc; add.w r1, sp, #0x3b; mov r0, r5; bl #0x229a4; add.w r1, sp, #0x4b; mov r0, r5; bl #0x2297c; ldr r0, [r5]; ldr.w r1, [r0, #0xd0]; mov r0, r5; blx r1 */

__attribute__((noinline)) void FUN_00022c1a(void)
{
    __asm volatile(
        "mov r1, sp\n"

        "mov r0, r5\n"

        "bl FUN_00022ae2\n"

        "ldrb.w r1, [sp, #0xa]\n"

        "mov r0, r5\n"

        "bl FUN_00022a74\n"

        "add.w r1, sp, #0xb\n"

        "mov r0, r5\n"

        "bl FUN_00022a4e\n"

        "add.w r1, sp, #0x1b\n"

        "mov r0, r5\n"

        "bl FUN_00022a28\n"

        "add.w r1, sp, #0x2b\n"

        "mov r0, r5\n"

        "bl FUN_000229cc\n"

        "add.w r1, sp, #0x3b\n"

        "mov r0, r5\n"

        "bl FUN_000229a4\n"

        "add.w r1, sp, #0x4b\n"

        "mov r0, r5\n"

        "bl FUN_0002297c\n"

        "ldr r0, [r5]\n"

        "ldr.w r1, [r0, #0xd0]\n"

        "mov r0, r5\n"

        "blx r1\n"
    );
    __builtin_unreachable();
}


/* 0x08022cca (14 bytes): ldr r1, [pc, #0x148]; ldr r1, [r1]; ldr r0, [r1, #0x54]; mov r1, sp; bl #0x419d4; cbnz r0, #0x22cea */

__attribute__((noinline)) void FUN_00022cca(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x148]\n"

        "ldr r1, [r1]\n"

        "ldr r0, [r1, #0x54]\n"

        "mov r1, sp\n"

        "bl FUN_000419d4\n"

        "cbnz r0, .+0x14\n"
    );
    __builtin_unreachable();
}


/* 0x08022d16 (16 bytes): ldr r1, [pc, #0xfc]; ldr r1, [r1]; movs r2, #0; ldr r0, [r1, #0x54]; mov r1, sp; bl #0x41ae6; cbnz r0, #0x22d38 */

__attribute__((noinline)) void FUN_00022d16(void)
{
    __asm volatile(
        "ldr r1, [pc, #0xfc]\n"

        "ldr r1, [r1]\n"

        "movs r2, #0\n"

        "ldr r0, [r1, #0x54]\n"

        "mov r1, sp\n"

        "bl FUN_00041ae6\n"

        "cbnz r0, .+0x14\n"
    );
    __builtin_unreachable();
}


/* 0x08022d64 (16 bytes): ldr r1, [pc, #0xac]; ldr r1, [r1]; movs r2, #0; ldr r0, [r1, #0x54]; mov r1, sp; bl #0x41a8a; cbnz r0, #0x22d86 */

__attribute__((noinline)) void FUN_00022d64(void)
{
    __asm volatile(
        "ldr r1, [pc, #0xac]\n"

        "ldr r1, [r1]\n"

        "movs r2, #0\n"

        "ldr r0, [r1, #0x54]\n"

        "mov r1, sp\n"

        "bl FUN_00041a8a\n"

        "cbnz r0, .+0x14\n"
    );
    __builtin_unreachable();
}


/* 0x08022da6 (26 bytes): ldr r0, [pc, #0x6c]; ldr r0, [r0]; ldrb r0, [r0, #0x10]; tst.w r0, #4; beq #0x22db8; movs r0, #1; strb r0, [r1]; b #0x22dbc; movs r0, #0; bx lr; movs r0, #1; b #0x22dba */

__attribute__((noinline)) void FUN_00022da6(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x6c]\n"

        "ldr r0, [r0]\n"

        "ldrb r0, [r0, #0x10]\n"

        "tst.w r0, #4\n"

        "beq .+0x8\n"

        "movs r0, #1\n"

        "strb r0, [r1]\n"

        "b .+0x6\n"

        "movs r0, #0\n"

        "bx lr\n"

        "movs r0, #1\n"

        "b .-0x4\n"
    );
    __builtin_unreachable();
}


/* 0x08022f1e (10 bytes): ldr r0, [r4]; ldr.w r1, [r0, #0xd0]; mov r0, r4; blx r1 */


/* 0x08022f48 (58 bytes): movs r0, #0; ldr r1, [pc, #0x3d0]; ldr r1, [r1]; str r0, [r1, #0x50]; ldr r0, [pc, #0x3c8]; ldr r0, [r0]; adds r0, #0x24; bl #0x41c78; mov r6, r0; ldr r0, [pc, #0x3bc]; ldr r0, [r0]; adds r0, #0x14; bl #0x41c78; mov r7, r0; movs r0, #1; ldr r1, [pc, #0x3b0]; str r0, [sp]; ldr r1, [r1]; mov.w r3, #0x200; mov r2, r6; ldr r0, [r1, #0x54]; mov r1, r7; bl #0x61b82; mov r4, r0; cbnz r4, #0x22f9c */

__attribute__((noinline)) void FUN_00022f48(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "ldr r1, [pc, #0x3d0]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x50]\n"

        "ldr r0, [pc, #0x3c8]\n"

        "ldr r0, [r0]\n"

        "adds r0, #0x24\n"

        "bl FUN_00041c78\n"

        "mov r6, r0\n"

        "ldr r0, [pc, #0x3bc]\n"

        "ldr r0, [r0]\n"

        "adds r0, #0x14\n"

        "bl FUN_00041c78\n"

        "mov r7, r0\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x3b0]\n"

        "str r0, [sp]\n"

        "ldr r1, [r1]\n"

        "mov.w r3, #0x200\n"

        "mov r2, r6\n"

        "ldr r0, [r1, #0x54]\n"

        "mov r1, r7\n"

        "bl FUN_00061b82\n"

        "mov r4, r0\n"

        "cbnz r4, .+0x1c\n"
    );
    __builtin_unreachable();
}


/* 0x08022fba (12 bytes): ldr r1, [r1]; ldr r0, [r1, #0x54]; bl #0x33094; movs r0, #1; b #0x22f46 */

__attribute__((noinline)) void FUN_00022fba(void)
{
    __asm volatile(
        "ldr r1, [r1]\n"

        "ldr r0, [r1, #0x54]\n"

        "bl FUN_00033094\n"

        "movs r0, #1\n"

        "b .-0x7e\n"
    );
    __builtin_unreachable();
}


/* 0x08022ff2 (16 bytes): nop ; ldr r0, [pc, #0x32c]; ldr r0, [r0]; cmp r4, r0; bne #0x23000; pop.w {r3, r4, r5, r6, r7, r8, sb, pc}; cbz r6, #0x2300a */

__attribute__((noinline)) void FUN_00022ff2(void)
{
    __asm volatile(
        "nop \n"

        "ldr r0, [pc, #0x32c]\n"

        "ldr r0, [r0]\n"

        "cmp r4, r0\n"

        "bne .+0x6\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"

        "cbz r6, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x08023552 (36 bytes): movs r0, #0; b #0x2356c; ldr r1, [r4]; ldr.w r1, [r1, r0, lsl #3]; cmp r1, r5; bne #0x2356a; ldr r1, [r4]; add.w r1, r1, r0, lsl #3; ldr r6, [r1, #4]; b #0x23572; adds r0, r0, #1; ldr r1, [r4, #4]; cmp r1, r0; bgt #0x23556; mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00023552(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .+0x18\n"

        "ldr r1, [r4]\n"

        "ldr.w r1, [r1, r0, lsl #3]\n"

        "cmp r1, r5\n"

        "bne .+0xc\n"

        "ldr r1, [r4]\n"

        "add.w r1, r1, r0, lsl #3\n"

        "ldr r6, [r1, #4]\n"

        "b .+0xa\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [r4, #4]\n"

        "cmp r1, r0\n"

        "bgt .-0x1a\n"

        "mov r0, r6\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0802365c (22 bytes): ldr r0, [r4, #4]; subs r5, r0, #1; ldr r0, [r4, #4]; str r0, [r4]; bl #0xd51fa; mov r6, r0; mov r1, r5; bl #0xd526a; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0002365c(void)
{
    __asm volatile(
        "ldr r0, [r4, #4]\n"

        ".inst.n 0x1e45\n"

        "ldr r0, [r4, #4]\n"

        "str r0, [r4]\n"

        "bl FUN_000d51fa\n"

        "mov r6, r0\n"

        "mov r1, r5\n"

        "bl FUN_000d526a\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08023836 (14 bytes): movs r0, #0; ldr r1, [pc, #0x360]; ldr.w r1, [r1, r2, lsl #2]; str r0, [r1, #0x1c]; mov r0, r3; pop {pc} */

__attribute__((noinline)) void FUN_00023836(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "ldr r1, [pc, #0x360]\n"

        "ldr.w r1, [r1, r2, lsl #2]\n"

        "str r0, [r1, #0x1c]\n"

        "mov r0, r3\n"

        "pop {pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0802385e (82 bytes): movs r0, #0; mov r6, r0; nop ; cmp r5, #4; bge #0x23864; mov r0, r4; bl #0x237f8; mov r7, r0; ldr r0, [pc, #0x338]; strb r5, [r0, r4]; ldr r0, [pc, #0x324]; ldr.w r0, [r0, r4, lsl #2]; ldr r0, [r0, #4]; movw r1, #0xeff8; ands r0, r1; ldr r1, [pc, #0x318]; ldr.w r1, [r1, r4, lsl #2]; str r0, [r1, #4]; ldr r0, [pc, #0x324]; add.w r0, r0, r5, lsl #3; ldr.w r0, [r0, r6, lsl #2]; ldr r1, [pc, #0x304]; ldr.w r1, [r1, r4, lsl #2]; ldr r1, [r1, #4]; orrs r0, r1; ldr r1, [pc, #0x2fc]; ldr.w r1, [r1, r4, lsl #2]; str r0, [r1, #4]; mov r1, r6; mov r0, r4; bl #0x23684; cbnz r7, #0x238b6 */

__attribute__((noinline)) void FUN_0002385e(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "mov r6, r0\n"

        "nop \n"

        "cmp r5, #4\n"

        "bge .-0x2\n"

        "mov r0, r4\n"

        "bl FUN_000237f8\n"

        "mov r7, r0\n"

        "ldr r0, [pc, #0x338]\n"

        "strb r5, [r0, r4]\n"

        "ldr r0, [pc, #0x324]\n"

        "ldr.w r0, [r0, r4, lsl #2]\n"

        "ldr r0, [r0, #4]\n"

        "movw r1, #0xeff8\n"

        "ands r0, r1\n"

        "ldr r1, [pc, #0x318]\n"

        "ldr.w r1, [r1, r4, lsl #2]\n"

        "str r0, [r1, #4]\n"

        "ldr r0, [pc, #0x324]\n"

        "add.w r0, r0, r5, lsl #3\n"

        "ldr.w r0, [r0, r6, lsl #2]\n"

        "ldr r1, [pc, #0x304]\n"

        "ldr.w r1, [r1, r4, lsl #2]\n"

        "ldr r1, [r1, #4]\n"

        "orrs r0, r1\n"

        "ldr r1, [pc, #0x2fc]\n"

        "ldr.w r1, [r1, r4, lsl #2]\n"

        "str r0, [r1, #4]\n"

        "mov r1, r6\n"

        "mov r0, r4\n"

        "bl FUN_00023684\n"

        "cbnz r7, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x08023bd0 (22 bytes): ldr.w r0, [r0, #0x80]; ubfx r7, r0, #0x10, #4; ldr r0, [pc, #0x3e4]; ldr.w r0, [r0, r4, lsl #2]; ldr.w r0, [r0, #0x84]; bic r0, r0, #0xe0000000 */

__attribute__((noinline)) void FUN_00023bd0(void)
{
    __asm volatile(
        "ldr.w r0, [r0, #0x80]\n"

        "ubfx r7, r0, #0x10, #4\n"

        "ldr r0, [pc, #0x3e4]\n"

        "ldr.w r0, [r0, r4, lsl #2]\n"

        "ldr.w r0, [r0, #0x84]\n"

        "bic r0, r0, #0xe0000000\n"
    );
    __builtin_unreachable();
}


/* 0x08024012 (42 bytes): add.w r0, r4, r4, lsl #4; rsb r0, r0, r0, lsl #3; ldr r1, [pc, #0x3d4]; ldr.w r0, [r1, r0, lsl #2]; adds r0, r0, #1; add.w r1, r4, r4, lsl #4; rsb r1, r1, r1, lsl #3; ldr r2, [pc, #0x3c4]; str.w r0, [r2, r1, lsl #2]; add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x3b0]; ldr.w r0, [r1, r0, lsl #3]; cbz r0, #0x2404a */

__attribute__((noinline)) void FUN_00024012(void)
{
    __asm volatile(
        "add.w r0, r4, r4, lsl #4\n"

        "rsb r0, r0, r0, lsl #3\n"

        "ldr r1, [pc, #0x3d4]\n"

        "ldr.w r0, [r1, r0, lsl #2]\n"

        ".inst.n 0x1c40\n"

        "add.w r1, r4, r4, lsl #4\n"

        "rsb r1, r1, r1, lsl #3\n"

        "ldr r2, [pc, #0x3c4]\n"

        "str.w r0, [r2, r1, lsl #2]\n"

        "add.w r0, r4, r4, lsl #2\n"

        "ldr r1, [pc, #0x3b0]\n"

        "ldr.w r0, [r1, r0, lsl #3]\n"

        "cbz r0, .+0x10\n"
    );
    __builtin_unreachable();
}


/* 0x080248d0 (420 bytes): movs r0, #0; b #0x248ee; movs r4, #1; b #0x248ca; add.w r3, sb, sb, lsl #2; adds r1, r1, #1; add.w sb, r0, r3, lsl #1; ldrb r0, [r1]; cmp r0, #0xff; bne #0x248d8; cbz r4, #0x248f0; rsb.w r0, sb, #0; mov sb, r0; ldrb r0, [r2]; movs r5, #0; mov r4, r5; mov sl, r5; mov r1, r5; cmp r0, #0x2d; beq #0x24902; cmp r0, #0x2b; bne #0x2490c; adds r2, r2, #1; cmp r0, #0x2d; beq #0x24930; movs r0, #0; mov sl, r0; mov fp, r1; ldrb r0, [r2]; cmp r0, #0xff; beq #0x24934; mov.w ip, #0; movs r1, #0xa; adds r2, r2, #1; umull r7, r8, r5, r1; mla r1, r4, r1, r8; mla r1, r5, ip, r1; adds r5, r0, r7; adc.w r4, fp, r1; b #0x2490e; movs r0, #1; b #0x2490a; movs r1, #0; mov r0, r1; mov.w r0, #0; cmp.w sl, #0; beq #0x24948; add.w r0, r0, r0, lsl #2; lsrs r0, r0, #1; ubfx r8, r0, #0x16, #2; cmp.w r8, #1; ble #0x24956; mov.w r8, #-1; ldr r0, [sp, #0x30]; add.w r7, sb, r0; orrs.w r0, r5, r4; bne #0x24970; lsl.w r0, sl, #0x1f; strd fp, r0, [r6]; add sp, #0x34; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; cmn.w r7, #0x1f4; mov.w sb, #2; bge #0x24984; lsl.w r0, sl, #0x1f; strd fp, r0, [r6]; b #0x2499c; cmp.w r7, #0x1f4; ble #0x249a6; ldr r0, [pc, #0x3c0]; add r0, pc; ldrd r1, r0, [r0]; strd r1, r0, [r6]; orr.w r0, r0, sl, lsl #31; str r0, [r6, #4]; bl #0x5cbbc; str.w sb, [r0]; b #0x2496a; subs r1, r7, #0; bge #0x249b0; rsb.w r2, r8, #0; b #0x249b2; mov r2, r8; bge #0x249b6; rsbs r1, r7, #0; add r0, sp, #0x18; bl #0x5d580; add r3, sp, #0x18; ldm r3!, {r0, r1, r2}; add r3, sp, #0xc; stm r3!, {r0, r1, r2}; movw r0, #0x403e; orrs.w r1, fp, r4; str r0, [sp]; mov r0, fp; bne #0x249dc; movw r1, #0x401e; mov r4, r5; mov r5, fp; str r1, [sp]; lsrs r1, r4, #0x10; lsls r1, r1, #0x10; orrs r1, r0; bne #0x249f2; ldr r1, [sp]; lsls r4, r4, #0x10; orr.w r4, r4, r5, lsr #16; lsls r5, r5, #0x10; subs r1, #0x10; str r1, [sp]; and r1, r4, #0xff000000; orrs r1, r0; bne #0x24a08; ldr r1, [sp]; lsls r4, r4, #8; orr.w r4, r4, r5, lsr #24; lsls r5, r5, #8; subs r1, #8; str r1, [sp]; and r1, r4, #0xf0000000; orrs r1, r0; bne #0x24a1e; ldr r1, [sp]; lsls r4, r4, #4; orr.w r4, r4, r5, lsr #28; lsls r5, r5, #4; subs r1, r1, #4; str r1, [sp]; and r1, r4, #0xc0000000; orrs r1, r0; bne #0x24a34; ldr r1, [sp]; lsls r4, r4, #2; orr.w r4, r4, r5, lsr #30; lsls r5, r5, #2; subs r1, r1, #2; str r1, [sp]; and r1, r4, #0x80000000; orrs r0, r1; bne #0x24a46; ldr r0, [sp]; adds r5, r5, r5; adcs r4, r4; subs r0, r0, #1; str r0, [sp]; mov r2, r8; mov r0, sp; cmp r7, #0; strd r4, r5, [sp, #4]; add r1, sp, #0xc; ble #0x24a5a; bl #0x3c290; b #0x24a5e; bl #0x3c268; cmp.w sl, #0; mov r4, r0; mov r5, r1; beq #0x24a6c; eor r4, r4, #0x80000000; movw r7, #0x7ff; bic r0, r4, #0x80000000 */

__attribute__((noinline)) void FUN_000248d0(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .+0x1c\n"

        "movs r4, #1\n"

        "b .-0xc\n"

        "add.w r3, sb, sb, lsl #2\n"

        ".inst.n 0x1c49\n"

        "add.w sb, r0, r3, lsl #1\n"

        "ldrb r0, [r1]\n"

        "cmp r0, #0xff\n"

        "bne .-0xe\n"

        "cbz r4, .+0x8\n"

        "rsb.w r0, sb, #0\n"

        "mov sb, r0\n"

        "ldrb r0, [r2]\n"

        "movs r5, #0\n"

        "mov r4, r5\n"

        "mov sl, r5\n"

        "mov r1, r5\n"

        "cmp r0, #0x2d\n"

        "beq .+0x6\n"

        "cmp r0, #0x2b\n"

        "bne .+0xc\n"

        ".inst.n 0x1c52\n"

        "cmp r0, #0x2d\n"

        "beq .+0x2a\n"

        "movs r0, #0\n"

        "mov sl, r0\n"

        "mov fp, r1\n"

        "ldrb r0, [r2]\n"

        "cmp r0, #0xff\n"

        "beq .+0x22\n"

        "mov.w ip, #0\n"

        "movs r1, #0xa\n"

        ".inst.n 0x1c52\n"

        "umull r7, r8, r5, r1\n"

        "mla r1, r4, r1, r8\n"

        "mla r1, r5, ip, r1\n"

        "adds r5, r0, r7\n"

        "adc.w r4, fp, r1\n"

        "b .-0x20\n"

        "movs r0, #1\n"

        "b .-0x28\n"

        "movs r1, #0\n"

        "mov r0, r1\n"

        "mov.w r0, #0\n"

        "cmp.w sl, #0\n"

        "beq .+0x8\n"

        "add.w r0, r0, r0, lsl #2\n"

        "lsrs r0, r0, #1\n"

        "ubfx r8, r0, #0x16, #2\n"

        "cmp.w r8, #1\n"

        "ble .+0x6\n"

        "mov.w r8, #-1\n"

        "ldr r0, [sp, #0x30]\n"

        "add.w r7, sb, r0\n"

        "orrs.w r0, r5, r4\n"

        "bne .+0x10\n"

        "lsl.w r0, sl, #0x1f\n"

        "strd fp, r0, [r6]\n"

        "add sp, #0x34\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "cmn.w r7, #0x1f4\n"

        "mov.w sb, #2\n"

        "bge .+0xc\n"

        "lsl.w r0, sl, #0x1f\n"

        "strd fp, r0, [r6]\n"

        "b .+0x1a\n"

        "cmp.w r7, #0x1f4\n"

        "ble .+0x1e\n"

        "ldr r0, [pc, #0x3c0]\n"

        "add r0, pc\n"

        "ldrd r1, r0, [r0]\n"

        "strd r1, r0, [r6]\n"

        "orr.w r0, r0, sl, lsl #31\n"

        "str r0, [r6, #4]\n"

        "bl .+0x38220\n"

        "str.w sb, [r0]\n"

        "b .-0x3a\n"

        ".inst.n 0x1e39\n"

        "bge .+0x8\n"

        "rsb.w r2, r8, #0\n"

        "b .+0x4\n"

        "mov r2, r8\n"

        "bge .+0x4\n"

        "rsbs r1, r7, #0\n"

        "add r0, sp, #0x18\n"

        "bl FUN_0005d580\n"

        "add r3, sp, #0x18\n"

        "ldm r3!, {r0, r1, r2}\n"

        "add r3, sp, #0xc\n"

        "stm r3!, {r0, r1, r2}\n"

        "movw r0, #0x403e\n"

        "orrs.w r1, fp, r4\n"

        "str r0, [sp]\n"

        "mov r0, fp\n"

        "bne .+0xc\n"

        "movw r1, #0x401e\n"

        "mov r4, r5\n"

        "mov r5, fp\n"

        "str r1, [sp]\n"

        "lsrs r1, r4, #0x10\n"

        "lsls r1, r1, #0x10\n"

        "orrs r1, r0\n"

        "bne .+0x10\n"

        "ldr r1, [sp]\n"

        "lsls r4, r4, #0x10\n"

        "orr.w r4, r4, r5, lsr #16\n"

        "lsls r5, r5, #0x10\n"

        "subs r1, #0x10\n"

        "str r1, [sp]\n"

        "and r1, r4, #0xff000000\n"

        "orrs r1, r0\n"

        "bne .+0x10\n"

        "ldr r1, [sp]\n"

        "lsls r4, r4, #8\n"

        "orr.w r4, r4, r5, lsr #24\n"

        "lsls r5, r5, #8\n"

        "subs r1, #8\n"

        "str r1, [sp]\n"

        "and r1, r4, #0xf0000000\n"

        "orrs r1, r0\n"

        "bne .+0x10\n"

        "ldr r1, [sp]\n"

        "lsls r4, r4, #4\n"

        "orr.w r4, r4, r5, lsr #28\n"

        "lsls r5, r5, #4\n"

        ".inst.n 0x1f09\n"

        "str r1, [sp]\n"

        "and r1, r4, #0xc0000000\n"

        "orrs r1, r0\n"

        "bne .+0x10\n"

        "ldr r1, [sp]\n"

        "lsls r4, r4, #2\n"

        "orr.w r4, r4, r5, lsr #30\n"

        "lsls r5, r5, #2\n"

        ".inst.n 0x1e89\n"

        "str r1, [sp]\n"

        "and r1, r4, #0x80000000\n"

        "orrs r0, r1\n"

        "bne .+0xc\n"

        "ldr r0, [sp]\n"

        "adds r5, r5, r5\n"

        "adcs r4, r4\n"

        ".inst.n 0x1e40\n"

        "str r0, [sp]\n"

        "mov r2, r8\n"

        "mov r0, sp\n"

        "cmp r7, #0\n"

        "strd r4, r5, [sp, #4]\n"

        "add r1, sp, #0xc\n"

        "ble .+0x8\n"

        "bl FUN_0003c290\n"

        "b .+0x6\n"

        "bl FUN_0003c268\n"

        "cmp.w sl, #0\n"

        "mov r4, r0\n"

        "mov r5, r1\n"

        "beq .+0x6\n"

        "eor r4, r4, #0x80000000\n"

        "movw r7, #0x7ff\n"

        "bic r0, r4, #0x80000000\n"
    );
    __builtin_unreachable();
}


/* 0x08024d84 (6 bytes): ldr r1, [pc, #4]; str r1, [r0]; bx lr */

__attribute__((noinline)) void FUN_00024d84(void)
{
    __asm volatile(
        "ldr r1, [pc, #4]\n"

        "str r1, [r0]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0802551e (28 bytes): ldr r0, [pc, #0x38]; ldr r0, [r0]; adds r0, r0, #1; beq #0x25538; bl #0xab00e; mov r4, r0; ldr r0, [r0]; ldr r2, [r0, #0x6c]; ldr r0, [pc, #0x24]; ldr r1, [r0]; mov r0, r4; blx r2; pop {r4, pc} */

__attribute__((noinline)) void FUN_0002551e(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x38]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x1c40\n"

        "beq .+0x14\n"

        "bl FUN_000ab00e\n"

        "mov r4, r0\n"

        "ldr r0, [r0]\n"

        "ldr r2, [r0, #0x6c]\n"

        "ldr r0, [pc, #0x24]\n"

        "ldr r1, [r0]\n"

        "mov r0, r4\n"

        "blx r2\n"

        "pop {r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08025636 (8 bytes): ldr r3, [pc, #0x284]; subs r3, #0x10; ldrb r3, [r3, r2]; cbnz r3, #0x25658 */

__attribute__((noinline)) void FUN_00025636(void)
{
    __asm volatile(
        "ldr r3, [pc, #0x284]\n"

        "subs r3, #0x10\n"

        "ldrb r3, [r3, r2]\n"

        "cbnz r3, .+0x1c\n"
    );
    __builtin_unreachable();
}


/* 0x08025756 (12 bytes): movs r2, #3; ldr r0, [pc, #0x160]; subs r0, #0x10; strb r2, [r0, r1]; movs r0, #1; pop {r3, pc} */


/* 0x08025876 (64 bytes): str r1, [r0, r4]; mov r1, r0; ldr r1, [r1, r4]; add.w r2, r1, r1, lsl #3; add.w r1, r2, r1, lsl #4; add.w r2, r4, r1, lsl #11; mov r1, r0; ldr r3, [r1, r4]; add.w r1, r4, #0x3e800; ldr.w r1, [r1, r3, lsl #2]; adds r0, r2, r1; mov r2, r5; mov r1, sb; bl #0x5fb78; ldr r1, [pc, #0x1c]; subs r1, #0xc; ldr r2, [r1, r4]; add.w r1, r4, #0x3e800; add.w r0, r1, r2, lsl #2; ldr r1, [r0]; add r1, r5; str r1, [r0]; mov r6, r5; nop  */

__attribute__((noinline)) void FUN_00025876(void)
{
    __asm volatile(
        "str r1, [r0, r4]\n"

        "mov r1, r0\n"

        "ldr r1, [r1, r4]\n"

        "add.w r2, r1, r1, lsl #3\n"

        "add.w r1, r2, r1, lsl #4\n"

        "add.w r2, r4, r1, lsl #11\n"

        "mov r1, r0\n"

        "ldr r3, [r1, r4]\n"

        "add.w r1, r4, #0x3e800\n"

        "ldr.w r1, [r1, r3, lsl #2]\n"

        "adds r0, r2, r1\n"

        "mov r2, r5\n"

        "mov r1, sb\n"

        "bl FUN_0005fb78\n"

        "ldr r1, [pc, #0x1c]\n"

        "subs r1, #0xc\n"

        "ldr r2, [r1, r4]\n"

        "add.w r1, r4, #0x3e800\n"

        "add.w r0, r1, r2, lsl #2\n"

        "ldr r1, [r0]\n"

        "add r1, r5\n"

        "str r1, [r0]\n"

        "mov r6, r5\n"

        "nop \n"
    );
    __builtin_unreachable();
}


/* 0x08025ad0 (102 bytes): ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x14; bl #0x70780; movs r0, #0x14; bl #0x708f6; mov r1, sp; movs r0, #0x19; bl #0xa74dc; ldrb.w r0, [sp, #3]; cmp r0, #0x15; beq #0x25af6; nop ; b #0x25af4; ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x15; bl #0x70780; movs r0, #0x15; bl #0x708f6; mov r1, sp; movs r0, #0x17; bl #0xa74dc; ldrb.w r0, [sp, #3]; cmp r0, #0x20; beq #0x25b1c; nop ; b #0x25b1a; ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x20; bl #0x70780; movs r0, #0x20; bl #0x708f6; movs r0, #1; ldr r1, [pc, #0x1d0]; strb r0, [r1]; pop {r2, r3, r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00025ad0(void)
{
    __asm volatile(
        "ldrb.w r1, [sp, #2]\n"

        "movs r2, #0\n"

        "movs r0, #0x14\n"

        "bl FUN_00070780\n"

        "movs r0, #0x14\n"

        "bl FUN_000708f6\n"

        "mov r1, sp\n"

        "movs r0, #0x19\n"

        "bl FUN_000a74dc\n"

        "ldrb.w r0, [sp, #3]\n"

        "cmp r0, #0x15\n"

        "beq .+0x6\n"

        "nop \n"

        "b .+0x0\n"

        "ldrb.w r1, [sp, #2]\n"

        "movs r2, #0\n"

        "movs r0, #0x15\n"

        "bl FUN_00070780\n"

        "movs r0, #0x15\n"

        "bl FUN_000708f6\n"

        "mov r1, sp\n"

        "movs r0, #0x17\n"

        "bl FUN_000a74dc\n"

        "ldrb.w r0, [sp, #3]\n"

        "cmp r0, #0x20\n"

        "beq .+0x6\n"

        "nop \n"

        "b .+0x0\n"

        "ldrb.w r1, [sp, #2]\n"

        "movs r2, #0\n"

        "movs r0, #0x20\n"

        "bl FUN_00070780\n"

        "movs r0, #0x20\n"

        "bl FUN_000708f6\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x1d0]\n"

        "strb r0, [r1]\n"

        "pop {r2, r3, r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08025c3e (94 bytes): movs r0, #0; b #0x25c4e; movs r0, #1; b #0x25c4e; movs r0, #2; b #0x25c4e; nop ; b #0x25c4c; nop ; cmp r6, #1; beq #0x25c5e; cmp r6, #2; beq #0x25c62; cmp r6, #4; bne #0x25c6a; b #0x25c66; movs r1, #0; b #0x25c6e; movs r1, #1; b #0x25c6e; movs r1, #2; b #0x25c6e; nop ; b #0x25c6c; nop ; mov.w r7, #0xf800; and.w r7, r7, r5, lsl #11; mov.w ip, #0x700; and.w ip, ip, r0, lsl #8; orr.w r7, r7, ip; mov.w ip, #0xf8; and.w ip, ip, r3, lsl #3; orr.w r7, r7, ip; and ip, r1, #7; orr.w r7, r7, ip; strh r7, [r4, #6]; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_00025c3e(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .+0xe\n"

        "movs r0, #1\n"

        "b .+0xa\n"

        "movs r0, #2\n"

        "b .+0x6\n"

        "nop \n"

        "b .+0x0\n"

        "nop \n"

        "cmp r6, #1\n"

        "beq .+0xc\n"

        "cmp r6, #2\n"

        "beq .+0xc\n"

        "cmp r6, #4\n"

        "bne .+0x10\n"

        "b .+0xa\n"

        "movs r1, #0\n"

        "b .+0xe\n"

        "movs r1, #1\n"

        "b .+0xa\n"

        "movs r1, #2\n"

        "b .+0x6\n"

        "nop \n"

        "b .+0x0\n"

        "nop \n"

        "mov.w r7, #0xf800\n"

        "and.w r7, r7, r5, lsl #11\n"

        "mov.w ip, #0x700\n"

        "and.w ip, ip, r0, lsl #8\n"

        "orr.w r7, r7, ip\n"

        "mov.w ip, #0xf8\n"

        "and.w ip, ip, r3, lsl #3\n"

        "orr.w r7, r7, ip\n"

        "and ip, r1, #7\n"

        "orr.w r7, r7, ip\n"

        "strh r7, [r4, #6]\n"

        "pop {r4, r5, r6, r7, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0802601a (14 bytes): and r2, r1, #0x3f; orr r2, r2, #0x80; ldr r3, [pc, #0x108]; strb r2, [r0, r3]; bx lr */

__attribute__((noinline)) void FUN_0002601a(void)
{
    __asm volatile(
        "and r2, r1, #0x3f\n"

        "orr r2, r2, #0x80\n"

        "ldr r3, [pc, #0x108]\n"

        "strb r2, [r0, r3]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x080261a8 (52 bytes): ldr r0, [pc, #0x25c]; ldr r0, [r0]; ldr r0, [r0, #0x24]; tst.w r0, #0x20; beq #0x261da; movs r4, #5; ldr r0, [pc, #0x250]; ldr r0, [r0]; add.w r0, r0, #0x1000; add.w r0, r0, r4, lsl #5; ldr r0, [r0, #0x10]; str r0, [sp]; mov r1, sp; ldr r0, [pc, #0x240]; bl #0x3c7ae; ldr r0, [pc, #0x23c]; bl #0x3c79c; bl #0x2fa6e; nop ; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000261a8(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x25c]\n"

        "ldr r0, [r0]\n"

        "ldr r0, [r0, #0x24]\n"

        "tst.w r0, #0x20\n"

        "beq .+0x28\n"

        "movs r4, #5\n"

        "ldr r0, [pc, #0x250]\n"

        "ldr r0, [r0]\n"

        "add.w r0, r0, #0x1000\n"

        "add.w r0, r0, r4, lsl #5\n"

        "ldr r0, [r0, #0x10]\n"

        "str r0, [sp]\n"

        "mov r1, sp\n"

        "ldr r0, [pc, #0x240]\n"

        "bl FUN_0003c7ae\n"

        "ldr r0, [pc, #0x23c]\n"

        "bl FUN_0003c79c\n"

        "bl FUN_0002fa6e\n"

        "nop \n"

        "pop {r3, r4, r5, r6, r7, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080263e0 (14 bytes): pop.w {r4, r5, r6, r7, r8, pc}; movs r0, #0; str r0, [r7]; strb r0, [r6]; nop ; b #0x263e0 */

__attribute__((noinline)) void FUN_000263e0(void)
{
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "movs r0, #0\n"

        "str r0, [r7]\n"

        "strb r0, [r6]\n"

        "nop \n"

        "b .-0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0802666a (10 bytes): ldrb.w r0, [r4, #0x28]; add sp, #0x18; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0002666a(void)
{
    __asm volatile(
        "ldrb.w r0, [r4, #0x28]\n"

        "add sp, #0x18\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08026bf8 (24 bytes): mov r0, sl; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}; movs r0, r0; stc p0, c7, [ip], {0xb5}; strh r3, [r2, r5]; strb r5, [r4, #9]; str r6, [r6, #0x54]; movs r5, #0x72; lsls r4, r4, #1; movs r0, r0 */

__attribute__((noinline)) void FUN_00026bf8(void)
{
    __asm volatile(
        "mov r0, sl\n"

        "pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "movs r0, r0\n"

        "stc p0, c7, [ip], {0xb5}\n"

        "strh r3, [r2, r5]\n"

        "strb r5, [r4, #9]\n"

        "str r6, [r6, #0x54]\n"

        "movs r5, #0x72\n"

        "lsls r4, r4, #1\n"

        "movs r0, r0\n"
    );
    __builtin_unreachable();
}


/* 0x08026c6c (10 bytes): ldr r0, [r5]; mov r1, r4; ldr r2, [r0, #0x24]; mov r0, r5; blx r2 */

__attribute__((noinline)) void FUN_00026c6c(void)
{
    __asm volatile(
        "ldr r0, [r5]\n"

        "mov r1, r4\n"

        "ldr r2, [r0, #0x24]\n"

        "mov r0, r5\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x08026d7c (42 bytes): mov r0, r5; bl #0x409d8; mov r8, r0; subs r1, r7, r4; adds r0, r6, r4; mov r3, r8; adr r2, #0x2f0; bl #0xd4f04; add r4, r0; subs r1, r7, r4; adds r0, r6, r4; adr r2, #0x2fc; bl #0xd4f04; add r4, r0; mov r0, r4; add sp, #0x1c; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_00026d7c(void)
{
    __asm volatile(
        "mov r0, r5\n"

        "bl FUN_000409d8\n"

        "mov r8, r0\n"

        "subs r1, r7, r4\n"

        "adds r0, r6, r4\n"

        "mov r3, r8\n"

        ".inst.n 0xa2bc\n"

        "bl FUN_000d4f04\n"

        "add r4, r0\n"

        "subs r1, r7, r4\n"

        "adds r0, r6, r4\n"

        ".inst.n 0xa2bf\n"

        "bl FUN_000d4f04\n"

        "add r4, r0\n"

        "mov r0, r4\n"

        "add sp, #0x1c\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08026dd8 (6 bytes): pop {r4, r5, r6, pc}; movs r0, #0xff; b #0x26dd8 */

__attribute__((noinline)) void FUN_00026dd8(void)
{
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"

        "movs r0, #0xff\n"

        "b .-0x4\n"
    );
    __builtin_unreachable();
}


/* 0x080271cc (12 bytes): ldr r0, [r6]; ldrb.w r1, [sp]; ldr r2, [r0, #8]; mov r0, r6; blx r2 */

__attribute__((noinline)) void FUN_000271cc(void)
{
    __asm volatile(
        "ldr r0, [r6]\n"

        "ldrb.w r1, [sp]\n"

        "ldr r2, [r0, #8]\n"

        "mov r0, r6\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x080272ac (16 bytes): movs r0, #0; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; ldr r0, [r7]; mov r1, r4; ldr r2, [r0, #0x20]; mov r0, r7; blx r2 */

__attribute__((noinline)) void FUN_000272ac(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"

        "ldr r0, [r7]\n"

        "mov r1, r4\n"

        "ldr r2, [r0, #0x20]\n"

        "mov r0, r7\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x080275da (14 bytes): ldr r1, [r0, #0x28]; ldr r1, [r1]; orr r1, r1, #1; ldr r2, [r0, #0x28]; str r1, [r2]; bx lr */

__attribute__((noinline)) void FUN_000275da(void)
{
    __asm volatile(
        "ldr r1, [r0, #0x28]\n"

        "ldr r1, [r1]\n"

        "orr r1, r1, #1\n"

        "ldr r2, [r0, #0x28]\n"

        "str r1, [r2]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x080277c8 (6 bytes): bx lr; ldr r0, [pc, #0x18]; bx lr */

__attribute__((noinline)) void FUN_000277c8(void)
{
    __asm volatile(
        "bx lr\n"

        "ldr r0, [pc, #0x18]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x08027c00 (4 bytes): movs r7, #0; cbz r7, #0x27c08 */

__attribute__((noinline)) void FUN_00027c00(void)
{
    __asm volatile(
        "movs r7, #0\n"

        "cbz r7, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08027d70 (38 bytes): ldrb.w r1, [sp, #2]; movw r2, #0x6088; ldrb r2, [r2, r4]; add.w r0, r2, #0x10; movs r2, #0; bl #0x70780; movw r1, #0x6088; ldrb r1, [r1, r4]; add.w r0, r1, #0x10; bl #0x708f6; movs r0, #1; pop {r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_00027d70(void)
{
    __asm volatile(
        "ldrb.w r1, [sp, #2]\n"

        "movw r2, #0x6088\n"

        "ldrb r2, [r2, r4]\n"

        "add.w r0, r2, #0x10\n"

        "movs r2, #0\n"

        "bl FUN_00070780\n"

        "movw r1, #0x6088\n"

        "ldrb r1, [r1, r4]\n"

        "add.w r0, r1, #0x10\n"

        "bl FUN_000708f6\n"

        "movs r0, #1\n"

        "pop {r2, r3, r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08027ffc (16 bytes): nop ; cmp r4, #0x32; blo #0x28008; movs r0, #0; pop.w {r4, r5, r6, r7, r8, pc}; movs r0, #1; b #0x28004 */

__attribute__((noinline)) void FUN_00027ffc(void)
{
    __asm volatile(
        "nop \n"

        "cmp r4, #0x32\n"

        "blo .+0x8\n"

        "movs r0, #0\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "movs r0, #1\n"

        "b .-0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08028052 (34 bytes): nop ; cmp r4, #0x32; blo #0x2805e; movs r0, #0; pop.w {r4, r5, r6, r7, r8, pc}; ldr r0, [pc, #0x78]; ldr r0, [r0]; lsr.w r0, r0, #8; strb r0, [r7]; mov.w r0, #1; b #0x2805a; ldr r0, [pc, #0x74]; ldrb r0, [r0]; cbnz r0, #0x28078 */

__attribute__((noinline)) void FUN_00028052(void)
{
    __asm volatile(
        "nop \n"

        "cmp r4, #0x32\n"

        "blo .+0x8\n"

        "movs r0, #0\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "ldr r0, [pc, #0x78]\n"

        "ldr r0, [r0]\n"

        "lsr.w r0, r0, #8\n"

        "strb r0, [r7]\n"

        "mov.w r0, #1\n"

        "b .-0x12\n"

        "ldr r0, [pc, #0x74]\n"

        "ldrb r0, [r0]\n"

        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08028216 (166 bytes): cmp.w r8, #0; bne #0x28268; mov fp, r2; adds r2, r2, #1; ldrb.w r4, [r1, fp]; mov fp, r0; adds r0, r0, #1; strb.w r4, [r3, fp]; cmp r4, #0x5b; bne #0x28236; mov.w sb, #1; b #0x282bc; cmp.w sb, #0; beq #0x282bc; cmp r4, #0x5d; bne #0x282bc; sub.w fp, r2, #2; ldrb.w fp, [r1, fp]; cmp.w fp, #0x42; bne #0x282bc; mov.w r8, #1; mov.w sb, #0; ldrb r7, [r1, r2]; add.w fp, r2, #1; ldrb.w fp, [r1, fp]; orr.w r7, r7, fp, lsl #8; adds r7, r7, #7; b #0x282bc; cmp.w r8, #1; bne #0x282bc; mov fp, r2; adds r2, r2, #1; ldrb.w r4, [r1, fp]; lsrs r5, r4, #4; cmp r5, #9; bgt #0x28282; add.w fp, r5, #0x30; b #0x28286; add.w fp, r5, #0x37; and r5, fp, #0xff; and r6, r4, #0xf; cmp r6, #9; bgt #0x28298; add.w fp, r6, #0x30; b #0x2829c; add.w fp, r6, #0x37; and r6, fp, #0xff; mov fp, r0; adds r0, r0, #1; strb.w r5, [r3, fp]; mov fp, r0; adds r0, r0, #1; strb.w r6, [r3, fp]; sub.w fp, r7, #1; movs.w r7, fp; bne #0x282bc; mov r8, r7 */

__attribute__((noinline)) void FUN_00028216(void)
{
    __asm volatile(
        "cmp.w r8, #0\n"

        "bne .+0x4e\n"

        "mov fp, r2\n"

        ".inst.n 0x1c52\n"

        "ldrb.w r4, [r1, fp]\n"

        "mov fp, r0\n"

        ".inst.n 0x1c40\n"

        "strb.w r4, [r3, fp]\n"

        "cmp r4, #0x5b\n"

        "bne .+0x8\n"

        "mov.w sb, #1\n"

        "b .+0x88\n"

        "cmp.w sb, #0\n"

        "beq .+0x82\n"

        "cmp r4, #0x5d\n"

        "bne .+0x7e\n"

        "sub.w fp, r2, #2\n"

        "ldrb.w fp, [r1, fp]\n"

        "cmp.w fp, #0x42\n"

        "bne .+0x70\n"

        "mov.w r8, #1\n"

        "mov.w sb, #0\n"

        "ldrb r7, [r1, r2]\n"

        "add.w fp, r2, #1\n"

        "ldrb.w fp, [r1, fp]\n"

        "orr.w r7, r7, fp, lsl #8\n"

        ".inst.n 0x1dff\n"

        "b .+0x56\n"

        "cmp.w r8, #1\n"

        "bne .+0x50\n"

        "mov fp, r2\n"

        ".inst.n 0x1c52\n"

        "ldrb.w r4, [r1, fp]\n"

        "lsrs r5, r4, #4\n"

        "cmp r5, #9\n"

        "bgt .+0x8\n"

        "add.w fp, r5, #0x30\n"

        "b .+0x6\n"

        "add.w fp, r5, #0x37\n"

        "and r5, fp, #0xff\n"

        "and r6, r4, #0xf\n"

        "cmp r6, #9\n"

        "bgt .+0x8\n"

        "add.w fp, r6, #0x30\n"

        "b .+0x6\n"

        "add.w fp, r6, #0x37\n"

        "and r6, fp, #0xff\n"

        "mov fp, r0\n"

        ".inst.n 0x1c40\n"

        "strb.w r5, [r3, fp]\n"

        "mov fp, r0\n"

        ".inst.n 0x1c40\n"

        "strb.w r6, [r3, fp]\n"

        "sub.w fp, r7, #1\n"

        "movs.w r7, fp\n"

        "bne .+0x4\n"

        "mov r8, r7\n"
    );
    __builtin_unreachable();
}


/* 0x080284b8 (10 bytes): mov r0, r4; bl #0x281de; mov r0, r7; b #0x28426 */

__attribute__((noinline)) void FUN_000284b8(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "bl FUN_000281de\n"

        "mov r0, r7\n"

        "b .-0x9a\n"
    );
    __builtin_unreachable();
}


/* 0x08028554 (26 bytes): vldr d0, [r0, #8]; vmov.f32 s16, s0; vmov.f32 s17, s1; bl #0xaafac; mov r5, r0; ldr r0, [r0]; ldr r1, [r0, #0xc]; mov r0, r5; blx r1 */

__attribute__((noinline)) void FUN_00028554(void)
{
    __asm volatile(
        ".inst.w 0xed900b02\n"

        ".inst.w 0xeeb08a40\n"

        ".inst.w 0xeef08a60\n"

        "bl FUN_000aafac\n"

        "mov r5, r0\n"

        "ldr r0, [r0]\n"

        "ldr r1, [r0, #0xc]\n"

        "mov r0, r5\n"

        "blx r1\n"
    );
    __builtin_unreachable();
}


/* 0x08028768 (30 bytes): mov r0, r4; bl #0x281de; cmp.w sb, #0; beq #0x28782; movs r0, #1; addw sp, sp, #0x81c; vpop {d8}; pop.w {r4, r5, r6, r7, r8, sb, pc}; movs r0, #0; b #0x28776 */

__attribute__((noinline)) void FUN_00028768(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "bl FUN_000281de\n"

        "cmp.w sb, #0\n"

        "beq .+0x10\n"

        "movs r0, #1\n"

        "addw sp, sp, #0x81c\n"

        ".inst.w 0xecbd8b02\n"

        "pop.w {r4, r5, r6, r7, r8, sb, pc}\n"

        "movs r0, #0\n"

        "b .-0xe\n"
    );
    __builtin_unreachable();
}


/* 0x08028e78 (16 bytes): add.w r2, r4, r4, lsl #6; adds r1, r5, #4; add.w r0, r1, r2, lsl #2; bl #0x313e4; cbz r0, #0x28eca */

__attribute__((noinline)) void FUN_00028e78(void)
{
    __asm volatile(
        "add.w r2, r4, r4, lsl #6\n"

        ".inst.n 0x1d29\n"

        "add.w r0, r1, r2, lsl #2\n"

        "bl FUN_000313e4\n"

        "cbz r0, .+0x44\n"
    );
    __builtin_unreachable();
}


/* 0x08028ff0 (14 bytes): mov r0, r4; bl #0x2889a; add sp, #4; vpop {d8}; pop {r4, r5, r6, r7, pc} */


/* 0x080290ae (14 bytes): adr r0, #0x1d0; bl #0x28952; nop ; nop ; pop.w {r4, r5, r6, r7, r8, pc} */


/* 0x08029294 (54 bytes): movw r1, #0x93a; ldrb r0, [r1, r4]; bl #0x1af38; mov r5, r0; add r1, sp, #0x18; addw r0, r4, #0x968; adr r2, #0x178; adr r3, #0x184; strd r5, r3, [sp]; strd r2, r0, [sp, #8]; str r1, [sp, #0x10]; movs r3, #1; movs r2, #0xa; movs r1, #0x28; movs r0, #0x32; bl #0x722fc; movw r1, #0x964; strh r0, [r1, r4]; ldr r0, [sp, #0x18]; cbnz r0, #0x292f2 */

__attribute__((noinline)) void FUN_00029294(void)
{
    __asm volatile(
        ".inst.w 0xf640113a\n"

        ".inst.n 0x5d08\n"

        ".inst.w 0xf7f1fe4d\n"

        ".inst.n 0x4605\n"

        ".inst.n 0xa906\n"

        ".inst.w 0xf6041068\n"

        ".inst.n 0xa25e\n"

        ".inst.n 0xa361\n"

        ".inst.w 0xe9cd5300\n"

        ".inst.w 0xe9cd2002\n"

        ".inst.n 0x9104\n"

        ".inst.n 0x2301\n"

        ".inst.n 0x220a\n"

        ".inst.n 0x2128\n"

        ".inst.n 0x2032\n"

        ".inst.w 0xf049f81e\n"

        ".inst.w 0xf6401164\n"

        ".inst.n 0x5308\n"

        ".inst.n 0x9806\n"

        ".inst.n 0xb998\n"
    );
    __builtin_unreachable();
}


/* 0x08029308 (16 bytes): mov r0, r4; bl #0x2889a; movw r0, #0x938; ldrb r0, [r0, r4]; add sp, #0x1c; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_00029308(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "bl FUN_0002889a\n"

        "movw r0, #0x938\n"

        "ldrb r0, [r0, r4]\n"

        "add sp, #0x1c\n"

        "pop {r4, r5, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080293ee (8 bytes): mov r0, r4; bl #0x2889a; cbz r6, #0x293fa */

__attribute__((noinline)) void FUN_000293ee(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "bl FUN_0002889a\n"

        "cbz r6, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08029520 (120 bytes): mov r0, sb; str r0, [r7]; adds r0, r4, #4; add.w r8, r0, r5; ldr r0, [r7]; add.w fp, r0, r6; b #0x29546; ldrb r0, [r6]; strb r0, [r8], #1; ldrb r0, [r6], #1; movs r1, #0xff; ldrb r1, [r1, r4]; eors r0, r1; movs r1, #0xff; strb r0, [r1, r4]; cmp r6, fp; blo #0x29532; ldr r0, [r7]; add r5, r0; uxth r0, r5; strb r0, [r4, #2]; asrs r1, r0, #8; strb r1, [r4, #3]; nop ; cmp r5, #0xf8; bge #0x29562; movs r0, #0; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; cmp r5, #0xf8; bne #0x29594; movs r0, #0; strb.w r0, [r4, #0xfc]; movs r1, #0; movs r0, #0xfd; strb r1, [r0, r4]; bl #0x294cc; movs r1, #0xfe; strb r0, [r1, r4]; ldrb r0, [r4, #2]; ldrb r1, [r4, #3]; eors r0, r1; movs r1, #0xfe; ldrb r1, [r1, r4]; eors r0, r1; movs r1, #0xff; ldrb r1, [r1, r4]; eors r0, r1; movs r1, #0xff; strb r0, [r1, r4]; movs r0, #1; b #0x2955e; movs r0, #2; b #0x2955e */

__attribute__((noinline)) void FUN_00029520(void)
{
    __asm volatile(
        "mov r0, sb\n"

        "str r0, [r7]\n"

        ".inst.n 0x1d20\n"

        "add.w r8, r0, r5\n"

        "ldr r0, [r7]\n"

        "add.w fp, r0, r6\n"

        "b .+0x16\n"

        "ldrb r0, [r6]\n"

        "strb r0, [r8], #1\n"

        "ldrb r0, [r6], #1\n"

        "movs r1, #0xff\n"

        "ldrb r1, [r1, r4]\n"

        "eors r0, r1\n"

        "movs r1, #0xff\n"

        "strb r0, [r1, r4]\n"

        ".inst.n 0x455e\n"

        "blo .-0x16\n"

        "ldr r0, [r7]\n"

        "add r5, r0\n"

        "uxth r0, r5\n"

        "strb r0, [r4, #2]\n"

        "asrs r1, r0, #8\n"

        "strb r1, [r4, #3]\n"

        "nop \n"

        "cmp r5, #0xf8\n"

        "bge .+0x8\n"

        "movs r0, #0\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"

        "cmp r5, #0xf8\n"

        "bne .+0x30\n"

        "movs r0, #0\n"

        "strb.w r0, [r4, #0xfc]\n"

        "movs r1, #0\n"

        "movs r0, #0xfd\n"

        "strb r1, [r0, r4]\n"

        "bl FUN_000294cc\n"

        "movs r1, #0xfe\n"

        "strb r0, [r1, r4]\n"

        "ldrb r0, [r4, #2]\n"

        "ldrb r1, [r4, #3]\n"

        "eors r0, r1\n"

        "movs r1, #0xfe\n"

        "ldrb r1, [r1, r4]\n"

        "eors r0, r1\n"

        "movs r1, #0xff\n"

        "ldrb r1, [r1, r4]\n"

        "eors r0, r1\n"

        "movs r1, #0xff\n"

        "strb r0, [r1, r4]\n"

        "movs r0, #1\n"

        "b .-0x34\n"

        "movs r0, #2\n"

        "b .-0x38\n"
    );
    __builtin_unreachable();
}


/* 0x08029bc0 (14 bytes): adr r0, #0x198; mov r1, r0; mov r0, r6; bl #0x29b5e; ands r4, r0; cbz r4, #0x29bde */

__attribute__((noinline)) void FUN_00029bc0(void)
{
    __asm volatile(
        ".inst.n 0xa066\n"

        ".inst.n 0x4601\n"

        ".inst.n 0x4630\n"

        ".inst.w 0xf7ffffca\n"

        ".inst.n 0x4004\n"

        ".inst.n 0xb13c\n"
    );
    __builtin_unreachable();
}


/* 0x08029d1e (30 bytes): movs r0, #0; mov r3, r0; mov r2, r8; adr r1, #0x154; mov r0, sp; bl #0xac180; adr r3, #0x2c; mov r2, sp; addw r1, r4, #0x994; mov r0, r4; bl #0x29b8c; cbz r0, #0x29d50 */

__attribute__((noinline)) void FUN_00029d1e(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "mov r3, r0\n"

        "mov r2, r8\n"

        ".inst.n 0xa155\n"

        "mov r0, sp\n"

        "bl FUN_000ac180\n"

        ".inst.n 0xa30b\n"

        "mov r2, sp\n"

        "addw r1, r4, #0x994\n"

        "mov r0, r4\n"

        "bl FUN_00029b8c\n"

        "cbz r0, .+0x16\n"
    );
    __builtin_unreachable();
}


/* 0x08029f52 (6 bytes): ldrb.w r0, [r5, #0xc16]; cbz r0, #0x29f74 */

__attribute__((noinline)) void FUN_00029f52(void)
{
    __asm volatile(
        "ldrb.w r0, [r5, #0xc16]\n"

        "cbz r0, .+0x1e\n"
    );
    __builtin_unreachable();
}


/* 0x0802a238 (16 bytes): movw r2, #0x8a3; strb r1, [r2, r0]; bx lr; mov r1, r0; add.w r0, r1, #0x8c0; bx lr */

__attribute__((noinline)) void FUN_0002a238(void)
{
    __asm volatile(
        "movw r2, #0x8a3\n"

        "strb r1, [r2, r0]\n"

        "bx lr\n"

        "mov r1, r0\n"

        "add.w r0, r1, #0x8c0\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0802a28a (10 bytes): mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc}; strh r7, [r2, r1]; str r1, [r0, r1] */

__attribute__((noinline)) void FUN_0002a28a(void)
{
    __asm volatile(
        "mov r0, r7\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "strh r7, [r2, r1]\n"

        "str r1, [r0, r1]\n"
    );
    __builtin_unreachable();
}


/* 0x0802a630 (14 bytes): mov r0, r2; cmp r0, #9; bge #0x2a63a; movs r4, #1; b #0x2a63c; movs r4, #0; cbz r4, #0x2a66e */

__attribute__((noinline)) void FUN_0002a630(void)
{
    __asm volatile(
        "mov r0, r2\n"

        "cmp r0, #9\n"

        "bge .+0x6\n"

        "movs r4, #1\n"

        "b .+0x4\n"

        "movs r4, #0\n"

        "cbz r4, .+0x32\n"
    );
    __builtin_unreachable();
}


/* 0x0802a8f2 (248 bytes): movs r1, #1; ldr r0, [pc, #0x110]; bl #0x3c9fa; mov r6, r0; movs r5, #0; mov r1, r6; adds r0, r4, #4; bl #0x40c6e; strb.w r0, [sp]; mov r1, r6; adds r0, r4, #4; bl #0x40c7e; strb.w r0, [sp, #1]; mov r1, r6; add.w r0, r4, #8; bl #0x40c6e; strb.w r0, [sp, #2]; mov r1, r6; add.w r0, r4, #8; bl #0x40c7e; strb.w r0, [sp, #3]; mov r1, r6; add.w r0, r4, #0xc; bl #0x40c6e; strb.w r0, [sp, #4]; mov r1, r6; add.w r0, r4, #0xc; bl #0x40c7e; strb.w r0, [sp, #5]; mov r1, r6; add.w r0, r4, #0x10; bl #0x40c5e; strb.w r0, [sp, #6]; mov r1, r6; add.w r0, r4, #0x12; bl #0x40c5e; strb.w r0, [sp, #7]; mov r1, r6; add.w r0, r4, #0x14; bl #0x40c5e; strb.w r0, [sp, #8]; mov r1, r6; add.w r0, r4, #0x16; bl #0x40c6e; strb.w r0, [sp, #9]; mov r1, r6; add.w r0, r4, #0x16; bl #0x40c7e; strb.w r0, [sp, #0xa]; mov r1, r6; add.w r0, r4, #0x1a; bl #0x40c6e; strb.w r0, [sp, #0xb]; mov r1, r6; add.w r0, r4, #0x1a; bl #0x40c7e; strb.w r0, [sp, #0xc]; mov r1, r6; add.w r0, r4, #0x1e; bl #0x40c6e; strb.w r0, [sp, #0xd]; mov r1, r6; add.w r0, r4, #0x1e; bl #0x40c7e; strb.w r0, [sp, #0xe]; movs r0, #0; b #0x2a9e0; ldrb.w r1, [sp, r0]; and r1, r1, #1; lsls r1, r0; orrs r1, r5; uxth r5, r1; adds r0, r0, #1; cmp r0, #0xf; blt #0x2a9d0; mov r0, r5; add sp, #0x10; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0002a8f2(void)
{
    __asm volatile(
        "movs r1, #1\n"

        "ldr r0, [pc, #0x110]\n"

        "bl FUN_0003c9fa\n"

        "mov r6, r0\n"

        "movs r5, #0\n"

        "mov r1, r6\n"

        ".inst.n 0x1d20\n"

        "bl FUN_00040c6e\n"

        "strb.w r0, [sp]\n"

        "mov r1, r6\n"

        ".inst.n 0x1d20\n"

        "bl FUN_00040c7e\n"

        "strb.w r0, [sp, #1]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #8\n"

        "bl FUN_00040c6e\n"

        "strb.w r0, [sp, #2]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #8\n"

        "bl FUN_00040c7e\n"

        "strb.w r0, [sp, #3]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0xc\n"

        "bl FUN_00040c6e\n"

        "strb.w r0, [sp, #4]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0xc\n"

        "bl FUN_00040c7e\n"

        "strb.w r0, [sp, #5]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0x10\n"

        "bl FUN_00040c5e\n"

        "strb.w r0, [sp, #6]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0x12\n"

        "bl FUN_00040c5e\n"

        "strb.w r0, [sp, #7]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0x14\n"

        "bl FUN_00040c5e\n"

        "strb.w r0, [sp, #8]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0x16\n"

        "bl FUN_00040c6e\n"

        "strb.w r0, [sp, #9]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0x16\n"

        "bl FUN_00040c7e\n"

        "strb.w r0, [sp, #0xa]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0x1a\n"

        "bl FUN_00040c6e\n"

        "strb.w r0, [sp, #0xb]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0x1a\n"

        "bl FUN_00040c7e\n"

        "strb.w r0, [sp, #0xc]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0x1e\n"

        "bl FUN_00040c6e\n"

        "strb.w r0, [sp, #0xd]\n"

        "mov r1, r6\n"

        "add.w r0, r4, #0x1e\n"

        "bl FUN_00040c7e\n"

        "strb.w r0, [sp, #0xe]\n"

        "movs r0, #0\n"

        "b .+0x12\n"

        "ldrb.w r1, [sp, r0]\n"

        "and r1, r1, #1\n"

        "lsls r1, r0\n"

        "orrs r1, r5\n"

        "uxth r5, r1\n"

        ".inst.n 0x1c40\n"

        "cmp r0, #0xf\n"

        "blt .-0x12\n"

        "mov r0, r5\n"

        "add sp, #0x10\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0802ab72 (8 bytes): bl #0xbd174; mov r7, r0; cbz r5, #0x2ab7e */

__attribute__((noinline)) void FUN_0002ab72(void)
{
    __asm volatile(
        "bl FUN_000bd174\n"

        "mov r7, r0\n"

        "cbz r5, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0802b1f0 (10 bytes): mov r0, r6; add.w sp, sp, #0x3f8; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0002b1f0(void)
{
    __asm volatile(
        "mov r0, r6\n"

        "add.w sp, sp, #0x3f8\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0802b22a (16 bytes): movs r5, #0; movs r0, #0; str r0, [sp, #0x200]; movs r1, #1; ldr r0, [pc, #0x2f8]; bl #0x3c9fa; cbnz r0, #0x2b244 */

__attribute__((noinline)) void FUN_0002b22a(void)
{
    __asm volatile(
        "movs r5, #0\n"

        "movs r0, #0\n"

        "str r0, [sp, #0x200]\n"

        "movs r1, #1\n"

        "ldr r0, [pc, #0x2f8]\n"

        "bl FUN_0003c9fa\n"

        "cbnz r0, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0802bb16 (32 bytes): mov r3, r7; mov r2, r6; adr r1, #0x3ec; add.w r0, r4, #0xf4; bl #0xac180; mov r8, r0; nop ; nop ; movw r0, #0x14f7; strb r5, [r4, r0]; mov r0, r8; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0002bb16(void)
{
    __asm volatile(
        ".inst.n 0x463b\n"

        ".inst.n 0x4632\n"

        ".inst.n 0xa1fb\n"

        ".inst.w 0xf10400f4\n"

        ".inst.w 0xf080fb2e\n"

        ".inst.n 0x4680\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xbf00\n"

        ".inst.w 0xf24140f7\n"

        ".inst.n 0x5425\n"

        ".inst.n 0x4640\n"

        ".inst.w 0xe8bd81f0\n"
    );
    __builtin_unreachable();
}


/* 0x0802bd22 (10 bytes): rsb.w r0, r1, #0x64; lsls r0, r0, #1; uxtb r0, r0; bx lr */

__attribute__((noinline)) void FUN_0002bd22(void)
{
    __asm volatile(
        "rsb.w r0, r1, #0x64\n"

        "lsls r0, r0, #1\n"

        "uxtb r0, r0\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0802c372 (24 bytes): rsb r1, r5, r5, lsl #3; add.w r2, r1, r5, lsl #4; add.w r1, r4, #8; add.w r1, r1, r2, lsl #1; adds r0, r1, #4; bl #0xac1ac; cbz r0, #0x2c3f0 */

__attribute__((noinline)) void FUN_0002c372(void)
{
    __asm volatile(
        "rsb r1, r5, r5, lsl #3\n"

        "add.w r2, r1, r5, lsl #4\n"

        "add.w r1, r4, #8\n"

        "add.w r1, r1, r2, lsl #1\n"

        ".inst.n 0x1d08\n"

        "bl FUN_000ac1ac\n"

        "cbz r0, .+0x68\n"
    );
    __builtin_unreachable();
}


/* 0x0802c420 (24 bytes): rsb r1, r5, r5, lsl #3; add.w r2, r1, r5, lsl #4; add.w r1, r4, #8; add.w r1, r1, r2, lsl #1; adds r0, r1, #4; bl #0xac1ac; cbz r0, #0x2c480 */

__attribute__((noinline)) void FUN_0002c420(void)
{
    __asm volatile(
        "rsb r1, r5, r5, lsl #3\n"

        "add.w r2, r1, r5, lsl #4\n"

        "add.w r1, r4, #8\n"

        "add.w r1, r1, r2, lsl #1\n"

        ".inst.n 0x1d08\n"

        "bl FUN_000ac1ac\n"

        "cbz r0, .+0x4a\n"
    );
    __builtin_unreachable();
}


/* 0x0802c76e (18 bytes): adr r2, #0x34c; movs r1, #1; mov r0, r4; bl #0x2bcc8; ldr r0, [r4]; ldr r1, [r0, #0x38]; mov r0, r4; blx r1 */

__attribute__((noinline)) void FUN_0002c76e(void)
{
    __asm volatile(
        ".inst.n 0xa2d3\n"

        ".inst.n 0x2101\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf7fffaa8\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x6b81\n"

        ".inst.n 0x4620\n"

        ".inst.n 0x4788\n"
    );
    __builtin_unreachable();
}


/* 0x0802ccd0 (10 bytes): ldr r0, [r4]; ldr.w r1, [r0, #0xd0]; mov r0, r4; blx r1 */


/* 0x0802ceb2 (10 bytes): ldr r0, [r4]; ldr.w r1, [r0, #0xd0]; mov r0, r4; blx r1 */


/* 0x0802d2e0 (10 bytes): ldr r0, [r4]; ldr.w r1, [r0, #0xd0]; mov r0, r4; blx r1 */


/* 0x0802d4be (24 bytes): movs r0, #0; mov r3, r0; mov r2, sb; adr r1, #0x1d4; add.w r0, r4, #0x73; bl #0xac180; ldr r0, [r4]; ldr r1, [r0, #0x60]; mov r0, r4; blx r1 */

__attribute__((noinline)) void FUN_0002d4be(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "mov r3, r0\n"

        "mov r2, sb\n"

        ".inst.n 0xa175\n"

        "add.w r0, r4, #0x73\n"

        "bl FUN_000ac180\n"

        "ldr r0, [r4]\n"

        "ldr r1, [r0, #0x60]\n"

        "mov r0, r4\n"

        "blx r1\n"
    );
    __builtin_unreachable();
}


/* 0x0802d576 (10 bytes): ldr r0, [r4]; ldr.w r1, [r0, #0xd0]; mov r0, r4; blx r1 */


/* 0x0802d59c (44 bytes): movw r0, #0x1050; ldr r7, [r0, r4]; ldr r0, [r0, r4]; adds r0, r0, #1; movw r3, #0x1050; str r0, [r3, r4]; rsb r0, r7, r7, lsl #3; add.w r3, r0, r7, lsl #4; addw r0, r4, #0xe48; add.w r0, r0, r3, lsl #1; adds r1, r0, #4; ldr r0, [r4]; ldr.w r2, [r0, #0xb0]; mov r0, r4; blx r2 */

__attribute__((noinline)) void FUN_0002d59c(void)
{
    __asm volatile(
        "movw r0, #0x1050\n"

        "ldr r7, [r0, r4]\n"

        "ldr r0, [r0, r4]\n"

        ".inst.n 0x1c40\n"

        "movw r3, #0x1050\n"

        "str r0, [r3, r4]\n"

        "rsb r0, r7, r7, lsl #3\n"

        "add.w r3, r0, r7, lsl #4\n"

        "addw r0, r4, #0xe48\n"

        "add.w r0, r0, r3, lsl #1\n"

        ".inst.n 0x1d01\n"

        "ldr r0, [r4]\n"

        "ldr.w r2, [r0, #0xb0]\n"

        "mov r0, r4\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x0802d800 (28 bytes): ldrb r2, [r1, #4]; ldrb r3, [r1, #6]; eor r3, r3, #0xa5; cmp r2, r3; bne #0x2d81a; ldrb r2, [r1, #4]; cmp r2, #0x10; blt #0x2d81a; ldrb r2, [r1, #4]; cmp r2, #0x1d; bgt #0x2d81a; movs r0, #0; bx lr */

__attribute__((noinline)) void FUN_0002d800(void)
{
    __asm volatile(
        "ldrb r2, [r1, #4]\n"

        "ldrb r3, [r1, #6]\n"

        "eor r3, r3, #0xa5\n"

        "cmp r2, r3\n"

        "bne .+0x10\n"

        "ldrb r2, [r1, #4]\n"

        "cmp r2, #0x10\n"

        "blt .+0xa\n"

        "ldrb r2, [r1, #4]\n"

        "cmp r2, #0x1d\n"

        "bgt .+0x4\n"

        "movs r0, #0\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0802e026 (34 bytes): movs r1, #2; strb r1, [r4, #0xd]; uxtb r0, r5; ubfx r1, r5, #8, #8; orr.w r1, r1, r0, lsl #8; strh r1, [r4, #0xe]; mov r0, r7; bl #0x41c78; str r0, [r4, #0x10]; movs r0, #0; str r0, [r4, #0x1c]; mov r0, sb; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0002e026(void)
{
    __asm volatile(
        "movs r1, #2\n"

        "strb r1, [r4, #0xd]\n"

        "uxtb r0, r5\n"

        "ubfx r1, r5, #8, #8\n"

        "orr.w r1, r1, r0, lsl #8\n"

        "strh r1, [r4, #0xe]\n"

        "mov r0, r7\n"

        "bl FUN_00041c78\n"

        "str r0, [r4, #0x10]\n"

        "movs r0, #0\n"

        "str r0, [r4, #0x1c]\n"

        "mov r0, sb\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0802e396 (32 bytes): nop ; ldr r0, [pc, #0x2e4]; cmp r1, r0; bne #0x2e3a2; movs r0, #1; pop {r4, r5, pc}; mov.w r0, #0x800000; ldr r5, [pc, #0x2d4]; str r0, [r5, #4]; mov r0, r5; ldr r0, [r0, #0x40]; uxth r0, r0; str r0, [r2]; movs r0, #0; b #0x2e3a0 */

__attribute__((noinline)) void FUN_0002e396(void)
{
    __asm volatile(
        "nop \n"

        "ldr r0, [pc, #0x2e4]\n"

        "cmp r1, r0\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "pop {r4, r5, pc}\n"

        "mov.w r0, #0x800000\n"

        "ldr r5, [pc, #0x2d4]\n"

        "str r0, [r5, #4]\n"

        "mov r0, r5\n"

        "ldr r0, [r0, #0x40]\n"

        "uxth r0, r0\n"

        "str r0, [r2]\n"

        "movs r0, #0\n"

        "b .-0x14\n"
    );
    __builtin_unreachable();
}


/* 0x0802e3fe (24 bytes): nop ; ldr r0, [pc, #0x27c]; cmp r1, r0; bne #0x2e40a; movs r0, #1; pop {r4, r5, pc}; mov.w r0, #0x800000; ldr r5, [pc, #0x26c]; str r0, [r5, #4]; movs r0, #0; b #0x2e408 */

__attribute__((noinline)) void FUN_0002e3fe(void)
{
    __asm volatile(
        "nop \n"

        "ldr r0, [pc, #0x27c]\n"

        "cmp r1, r0\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "pop {r4, r5, pc}\n"

        "mov.w r0, #0x800000\n"

        "ldr r5, [pc, #0x26c]\n"

        "str r0, [r5, #4]\n"

        "movs r0, #0\n"

        "b .-0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0802e694 (16 bytes): lsls r4, r0, #2; ands r4, r1; lsls r4, r0, #5; ands r4, r1; lsls r4, r0, #6; ands r4, r1; movs r0, r0; str r0, [r7, #0x24] */

__attribute__((noinline)) void FUN_0002e694(void)
{
    __asm volatile(
        "lsls r4, r0, #2\n"

        "ands r4, r1\n"

        "lsls r4, r0, #5\n"

        "ands r4, r1\n"

        "lsls r4, r0, #6\n"

        "ands r4, r1\n"

        "movs r0, r0\n"

        "str r0, [r7, #0x24]\n"
    );
    __builtin_unreachable();
}


/* 0x0802e6c6 (18 bytes): tst.w r4, #2; beq #0x2e6d2; mov r0, r5; bl #0x2e6aa; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */


/* 0x0802e6f8 (106 bytes): tst.w r4, #0x3700; beq #0x2e74e; tst.w r4, #0x100; beq #0x2e70e; ldr r0, [pc, #0x328]; ldr r0, [r0, #0x24]; adds r0, r0, #1; ldr r1, [pc, #0x324]; str r0, [r1, #0x24]; tst.w r4, #0x200; beq #0x2e71e; ldr r0, [pc, #0x318]; ldr r0, [r0, #0x28]; adds r0, r0, #1; ldr r1, [pc, #0x314]; str r0, [r1, #0x28]; tst.w r4, #0x400; beq #0x2e72e; ldr r0, [pc, #0x308]; ldr r0, [r0, #0x2c]; adds r0, r0, #1; ldr r1, [pc, #0x304]; str r0, [r1, #0x2c]; tst.w r4, #0x1000; beq #0x2e73e; ldr r0, [pc, #0x2f8]; ldr r0, [r0, #0x30]; adds r0, r0, #1; ldr r1, [pc, #0x2f4]; str r0, [r1, #0x30]; tst.w r4, #0x2000; beq #0x2e74e; ldr r0, [pc, #0x2e8]; ldr r0, [r0, #0x34]; adds r0, r0, #1; ldr r1, [pc, #0x2e4]; str r0, [r1, #0x34]; tst.w r4, #8; bne #0x2e75e; ldr r0, [pc, #0x2d8]; ldr r0, [r0, #0x20]; adds r0, r0, #1; ldr r1, [pc, #0x2d4]; str r0, [r1, #0x20]; bic r4, r4, #0x3740 */

__attribute__((noinline)) void FUN_0002e6f8(void)
{
    __asm volatile(
        "tst.w r4, #0x3700\n"

        "beq .+0x52\n"

        "tst.w r4, #0x100\n"

        "beq .+0xc\n"

        "ldr r0, [pc, #0x328]\n"

        "ldr r0, [r0, #0x24]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x324]\n"

        "str r0, [r1, #0x24]\n"

        "tst.w r4, #0x200\n"

        "beq .+0xc\n"

        "ldr r0, [pc, #0x318]\n"

        "ldr r0, [r0, #0x28]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x314]\n"

        "str r0, [r1, #0x28]\n"

        "tst.w r4, #0x400\n"

        "beq .+0xc\n"

        "ldr r0, [pc, #0x308]\n"

        "ldr r0, [r0, #0x2c]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x304]\n"

        "str r0, [r1, #0x2c]\n"

        "tst.w r4, #0x1000\n"

        "beq .+0xc\n"

        "ldr r0, [pc, #0x2f8]\n"

        "ldr r0, [r0, #0x30]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x2f4]\n"

        "str r0, [r1, #0x30]\n"

        "tst.w r4, #0x2000\n"

        "beq .+0xc\n"

        "ldr r0, [pc, #0x2e8]\n"

        "ldr r0, [r0, #0x34]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x2e4]\n"

        "str r0, [r1, #0x34]\n"

        "tst.w r4, #8\n"

        "bne .+0xc\n"

        "ldr r0, [pc, #0x2d8]\n"

        "ldr r0, [r0, #0x20]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x2d4]\n"

        "str r0, [r1, #0x20]\n"

        "bic r4, r4, #0x3740\n"
    );
    __builtin_unreachable();
}


/* 0x0802e884 (22 bytes): movs r0, #0x8c; ldr r1, [pc, #0x1a4]; ldr r1, [r1, #0x30]; strh.w r0, [r1, r4, lsl #3]; adds r4, r4, #1; ldr r0, [pc, #0x198]; str r4, [r0, #0x24]; ldr r0, [pc, #0x19c]; ldr r0, [r0]; cbnz r0, #0x2e8a2 */

__attribute__((noinline)) void FUN_0002e884(void)
{
    __asm volatile(
        "movs r0, #0x8c\n"

        "ldr r1, [pc, #0x1a4]\n"

        "ldr r1, [r1, #0x30]\n"

        "strh.w r0, [r1, r4, lsl #3]\n"

        ".inst.n 0x1c64\n"

        "ldr r0, [pc, #0x198]\n"

        "str r4, [r0, #0x24]\n"

        "ldr r0, [pc, #0x19c]\n"

        "ldr r0, [r0]\n"

        "cbnz r0, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0802e8ee (72 bytes): uxth r0, r6; orr r0, r0, #0x40; ldr r1, [pc, #0x134]; ldr r1, [r1, #0x18]; strh r0, [r1]; ldr r0, [pc, #0x130]; ldr r0, [r0, #0x40]; adds r0, r0, #1; ldr r1, [pc, #0x128]; str r0, [r1, #0x40]; mov r0, r1; ldr r0, [r0, #0x14]; adds r0, r0, #1; str r0, [r1, #0x14]; cmp r0, #4; blo #0x2e91c; movs r0, #0; str r0, [r1, #0x14]; mov r0, r1; ldr r0, [r0, #0x2c]; str r0, [r1, #0x18]; b #0x2e926; ldr r0, [pc, #0x10c]; ldr r0, [r0, #0x18]; adds r0, #8; ldr r1, [pc, #0x108]; str r0, [r1, #0x18]; adds r4, r4, #1; ldr r0, [pc, #0x100]; ldr r0, [r0, #0x18]; ldrh r6, [r0]; tst.w r6, #0xc0; beq #0x2e8ee; cbz r4, #0x2e954 */

__attribute__((noinline)) void FUN_0002e8ee(void)
{
    __asm volatile(
        "uxth r0, r6\n"

        "orr r0, r0, #0x40\n"

        "ldr r1, [pc, #0x134]\n"

        "ldr r1, [r1, #0x18]\n"

        "strh r0, [r1]\n"

        "ldr r0, [pc, #0x130]\n"

        "ldr r0, [r0, #0x40]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x128]\n"

        "str r0, [r1, #0x40]\n"

        "mov r0, r1\n"

        "ldr r0, [r0, #0x14]\n"

        ".inst.n 0x1c40\n"

        "str r0, [r1, #0x14]\n"

        "cmp r0, #4\n"

        "blo .+0xe\n"

        "movs r0, #0\n"

        "str r0, [r1, #0x14]\n"

        "mov r0, r1\n"

        "ldr r0, [r0, #0x2c]\n"

        "str r0, [r1, #0x18]\n"

        "b .+0xc\n"

        "ldr r0, [pc, #0x10c]\n"

        "ldr r0, [r0, #0x18]\n"

        "adds r0, #8\n"

        "ldr r1, [pc, #0x108]\n"

        "str r0, [r1, #0x18]\n"

        ".inst.n 0x1c64\n"

        "ldr r0, [pc, #0x100]\n"

        "ldr r0, [r0, #0x18]\n"

        "ldrh r6, [r0]\n"

        "tst.w r6, #0xc0\n"

        "beq .-0x44\n"

        "cbz r4, .+0x20\n"
    );
    __builtin_unreachable();
}


/* 0x0802e94a (12 bytes): ldr r0, [pc, #0xe0]; ldr r0, [r0, #0x44]; adds r0, r0, #1; ldr r1, [pc, #0xd8]; str r0, [r1, #0x44]; pop {r3, r4, r5, r6, r7, pc} */


/* 0x0802ea6e (14 bytes): ldr r0, [pc, #0x3e0]; ldrb r0, [r0, #2]; cbz r0, #0x2ea78; movs r0, #1; bx lr; movs r0, #0; b #0x2ea76 */

__attribute__((noinline)) void FUN_0002ea6e(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x3e0]\n"

        "ldrb r0, [r0, #2]\n"

        "cbz r0, .+0x6\n"

        "movs r0, #1\n"

        "bx lr\n"

        "movs r0, #0\n"

        "b .-0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0802eaa0 (10 bytes): adr r0, #0x3b4; bl #0x5cb18; mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0002eaa0(void)
{
    __asm volatile(
        ".inst.n 0xa0ed\n"

        ".inst.w 0xf02ef839\n"

        ".inst.n 0x4628\n"

        ".inst.n 0xbd70\n"
    );
    __builtin_unreachable();
}


/* 0x0802eb02 (152 bytes): movs r2, #1; mov r1, sp; mov r0, r7; bl #0x43912; movs r2, #6; ldr r1, [pc, #0x370]; mov r0, r7; bl #0x43912; movs r2, #1; mov r1, sp; mov r0, r7; bl #0x43912; movs r6, #0; movs r0, #0xff; ldr r1, [pc, #0x35c]; strb r0, [r1]; nop ; mov r0, r7; bl #0x2eaaa; ldr r1, [pc, #0x350]; strb r0, [r1]; adds r0, r6, #1; uxtb r6, r0; cmp r6, #0x64; ble #0x2eb3e; b #0x2eb46; ldr r0, [pc, #0x344]; ldrb r0, [r0]; cmp r0, #0xff; beq #0x2eb2a; nop ; cmp r4, #8; beq #0x2eb50; cmp r4, #0x3a; bne #0x2eb5a; movs r2, #4; ldr r1, [pc, #0x328]; mov r0, r7; bl #0x4399c; cmp r4, #0x11; beq #0x2eb80; bgt #0x2eb6e; cmp r4, #9; beq #0x2eb84; cmp r4, #0xa; beq #0x2eb86; cmp r4, #0xd; bne #0x2eb8a; b #0x2eb88; cmp r4, #0x12; beq #0x2eb82; cmp r4, #0x18; beq #0x2eb7c; cmp r4, #0x19; bne #0x2eb8a; b #0x2eb7e; nop ; nop ; nop ; nop ; nop ; nop ; b #0x2eb92; mov r0, r7; bl #0x2ea7c; nop ; nop ; ldr r0, [pc, #0x2ec]; ldrb r0, [r0]; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_0002eb02(void)
{
    __asm volatile(
        "movs r2, #1\n"

        "mov r1, sp\n"

        "mov r0, r7\n"

        "bl FUN_00043912\n"

        "movs r2, #6\n"

        "ldr r1, [pc, #0x370]\n"

        "mov r0, r7\n"

        "bl FUN_00043912\n"

        "movs r2, #1\n"

        "mov r1, sp\n"

        "mov r0, r7\n"

        "bl FUN_00043912\n"

        "movs r6, #0\n"

        "movs r0, #0xff\n"

        "ldr r1, [pc, #0x35c]\n"

        "strb r0, [r1]\n"

        "nop \n"

        "mov r0, r7\n"

        "bl FUN_0002eaaa\n"

        "ldr r1, [pc, #0x350]\n"

        "strb r0, [r1]\n"

        ".inst.n 0x1c70\n"

        "uxtb r6, r0\n"

        "cmp r6, #0x64\n"

        "ble .+0x4\n"

        "b .+0xa\n"

        "ldr r0, [pc, #0x344]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0xff\n"

        "beq .-0x1a\n"

        "nop \n"

        "cmp r4, #8\n"

        "beq .+0x6\n"

        "cmp r4, #0x3a\n"

        "bne .+0xc\n"

        "movs r2, #4\n"

        "ldr r1, [pc, #0x328]\n"

        "mov r0, r7\n"

        "bl FUN_0004399c\n"

        "cmp r4, #0x11\n"

        "beq .+0x24\n"

        "bgt .+0x10\n"

        "cmp r4, #9\n"

        "beq .+0x22\n"

        "cmp r4, #0xa\n"

        "beq .+0x20\n"

        "cmp r4, #0xd\n"

        "bne .+0x20\n"

        "b .+0x1c\n"

        "cmp r4, #0x12\n"

        "beq .+0x12\n"

        "cmp r4, #0x18\n"

        "beq .+0x8\n"

        "cmp r4, #0x19\n"

        "bne .+0x12\n"

        "b .+0x4\n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "b .+0xa\n"

        "mov r0, r7\n"

        "bl FUN_0002ea7c\n"

        "nop \n"

        "nop \n"

        "ldr r0, [pc, #0x2ec]\n"

        "ldrb r0, [r0]\n"

        "pop {r3, r4, r5, r6, r7, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0802ebc2 (32 bytes): ldr r0, [pc, #0x2c0]; ldrb r0, [r0]; cmp r0, #0xff; bne #0x2ebd2; mov r1, r7; movs r0, #0; bl #0xa675e; ldr r0, [pc, #0x2b0]; ldrb r0, [r0]; cmp r0, #1; bne #0x2eba8; nop ; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0002ebc2(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x2c0]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0xff\n"

        "bne .+0xa\n"

        "mov r1, r7\n"

        "movs r0, #0\n"

        "bl FUN_000a675e\n"

        "ldr r0, [pc, #0x2b0]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #1\n"

        "bne .-0x30\n"

        "nop \n"

        "mov r0, r6\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0802ec10 (88 bytes): movs r2, #0; movs r1, #0x29; mov r0, r5; bl #0x2eac2; ldr r1, [pc, #0x268]; strb r0, [r1]; ldr r0, [pc, #0x264]; ldrb r0, [r0]; tst.w r0, #0xfe; bne #0x2ec30; movs r0, #1; ldr r1, [pc, #0x224]; strb r0, [r1, #1]; b #0x2ec64; movs r0, #0; ldr r1, [pc, #0x21c]; strb r0, [r1, #1]; adr r0, #0x250; bl #0x5cb18; movs r4, #0; nop ; movs r2, #0; mov r1, r2; mov r0, r5; bl #0x2eac2; ldr r1, [pc, #0x238]; strb r0, [r1]; adds r0, r4, #1; uxth r4, r0; cmp r4, #0xa; ble #0x2ec5a; movs r6, #0; b #0x2ec62; ldr r0, [pc, #0x228]; ldrb r0, [r0]; cmp r0, #1; bne #0x2ec40; nop ; mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0002ec10(void)
{
    __asm volatile(
        "movs r2, #0\n"

        "movs r1, #0x29\n"

        "mov r0, r5\n"

        "bl FUN_0002eac2\n"

        "ldr r1, [pc, #0x268]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x264]\n"

        "ldrb r0, [r0]\n"

        "tst.w r0, #0xfe\n"

        "bne .+0xa\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x224]\n"

        "strb r0, [r1, #1]\n"

        "b .+0x36\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x21c]\n"

        "strb r0, [r1, #1]\n"

        ".inst.n 0xa094\n"

        "bl FUN_0005cb18\n"

        "movs r4, #0\n"

        "nop \n"

        "movs r2, #0\n"

        "mov r1, r2\n"

        "mov r0, r5\n"

        "bl FUN_0002eac2\n"

        "ldr r1, [pc, #0x238]\n"

        "strb r0, [r1]\n"

        ".inst.n 0x1c60\n"

        "uxth r4, r0\n"

        "cmp r4, #0xa\n"

        "ble .+0x6\n"

        "movs r6, #0\n"

        "b .+0xa\n"

        "ldr r0, [pc, #0x228]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #1\n"

        "bne .-0x20\n"

        "nop \n"

        "mov r0, r6\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0802ec88 (78 bytes): nop ; movs r2, #0; movs r1, #0x37; mov r0, r6; bl #0x2eac2; ldr r1, [pc, #0x1ec]; strb r0, [r1]; mov r2, sb; mov r1, r7; mov r0, r6; bl #0x2eac2; ldr r1, [pc, #0x1e0]; strb r0, [r1]; adds r0, r5, #1; uxth r5, r0; cmp r5, #0x14; ble #0x2ecb2; movs r4, #0; b #0x2ecd2; ldr r0, [pc, #0x1d0]; ldrb r0, [r0]; tst.w r0, #1; beq #0x2ecca; ldr r0, [pc, #0x1e8]; ldr r1, [r0]; movs r0, #0; bl #0xa675e; add.w r8, r8, #1; ldr r0, [pc, #0x1b8]; ldrb r0, [r0]; cmp r0, #0; bne #0x2ec8a; nop ; cbz r4, #0x2ecfc */

__attribute__((noinline)) void FUN_0002ec88(void)
{
    __asm volatile(
        "nop \n"

        "movs r2, #0\n"

        "movs r1, #0x37\n"

        "mov r0, r6\n"

        "bl FUN_0002eac2\n"

        "ldr r1, [pc, #0x1ec]\n"

        "strb r0, [r1]\n"

        "mov r2, sb\n"

        "mov r1, r7\n"

        "mov r0, r6\n"

        "bl FUN_0002eac2\n"

        "ldr r1, [pc, #0x1e0]\n"

        "strb r0, [r1]\n"

        ".inst.n 0x1c68\n"

        "uxth r5, r0\n"

        "cmp r5, #0x14\n"

        "ble .+0x6\n"

        "movs r4, #0\n"

        "b .+0x22\n"

        "ldr r0, [pc, #0x1d0]\n"

        "ldrb r0, [r0]\n"

        "tst.w r0, #1\n"

        "beq .+0x10\n"

        "ldr r0, [pc, #0x1e8]\n"

        "ldr r1, [r0]\n"

        "movs r0, #0\n"

        "bl FUN_000a675e\n"

        "add.w r8, r8, #1\n"

        "ldr r0, [pc, #0x1b8]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0\n"

        "bne .-0x46\n"

        "nop \n"

        "cbz r4, .+0x28\n"
    );
    __builtin_unreachable();
}


/* 0x0802ed34 (4 bytes): movs r0, #1; b #0x2ed24 */

__attribute__((noinline)) void FUN_0002ed34(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "b .-0x12\n"
    );
    __builtin_unreachable();
}


/* 0x0802eed8 (12 bytes): ldr r1, [pc, #0x3d4]; adds r1, #0x1e; ldr r0, [sp]; bl #0x2edb6; cbnz r0, #0x2eeea */

__attribute__((noinline)) void FUN_0002eed8(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x3d4]\n"

        "adds r1, #0x1e\n"

        "ldr r0, [sp]\n"

        "bl FUN_0002edb6\n"

        "cbnz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0802f196 (46 bytes): ldr r0, [pc, #0x13c]; ldrb r0, [r0]; cmp r0, #0xff; beq #0x2f17e; nop ; ldr r0, [pc, #0x130]; ldrb r0, [r0]; tst.w r0, #1; beq #0x2f1ba; ldr r0, [pc, #0x128]; ldrb r0, [r0]; tst.w r0, #4; bne #0x2f1ba; movs r0, #1; ldr r1, [pc, #0xf8]; strb r0, [r1]; mov r0, r6; bl #0x2ebe2; mov r4, r0; cbnz r4, #0x2f1cc */

__attribute__((noinline)) void FUN_0002f196(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x13c]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0xff\n"

        "beq .-0x1e\n"

        "nop \n"

        "ldr r0, [pc, #0x130]\n"

        "ldrb r0, [r0]\n"

        "tst.w r0, #1\n"

        "beq .+0x12\n"

        "ldr r0, [pc, #0x128]\n"

        "ldrb r0, [r0]\n"

        "tst.w r0, #4\n"

        "bne .+0x8\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0xf8]\n"

        "strb r0, [r1]\n"

        "mov r0, r6\n"

        "bl FUN_0002ebe2\n"

        "mov r4, r0\n"

        "cbnz r4, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0802f3cc (104 bytes): ldr r0, [pc, #0x390]; ldrb r0, [r0, r4]; cmp r0, #0xfe; bne #0x2f432; cmp r4, #1; bne #0x2f3f0; ldr r0, [pc, #0x384]; ldrb r0, [r0]; cmp r0, #0xff; bne #0x2f3e6; ldr r0, [pc, #0x37c]; ldrb r0, [r0]; cbz r0, #0x2f3f0; mov r1, r4; ldr r0, [pc, #0x3b8]; bl #0x5cb18; b #0x2f43c; cmp r4, #1; bls #0x2f40a; subs r0, r4, #1; ldr r1, [pc, #0x368]; ldrb r0, [r1, r0]; cmp r0, #0xff; beq #0x2f40a; mov r1, r4; ldr r0, [pc, #0x3a0]; adds r0, #0x4c; bl #0x5cb18; b #0x2f43c; adds r4, r4, #1; movw r0, #0xba8; cmp r4, r0; bhs #0x2f42e; ldr r1, [pc, #0x348]; addw r0, r4, #0x202; ldrb r0, [r1, r0]; cmp r0, #0xff; bne #0x2f424; movs r6, #1; b #0x2f43c; mov r1, r4; adr r0, #0x380; bl #0x5cb18; b #0x2f43c; movs r6, #1; b #0x2f43c; adds r4, r4, #1 */

__attribute__((noinline)) void FUN_0002f3cc(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x390]\n"

        "ldrb r0, [r0, r4]\n"

        "cmp r0, #0xfe\n"

        "bne .+0x60\n"

        "cmp r4, #1\n"

        "bne .+0x1a\n"

        "ldr r0, [pc, #0x384]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0xff\n"

        "bne .+0x8\n"

        "ldr r0, [pc, #0x37c]\n"

        "ldrb r0, [r0]\n"

        "cbz r0, .+0xc\n"

        "mov r1, r4\n"

        "ldr r0, [pc, #0x3b8]\n"

        "bl FUN_0005cb18\n"

        "b .+0x4e\n"

        "cmp r4, #1\n"

        "bls .+0x18\n"

        ".inst.n 0x1e60\n"

        "ldr r1, [pc, #0x368]\n"

        "ldrb r0, [r1, r0]\n"

        "cmp r0, #0xff\n"

        "beq .+0xe\n"

        "mov r1, r4\n"

        "ldr r0, [pc, #0x3a0]\n"

        "adds r0, #0x4c\n"

        "bl FUN_0005cb18\n"

        "b .+0x34\n"

        ".inst.n 0x1c64\n"

        "movw r0, #0xba8\n"

        "cmp r4, r0\n"

        "bhs .+0x1c\n"

        "ldr r1, [pc, #0x348]\n"

        "addw r0, r4, #0x202\n"

        "ldrb r0, [r1, r0]\n"

        "cmp r0, #0xff\n"

        "bne .+0x6\n"

        "movs r6, #1\n"

        "b .+0x1a\n"

        "mov r1, r4\n"

        ".inst.n 0xa0e0\n"

        "bl FUN_0005cb18\n"

        "b .+0x10\n"

        "movs r6, #1\n"

        "b .+0xc\n"

        ".inst.n 0x1c64\n"
    );
    __builtin_unreachable();
}


/* 0x0802f4c4 (18 bytes): movs r0, #1; ldr r1, [pc, #0x360]; strb r0, [r1]; mov r2, r4; ldr r1, [pc, #0x290]; mov r0, r6; bl #0x4361a; cbnz r0, #0x2f4da */

__attribute__((noinline)) void FUN_0002f4c4(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "ldr r1, [pc, #0x360]\n"

        "strb r0, [r1]\n"

        "mov r2, r4\n"

        "ldr r1, [pc, #0x290]\n"

        "mov r0, r6\n"

        "bl FUN_0004361a\n"

        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0802f596 (20 bytes): ldr r0, [pc, #0x1c8]; ldr r2, [sp]; adds r1, r0, r2; mov.w r2, #0x200; mov r0, r6; bl #0x5fb78; movs r0, #0; b #0x2f524 */

__attribute__((noinline)) void FUN_0002f596(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x1c8]\n"

        "ldr r2, [sp]\n"

        "adds r1, r0, r2\n"

        "mov.w r2, #0x200\n"

        "mov r0, r6\n"

        "bl FUN_0005fb78\n"

        "movs r0, #0\n"

        "b .-0x84\n"
    );
    __builtin_unreachable();
}


/* 0x0802f5c8 (20 bytes): movs r0, #0xff; ldr r1, [pc, #0x288]; strb r0, [r1]; movs r2, #0xff; movw r1, #0x20a; ldr r0, [pc, #0x310]; bl #0xd4fb4; cbz r6, #0x2f5e4 */

__attribute__((noinline)) void FUN_0002f5c8(void)
{
    __asm volatile(
        "movs r0, #0xff\n"

        "ldr r1, [pc, #0x288]\n"

        "strb r0, [r1]\n"

        "movs r2, #0xff\n"

        "movw r1, #0x20a\n"

        "ldr r0, [pc, #0x310]\n"

        "bl FUN_000d4fb4\n"

        "cbz r6, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0802f6b6 (30 bytes): movs r4, #0; b #0x2f6c6; adds r0, r4, #1; uxth r4, r0; cmp r4, #0xa; blt #0x2f6c6; mov.w sb, #1; mov r0, r7; bl #0x2ed02; cmp r0, #0; beq #0x2f6ba; mov r0, sb; b #0x2f672 */

__attribute__((noinline)) void FUN_0002f6b6(void)
{
    __asm volatile(
        "movs r4, #0\n"

        "b .+0xe\n"

        ".inst.n 0x1c60\n"

        "uxth r4, r0\n"

        "cmp r4, #0xa\n"

        "blt .+0x6\n"

        "mov.w sb, #1\n"

        "mov r0, r7\n"

        "bl FUN_0002ed02\n"

        "cmp r0, #0\n"

        "beq .-0x14\n"

        "mov r0, sb\n"

        "b .-0x60\n"
    );
    __builtin_unreachable();
}


/* 0x0802fa30 (12 bytes): movs r0, #1; strb r0, [r5]; bl #0x2ea66; mov r0, r4; b #0x2f9f8 */

__attribute__((noinline)) void FUN_0002fa30(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "strb r0, [r5]\n"

        "bl FUN_0002ea66\n"

        "mov r0, r4\n"

        "b .-0x42\n"
    );
    __builtin_unreachable();
}


/* 0x0802fb2c (8 bytes): cmp r6, #0; bne #0x2fae6; nop ; cbz r4, #0x2fb44 */

__attribute__((noinline)) void FUN_0002fb2c(void)
{
    __asm volatile(
        "cmp r6, #0\n"

        "bne .-0x48\n"

        "nop \n"

        "cbz r4, .+0x12\n"
    );
    __builtin_unreachable();
}


/* 0x0802fbca (8 bytes): cmp r6, #0; bne #0x2fb80; nop ; cbz r4, #0x2fbe2 */

__attribute__((noinline)) void FUN_0002fbca(void)
{
    __asm volatile(
        "cmp r6, #0\n"

        "bne .-0x4c\n"

        "nop \n"

        "cbz r4, .+0x12\n"
    );
    __builtin_unreachable();
}


/* 0x0802fdb8 (4 bytes): b #0x2fe00; cbz r4, #0x2fdcc */

__attribute__((noinline)) void FUN_0002fdb8(void)
{
    __asm volatile(
        "b .+0x48\n"

        "cbz r4, .+0x12\n"
    );
    __builtin_unreachable();
}


/* 0x0802ff36 (4 bytes): nop ; b #0x2ff38 */

__attribute__((noinline)) void FUN_0002ff36(void)
{
    __asm volatile(
        "nop \n"

        "b .+0x0\n"
    );
    __builtin_unreachable();
}


/* 0x0802ff70 (4 bytes): nop ; b #0x2ff72 */

__attribute__((noinline)) void FUN_0002ff70(void)
{
    __asm volatile(
        "nop \n"

        "b .+0x0\n"
    );
    __builtin_unreachable();
}


/* 0x0803006e (14 bytes): nop ; ldr r0, [r4, #0x4c]; ldrb r0, [r0, #4]; tst.w r0, #0x40; beq #0x30070; pop {r4, pc} */

__attribute__((noinline)) void FUN_0003006e(void)
{
    __asm volatile(
        "nop \n"

        "ldr r0, [r4, #0x4c]\n"

        "ldrb r0, [r0, #4]\n"

        "tst.w r0, #0x40\n"

        "beq .-0x8\n"

        "pop {r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803009e (24 bytes): nop ; mov r1, r4; adds r0, r5, #4; bl #0x3db4e; subs r1, r6, r4; adds r0, r5, #4; bl #0x3db66; mov r0, r4; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0003009e(void)
{
    __asm volatile(
        "nop \n"

        "mov r1, r4\n"

        ".inst.n 0x1d28\n"

        "bl FUN_0003db4e\n"

        "subs r1, r6, r4\n"

        ".inst.n 0x1d28\n"

        "bl FUN_0003db66\n"

        "mov r0, r4\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080300d8 (16 bytes): nop ; mov r1, r4; adds r0, r5, #4; bl #0x3db5a; mov r0, r4; pop.w {r4, r5, r6, r7, r8, pc} */


/* 0x080303b8 (4 bytes): nop ; b #0x303ba */

__attribute__((noinline)) void FUN_000303b8(void)
{
    __asm volatile(
        "nop \n"

        "b .+0x0\n"
    );
    __builtin_unreachable();
}


/* 0x0803046a (32 bytes): mov.w r1, #0x3e8; muls r0, r1, r0; str r0, [r4, #0x54]; ldr r0, [pc, #0x28]; ldr r0, [r0, #0x28]; orr r0, r0, #0x400; ldr r1, [pc, #0x20]; str r0, [r1, #0x28]; b #0x30484; nop ; b #0x30482; nop ; mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0003046a(void)
{
    __asm volatile(
        "mov.w r1, #0x3e8\n"

        "muls r0, r1, r0\n"

        "str r0, [r4, #0x54]\n"

        "ldr r0, [pc, #0x28]\n"

        "ldr r0, [r0, #0x28]\n"

        "orr r0, r0, #0x400\n"

        "ldr r1, [pc, #0x20]\n"

        "str r0, [r1, #0x28]\n"

        "b .+0x6\n"

        "nop \n"

        "b .+0x0\n"

        "nop \n"

        "mov r0, r4\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08030578 (6 bytes): ldr r0, [pc, #0x354]; ldr r0, [r0]; cbz r0, #0x3059a */

__attribute__((noinline)) void FUN_00030578(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x354]\n"

        "ldr r0, [r0]\n"

        "cbz r0, .+0x1e\n"
    );
    __builtin_unreachable();
}


/* 0x08030636 (18 bytes): ldr r0, [pc, #0x28c]; ldr r0, [r0]; ldrb.w r0, [r0, #0x30]; lsl.w r5, r4, r0; bl #0x305d2; cbz r0, #0x3064c */

__attribute__((noinline)) void FUN_00030636(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x28c]\n"

        "ldr r0, [r0]\n"

        "ldrb.w r0, [r0, #0x30]\n"

        "lsl.w r5, r4, r0\n"

        "bl FUN_000305d2\n"

        "cbz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x080306cc (10 bytes): ldr r0, [pc, #0x1f4]; ldr r0, [r0]; ldr r1, [r0, #0x68]; mov r0, r4; blx r1 */

__attribute__((noinline)) void FUN_000306cc(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x1f4]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [r0, #0x68]\n"

        "mov r0, r4\n"

        "blx r1\n"
    );
    __builtin_unreachable();
}


/* 0x08030880 (6 bytes): bl #0x305d2; cbz r0, #0x3088a */

__attribute__((noinline)) void FUN_00030880(void)
{
    __asm volatile(
        "bl FUN_000305d2\n"

        "cbz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0803095a (30 bytes): mov r0, r6; mov r4, r0; subs r0, r6, r4; ldr r1, [pc, #0x3b0]; ldr r1, [r1]; ldr r1, [r1, #0x34]; udiv r8, r0, r1; subs r0, r6, r4; ldr r1, [pc, #0x3a4]; ldr r1, [r1]; ldr r1, [r1, #0x34]; mls sl, r8, r1, r0; cbz r4, #0x30990 */

__attribute__((noinline)) void FUN_0003095a(void)
{
    __asm volatile(
        "mov r0, r6\n"

        "mov r4, r0\n"

        "subs r0, r6, r4\n"

        "ldr r1, [pc, #0x3b0]\n"

        "ldr r1, [r1]\n"

        "ldr r1, [r1, #0x34]\n"

        "udiv r8, r0, r1\n"

        "subs r0, r6, r4\n"

        "ldr r1, [pc, #0x3a4]\n"

        "ldr r1, [r1]\n"

        "ldr r1, [r1, #0x34]\n"

        "mls sl, r8, r1, r0\n"

        "cbz r4, .+0x1a\n"
    );
    __builtin_unreachable();
}


/* 0x08030aa8 (104 bytes): cmp.w fp, #0; beq #0x30ab6; add.w r0, fp, r4; cmp r0, r5; bne #0x30abc; subs r0, r4, #1; tst r0, r4; beq #0x30ac0; movs r0, #1; b #0x30aa4; udiv r1, r8, sl; add.w r2, r5, r5, lsr #31; cmp.w r1, r2, asr #1; bhs #0x30ad4; mov.w sb, #1; b #0x30ad8; mov.w sb, #0; movs r6, #1; movs r7, #1; b #0x30aea; cmp r4, r7; bne #0x30ae4; b #0x30aee; adds r0, r6, #1; uxtb r6, r0; lsls r7, r7, #1; cmp r7, r5; ble #0x30ade; nop ; ubfx r0, r6, #3, #1; lsls r0, r0, #6; orr.w r0, r0, sb, lsl #5; and r1, r6, #7; orr.w r0, r0, r1, lsl #2; uxtb r0, r0; str r0, [sp]; ldr r0, [sp]; bl #0x30a06; movs r0, #0; b #0x30aa4 */

__attribute__((noinline)) void FUN_00030aa8(void)
{
    __asm volatile(
        "cmp.w fp, #0\n"

        "beq .+0xa\n"

        "add.w r0, fp, r4\n"

        "cmp r0, r5\n"

        "bne .+0x8\n"

        ".inst.n 0x1e60\n"

        "tst r0, r4\n"

        "beq .+0x6\n"

        "movs r0, #1\n"

        "b .-0x1a\n"

        "udiv r1, r8, sl\n"

        "add.w r2, r5, r5, lsr #31\n"

        "cmp.w r1, r2, asr #1\n"

        "bhs .+0x8\n"

        "mov.w sb, #1\n"

        "b .+0x6\n"

        "mov.w sb, #0\n"

        "movs r6, #1\n"

        "movs r7, #1\n"

        "b .+0xe\n"

        "cmp r4, r7\n"

        "bne .+0x4\n"

        "b .+0xc\n"

        ".inst.n 0x1c70\n"

        "uxtb r6, r0\n"

        "lsls r7, r7, #1\n"

        "cmp r7, r5\n"

        "ble .-0xe\n"

        "nop \n"

        "ubfx r0, r6, #3, #1\n"

        "lsls r0, r0, #6\n"

        "orr.w r0, r0, sb, lsl #5\n"

        "and r1, r6, #7\n"

        "orr.w r0, r0, r1, lsl #2\n"

        "uxtb r0, r0\n"

        "str r0, [sp]\n"

        "ldr r0, [sp]\n"

        "bl FUN_00030a06\n"

        "movs r0, #0\n"

        "b .-0x6a\n"
    );
    __builtin_unreachable();
}


/* 0x08030c64 (64 bytes): add sp, #0x1c; pop {r4, r5, r6, r7, pc}; ldr r0, [pc, #0xa8]; ldr r0, [r0]; ldrb.w r0, [r0, #0x65]; adds r0, r0, #1; str r0, [sp, #0x18]; add r0, sp, #4; str r0, [sp, #0x14]; strb.w r7, [sp, #4]; ldr r0, [pc, #0x94]; ldr r0, [r0]; ldrb.w r2, [r0, #0x65]; add r1, sp, #4; mov r0, r4; bl #0x30610; str r6, [sp, #0x10]; str r5, [sp, #0xc]; movs r3, #3; movs r2, #1; add r1, sp, #0xc; add r0, sp, #0x14; bl #0x43b96; movs r0, #1; bl #0x305ec; b #0x30c64 */

__attribute__((noinline)) void FUN_00030c64(void)
{
    __asm volatile(
        "add sp, #0x1c\n"

        "pop {r4, r5, r6, r7, pc}\n"

        "ldr r0, [pc, #0xa8]\n"

        "ldr r0, [r0]\n"

        "ldrb.w r0, [r0, #0x65]\n"

        ".inst.n 0x1c40\n"

        "str r0, [sp, #0x18]\n"

        "add r0, sp, #4\n"

        "str r0, [sp, #0x14]\n"

        "strb.w r7, [sp, #4]\n"

        "ldr r0, [pc, #0x94]\n"

        "ldr r0, [r0]\n"

        "ldrb.w r2, [r0, #0x65]\n"

        "add r1, sp, #4\n"

        "mov r0, r4\n"

        "bl .-0x678\n"

        "str r6, [sp, #0x10]\n"

        "str r5, [sp, #0xc]\n"

        "movs r3, #3\n"

        "movs r2, #1\n"

        "add r1, sp, #0xc\n"

        "add r0, sp, #0x14\n"

        "bl FUN_00043b96\n"

        "movs r0, #1\n"

        "bl FUN_000305ec\n"

        "b .-0x3e\n"
    );
    __builtin_unreachable();
}


/* 0x08030cd8 (148 bytes): movs r0, #7; pop.w {r4, r5, r6, r7, r8, pc}; nop ; ldrh r0, [r4]; ldr r1, [pc, #0x30]; ldr r1, [r1]; ldrh r1, [r1, #0x24]; ands r0, r1; ldr r1, [pc, #0x28]; ldr r1, [r1]; ldrh r1, [r1, #0x34]; subs r0, r1, r0; ldr r1, [pc, #0x20]; ldr r1, [r1]; ldrh r1, [r1, #0x24]; ands r0, r1; uxth r5, r0; cmp r5, #0; ble #0x30d18; mov r3, r6; ldrd r2, r1, [r4, #4]; ldr r0, [r4]; bl #0x30c4c; mov r7, r0; cbz r7, #0x30d18; mov r0, r7; b #0x30cda */

__attribute__((noinline)) void FUN_00030cd8(void)
{
    __asm volatile(
        "movs r0, #7\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "nop \n"

        "ldrh r0, [r4]\n"

        "ldr r1, [pc, #0x30]\n"

        "ldr r1, [r1]\n"

        "ldrh r1, [r1, #0x24]\n"

        "ands r0, r1\n"

        "ldr r1, [pc, #0x28]\n"

        "ldr r1, [r1]\n"

        "ldrh r1, [r1, #0x34]\n"

        "subs r0, r1, r0\n"

        "ldr r1, [pc, #0x20]\n"

        "ldr r1, [r1]\n"

        "ldrh r1, [r1, #0x24]\n"

        "ands r0, r1\n"

        "uxth r5, r0\n"

        "cmp r5, #0\n"

        "ble .+0x1a\n"

        "mov r3, r6\n"

        "ldrd r2, r1, [r4, #4]\n"

        "ldr r0, [r4]\n"

        "bl FUN_00030c4c\n"

        "mov r7, r0\n"

        "cbz r7, .+0xa\n"

        "mov r0, r7\n"

        "b .-0x38\n"

        ".inst.n 0xfbdc\n"

        ".inst.n 0x70b5\n"

        ".inst.n 0xe012\n"

        ".inst.n 0x4bfe\n"

        ".inst.n 0x681b\n"

        ".inst.n 0x6b5a\n"

        ".inst.n 0x68a3\n"

        ".inst.n 0x1959\n"

        ".inst.n 0x6823\n"

        ".inst.n 0x1958\n"

        ".inst.n 0x4633\n"

        ".inst.n 0xf7ff\n"

        ".inst.n 0xff8f\n"

        ".inst.n 0x4607\n"

        ".inst.n 0xb10f\n"

        ".inst.n 0x4638\n"

        ".inst.n 0xe7d1\n"

        ".inst.n 0x48f7\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x8e80\n"

        ".inst.n 0x4428\n"

        ".inst.n 0xb285\n"

        ".inst.n 0x48f4\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x6b40\n"

        ".inst.n 0x4428\n"

        ".inst.n 0x6861\n"

        ".inst.n 0x4288\n"

        ".inst.n 0xd3e5\n"

        ".inst.n 0x6860\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xd909\n"

        ".inst.n 0x6863\n"

        ".inst.n 0x1b5a\n"

        ".inst.n 0x68a3\n"

        ".inst.n 0x1959\n"

        ".inst.n 0x6823\n"

        ".inst.n 0x1958\n"

        ".inst.n 0x4633\n"

        ".inst.n 0xf7ff\n"

        ".inst.n 0xff73\n"

        ".inst.n 0x4607\n"

        ".inst.n 0x4638\n"

        ".inst.n 0xe7b6\n"
    );
    __builtin_unreachable();
}


/* 0x08030d9a (26 bytes): movs r0, #7; pop.w {r4, r5, r6, r7, r8, pc}; nop ; mov r3, r4; ldrd r2, r1, [r5, #4]; ldr r0, [r5]; bl #0x30916; mov r7, r0; mov r0, r7; b #0x30d9c */

__attribute__((noinline)) void FUN_00030d9a(void)
{
    __asm volatile(
        "movs r0, #7\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "nop \n"

        "mov r3, r4\n"

        "ldrd r2, r1, [r5, #4]\n"

        "ldr r0, [r5]\n"

        "bl FUN_00030916\n"

        "mov r7, r0\n"

        "mov r0, r7\n"

        "b .-0x16\n"
    );
    __builtin_unreachable();
}


/* 0x08030e18 (784 bytes): ldr r0, [pc, #0x2f8]; str r4, [r0]; ldr r0, [r0]; bl #0x30db4; ldr r0, [pc, #0x2f0]; ldr r0, [r0]; ldr r0, [r0]; ldr r1, [pc, #0x2ec]; cmp r0, r1; bne #0x30f2c; mov.w r0, #0x400000; ldr r1, [pc, #0x2e0]; ldr r1, [r1]; str r0, [r1, #0x48]; movs r0, #0x40; ldr r1, [pc, #0x2d8]; ldr r1, [r1]; str r0, [r1, #0x28]; lsls r0, r0, #0xa; ldr r1, [pc, #0x2d0]; ldr r1, [r1]; str r0, [r1, #0x3c]; movs r0, #0x10; ldr r1, [pc, #0x2c8]; ldr r1, [r1]; str r0, [r1, #0x40]; lsls r0, r0, #6; ldr r1, [pc, #0x2c0]; ldr r1, [r1]; str r0, [r1, #0x2c]; lsls r0, r0, #2; ldr r1, [pc, #0x2b8]; ldr r1, [r1]; str r0, [r1, #0x44]; movs r0, #0xc; ldr r1, [pc, #0x2b0]; ldr r1, [r1]; str r0, [r1, #0x30]; mov.w r0, #0x4000; ldr r1, [pc, #0x2a4]; ldr r1, [r1]; str r0, [r1, #0x38]; asrs r0, r0, #6; ldr r1, [pc, #0x29c]; ldr r1, [r1]; str r0, [r1, #0x34]; movs r0, #0x40; ldr r1, [pc, #0x294]; ldr r1, [r1]; str r0, [r1, #0x4c]; movs r0, #0xff; ldr r1, [pc, #0x28c]; ldr r1, [r1]; str r0, [r1, #0x24]; movs r0, #3; ldr r1, [pc, #0x284]; ldr r1, [r1]; strb.w r0, [r1, #0x65]; subw r1, pc, #0xe3; ldr r0, [pc, #0x278]; ldr r0, [r0]; str r1, [r0, #0x6c]; subw r1, pc, #0x8f7; ldr r0, [pc, #0x270]; ldr r0, [r0]; str r1, [r0, #0x70]; subw r1, pc, #0x13f; ldr r0, [pc, #0x264]; ldr r0, [r0]; str r1, [r0, #0x74]; subw r1, pc, #0x20f; ldr r0, [pc, #0x25c]; ldr r0, [r0]; str r1, [r0, #0x78]; subw r1, pc, #0x809; ldr r0, [pc, #0x250]; ldr r0, [r0]; str r1, [r0, #0x7c]; subw r1, pc, #0x8a7; ldr r0, [pc, #0x248]; ldr r0, [r0]; str.w r1, [r0, #0x80]; movs r1, #0; ldr r0, [pc, #0x23c]; ldr r0, [r0]; str.w r1, [r0, #0x84]; ldr r0, [pc, #0x234]; ldr r0, [r0]; str.w r1, [r0, #0x88]; subw r0, pc, #0xa1f; ldr r1, [pc, #0x228]; ldr r1, [r1]; str r0, [r1, #0x68]; subw r1, pc, #0x4a7; ldr r0, [pc, #0x220]; ldr r0, [r0]; str.w r1, [r0, #0x8c]; subw r1, pc, #0x2e1; ldr r0, [pc, #0x214]; ldr r0, [r0]; str.w r1, [r0, #0x90]; movs r1, #0; ldr r0, [pc, #0x208]; ldr r0, [r0]; str.w r1, [r0, #0x94]; ldr r0, [pc, #0x200]; ldr r0, [r0]; str.w r1, [r0, #0x98]; subw r1, pc, #0xa0f; ldr r0, [pc, #0x1f4]; ldr r0, [r0]; str.w r1, [r0, #0x9c]; subw r1, pc, #0x337; ldr r0, [pc, #0x1e8]; b #0x30f2e; b #0x30f96; ldr r0, [r0]; str.w r1, [r0, #0xa0]; subw r1, pc, #0x371; ldr r0, [pc, #0x1d8]; ldr r0, [r0]; str.w r1, [r0, #0xa4]; subw r1, pc, #0x3a7; ldr r0, [pc, #0x1cc]; ldr r0, [r0]; str.w r1, [r0, #0xa8]; subw r1, pc, #0xa25; ldr r0, [pc, #0x1c0]; ldr r0, [r0]; str.w r1, [r0, #0xac]; subw r1, pc, #0x3ef; ldr r0, [pc, #0x1b4]; ldr r0, [r0]; str.w r1, [r0, #0xb0]; subw r1, pc, #0x429; ldr r0, [pc, #0x1a8]; ldr r0, [r0]; str.w r1, [r0, #0xb4]; subw r1, pc, #0x463; ldr r0, [pc, #0x19c]; ldr r0, [r0]; str.w r1, [r0, #0xb8]; subw r1, pc, #0x507; ldr r0, [pc, #0x190]; ldr r0, [r0]; str.w r1, [r0, #0xbc]; subw r1, pc, #0x551; ldr r0, [pc, #0x184]; ldr r0, [r0]; str.w r1, [r0, #0xc0]; movs r5, #0; ldr r0, [pc, #0x17c]; ldr r0, [r0]; ldr r0, [r0]; ldr r1, [pc, #0x178]; adds r1, r1, #2; cmp r0, r1; beq #0x30fb0; ldr r0, [pc, #0x16c]; ldr r0, [r0]; ldr r0, [r0]; ldr r1, [pc, #0x170]; cmp r0, r1; bne #0x310ac; mov.w r0, #0x1000000; ldr r1, [pc, #0x15c]; ldr r1, [r1]; str r0, [r1, #0x48]; asrs r0, r0, #0x10; ldr r1, [pc, #0x154]; ldr r1, [r1]; str r0, [r1, #0x28]; lsls r0, r0, #8; ldr r1, [pc, #0x14c]; ldr r1, [r1]; str r0, [r1, #0x3c]; movs r0, #0x10; ldr r1, [pc, #0x144]; ldr r1, [r1]; str r0, [r1, #0x40]; lsls r0, r0, #8; ldr r1, [pc, #0x13c]; ldr r1, [r1]; str r0, [r1, #0x2c]; ldr r1, [pc, #0x138]; ldr r1, [r1]; str r0, [r1, #0x44]; movs r0, #0xc; ldr r1, [pc, #0x130]; ldr r1, [r1]; str r0, [r1, #0x30]; mov.w r0, #0x10000; ldr r1, [pc, #0x124]; ldr r1, [r1]; str r0, [r1, #0x38]; asrs r0, r0, #8; ldr r1, [pc, #0x11c]; ldr r1, [r1]; str r0, [r1, #0x34]; movs r0, #0x40; ldr r1, [pc, #0x114]; ldr r1, [r1]; str r0, [r1, #0x4c]; movs r0, #0xff; ldr r1, [pc, #0x10c]; ldr r1, [r1]; str r0, [r1, #0x24]; movs r0, #3; ldr r1, [pc, #0x104]; ldr r1, [r1]; strb.w r0, [r1, #0x65]; subw r1, pc, #0x263; ldr r0, [pc, #0xf8]; ldr r0, [r0]; str r1, [r0, #0x6c]; subw r1, pc, #0xa77; ldr r0, [pc, #0xf0]; ldr r0, [r0]; str r1, [r0, #0x70]; subw r1, pc, #0x2bf; ldr r0, [pc, #0xe4]; ldr r0, [r0]; str r1, [r0, #0x74]; subw r1, pc, #0x38f; ldr r0, [pc, #0xdc]; ldr r0, [r0]; str r1, [r0, #0x78]; subw r1, pc, #0x989; ldr r0, [pc, #0xd0]; ldr r0, [r0]; str r1, [r0, #0x7c]; subw r1, pc, #0xa27; ldr r0, [pc, #0xc8]; ldr r0, [r0]; str.w r1, [r0, #0x80]; movs r1, #0; ldr r0, [pc, #0xbc]; ldr r0, [r0]; str.w r1, [r0, #0x84]; ldr r0, [pc, #0xb4]; ldr r0, [r0]; str.w r1, [r0, #0x88]; subw r0, pc, #0xb9f; ldr r1, [pc, #0xa8]; ldr r1, [r1]; str r0, [r1, #0x68]; subw r1, pc, #0x627; ldr r0, [pc, #0xa0]; ldr r0, [r0]; str.w r1, [r0, #0x8c]; subw r1, pc, #0x461; ldr r0, [pc, #0x94]; ldr r0, [r0]; str.w r1, [r0, #0x90]; movs r1, #0; ldr r0, [pc, #0x88]; ldr r0, [r0]; str.w r1, [r0, #0x94]; ldr r0, [pc, #0x80]; ldr r0, [r0]; str.w r1, [r0, #0x98]; subw r1, pc, #0xb8f; ldr r0, [pc, #0x74]; ldr r0, [r0]; str.w r1, [r0, #0x9c]; subw r1, pc, #0x4b7; ldr r0, [pc, #0x68]; b #0x310ae; b #0x31126; ldr r0, [r0]; str.w r1, [r0, #0xa0]; subw r1, pc, #0x4f1; ldr r0, [pc, #0x58]; ldr r0, [r0]; str.w r1, [r0, #0xa4]; subw r1, pc, #0x527; ldr r0, [pc, #0x4c]; ldr r0, [r0]; str.w r1, [r0, #0xa8]; subw r1, pc, #0xba5; ldr r0, [pc, #0x40]; ldr r0, [r0]; str.w r1, [r0, #0xac]; subw r1, pc, #0x56f; ldr r0, [pc, #0x34]; ldr r0, [r0]; str.w r1, [r0, #0xb0]; subw r1, pc, #0x5a9; ldr r0, [pc, #0x28]; ldr r0, [r0]; str.w r1, [r0, #0xb4]; subw r1, pc, #0x5e3; ldr r0, [pc, #0x1c]; ldr r0, [r0]; str.w r1, [r0, #0xb8]; subw r1, pc, #0x687; ldr r0, [pc, #0x10]; ldr r0, [r0]; str.w r1, [r0, #0xbc]; subw r1, pc, #0x6d1; ldr r0, [pc, #4]; ldr r0, [r0]; b #0x31120; movs r0, r0 */

__attribute__((noinline)) void FUN_00030e18(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x2f8]\n"

        "str r4, [r0]\n"

        "ldr r0, [r0]\n"

        "bl FUN_00030db4\n"

        "ldr r0, [pc, #0x2f0]\n"

        "ldr r0, [r0]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x2ec]\n"

        "cmp r0, r1\n"

        "bne .+0x100\n"

        "mov.w r0, #0x400000\n"

        "ldr r1, [pc, #0x2e0]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x48]\n"

        "movs r0, #0x40\n"

        "ldr r1, [pc, #0x2d8]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x28]\n"

        "lsls r0, r0, #0xa\n"

        "ldr r1, [pc, #0x2d0]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x3c]\n"

        "movs r0, #0x10\n"

        "ldr r1, [pc, #0x2c8]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x40]\n"

        "lsls r0, r0, #6\n"

        "ldr r1, [pc, #0x2c0]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x2c]\n"

        "lsls r0, r0, #2\n"

        "ldr r1, [pc, #0x2b8]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x44]\n"

        "movs r0, #0xc\n"

        "ldr r1, [pc, #0x2b0]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x30]\n"

        "mov.w r0, #0x4000\n"

        "ldr r1, [pc, #0x2a4]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x38]\n"

        "asrs r0, r0, #6\n"

        "ldr r1, [pc, #0x29c]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x34]\n"

        "movs r0, #0x40\n"

        "ldr r1, [pc, #0x294]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x4c]\n"

        "movs r0, #0xff\n"

        "ldr r1, [pc, #0x28c]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x24]\n"

        "movs r0, #3\n"

        "ldr r1, [pc, #0x284]\n"

        "ldr r1, [r1]\n"

        "strb.w r0, [r1, #0x65]\n"

        "subw r1, pc, #0xe3\n"

        "ldr r0, [pc, #0x278]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x6c]\n"

        "subw r1, pc, #0x8f7\n"

        "ldr r0, [pc, #0x270]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x70]\n"

        "subw r1, pc, #0x13f\n"

        "ldr r0, [pc, #0x264]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x74]\n"

        "subw r1, pc, #0x20f\n"

        "ldr r0, [pc, #0x25c]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x78]\n"

        "subw r1, pc, #0x809\n"

        "ldr r0, [pc, #0x250]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x7c]\n"

        "subw r1, pc, #0x8a7\n"

        "ldr r0, [pc, #0x248]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x80]\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0x23c]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x84]\n"

        "ldr r0, [pc, #0x234]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x88]\n"

        "subw r0, pc, #0xa1f\n"

        "ldr r1, [pc, #0x228]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x68]\n"

        "subw r1, pc, #0x4a7\n"

        "ldr r0, [pc, #0x220]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x8c]\n"

        "subw r1, pc, #0x2e1\n"

        "ldr r0, [pc, #0x214]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x90]\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0x208]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x94]\n"

        "ldr r0, [pc, #0x200]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x98]\n"

        "subw r1, pc, #0xa0f\n"

        "ldr r0, [pc, #0x1f4]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x9c]\n"

        "subw r1, pc, #0x337\n"

        "ldr r0, [pc, #0x1e8]\n"

        "b .+0x4\n"

        "b .+0x6a\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xa0]\n"

        "subw r1, pc, #0x371\n"

        "ldr r0, [pc, #0x1d8]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xa4]\n"

        "subw r1, pc, #0x3a7\n"

        "ldr r0, [pc, #0x1cc]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xa8]\n"

        "subw r1, pc, #0xa25\n"

        "ldr r0, [pc, #0x1c0]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xac]\n"

        "subw r1, pc, #0x3ef\n"

        "ldr r0, [pc, #0x1b4]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xb0]\n"

        "subw r1, pc, #0x429\n"

        "ldr r0, [pc, #0x1a8]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xb4]\n"

        "subw r1, pc, #0x463\n"

        "ldr r0, [pc, #0x19c]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xb8]\n"

        "subw r1, pc, #0x507\n"

        "ldr r0, [pc, #0x190]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xbc]\n"

        "subw r1, pc, #0x551\n"

        "ldr r0, [pc, #0x184]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xc0]\n"

        "movs r5, #0\n"

        "ldr r0, [pc, #0x17c]\n"

        "ldr r0, [r0]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x178]\n"

        ".inst.n 0x1c89\n"

        "cmp r0, r1\n"

        "beq .+0xe\n"

        "ldr r0, [pc, #0x16c]\n"

        "ldr r0, [r0]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x170]\n"

        "cmp r0, r1\n"

        "bne .+0xfe\n"

        "mov.w r0, #0x1000000\n"

        "ldr r1, [pc, #0x15c]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x48]\n"

        "asrs r0, r0, #0x10\n"

        "ldr r1, [pc, #0x154]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x28]\n"

        "lsls r0, r0, #8\n"

        "ldr r1, [pc, #0x14c]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x3c]\n"

        "movs r0, #0x10\n"

        "ldr r1, [pc, #0x144]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x40]\n"

        "lsls r0, r0, #8\n"

        "ldr r1, [pc, #0x13c]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x2c]\n"

        "ldr r1, [pc, #0x138]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x44]\n"

        "movs r0, #0xc\n"

        "ldr r1, [pc, #0x130]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x30]\n"

        "mov.w r0, #0x10000\n"

        "ldr r1, [pc, #0x124]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x38]\n"

        "asrs r0, r0, #8\n"

        "ldr r1, [pc, #0x11c]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x34]\n"

        "movs r0, #0x40\n"

        "ldr r1, [pc, #0x114]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x4c]\n"

        "movs r0, #0xff\n"

        "ldr r1, [pc, #0x10c]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x24]\n"

        "movs r0, #3\n"

        "ldr r1, [pc, #0x104]\n"

        "ldr r1, [r1]\n"

        "strb.w r0, [r1, #0x65]\n"

        "subw r1, pc, #0x263\n"

        "ldr r0, [pc, #0xf8]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x6c]\n"

        "subw r1, pc, #0xa77\n"

        "ldr r0, [pc, #0xf0]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x70]\n"

        "subw r1, pc, #0x2bf\n"

        "ldr r0, [pc, #0xe4]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x74]\n"

        "subw r1, pc, #0x38f\n"

        "ldr r0, [pc, #0xdc]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x78]\n"

        "subw r1, pc, #0x989\n"

        "ldr r0, [pc, #0xd0]\n"

        "ldr r0, [r0]\n"

        "str r1, [r0, #0x7c]\n"

        "subw r1, pc, #0xa27\n"

        "ldr r0, [pc, #0xc8]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x80]\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0xbc]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x84]\n"

        "ldr r0, [pc, #0xb4]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x88]\n"

        "subw r0, pc, #0xb9f\n"

        "ldr r1, [pc, #0xa8]\n"

        "ldr r1, [r1]\n"

        "str r0, [r1, #0x68]\n"

        "subw r1, pc, #0x627\n"

        "ldr r0, [pc, #0xa0]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x8c]\n"

        "subw r1, pc, #0x461\n"

        "ldr r0, [pc, #0x94]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x90]\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0x88]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x94]\n"

        "ldr r0, [pc, #0x80]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x98]\n"

        "subw r1, pc, #0xb8f\n"

        "ldr r0, [pc, #0x74]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0x9c]\n"

        "subw r1, pc, #0x4b7\n"

        "ldr r0, [pc, #0x68]\n"

        "b .+0x4\n"

        "b .+0x7a\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xa0]\n"

        "subw r1, pc, #0x4f1\n"

        "ldr r0, [pc, #0x58]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xa4]\n"

        "subw r1, pc, #0x527\n"

        "ldr r0, [pc, #0x4c]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xa8]\n"

        "subw r1, pc, #0xba5\n"

        "ldr r0, [pc, #0x40]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xac]\n"

        "subw r1, pc, #0x56f\n"

        "ldr r0, [pc, #0x34]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xb0]\n"

        "subw r1, pc, #0x5a9\n"

        "ldr r0, [pc, #0x28]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xb4]\n"

        "subw r1, pc, #0x5e3\n"

        "ldr r0, [pc, #0x1c]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xb8]\n"

        "subw r1, pc, #0x687\n"

        "ldr r0, [pc, #0x10]\n"

        "ldr r0, [r0]\n"

        "str.w r1, [r0, #0xbc]\n"

        "subw r1, pc, #0x6d1\n"

        "ldr r0, [pc, #4]\n"

        "ldr r0, [r0]\n"

        "b .+0x10\n"

        "movs r0, r0\n"

        ".inst.n 0xfbdc\n"

        ".inst.n 0x70b5\n"

        ".inst.n 0xba16\n"

        ".inst.n 0x0020\n"

        ".inst.n 0x6018\n"

        ".inst.n 0x009d\n"

        ".inst.n 0xf8c0\n"

        ".inst.n 0x10c0\n"

        ".inst.n 0x2500\n"

        ".inst.n 0xb945\n"
    );
    __builtin_unreachable();
}


/* 0x08031156 (18 bytes): ldr r0, [pc, #0xb4]; ldr r0, [r0]; ldrb.w r0, [r0, #0x58]; lsl.w r5, r4, r0; bl #0x305d2; cbz r0, #0x3116c */

__attribute__((noinline)) void FUN_00031156(void)
{
    __asm volatile(
        "ldr r0, [pc, #0xb4]\n"

        "ldr r0, [r0]\n"

        "ldrb.w r0, [r0, #0x58]\n"

        "lsl.w r5, r4, r0\n"

        "bl FUN_000305d2\n"

        "cbz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08031592 (2 bytes): b #0x319c8 */

__attribute__((noinline)) void FUN_00031592(void)
{
    __asm volatile(
        "b .+0x436\n"
    );
    __builtin_unreachable();
}


/* 0x08031ecc (4 bytes): movs r0, #0; b #0x31ea8 */

__attribute__((noinline)) void FUN_00031ecc(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0x26\n"
    );
    __builtin_unreachable();
}


/* 0x08031f06 (64 bytes): mov r0, fp; mov r6, r0; ldrh r2, [r5, #2]; adds r1, r5, #4; adds r0, r2, r1; mov r2, r6; mov r1, sl; bl #0x5fb78; ldrh r0, [r5, #2]; add r0, r6; strh r0, [r5, #2]; nop ; mov r8, r6; sub.w r7, r7, r8; add sb, r8; nop ; ldrh r0, [r4, #2]; rsb.w r0, r0, #0x40; cmp r0, #0; bgt #0x31f3e; ldr r0, [sp]; ldr r0, [r0]; ldr r1, [r0, #0x28]; ldr r0, [sp]; blx r1; cmp r7, #0; bgt #0x31eda; movs r0, #1; b #0x31ee8 */

__attribute__((noinline)) void FUN_00031f06(void)
{
    __asm volatile(
        "mov r0, fp\n"

        "mov r6, r0\n"

        "ldrh r2, [r5, #2]\n"

        ".inst.n 0x1d29\n"

        "adds r0, r2, r1\n"

        "mov r2, r6\n"

        "mov r1, sl\n"

        "bl FUN_0005fb78\n"

        "ldrh r0, [r5, #2]\n"

        "add r0, r6\n"

        "strh r0, [r5, #2]\n"

        "nop \n"

        "mov r8, r6\n"

        "sub.w r7, r7, r8\n"

        "add sb, r8\n"

        "nop \n"

        "ldrh r0, [r4, #2]\n"

        "rsb.w r0, r0, #0x40\n"

        "cmp r0, #0\n"

        "bgt .+0xc\n"

        "ldr r0, [sp]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [r0, #0x28]\n"

        "ldr r0, [sp]\n"

        "blx r1\n"

        "cmp r7, #0\n"

        "bgt .-0x66\n"

        "movs r0, #1\n"

        "b .-0x5c\n"
    );
    __builtin_unreachable();
}


/* 0x08031f58 (6 bytes): nop ; ldrh r0, [r5, #2]; cbnz r0, #0x31f62 */

__attribute__((noinline)) void FUN_00031f58(void)
{
    __asm volatile(
        "nop \n"

        "ldrh r0, [r5, #2]\n"

        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08032094 (14 bytes): pop {r4, r5, pc}; mov r1, r0; ldrb r0, [r1, #2]; ldrb r2, [r1, #3]; orr.w r0, r0, r2, lsl #8; bx lr */

__attribute__((noinline)) void FUN_00032094(void)
{
    __asm volatile(
        "pop {r4, r5, pc}\n"

        "mov r1, r0\n"

        "ldrb r0, [r1, #2]\n"

        "ldrb r2, [r1, #3]\n"

        "orr.w r0, r0, r2, lsl #8\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x08032204 (12 bytes): pop.w {r4, r5, r6, r7, r8, pc}; movs r0, #0; str r0, [r4]; nop ; b #0x32204 */

__attribute__((noinline)) void FUN_00032204(void)
{
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "movs r0, #0\n"

        "str r0, [r4]\n"

        "nop \n"

        "b .-0xa\n"
    );
    __builtin_unreachable();
}


/* 0x08032258 (8 bytes): movs r0, #1; bx lr; movs r0, #0; b #0x3225a */

__attribute__((noinline)) void FUN_00032258(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "bx lr\n"

        "movs r0, #0\n"

        "b .-0x4\n"
    );
    __builtin_unreachable();
}


/* 0x08032450 (24 bytes): bx lr; ldr r0, [pc, #0x2cc]; cmp r0, r1; bhi #0x32464; add.w r0, r0, #0x8000; cmp r1, r0; bhs #0x32464; movs r0, #2; b #0x32450; movs r0, #0; b #0x32450 */

__attribute__((noinline)) void FUN_00032450(void)
{
    __asm volatile(
        "bx lr\n"

        "ldr r0, [pc, #0x2cc]\n"

        "cmp r0, r1\n"

        "bhi .+0xe\n"

        "add.w r0, r0, #0x8000\n"

        "cmp r1, r0\n"

        "bhs .+0x6\n"

        "movs r0, #2\n"

        "b .-0x12\n"

        "movs r0, #0\n"

        "b .-0x16\n"
    );
    __builtin_unreachable();
}


/* 0x080324e0 (4 bytes): ldr r0, [r4, #0x2c]; cbz r0, #0x324ea */

__attribute__((noinline)) void FUN_000324e0(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x2c]\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x080324fc (8 bytes): movs r0, #1; bx lr; movs r0, #0; b #0x324fe */

__attribute__((noinline)) void FUN_000324fc(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "bx lr\n"

        "movs r0, #0\n"

        "b .-0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0803256c (10 bytes): mov r0, r4; bl #0x3253e; mov r6, r0; cbnz r6, #0x325a2 */

__attribute__((noinline)) void FUN_0003256c(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "bl FUN_0003253e\n"

        "mov r6, r0\n"

        "cbnz r6, .+0x2e\n"
    );
    __builtin_unreachable();
}


/* 0x080325c8 (4 bytes): movs r0, #1; b #0x3259c */

__attribute__((noinline)) void FUN_000325c8(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "b .-0x2e\n"
    );
    __builtin_unreachable();
}


/* 0x080327c4 (4 bytes): movs r0, #0; b #0x327a4 */

__attribute__((noinline)) void FUN_000327c4(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0x22\n"
    );
    __builtin_unreachable();
}


/* 0x080328b0 (4 bytes): mov r0, r6; b #0x32882 */

__attribute__((noinline)) void FUN_000328b0(void)
{
    __asm volatile(
        "mov r0, r6\n"

        "b .-0x30\n"
    );
    __builtin_unreachable();
}


/* 0x080328d8 (38 bytes): ldr r6, [r4, #0x54]; ldrb.w r0, [r6, #0x230]; tst.w r0, #2; beq #0x328e8; movs r0, #1; b #0x328c8; movs r0, #1; str r0, [sp]; mov.w r3, #0x200; mov r2, r8; mov r1, r7; ldr r0, [r4, #0x54]; bl #0x61b82; mov r5, r0; cbz r5, #0x32902 */

__attribute__((noinline)) void FUN_000328d8(void)
{
    __asm volatile(
        "ldr r6, [r4, #0x54]\n"

        "ldrb.w r0, [r6, #0x230]\n"

        "tst.w r0, #2\n"

        "beq .+0x6\n"

        "movs r0, #1\n"

        "b .-0x1e\n"

        "movs r0, #1\n"

        "str r0, [sp]\n"

        "mov.w r3, #0x200\n"

        "mov r2, r8\n"

        "mov r1, r7\n"

        "ldr r0, [r4, #0x54]\n"

        "bl FUN_00061b82\n"

        "mov r5, r0\n"

        "cbz r5, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08032958 (14 bytes): nop ; ldr r3, [pc, #0x2f8]; ldr r3, [r3]; cmp r0, r3; bne #0x32964; pop {r4, r5, pc}; cbz r1, #0x3296e */

__attribute__((noinline)) void FUN_00032958(void)
{
    __asm volatile(
        "nop \n"

        "ldr r3, [pc, #0x2f8]\n"

        "ldr r3, [r3]\n"

        "cmp r0, r3\n"

        "bne .+0x4\n"

        "pop {r4, r5, pc}\n"

        "cbz r1, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x080329c4 (38 bytes): ldr r6, [r4, #0x54]; ldrb.w r0, [r6, #0x230]; tst.w r0, #2; beq #0x329d4; movs r0, #1; b #0x329b4; movs r0, #0; str r0, [r4, #0x50]; movs r3, #1; add r2, sp, #8; movw r1, #0x1406; ldr r0, [r4, #0x54]; bl #0x337d8; mov r5, r0; cbz r5, #0x329ee */

__attribute__((noinline)) void FUN_000329c4(void)
{
    __asm volatile(
        "ldr r6, [r4, #0x54]\n"

        "ldrb.w r0, [r6, #0x230]\n"

        "tst.w r0, #2\n"

        "beq .+0x6\n"

        "movs r0, #1\n"

        "b .-0x1e\n"

        "movs r0, #0\n"

        "str r0, [r4, #0x50]\n"

        "movs r3, #1\n"

        "add r2, sp, #8\n"

        "movw r1, #0x1406\n"

        "ldr r0, [r4, #0x54]\n"

        "bl FUN_000337d8\n"

        "mov r5, r0\n"

        "cbz r5, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08032a94 (4 bytes): ldr r0, [r4, #0x54]; cbnz r0, #0x32abe */

__attribute__((noinline)) void FUN_00032a94(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x54]\n"

        "cbnz r0, .+0x28\n"
    );
    __builtin_unreachable();
}


/* 0x08032dd6 (72 bytes): add sp, #0x18; pop {r4, pc}; ldr r0, [sp, #0x14]; cmp r0, #0; blt #0x32de6; ldr r0, [sp, #0x14]; cmp r0, #0xff; ble #0x32dea; movs r0, #0; b #0x32dd6; ldr r0, [sp, #0x10]; cmp r0, #0; blt #0x32df6; ldr r0, [sp, #0x10]; cmp r0, #0xff; ble #0x32dfa; movs r0, #0; b #0x32dd6; ldr r0, [sp, #0xc]; cmp r0, #0; blt #0x32e06; ldr r0, [sp, #0xc]; cmp r0, #0xff; ble #0x32e0a; movs r0, #0; b #0x32dd6; ldr r0, [sp, #8]; cmp r0, #0; blt #0x32e16; ldr r0, [sp, #8]; cmp r0, #0xff; ble #0x32e1a; movs r0, #0; b #0x32dd6; movs r0, #1; b #0x32dd6 */

__attribute__((noinline)) void FUN_00032dd6(void)
{
    __asm volatile(
        "add sp, #0x18\n"

        "pop {r4, pc}\n"

        "ldr r0, [sp, #0x14]\n"

        "cmp r0, #0\n"

        "blt .+0x8\n"

        "ldr r0, [sp, #0x14]\n"

        "cmp r0, #0xff\n"

        "ble .+0x6\n"

        "movs r0, #0\n"

        "b .-0x12\n"

        "ldr r0, [sp, #0x10]\n"

        "cmp r0, #0\n"

        "blt .+0x8\n"

        "ldr r0, [sp, #0x10]\n"

        "cmp r0, #0xff\n"

        "ble .+0x6\n"

        "movs r0, #0\n"

        "b .-0x22\n"

        "ldr r0, [sp, #0xc]\n"

        "cmp r0, #0\n"

        "blt .+0x8\n"

        "ldr r0, [sp, #0xc]\n"

        "cmp r0, #0xff\n"

        "ble .+0x6\n"

        "movs r0, #0\n"

        "b .-0x32\n"

        "ldr r0, [sp, #8]\n"

        "cmp r0, #0\n"

        "blt .+0x8\n"

        "ldr r0, [sp, #8]\n"

        "cmp r0, #0xff\n"

        "ble .+0x6\n"

        "movs r0, #0\n"

        "b .-0x42\n"

        "movs r0, #1\n"

        "b .-0x46\n"
    );
    __builtin_unreachable();
}


/* 0x08032e5e (6 bytes): ldr r0, [pc, #0x194]; ldr r0, [r0]; cbz r0, #0x32e7c */

__attribute__((noinline)) void FUN_00032e5e(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x194]\n"

        "ldr r0, [r0]\n"

        "cbz r0, .+0x1a\n"
    );
    __builtin_unreachable();
}


/* 0x08032f30 (20 bytes): bl #0x47ba2; mov r5, r0; tst.w r4, #0x80; beq #0x32f42; movs r0, #0; bl #0x53d8a; cbz r5, #0x32f5e */

__attribute__((noinline)) void FUN_00032f30(void)
{
    __asm volatile(
        "bl FUN_00047ba2\n"

        "mov r5, r0\n"

        "tst.w r4, #0x80\n"

        "beq .+0x8\n"

        "movs r0, #0\n"

        "bl FUN_00053d8a\n"

        "cbz r5, .+0x1c\n"
    );
    __builtin_unreachable();
}


/* 0x08032f88 (76 bytes): ldr r0, [pc, #0x48]; ldr r0, [r0, #4]; cmp r0, #0; bgt #0x32f96; movs r0, #1; ldr r1, [pc, #0x40]; str r0, [r1, #4]; ldr r0, [pc, #0x3c]; ldr r0, [r0, #8]; cmp r0, #0; bgt #0x32fa6; mov.w r0, #0x384; ldr r1, [pc, #0x30]; str r0, [r1, #8]; movs r0, #1; str r0, [sp]; ldr r0, [pc, #0x28]; ldr r3, [r0, #8]; ldr r2, [r0, #4]; ldr r1, [r0]; movw r0, #0x7fff; bl #0x47b7c; ldr r1, [pc, #0x88]; str r0, [r1]; bl #0xa669c; mov r4, r0; bl #0x7743e; movs r0, #0; ldr r1, [pc, #0x28]; str r0, [r1]; bl #0xa6670; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_00032f88(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x48]\n"

        "ldr r0, [r0, #4]\n"

        "cmp r0, #0\n"

        "bgt .+0x8\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x40]\n"

        "str r0, [r1, #4]\n"

        "ldr r0, [pc, #0x3c]\n"

        "ldr r0, [r0, #8]\n"

        "cmp r0, #0\n"

        "bgt .+0xa\n"

        "mov.w r0, #0x384\n"

        "ldr r1, [pc, #0x30]\n"

        "str r0, [r1, #8]\n"

        "movs r0, #1\n"

        "str r0, [sp]\n"

        "ldr r0, [pc, #0x28]\n"

        "ldr r3, [r0, #8]\n"

        "ldr r2, [r0, #4]\n"

        "ldr r1, [r0]\n"

        "movw r0, #0x7fff\n"

        "bl FUN_00047b7c\n"

        "ldr r1, [pc, #0x88]\n"

        "str r0, [r1]\n"

        "bl FUN_000a669c\n"

        "mov r4, r0\n"

        "bl FUN_0007743e\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x28]\n"

        "str r0, [r1]\n"

        "bl FUN_000a6670\n"

        "pop {r3, r4, r5, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080330f4 (78 bytes): movs r2, #0x10; mov r1, sp; ldr r0, [pc, #0x398]; ldr r0, [r0]; bl #0x71326; mov r4, r0; cmp r4, #0; bge #0x33112; ldr r0, [pc, #0x38c]; ldr r0, [r0]; bl #0x709bc; mov r6, r0; b #0x3312e; movs r0, #7; bl #0xa66a6; cmp r0, #0x1b; beq #0x33128; movs r0, #7; bl #0xa6634; cbz r0, #0x33128; movs r6, #1; b #0x3312e; movs r0, #0; add sp, #0x10; pop {r4, r5, r6, pc}; ldr r0, [pc, #0x364]; ldr r0, [r0]; adds r0, r0, #1; beq #0x3313e; ldr r0, [pc, #0x35c]; ldr r0, [r0]; bl #0x4bc98; mov r0, r6; b #0x3312a */

__attribute__((noinline)) void FUN_000330f4(void)
{
    __asm volatile(
        "movs r2, #0x10\n"

        "mov r1, sp\n"

        "ldr r0, [pc, #0x398]\n"

        "ldr r0, [r0]\n"

        "bl FUN_00071326\n"

        "mov r4, r0\n"

        "cmp r4, #0\n"

        "bge .+0xe\n"

        "ldr r0, [pc, #0x38c]\n"

        "ldr r0, [r0]\n"

        "bl FUN_000709bc\n"

        "mov r6, r0\n"

        "b .+0x1e\n"

        "movs r0, #7\n"

        "bl FUN_000a66a6\n"

        "cmp r0, #0x1b\n"

        "beq .+0xe\n"

        "movs r0, #7\n"

        "bl FUN_000a6634\n"

        "cbz r0, .+0x6\n"

        "movs r6, #1\n"

        "b .+0x8\n"

        "movs r0, #0\n"

        "add sp, #0x10\n"

        "pop {r4, r5, r6, pc}\n"

        "ldr r0, [pc, #0x364]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x1c40\n"

        "beq .+0xa\n"

        "ldr r0, [pc, #0x35c]\n"

        "ldr r0, [r0]\n"

        "bl FUN_0004bc98\n"

        "mov r0, r6\n"

        "b .-0x16\n"
    );
    __builtin_unreachable();
}


/* 0x08033154 (20 bytes): movs r0, #7; bl #0xa6670; pop {r4, pc}; movs r1, #0; strb r1, [r0, #0x10]; str r1, [r0, #0x14]; str r1, [r0, #0x18]; strh r1, [r0, #0x1c]; bx lr */

__attribute__((noinline)) void FUN_00033154(void)
{
    __asm volatile(
        "movs r0, #7\n"

        "bl FUN_000a6670\n"

        "pop {r4, pc}\n"

        "movs r1, #0\n"

        "strb r1, [r0, #0x10]\n"

        "str r1, [r0, #0x14]\n"

        "str r1, [r0, #0x18]\n"

        "strh r1, [r0, #0x1c]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x080332c0 (10 bytes): ldr r0, [pc, #0x1d4]; add.w r0, r0, r4, lsl #5; ldrb r0, [r0, #0x10]; cbnz r0, #0x332d2 */

__attribute__((noinline)) void FUN_000332c0(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x1d4]\n"

        "add.w r0, r0, r4, lsl #5\n"

        "ldrb r0, [r0, #0x10]\n"

        "cbnz r0, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x08033366 (10 bytes): ldr r0, [pc, #0x130]; add.w r0, r0, r4, lsl #5; ldrb r0, [r0, #0x10]; cbz r0, #0x333c8 */

__attribute__((noinline)) void FUN_00033366(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x130]\n"

        "add.w r0, r0, r4, lsl #5\n"

        "ldrb r0, [r0, #0x10]\n"

        "cbz r0, .+0x5a\n"
    );
    __builtin_unreachable();
}


/* 0x08033bea (8 bytes): mov r0, r8; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; b #0x33424 */

__attribute__((noinline)) void FUN_00033bea(void)
{
    __asm volatile(
        "mov r0, r8\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"

        "b .-0x7cc\n"
    );
    __builtin_unreachable();
}


/* 0x08033c40 (18 bytes): cmp r5, #0xe; bne #0x33c48; movs r4, #0; b #0x33c4c; add.w r4, r5, #0xba; mov r0, r4; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_00033c40(void)
{
    __asm volatile(
        "cmp r5, #0xe\n"

        "bne .+0x6\n"

        "movs r4, #0\n"

        "b .+0x6\n"

        "add.w r4, r5, #0xba\n"

        "mov r0, r4\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080348e6 (14 bytes): mov r0, r4; ldr r1, [sp, #4]; bl #0x348ae; mov r5, r0; mov r0, r5; pop {r2, r3, r4, r5, r6, pc} */


/* 0x08034972 (26 bytes): cmp.w r8, #1; bne #0x3497c; ldr r6, [pc, #0x2f4]; b #0x3497e; ldr r6, [pc, #0x2f4]; mov r1, r6; mov r0, sb; ldr r2, [sp]; bl #0xaeb1e; mov r4, r0; cbnz r4, #0x34992 */

__attribute__((noinline)) void FUN_00034972(void)
{
    __asm volatile(
        "cmp.w r8, #1\n"

        "bne .+0x6\n"

        "ldr r6, [pc, #0x2f4]\n"

        "b .+0x4\n"

        "ldr r6, [pc, #0x2f4]\n"

        "mov r1, r6\n"

        "mov r0, sb\n"

        "ldr r2, [sp]\n"

        "bl FUN_000aeb1e\n"

        "mov r4, r0\n"

        "cbnz r4, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x080349ec (12 bytes): strb.w sb, [r6, r4]; adds r0, r4, #1; strb r5, [r6, r0]; adds r4, r4, #2; cbz r5, #0x34a08 */

__attribute__((noinline)) void FUN_000349ec(void)
{
    __asm volatile(
        "strb.w sb, [r6, r4]\n"

        ".inst.n 0x1c60\n"

        "strb r5, [r6, r0]\n"

        ".inst.n 0x1ca4\n"

        "cbz r5, .+0x12\n"
    );
    __builtin_unreachable();
}


/* 0x08034a34 (40 bytes): ldrh.w r8, [r5, #0xc]; movs r7, #0; movs r0, #0; strd r0, r8, [sp]; ldrb r2, [r5, #0xe]; ldr r3, [r5, #8]; mov r1, r7; ldr r0, [r4]; bl #0x349ca; mov r7, r0; ldr r0, [r4]; add r0, r7; str r0, [r4]; movs r0, #0; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00034a34(void)
{
    __asm volatile(
        "ldrh.w r8, [r5, #0xc]\n"

        "movs r7, #0\n"

        "movs r0, #0\n"

        "strd r0, r8, [sp]\n"

        "ldrb r2, [r5, #0xe]\n"

        "ldr r3, [r5, #8]\n"

        "mov r1, r7\n"

        "ldr r0, [r4]\n"

        "bl FUN_000349ca\n"

        "mov r7, r0\n"

        "ldr r0, [r4]\n"

        "add r0, r7\n"

        "str r0, [r4]\n"

        "movs r0, #0\n"

        "add sp, #0x10\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08034e02 (6 bytes): ldrb.w r0, [r4, #0x130]; cbnz r0, #0x34e20 */

__attribute__((noinline)) void FUN_00034e02(void)
{
    __asm volatile(
        "ldrb.w r0, [r4, #0x130]\n"

        "cbnz r0, .+0x1a\n"
    );
    __builtin_unreachable();
}


/* 0x08034ec8 (38 bytes): ldrb.w r0, [r4, #0x12c]; tst.w r0, #8; beq #0x34ee8; movs r0, #1; str r0, [sp]; mov r2, sp; movs r1, #0; ldr r0, [r4]; bl #0xad118; mov r6, r0; cbz r6, #0x34ee8; movs r6, #0xc9; b #0x34f1e; ldr.w r0, [r4, #0x138]; cbnz r0, #0x34ef6 */

__attribute__((noinline)) void FUN_00034ec8(void)
{
    __asm volatile(
        "ldrb.w r0, [r4, #0x12c]\n"

        "tst.w r0, #8\n"

        "beq .+0x18\n"

        "movs r0, #1\n"

        "str r0, [sp]\n"

        "mov r2, sp\n"

        "movs r1, #0\n"

        "ldr r0, [r4]\n"

        "bl FUN_000ad118\n"

        "mov r6, r0\n"

        "cbz r6, .+0x6\n"

        "movs r6, #0xc9\n"

        "b .+0x38\n"

        "ldr.w r0, [r4, #0x138]\n"

        "cbnz r0, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x08034f66 (22 bytes): mov.w sb, #0; mov r2, sb; mov r1, r5; mov r0, r8; bl #0x34e34; mov r4, r0; mov r0, r4; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_00034f66(void)
{
    __asm volatile(
        "mov.w sb, #0\n"

        "mov r2, sb\n"

        "mov r1, r5\n"

        "mov r0, r8\n"

        "bl FUN_00034e34\n"

        "mov r4, r0\n"

        "mov r0, r4\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803501a (36 bytes): ldr r5, [pc, #0x118]; bl #0xa204c; ldr r0, [pc, #0x114]; ldr r1, [r0]; ldr r0, [r4, #0x28]; str r1, [r0, #0x2c]; bl #0xa2050; ldr r2, [pc, #0x50]; mov r1, r5; mov r0, r4; bl #0x34a84; mov r6, r0; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0003501a(void)
{
    __asm volatile(
        "ldr r5, [pc, #0x118]\n"

        "bl FUN_000a204c\n"

        "ldr r0, [pc, #0x114]\n"

        "ldr r1, [r0]\n"

        "ldr r0, [r4, #0x28]\n"

        "str r1, [r0, #0x2c]\n"

        "bl FUN_000a2050\n"

        "ldr r2, [pc, #0x50]\n"

        "mov r1, r5\n"

        "mov r0, r4\n"

        "bl FUN_00034a84\n"

        "mov r6, r0\n"

        "mov r0, r6\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080353e8 (16 bytes): ldr r2, [pc, #0x3b8]; ldr r1, [pc, #0x3b4]; mov r0, r4; bl #0x34a84; mov r5, r0; mov r0, r5; pop {r4, r5, r6, pc} */


/* 0x0803590e (2 bytes): cbnz r6, #0x35924 */

__attribute__((noinline)) void FUN_0003590e(void)
{
    __asm volatile(
        "cbnz r6, .+0x16\n"
    );
    __builtin_unreachable();
}


/* 0x08035a6c (4 bytes): ldr r0, [r4, #0x10]; cbz r0, #0x35a74 */

__attribute__((noinline)) void FUN_00035a6c(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x10]\n"

        "cbz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08035b3a (2 bytes): cbnz r6, #0x35b4c */

__attribute__((noinline)) void FUN_00035b3a(void)
{
    __asm volatile(
        "cbnz r6, .+0x12\n"
    );
    __builtin_unreachable();
}


/* 0x08035e98 (8 bytes): ldrh r0, [r4, #0x88]!; bic r0, r0, #0x10 */

__attribute__((noinline)) void FUN_00035e98(void)
{
    __asm volatile(
        "ldrh r0, [r4, #0x88]!\n"

        "bic r0, r0, #0x10\n"
    );
    __builtin_unreachable();
}


/* 0x08035f34 (50 bytes): tst.w r5, #1; beq #0x35f4a; ldrb.w r0, [r4, #0x88]; tst.w r0, #0x10; beq #0x35f4a; mov r0, r4; bl #0x35e68; tst.w r5, #4; bne #0x35f58; add.w r0, r4, #0x28; bl #0xa98b2; add.w r0, r4, #0x20; bl #0xa98b2; ldrh.w r0, [r4, #0x8c]; cbnz r0, #0x35f6c */

__attribute__((noinline)) void FUN_00035f34(void)
{
    __asm volatile(
        "tst.w r5, #1\n"

        "beq .+0x12\n"

        "ldrb.w r0, [r4, #0x88]\n"

        "tst.w r0, #0x10\n"

        "beq .+0x8\n"

        "mov r0, r4\n"

        "bl FUN_00035e68\n"

        "tst.w r5, #4\n"

        "bne .+0xa\n"

        "add.w r0, r4, #0x28\n"

        "bl FUN_000a98b2\n"

        "add.w r0, r4, #0x20\n"

        "bl FUN_000a98b2\n"

        "ldrh.w r0, [r4, #0x8c]\n"

        "cbnz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x08035fcc (140 bytes): ldr r0, [sp]; cmp r0, #0; ble #0x3600a; ldrb r0, [r4, r5]; bl #0xbcfd0; and sb, r0, #0xff; ldrb r0, [r6, r7]; bl #0xbcfd0; and sl, r0, #0xff; cmp sb, sl; bge #0x35ff2; mov.w r0, #-1; str r0, [sp, #4]; b #0x36068; cmp sb, sl; ble #0x35ffc; movs r0, #1; str r0, [sp, #4]; b #0x36068; adds r5, r5, #1; adds r7, r7, #1; ldr r0, [sp]; subs r0, r0, #1; uxtb r0, r0; str r0, [sp]; b #0x36058; ldrb r0, [r4, r5]; tst.w r0, #0xc0; beq #0x36048; ldr r0, [sp, #8]; adds r0, r0, #1; str r0, [sp, #8]; adds r0, r5, #1; add r0, r4; cmp r0, r8; bhs #0x36026; ldr r0, [sp, #8]; cmp r0, #6; ble #0x3602e; movs r0, #0xde; str.w r0, [fp]; b #0x36068; add.w r8, r4, r5; ldrb r0, [r4, r5]; bic r1, r0, #0xc0; ldr r0, [sp, #0x14]; add.w r1, r0, r1, lsl #8; adds r0, r5, #1; ldrb r0, [r4, r0]; adds r4, r1, r0; movs r5, #0; b #0x36058; mov r0, r5; adds r5, r5, #1; ldrb r0, [r4, r0]; str r0, [sp]; ldrb r0, [r6, r7]; cmp r0, #0x2e; bne #0x36058; adds r7, r7, #1 */

__attribute__((noinline)) void FUN_00035fcc(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"

        "cmp r0, #0\n"

        "ble .+0x3a\n"

        "ldrb r0, [r4, r5]\n"

        "bl FUN_000bcfd0\n"

        "and sb, r0, #0xff\n"

        "ldrb r0, [r6, r7]\n"

        "bl FUN_000bcfd0\n"

        "and sl, r0, #0xff\n"

        ".inst.n 0x45d1\n"

        "bge .+0xa\n"

        "mov.w r0, #-1\n"

        "str r0, [sp, #4]\n"

        "b .+0x78\n"

        ".inst.n 0x45d1\n"

        "ble .+0x8\n"

        "movs r0, #1\n"

        "str r0, [sp, #4]\n"

        "b .+0x6e\n"

        ".inst.n 0x1c6d\n"

        ".inst.n 0x1c7f\n"

        "ldr r0, [sp]\n"

        ".inst.n 0x1e40\n"

        "uxtb r0, r0\n"

        "str r0, [sp]\n"

        "b .+0x50\n"

        "ldrb r0, [r4, r5]\n"

        "tst.w r0, #0xc0\n"

        "beq .+0x38\n"

        "ldr r0, [sp, #8]\n"

        ".inst.n 0x1c40\n"

        "str r0, [sp, #8]\n"

        ".inst.n 0x1c68\n"

        "add r0, r4\n"

        ".inst.n 0x4540\n"

        "bhs .+0x8\n"

        "ldr r0, [sp, #8]\n"

        "cmp r0, #6\n"

        "ble .+0xa\n"

        "movs r0, #0xde\n"

        "str.w r0, [fp]\n"

        "b .+0x3c\n"

        "add.w r8, r4, r5\n"

        "ldrb r0, [r4, r5]\n"

        "bic r1, r0, #0xc0\n"

        "ldr r0, [sp, #0x14]\n"

        "add.w r1, r0, r1, lsl #8\n"

        ".inst.n 0x1c68\n"

        "ldrb r0, [r4, r0]\n"

        "adds r4, r1, r0\n"

        "movs r5, #0\n"

        "b .+0x12\n"

        "mov r0, r5\n"

        ".inst.n 0x1c6d\n"

        "ldrb r0, [r4, r0]\n"

        "str r0, [sp]\n"

        "ldrb r0, [r6, r7]\n"

        "cmp r0, #0x2e\n"

        "bne .+0x4\n"

        ".inst.n 0x1c7f\n"
    );
    __builtin_unreachable();
}


/* 0x080368de (4 bytes): ldr r0, [sp, #0x18]; cbz r0, #0x368e8 */

__attribute__((noinline)) void FUN_000368de(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x18]\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0803690e (34 bytes): ldr r0, [pc, #0x24]; bl #0xa98b2; tst.w r5, #4; bne #0x36924; movs r1, #1; add.w r0, r4, #0x28; bl #0xa979e; movs r1, #1; add.w r0, r4, #0x20; bl #0xa979e; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0003690e(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x24]\n"

        "bl FUN_000a98b2\n"

        "tst.w r5, #4\n"

        "bne .+0xc\n"

        "movs r1, #1\n"

        "add.w r0, r4, #0x28\n"

        "bl FUN_000a979e\n"

        "movs r1, #1\n"

        "add.w r0, r4, #0x20\n"

        "bl FUN_000a979e\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08036a00 (2 bytes): cbz r6, #0x36a18 */

__attribute__((noinline)) void FUN_00036a00(void)
{
    __asm volatile(
        "cbz r6, .+0x18\n"
    );
    __builtin_unreachable();
}


/* 0x08036c06 (10 bytes): movs r6, #0xff; mov r0, r6; add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_00036c06(void)
{
    __asm volatile(
        "movs r6, #0xff\n"

        "mov r0, r6\n"

        "add sp, #0x14\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08036cca (12 bytes): ldrh.w r0, [r4, #0x8c]; subs r0, r0, #1; strh.w r0, [r4, #0x8c]; pop {r4, r5, r6, pc} */


/* 0x08036cea (26 bytes): add.w r2, r4, r4, lsl #2; ldr r0, [pc, #0x50]; subs r0, #0x30; add.w r1, r0, r2, lsl #2; movs r2, #0x14; add r0, sp, #4; bl #0xca9f4; ldrb.w r0, [sp, #5]; cbnz r0, #0x36d06 */

__attribute__((noinline)) void FUN_00036cea(void)
{
    __asm volatile(
        "add.w r2, r4, r4, lsl #2\n"

        "ldr r0, [pc, #0x50]\n"

        "subs r0, #0x30\n"

        "add.w r1, r0, r2, lsl #2\n"

        "movs r2, #0x14\n"

        "add r0, sp, #4\n"

        "bl FUN_000ca9f4\n"

        "ldrb.w r0, [sp, #5]\n"

        "cbnz r0, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x08036f70 (24 bytes): mov.w r2, #0x3e8; ldr r0, [r4, #0x70]; mul r1, r0, r2; add.w r0, r4, #0x40; bl #0x71558; movs r0, #0; str r0, [r4, #0x6c]; pop {r0, r1, r2, r3, r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00036f70(void)
{
    __asm volatile(
        "mov.w r2, #0x3e8\n"

        "ldr r0, [r4, #0x70]\n"

        "mul r1, r0, r2\n"

        "add.w r0, r4, #0x40\n"

        "bl FUN_00071558\n"

        "movs r0, #0\n"

        "str r0, [r4, #0x6c]\n"

        "pop {r0, r1, r2, r3, r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080377aa (8 bytes): bl #0x35f7a; mov r4, r0; cbnz r4, #0x377b8 */

__attribute__((noinline)) void FUN_000377aa(void)
{
    __asm volatile(
        "bl FUN_00035f7a\n"

        "mov r4, r0\n"

        "cbnz r4, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0803782c (4 bytes): ldr r0, [sp, #0x2c]; cbz r0, #0x37836 */

__attribute__((noinline)) void FUN_0003782c(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x2c]\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x08037a7c (4 bytes): ldr r0, [sp, #0x28]; cbz r0, #0x37a86 */

__attribute__((noinline)) void FUN_00037a7c(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x28]\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x08037ae0 (24 bytes): ldr r1, [pc, #0x3f0]; ldr.w r0, [r1, #0xb48]; movs r1, #0; bl #0x368ee; ldr r1, [pc, #0x3e4]; ldr.w r0, [r1, #0xb48]; movs r1, #3; bl #0x35ede */

__attribute__((noinline)) void FUN_00037ae0(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x3f0]\n"

        "ldr.w r0, [r1, #0xb48]\n"

        "movs r1, #0\n"

        "bl FUN_000368ee\n"

        "ldr r1, [pc, #0x3e4]\n"

        "ldr.w r0, [r1, #0xb48]\n"

        "movs r1, #3\n"

        "bl FUN_00035ede\n"
    );
    __builtin_unreachable();
}


/* 0x080381e2 (130 bytes): ldr r0, [r4]; ldrb r0, [r0]; lsls r5, r0, #0x18; ldr r1, [pc, #0x344]; ldr r0, [r4, #4]; str r0, [r1, #8]; ldr r0, [r4]; ldrb r0, [r0, #1]; cmp r0, #6; bhs #0x3821e; tbb [pc, r0]; lsls r3, r0, #0x14; lsrs r0, r1, #0xc; lsrs r7, r1, #0x18; nop ; b #0x38220; orr r5, r5, #0x1a0000; b #0x38220; orr r5, r5, #0x1b0000; b #0x38220; orr r5, r5, #0x90000; b #0x38220; nop ; orr r5, r5, #0x20000; b #0x38220; nop ; nop ; ldr r0, [r4]; ldrb r0, [r0]; cmp r0, #0x18; beq #0x38246; bgt #0x38236; cmp r0, #0x11; beq #0x38254; cmp r0, #0x12; bne #0x3825e; b #0x3824c; cmp r0, #0x19; beq #0x38240; cmp r0, #0x40; bne #0x3825e; b #0x38256; orr r5, r5, #0x200020; nop ; ldr r0, [pc, #0x2ec]; orrs r5, r0; b #0x38260; ldr r0, [pc, #0x2e4]; adds r0, #0x32; orrs r5, r0; nop ; nop ; ldr r0, [pc, #0x2dc]; adds r0, #0x10; orrs r5, r0; b #0x38260; nop ; nop ; cbz r6, #0x38286 */

__attribute__((noinline)) void FUN_000381e2(void)
{
    __asm volatile(
        "ldr r0, [r4]\n"

        "ldrb r0, [r0]\n"

        "lsls r5, r0, #0x18\n"

        "ldr r1, [pc, #0x344]\n"

        "ldr r0, [r4, #4]\n"

        "str r0, [r1, #8]\n"

        "ldr r0, [r4]\n"

        "ldrb r0, [r0, #1]\n"

        "cmp r0, #6\n"

        "bhs .+0x2a\n"

        "tbb [pc, r0]\n"

        "lsls r3, r0, #0x14\n"

        "lsrs r0, r1, #0xc\n"

        "lsrs r7, r1, #0x18\n"

        "nop \n"

        "b .+0x1e\n"

        "orr r5, r5, #0x1a0000\n"

        "b .+0x18\n"

        "orr r5, r5, #0x1b0000\n"

        "b .+0x12\n"

        "orr r5, r5, #0x90000\n"

        "b .+0xc\n"

        "nop \n"

        "orr r5, r5, #0x20000\n"

        "b .+0x4\n"

        "nop \n"

        "nop \n"

        "ldr r0, [r4]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0x18\n"

        "beq .+0x1e\n"

        "bgt .+0xc\n"

        "cmp r0, #0x11\n"

        "beq .+0x26\n"

        "cmp r0, #0x12\n"

        "bne .+0x2c\n"

        "b .+0x18\n"

        "cmp r0, #0x19\n"

        "beq .+0x8\n"

        "cmp r0, #0x40\n"

        "bne .+0x22\n"

        "b .+0x18\n"

        "orr r5, r5, #0x200020\n"

        "nop \n"

        "ldr r0, [pc, #0x2ec]\n"

        "orrs r5, r0\n"

        "b .+0x16\n"

        "ldr r0, [pc, #0x2e4]\n"

        "adds r0, #0x32\n"

        "orrs r5, r0\n"

        "nop \n"

        "nop \n"

        "ldr r0, [pc, #0x2dc]\n"

        "adds r0, #0x10\n"

        "orrs r5, r0\n"

        "b .+0x4\n"

        "nop \n"

        "nop \n"

        "cbz r6, .+0x24\n"
    );
    __builtin_unreachable();
}


/* 0x08038ea4 (70 bytes): ldr r0, [pc, #0x33c]; ldr r0, [r0]; mul r8, r6, r0; b #0x38ee0; ldr r0, [pc, #0x338]; ldr r0, [r0]; cmp r8, r0; bls #0x38ebc; ldr r0, [pc, #0x330]; ldr r0, [r0]; b #0x38ebe; mov r0, r8; mov r4, r0; sub.w r8, r8, r4; lsls r0, r4, #9; str r0, [sp]; mov r3, r4; mov r2, fp; mov r1, r5; ldr r0, [sp, #4]; bl #0x38cd2; mov r7, r0; cbz r7, #0x38eda; b #0x38ee6; add fp, r4; ldr r0, [sp]; add r5, r0; cmp.w r8, #0; bgt #0x38eae; nop ; cbnz r7, #0x38eec */

__attribute__((noinline)) void FUN_00038ea4(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x33c]\n"

        "ldr r0, [r0]\n"

        "mul r8, r6, r0\n"

        "b .+0x34\n"

        "ldr r0, [pc, #0x338]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x4580\n"

        "bls .+0x8\n"

        "ldr r0, [pc, #0x330]\n"

        "ldr r0, [r0]\n"

        "b .+0x4\n"

        "mov r0, r8\n"

        "mov r4, r0\n"

        "sub.w r8, r8, r4\n"

        "lsls r0, r4, #9\n"

        "str r0, [sp]\n"

        "mov r3, r4\n"

        "mov r2, fp\n"

        "mov r1, r5\n"

        "ldr r0, [sp, #4]\n"

        "bl FUN_00038cd2\n"

        "mov r7, r0\n"

        "cbz r7, .+0x4\n"

        "b .+0xe\n"

        "add fp, r4\n"

        "ldr r0, [sp]\n"

        "add r5, r0\n"

        "cmp.w r8, #0\n"

        "bgt .-0x36\n"

        "nop \n"

        "cbnz r7, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x08038ff0 (10 bytes): movs r0, #0; mov sb, r0; bl #0x48996; cbnz r0, #0x39002 */

__attribute__((noinline)) void FUN_00038ff0(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "mov sb, r0\n"

        "bl .+0xf9a2\n"

        "cbnz r0, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x08039120 (66 bytes): ldr r0, [pc, #0xc4]; ldr r0, [r0]; cmp sb, r0; bls #0x3912e; ldr r0, [pc, #0xbc]; ldr r0, [r0]; b #0x39130; mov r0, sb; mov r4, r0; sub.w sb, sb, r4; lsl.w fp, r4, #9; ldr r0, [pc, #0xa8]; ldr r0, [r0]; mul r2, r6, r0; mov r3, r4; mov r1, r5; ldr r0, [sp]; bl #0x38fd6; mov r8, r0; cmp.w r8, #0; beq #0x39156; b #0x39168; ldr r0, [pc, #0x8c]; ldr r0, [r0]; udiv r0, r4, r0; add r6, r0; add r5, fp */

__attribute__((noinline)) void FUN_00039120(void)
{
    __asm volatile(
        "ldr r0, [pc, #0xc4]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x4581\n"

        "bls .+0x8\n"

        "ldr r0, [pc, #0xbc]\n"

        "ldr r0, [r0]\n"

        "b .+0x4\n"

        "mov r0, sb\n"

        "mov r4, r0\n"

        "sub.w sb, sb, r4\n"

        "lsl.w fp, r4, #9\n"

        "ldr r0, [pc, #0xa8]\n"

        "ldr r0, [r0]\n"

        "mul r2, r6, r0\n"

        "mov r3, r4\n"

        "mov r1, r5\n"

        "ldr r0, [sp]\n"

        "bl FUN_00038fd6\n"

        "mov r8, r0\n"

        "cmp.w r8, #0\n"

        "beq .+0x4\n"

        "b .+0x14\n"

        "ldr r0, [pc, #0x8c]\n"

        "ldr r0, [r0]\n"

        "udiv r0, r4, r0\n"

        "add r6, r0\n"

        "add r5, fp\n"
    );
    __builtin_unreachable();
}


/* 0x08039346 (10 bytes): uxth r1, r5; movs r0, #4; bl #0xa60c8; cbz r4, #0x39356 */

__attribute__((noinline)) void FUN_00039346(void)
{
    __asm volatile(
        "uxth r1, r5\n"

        "movs r0, #4\n"

        "bl FUN_000a60c8\n"

        "cbz r4, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x080395d0 (40 bytes): cmp r5, #0; blt #0x395d8; cmp r5, #0x26; blt #0x395e2; uxth r1, r5; movs r0, #9; bl #0xa60c8; b #0x395f2; cmp r6, #0; blt #0x395ea; cmp r6, #0x26; blt #0x395f2; uxth r1, r6; movs r0, #9; bl #0xa60c8; mov r0, sb; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000395d0(void)
{
    __asm volatile(
        "cmp r5, #0\n"

        "blt .+0x6\n"

        "cmp r5, #0x26\n"

        "blt .+0xc\n"

        "uxth r1, r5\n"

        "movs r0, #9\n"

        "bl FUN_000a60c8\n"

        "b .+0x12\n"

        "cmp r6, #0\n"

        "blt .+0x6\n"

        "cmp r6, #0x26\n"

        "blt .+0xa\n"

        "uxth r1, r6\n"

        "movs r0, #9\n"

        "bl FUN_000a60c8\n"

        "mov r0, sb\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080396c0 (10 bytes): uxth r1, r4; movs r0, #0xd; bl #0xa60c8; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000396c0(void)
{
    __asm volatile(
        "uxth r1, r4\n"

        "movs r0, #0xd\n"

        "bl FUN_000a60c8\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08039708 (16 bytes): uxth r1, r4; movs r3, #1; movs r2, #2; movs r0, #0xe; bl #0xa5fdc; mov r0, r6; pop {r4, r5, r6, pc} */


/* 0x08039746 (8 bytes): ldr r0, [pc, #0x3a4]; bl #0x39bc6; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_00039746(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x3a4]\n"

        "bl FUN_00039bc6\n"

        "pop {r3, r4, r5, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08039baa (10 bytes): nop ; ldr r0, [pc, #0x3e4]; ldr.w r0, [r0, r4, lsl #2]; cbnz r0, #0x39bbc */

__attribute__((noinline)) void FUN_00039baa(void)
{
    __asm volatile(
        "nop \n"

        "ldr r0, [pc, #0x3e4]\n"

        "ldr.w r0, [r0, r4, lsl #2]\n"

        "cbnz r0, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x08039d0e (8 bytes): movs r0, #0; str r0, [sp, #4]; ldr r0, [sp, #4]; b #0x39c46 */

__attribute__((noinline)) void FUN_00039d0e(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "str r0, [sp, #4]\n"

        "ldr r0, [sp, #4]\n"

        "b .-0xce\n"
    );
    __builtin_unreachable();
}


/* 0x08039d5c (66 bytes): movs r5, #0; b #0x39d80; ldrb r0, [r6, r5]; cmp r0, #0xa; beq #0x39d7c; ldrb r1, [r6, r5]; ldr r0, [pc, #0x260]; ldrsh.w r2, [r0]; ldrh r0, [r0]; adds r0, r0, #1; sxth r0, r0; ldr r3, [pc, #0x254]; strh r0, [r3]; ldr r0, [pc, #0x24c]; strb r1, [r0, r2]; adds r0, r5, #1; uxtb r5, r0; cmp r5, r7; blt #0x39d60; movs r0, #0; ldr r1, [pc, #0x240]; ldr r2, [pc, #0x240]; ldrsh.w r2, [r2]; strb r0, [r1, r2]; ldrb r0, [r4, #0xa]; ldr r1, [pc, #0x21c]; strb r0, [r1]; ldrb r0, [r4, #0xd]; ldrb r1, [r4, #0xb]; ldr r2, [pc, #0x220]; strb r0, [r2, r1] */

__attribute__((noinline)) void FUN_00039d5c(void)
{
    __asm volatile(
        "movs r5, #0\n"

        "b .+0x22\n"

        "ldrb r0, [r6, r5]\n"

        "cmp r0, #0xa\n"

        "beq .+0x18\n"

        "ldrb r1, [r6, r5]\n"

        "ldr r0, [pc, #0x260]\n"

        "ldrsh.w r2, [r0]\n"

        "ldrh r0, [r0]\n"

        ".inst.n 0x1c40\n"

        "sxth r0, r0\n"

        "ldr r3, [pc, #0x254]\n"

        "strh r0, [r3]\n"

        "ldr r0, [pc, #0x24c]\n"

        "strb r1, [r0, r2]\n"

        ".inst.n 0x1c68\n"

        "uxtb r5, r0\n"

        "cmp r5, r7\n"

        "blt .-0x22\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x240]\n"

        "ldr r2, [pc, #0x240]\n"

        "ldrsh.w r2, [r2]\n"

        "strb r0, [r1, r2]\n"

        "ldrb r0, [r4, #0xa]\n"

        "ldr r1, [pc, #0x21c]\n"

        "strb r0, [r1]\n"

        "ldrb r0, [r4, #0xd]\n"

        "ldrb r1, [r4, #0xb]\n"

        "ldr r2, [pc, #0x220]\n"

        "strb r0, [r2, r1]\n"
    );
    __builtin_unreachable();
}


/* 0x08039da2 (42 bytes): ldr r0, [pc, #0x230]; ldrh r0, [r0]; ldr r1, [pc, #0x230]; ldrb r1, [r1]; add r0, r1; ldr r1, [pc, #0x224]; strh r0, [r1]; ldr r0, [pc, #0x1ec]; ldr r0, [r0]; ldr r1, [pc, #0x1ec]; ldr r1, [r1]; cmp r0, r1; blt #0x39dca; ldr r0, [pc, #0x1e4]; ldr r0, [r0]; ldr r1, [pc, #0x214]; ldrb r1, [r1]; add r0, r1; ldr r1, [pc, #0x1dc]; str r0, [r1]; bx lr */

__attribute__((noinline)) void FUN_00039da2(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x230]\n"

        "ldrh r0, [r0]\n"

        "ldr r1, [pc, #0x230]\n"

        "ldrb r1, [r1]\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x224]\n"

        "strh r0, [r1]\n"

        "ldr r0, [pc, #0x1ec]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x1ec]\n"

        "ldr r1, [r1]\n"

        "cmp r0, r1\n"

        "blt .+0x10\n"

        "ldr r0, [pc, #0x1e4]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x214]\n"

        "ldrb r1, [r1]\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x1dc]\n"

        "str r0, [r1]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x08039e6c (2 bytes): cbz r6, #0x39e78 */

__attribute__((noinline)) void FUN_00039e6c(void)
{
    __asm volatile(
        "cbz r6, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x08039f16 (14 bytes): ldr r0, [pc, #0x7c]; ldr.w r0, [r0, r5, lsl #2]; cmp r0, #0; bne #0x39e86; mov r0, r7; b #0x39f00 */

__attribute__((noinline)) void FUN_00039f16(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x7c]\n"

        "ldr.w r0, [r0, r5, lsl #2]\n"

        "cmp r0, #0\n"

        "bne .-0x98\n"

        "mov r0, r7\n"

        "b .-0x22\n"
    );
    __builtin_unreachable();
}


/* 0x08039ff4 (6 bytes): ldrb r2, [r2]; strb r0, [r1, r2]; b #0x39ffc */

__attribute__((noinline)) void FUN_00039ff4(void)
{
    __asm volatile(
        "ldrb r2, [r2]\n"

        "strb r0, [r1, r2]\n"

        "b .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x08039ffc (6 bytes): bl #0x39f24; cbz r0, #0x3a02e */

__attribute__((noinline)) void FUN_00039ffc(void)
{
    __asm volatile(
        "bl FUN_00039f24\n"

        "cbz r0, .+0x2e\n"
    );
    __builtin_unreachable();
}


/* 0x0803a22c (76 bytes): mov r0, r7; pop.w {r2, r3, r4, r5, r6, r7, r8, pc}; movs r0, r0; lsrs r6, r0, #6; strb r6, [r6, #2]; lsrs r6, r3, #5; strb r6, [r6, #2]; lsrs r2, r1, #4; strb r0, [r5, #0x15]; subs r7, #0x68; strb r0, [r4, r0]; strb r1, [r7, #1]; movs r0, #0x65; ldr r0, [pc, #0x9c]; ldr r5, [r4, #0x44]; movs r7, #0x70; str r0, [r4, #0x60]; strb r7, [r5, #9]; str r0, [r4, #0x30]; ldr r7, [r5, #0x54]; str r5, [r5, #0x14]; str r6, [r5, #0x44]; ldr r0, [r4, #0x40]; strb r1, [r5, #0xd]; cmp r6, #0x74; subs r6, #0xa; movs r0, r4; lsrs r6, r6, #5; strb r6, [r6, #2]; lsrs r4, r3, #5; strb r6, [r6, #2]; lsrs r4, r7, #5; strb r6, [r6, #2]; ldrsb r3, [r2, r5]; adds r0, #0x31; subs r0, #0x30; adds r3, #0x30 */

__attribute__((noinline)) void FUN_0003a22c(void)
{
    __asm volatile(
        "mov r0, r7\n"

        "pop.w {r2, r3, r4, r5, r6, r7, r8, pc}\n"

        "movs r0, r0\n"

        "lsrs r6, r0, #6\n"

        "strb r6, [r6, #2]\n"

        "lsrs r6, r3, #5\n"

        "strb r6, [r6, #2]\n"

        "lsrs r2, r1, #4\n"

        "strb r0, [r5, #0x15]\n"

        "subs r7, #0x68\n"

        "strb r0, [r4, r0]\n"

        "strb r1, [r7, #1]\n"

        "movs r0, #0x65\n"

        "ldr r0, [pc, #0x9c]\n"

        "ldr r5, [r4, #0x44]\n"

        "movs r7, #0x70\n"

        "str r0, [r4, #0x60]\n"

        "strb r7, [r5, #9]\n"

        "str r0, [r4, #0x30]\n"

        "ldr r7, [r5, #0x54]\n"

        "str r5, [r5, #0x14]\n"

        "str r6, [r5, #0x44]\n"

        "ldr r0, [r4, #0x40]\n"

        "strb r1, [r5, #0xd]\n"

        "cmp r6, #0x74\n"

        "subs r6, #0xa\n"

        "movs r0, r4\n"

        "lsrs r6, r6, #5\n"

        "strb r6, [r6, #2]\n"

        "lsrs r4, r3, #5\n"

        "strb r6, [r6, #2]\n"

        "lsrs r4, r7, #5\n"

        "strb r6, [r6, #2]\n"

        "ldrsb r3, [r2, r5]\n"

        "adds r0, #0x31\n"

        "subs r0, #0x30\n"

        "adds r3, #0x30\n"
    );
    __builtin_unreachable();
}


/* 0x0803a2e8 (208 bytes): pop {r4, r5, r6, r7, pc}; ldrb r0, [r2, #4]; cmp r0, #0xff; beq #0x3a2fc; ldrb.w ip, [r2, #4]; movs r0, #0x30; ldrb r0, [r0, r3]; cmp ip, r0; bne #0x3a354; ldrb.w ip, [r2, #5]; movs r0, #0x31; ldrb r0, [r0, r3]; cmp ip, r0; bne #0x3a318; ldrb.w ip, [r2, #6]; movs r0, #0x32; ldrb r0, [r0, r3]; cmp ip, r0; bne #0x3a318; movs r0, #1; b #0x3a2e8; ldrb.w ip, [r2, #5]; movs r0, #0x31; ldrb r0, [r0, r3]; cmp ip, r0; bne #0x3a32e; ldrb r0, [r2, #6]; cmp r0, #0xff; bne #0x3a32e; movs r0, #1; b #0x3a2e8; ldrb r0, [r2, #5]; cmp r0, #0xff; bne #0x3a344; ldrb.w ip, [r2, #6]; movs r0, #0x32; ldrb r0, [r0, r3]; cmp ip, r0; bne #0x3a344; movs r0, #1; b #0x3a2e8; ldrb r0, [r2, #5]; cmp r0, #0xff; bne #0x3a354; ldrb r0, [r2, #6]; cmp r0, #0xff; bne #0x3a354; movs r0, #1; b #0x3a2e8; ldrb r0, [r2, #4]; cmp r0, #0xff; beq #0x3a364; ldrb r0, [r2, #4]; ldrb.w ip, [r1, #5]; cmp r0, ip; bne #0x3a3b4; ldrb r0, [r2, #5]; ldrb.w ip, [r1, #6]; cmp r0, ip; bne #0x3a37c; ldrb r0, [r2, #6]; ldrb.w ip, [r1, #7]; cmp r0, ip; bne #0x3a37c; movs r0, #1; b #0x3a2e8; ldrb r0, [r2, #5]; ldrb.w ip, [r1, #6]; cmp r0, ip; bne #0x3a390; ldrb r0, [r2, #6]; cmp r0, #0xff; bne #0x3a390; movs r0, #1; b #0x3a2e8; ldrb r0, [r2, #5]; cmp r0, #0xff; bne #0x3a3a4; ldrb r0, [r2, #6]; ldrb.w ip, [r1, #7]; cmp r0, ip; bne #0x3a3a4; movs r0, #1; b #0x3a2e8; ldrb r0, [r2, #5]; cmp r0, #0xff; bne #0x3a3b4; ldrb r0, [r2, #6]; cmp r0, #0xff; bne #0x3a3b4; movs r0, #1; b #0x3a2e8; movs r0, #0; b #0x3a2e8 */

__attribute__((noinline)) void FUN_0003a2e8(void)
{
    __asm volatile(
        "pop {r4, r5, r6, r7, pc}\n"

        "ldrb r0, [r2, #4]\n"

        "cmp r0, #0xff\n"

        "beq .+0xe\n"

        "ldrb.w ip, [r2, #4]\n"

        "movs r0, #0x30\n"

        "ldrb r0, [r0, r3]\n"

        ".inst.n 0x4584\n"

        "bne .+0x5a\n"

        "ldrb.w ip, [r2, #5]\n"

        "movs r0, #0x31\n"

        "ldrb r0, [r0, r3]\n"

        ".inst.n 0x4584\n"

        "bne .+0x12\n"

        "ldrb.w ip, [r2, #6]\n"

        "movs r0, #0x32\n"

        "ldrb r0, [r0, r3]\n"

        ".inst.n 0x4584\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .-0x2e\n"

        "ldrb.w ip, [r2, #5]\n"

        "movs r0, #0x31\n"

        "ldrb r0, [r0, r3]\n"

        ".inst.n 0x4584\n"

        "bne .+0xc\n"

        "ldrb r0, [r2, #6]\n"

        "cmp r0, #0xff\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .-0x44\n"

        "ldrb r0, [r2, #5]\n"

        "cmp r0, #0xff\n"

        "bne .+0x12\n"

        "ldrb.w ip, [r2, #6]\n"

        "movs r0, #0x32\n"

        "ldrb r0, [r0, r3]\n"

        ".inst.n 0x4584\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .-0x5a\n"

        "ldrb r0, [r2, #5]\n"

        "cmp r0, #0xff\n"

        "bne .+0xc\n"

        "ldrb r0, [r2, #6]\n"

        "cmp r0, #0xff\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .-0x6a\n"

        "ldrb r0, [r2, #4]\n"

        "cmp r0, #0xff\n"

        "beq .+0xc\n"

        "ldrb r0, [r2, #4]\n"

        "ldrb.w ip, [r1, #5]\n"

        ".inst.n 0x4560\n"

        "bne .+0x52\n"

        "ldrb r0, [r2, #5]\n"

        "ldrb.w ip, [r1, #6]\n"

        ".inst.n 0x4560\n"

        "bne .+0x10\n"

        "ldrb r0, [r2, #6]\n"

        "ldrb.w ip, [r1, #7]\n"

        ".inst.n 0x4560\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .-0x92\n"

        "ldrb r0, [r2, #5]\n"

        "ldrb.w ip, [r1, #6]\n"

        ".inst.n 0x4560\n"

        "bne .+0xc\n"

        "ldrb r0, [r2, #6]\n"

        "cmp r0, #0xff\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .-0xa6\n"

        "ldrb r0, [r2, #5]\n"

        "cmp r0, #0xff\n"

        "bne .+0x10\n"

        "ldrb r0, [r2, #6]\n"

        "ldrb.w ip, [r1, #7]\n"

        ".inst.n 0x4560\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .-0xba\n"

        "ldrb r0, [r2, #5]\n"

        "cmp r0, #0xff\n"

        "bne .+0xc\n"

        "ldrb r0, [r2, #6]\n"

        "cmp r0, #0xff\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .-0xca\n"

        "movs r0, #0\n"

        "b .-0xce\n"
    );
    __builtin_unreachable();
}


/* 0x0803a4a0 (14 bytes): ldr r0, [sp]; ldrb r1, [r0]; add r0, r1; str r0, [sp]; ldr r0, [sp]; ldrb r0, [r0]; cbnz r0, #0x3a4b0 */

__attribute__((noinline)) void FUN_0003a4a0(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"

        "ldrb r1, [r0]\n"

        "add r0, r1\n"

        "str r0, [sp]\n"

        "ldr r0, [sp]\n"

        "ldrb r0, [r0]\n"

        "cbnz r0, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0803a4d6 (2 bytes): cbnz r1, #0x3a4dc */

__attribute__((noinline)) void FUN_0003a4d6(void)
{
    __asm volatile(
        "cbnz r1, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0803a504 (2 bytes): cbnz r1, #0x3a50a */

__attribute__((noinline)) void FUN_0003a504(void)
{
    __asm volatile(
        "cbnz r1, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0803a742 (106 bytes): nop ; nop ; b #0x3a74c; movs r0, #0; b #0x3a728; nop ; cmp.w r8, #0; beq #0x3a75c; cmp.w r8, #1; bne #0x3a760; b #0x3a75e; nop ; b #0x3a764; movs r0, #0; b #0x3a728; nop ; ldr r0, [r4, #4]; str r0, [sp]; ldr r0, [sp]; ldrb r0, [r0, #1]; cmp r0, #4; bne #0x3a77a; ldr r0, [sp]; ldrb r0, [r0]; cmp r0, #9; beq #0x3a77e; movs r0, #0; b #0x3a728; ldr r0, [sp]; ldrb.w sb, [r0, #4]; movs r6, #0; b #0x3a7a4; add.w r0, r4, #8; ldr.w r5, [r0, r6, lsl #2]; ldrb r0, [r5, #0x1f]; cmp r0, r7; bne #0x3a7a0; ldrb r0, [r5, #0x1e]; cmp r0, r8; bne #0x3a7a0; mov r0, r5; b #0x3a728; adds r0, r6, #1; uxtb r6, r0; cmp r6, sb; blt #0x3a788; movs r0, #0; b #0x3a728 */

__attribute__((noinline)) void FUN_0003a742(void)
{
    __asm volatile(
        "nop \n"

        "nop \n"

        "b .+0x6\n"

        "movs r0, #0\n"

        "b .-0x22\n"

        "nop \n"

        "cmp.w r8, #0\n"

        "beq .+0xa\n"

        "cmp.w r8, #1\n"

        "bne .+0x8\n"

        "b .+0x4\n"

        "nop \n"

        "b .+0x6\n"

        "movs r0, #0\n"

        "b .-0x3a\n"

        "nop \n"

        "ldr r0, [r4, #4]\n"

        "str r0, [sp]\n"

        "ldr r0, [sp]\n"

        "ldrb r0, [r0, #1]\n"

        "cmp r0, #4\n"

        "bne .+0xa\n"

        "ldr r0, [sp]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #9\n"

        "beq .+0x6\n"

        "movs r0, #0\n"

        "b .-0x54\n"

        "ldr r0, [sp]\n"

        "ldrb.w sb, [r0, #4]\n"

        "movs r6, #0\n"

        "b .+0x1e\n"

        "add.w r0, r4, #8\n"

        "ldr.w r5, [r0, r6, lsl #2]\n"

        "ldrb r0, [r5, #0x1f]\n"

        "cmp r0, r7\n"

        "bne .+0xc\n"

        "ldrb r0, [r5, #0x1e]\n"

        ".inst.n 0x4540\n"

        "bne .+0x6\n"

        "mov r0, r5\n"

        "b .-0x76\n"

        ".inst.n 0x1c70\n"

        "uxtb r6, r0\n"

        ".inst.n 0x454e\n"

        "blt .-0x1e\n"

        "movs r0, #0\n"

        "b .-0x82\n"
    );
    __builtin_unreachable();
}


/* 0x0803a7d0 (102 bytes): bl #0x4b7aa; movs r0, #0; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; mov r4, r8; movs r7, #0; b #0x3a828; add.w r0, r4, #0x54; ldr.w r0, [r0, r7, lsl #2]; ldr r1, [sp, #4]; cmp r1, r0; bne #0x3a824; ldr r5, [r4, #4]; nop ; ldr r0, [r5, #4]; cmp r0, #3; bne #0x3a81e; add.w r6, r5, #0xc; ldr r0, [r6]; cmp r0, r4; bne #0x3a820; ldr r0, [r6, #4]; ldr r1, [sp, #4]; cmp r0, r1; bne #0x3a820; mov r2, fp; mov r1, sl; mov r0, r6; bl #0x3a714; str r0, [sp]; bl #0x4b7aa; ldr r0, [sp]; b #0x3a7d6; ldr r5, [r5]; cmp r5, #0; bne #0x3a7f2; adds r0, r7, #1; uxtb r7, r0; ldrb r0, [r4, #0x14]; cmp r0, r7; bgt #0x3a7e0; bl #0x4b7aa; movs r0, #0; b #0x3a7d6 */

__attribute__((noinline)) void FUN_0003a7d0(void)
{
    __asm volatile(
        "bl FUN_0004b7aa\n"

        "movs r0, #0\n"

        "pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"

        "mov r4, r8\n"

        "movs r7, #0\n"

        "b .+0x4a\n"

        "add.w r0, r4, #0x54\n"

        "ldr.w r0, [r0, r7, lsl #2]\n"

        "ldr r1, [sp, #4]\n"

        "cmp r1, r0\n"

        "bne .+0x38\n"

        "ldr r5, [r4, #4]\n"

        "nop \n"

        "ldr r0, [r5, #4]\n"

        "cmp r0, #3\n"

        "bne .+0x28\n"

        "add.w r6, r5, #0xc\n"

        "ldr r0, [r6]\n"

        "cmp r0, r4\n"

        "bne .+0x20\n"

        "ldr r0, [r6, #4]\n"

        "ldr r1, [sp, #4]\n"

        "cmp r0, r1\n"

        "bne .+0x18\n"

        "mov r2, fp\n"

        "mov r1, sl\n"

        "mov r0, r6\n"

        "bl FUN_0003a714\n"

        "str r0, [sp]\n"

        "bl FUN_0004b7aa\n"

        "ldr r0, [sp]\n"

        "b .-0x46\n"

        "ldr r5, [r5]\n"

        "cmp r5, #0\n"

        "bne .-0x30\n"

        ".inst.n 0x1c78\n"

        "uxtb r7, r0\n"

        "ldrb r0, [r4, #0x14]\n"

        "cmp r0, r7\n"

        "bgt .-0x4c\n"

        "bl FUN_0004b7aa\n"

        "movs r0, #0\n"

        "b .-0x5e\n"
    );
    __builtin_unreachable();
}


/* 0x0803a85a (44 bytes): pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; ldr.w sb, [r6]; ldr.w sl, [r6, #4]; ldrb.w r0, [sl, #1]; cmp r0, #4; bne #0x3a876; ldrb.w r0, [sl]; cmp r0, #9; beq #0x3a87e; bl #0x4b7aa; movs r0, #0xca; b #0x3a85a; ldr.w r7, [sb, #4]; nop ; cbnz r7, #0x3a88e */

__attribute__((noinline)) void FUN_0003a85a(void)
{
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"

        "ldr.w sb, [r6]\n"

        "ldr.w sl, [r6, #4]\n"

        "ldrb.w r0, [sl, #1]\n"

        "cmp r0, #4\n"

        "bne .+0xa\n"

        "ldrb.w r0, [sl]\n"

        "cmp r0, #9\n"

        "beq .+0xa\n"

        "bl FUN_0004b7aa\n"

        "movs r0, #0xca\n"

        "b .-0x22\n"

        "ldr.w r7, [sb, #4]\n"

        "nop \n"

        "cbnz r7, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0803a9e6 (4 bytes): ldr r0, [r4, #4]; cbz r0, #0x3a9f0 */

__attribute__((noinline)) void FUN_0003a9e6(void)
{
    __asm volatile(
        "ldr r0, [r4, #4]\n"

        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0803aa2a (14 bytes): add.w r0, r5, #0x54; ldr.w r0, [r0, sl, lsl #2]; str r0, [sp]; ldr r0, [sp]; cbnz r0, #0x3aa3a */

__attribute__((noinline)) void FUN_0003aa2a(void)
{
    __asm volatile(
        "add.w r0, r5, #0x54\n"

        "ldr.w r0, [r0, sl, lsl #2]\n"

        "str r0, [sp]\n"

        "ldr r0, [sp]\n"

        "cbnz r0, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0803ac76 (4 bytes): movs r6, #0xca; b #0x3add8 */

__attribute__((noinline)) void FUN_0003ac76(void)
{
    __asm volatile(
        "movs r6, #0xca\n"

        "b .+0x160\n"
    );
    __builtin_unreachable();
}


/* 0x0803afe6 (8 bytes): nop ; ldr r0, [pc, #0x1c0]; ldr r0, [r0]; cbz r0, #0x3affc */

__attribute__((noinline)) void FUN_0003afe6(void)
{
    __asm volatile(
        "nop \n"

        "ldr r0, [pc, #0x1c0]\n"

        "ldr r0, [r0]\n"

        "cbz r0, .+0x10\n"
    );
    __builtin_unreachable();
}


/* 0x0803b570 (8 bytes): ldr r0, [pc, #0x20c]; ldrb.w r0, [r0, #0x465]; cbnz r0, #0x3b596 */

__attribute__((noinline)) void FUN_0003b570(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x20c]\n"

        "ldrb.w r0, [r0, #0x465]\n"

        "cbnz r0, .+0x20\n"
    );
    __builtin_unreachable();
}


/* 0x0803b902 (2 bytes): cbz r6, #0x3b936 */

__attribute__((noinline)) void FUN_0003b902(void)
{
    __asm volatile(
        "cbz r6, .+0x34\n"
    );
    __builtin_unreachable();
}


/* 0x0803bb5a (2 bytes): cbz r5, #0x3bb60 */

__attribute__((noinline)) void FUN_0003bb5a(void)
{
    __asm volatile(
        "cbz r5, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0803bc90 (10 bytes): ldr r2, [pc, #0x3d4]; ldr r2, [r2, #0xc]; tst r2, r1; bne #0x3bc68; pop {r4, pc} */

__attribute__((noinline)) void FUN_0003bc90(void)
{
    __asm volatile(
        "ldr r2, [pc, #0x3d4]\n"

        "ldr r2, [r2, #0xc]\n"

        "tst r2, r1\n"

        "bne .-0x2e\n"

        "pop {r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803bce4 (402 bytes): ldrb r0, [r4, #5]; ldr r1, [pc, #0x380]; strb r0, [r1, #0x1e]; ldrb r0, [r4, #6]; strb r0, [r1, #0x1e]; ldr r1, [pc, #0x380]; ldrb r2, [r4, #6]; add.w r0, r1, r2, lsl #5; movs r1, #0x20; bl #0xac130; ldr r1, [pc, #0x364]; ldr r0, [r4]; ldr.w r0, [r1, r0, lsl #2]; adds r0, #0x10; ldr r1, [pc, #0x368]; ldrb r2, [r4, #6]; add.w r1, r1, r2, lsl #5; str r0, [r1]; movs r1, #0; ldr r0, [pc, #0x35c]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #4]; movw r1, #0x101; ldr r0, [pc, #0x34c]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #6]; movs r1, #2; ldr r0, [pc, #0x340]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; str r1, [r0, #8]; movs r1, #0; ldr r0, [pc, #0x334]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; str r1, [r0, #0xc]; add.w r1, r4, #8; ldr r0, [pc, #0x328]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; str r1, [r0, #0x10]; movs r1, #2; ldr r0, [pc, #0x31c]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #0x14]; ldrb r0, [r4, #5]; mov.w r1, #0x3e00; and.w r0, r1, r0, lsl #9; orr r0, r0, #0x8000; orr r1, r0, #0x1f; ldr r0, [pc, #0x300]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #0x16]; mvn r1, #0x3d; ldr r0, [pc, #0x2f0]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; str r1, [r0, #0x18]; movs r1, #8; ldr r0, [pc, #0x2e4]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #0x1c]; ldr r0, [pc, #0x2dc]; ldrb r1, [r4, #6]; add.w r0, r0, r1, lsl #5; ldrh r1, [r0, #0x16]; ldr r0, [pc, #0x2d0]; ldrb r2, [r4, #6]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #0x1e]; cmp r5, #1; bne #0x3bdce; ldr r0, [pc, #0x2c4]; ldrb r1, [r4, #6]; add.w r0, r0, r1, lsl #5; ldrh r0, [r0, #0x1c]; ldrb r1, [r4, #5]; mov.w r2, #0x1f00; and.w r1, r2, r1, lsl #8; orr r1, r1, #0x20; orrs r0, r1; ldr r1, [pc, #0x2a8]; ldrb r2, [r4, #6]; add.w r1, r1, r2, lsl #5; strh r0, [r1, #0x1c]; ldr r1, [pc, #0x2a0]; ldrb r2, [r4, #5]; add.w r0, r1, r2, lsl #5; movs r1, #0x20; bl #0xac130; add.w r0, r4, #0x46; ldr r1, [pc, #0x28c]; ldrb r2, [r4, #5]; add.w r1, r1, r2, lsl #5; str r0, [r1]; movs r1, #1; ldr r0, [pc, #0x280]; ldrb r2, [r4, #5]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #4]; movs r1, #0; ldr r0, [pc, #0x274]; ldrb r2, [r4, #5]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #6]; movs r1, #1; ldr r0, [pc, #0x268]; ldrb r2, [r4, #5]; add.w r0, r0, r2, lsl #5; str r1, [r0, #8]; mvn r1, #0x1e; ldr r0, [pc, #0x25c]; ldrb r2, [r4, #5]; add.w r0, r0, r2, lsl #5; str r1, [r0, #0xc]; ldr r1, [pc, #0x244]; ldr r0, [r4]; ldr.w r0, [r1, r0, lsl #2]; ldr r1, [pc, #0x248]; ldrb r2, [r4, #5]; add.w r1, r1, r2, lsl #5; str r0, [r1, #0x10]; movs r1, #0; ldr r0, [pc, #0x23c]; ldrb r2, [r4, #5]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #0x14]; movs r1, #0x1f; ldr r0, [pc, #0x230]; ldrb r2, [r4, #5]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #0x16]; movs r1, #0; ldr r0, [pc, #0x224]; ldrb r2, [r4, #5]; add.w r0, r0, r2, lsl #5; str r1, [r0, #0x18]; movs r1, #8; ldr r0, [pc, #0x218]; ldrb r2, [r4, #5]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #0x1c]; ldr r0, [pc, #0x210]; ldrb r1, [r4, #5]; add.w r0, r0, r1, lsl #5; ldrh r1, [r0, #0x16]; ldr r0, [pc, #0x204]; ldrb r2, [r4, #5]; add.w r0, r0, r2, lsl #5; strh r1, [r0, #0x1e]; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0003bce4(void)
{
    __asm volatile(
        "ldrb r0, [r4, #5]\n"

        "ldr r1, [pc, #0x380]\n"

        "strb r0, [r1, #0x1e]\n"

        "ldrb r0, [r4, #6]\n"

        "strb r0, [r1, #0x1e]\n"

        "ldr r1, [pc, #0x380]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r1, r2, lsl #5\n"

        "movs r1, #0x20\n"

        "bl FUN_000ac130\n"

        "ldr r1, [pc, #0x364]\n"

        "ldr r0, [r4]\n"

        "ldr.w r0, [r1, r0, lsl #2]\n"

        "adds r0, #0x10\n"

        "ldr r1, [pc, #0x368]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r1, r1, r2, lsl #5\n"

        "str r0, [r1]\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0x35c]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #4]\n"

        "movw r1, #0x101\n"

        "ldr r0, [pc, #0x34c]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #6]\n"

        "movs r1, #2\n"

        "ldr r0, [pc, #0x340]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "str r1, [r0, #8]\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0x334]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "str r1, [r0, #0xc]\n"

        "add.w r1, r4, #8\n"

        "ldr r0, [pc, #0x328]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "str r1, [r0, #0x10]\n"

        "movs r1, #2\n"

        "ldr r0, [pc, #0x31c]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #0x14]\n"

        "ldrb r0, [r4, #5]\n"

        "mov.w r1, #0x3e00\n"

        "and.w r0, r1, r0, lsl #9\n"

        "orr r0, r0, #0x8000\n"

        "orr r1, r0, #0x1f\n"

        "ldr r0, [pc, #0x300]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #0x16]\n"

        "mvn r1, #0x3d\n"

        "ldr r0, [pc, #0x2f0]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "str r1, [r0, #0x18]\n"

        "movs r1, #8\n"

        "ldr r0, [pc, #0x2e4]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #0x1c]\n"

        "ldr r0, [pc, #0x2dc]\n"

        "ldrb r1, [r4, #6]\n"

        "add.w r0, r0, r1, lsl #5\n"

        "ldrh r1, [r0, #0x16]\n"

        "ldr r0, [pc, #0x2d0]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #0x1e]\n"

        "cmp r5, #1\n"

        "bne .+0x26\n"

        "ldr r0, [pc, #0x2c4]\n"

        "ldrb r1, [r4, #6]\n"

        "add.w r0, r0, r1, lsl #5\n"

        "ldrh r0, [r0, #0x1c]\n"

        "ldrb r1, [r4, #5]\n"

        "mov.w r2, #0x1f00\n"

        "and.w r1, r2, r1, lsl #8\n"

        "orr r1, r1, #0x20\n"

        "orrs r0, r1\n"

        "ldr r1, [pc, #0x2a8]\n"

        "ldrb r2, [r4, #6]\n"

        "add.w r1, r1, r2, lsl #5\n"

        "strh r0, [r1, #0x1c]\n"

        "ldr r1, [pc, #0x2a0]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r1, r2, lsl #5\n"

        "movs r1, #0x20\n"

        "bl FUN_000ac130\n"

        "add.w r0, r4, #0x46\n"

        "ldr r1, [pc, #0x28c]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r1, r1, r2, lsl #5\n"

        "str r0, [r1]\n"

        "movs r1, #1\n"

        "ldr r0, [pc, #0x280]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #4]\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0x274]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #6]\n"

        "movs r1, #1\n"

        "ldr r0, [pc, #0x268]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "str r1, [r0, #8]\n"

        "mvn r1, #0x1e\n"

        "ldr r0, [pc, #0x25c]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "str r1, [r0, #0xc]\n"

        "ldr r1, [pc, #0x244]\n"

        "ldr r0, [r4]\n"

        "ldr.w r0, [r1, r0, lsl #2]\n"

        "ldr r1, [pc, #0x248]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r1, r1, r2, lsl #5\n"

        "str r0, [r1, #0x10]\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0x23c]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #0x14]\n"

        "movs r1, #0x1f\n"

        "ldr r0, [pc, #0x230]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #0x16]\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0x224]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "str r1, [r0, #0x18]\n"

        "movs r1, #8\n"

        "ldr r0, [pc, #0x218]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #0x1c]\n"

        "ldr r0, [pc, #0x210]\n"

        "ldrb r1, [r4, #5]\n"

        "add.w r0, r0, r1, lsl #5\n"

        "ldrh r1, [r0, #0x16]\n"

        "ldr r0, [pc, #0x204]\n"

        "ldrb r2, [r4, #5]\n"

        "add.w r0, r0, r2, lsl #5\n"

        "strh r1, [r0, #0x1e]\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803bfb8 (24 bytes): ldrb r1, [r0, #6]; and r1, r1, #0x1f; ldr r2, [pc, #0xa8]; strb r1, [r2, #0x1b]; ldrb r1, [r0, #5]; and r1, r1, #0x1f; strb r1, [r2, #0x1d]; movs r1, #3; strb r1, [r0, #4]; bx lr */

__attribute__((noinline)) void FUN_0003bfb8(void)
{
    __asm volatile(
        "ldrb r1, [r0, #6]\n"

        "and r1, r1, #0x1f\n"

        "ldr r2, [pc, #0xa8]\n"

        "strb r1, [r2, #0x1b]\n"

        "ldrb r1, [r0, #5]\n"

        "and r1, r1, #0x1f\n"

        "strb r1, [r2, #0x1d]\n"

        "movs r1, #3\n"

        "strb r1, [r0, #4]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0803c258 (16 bytes): ldrd r2, r3, [r1]; cmp r2, r3; bhs #0x3c266; adds r3, r2, #1; str r3, [r1]; strb r0, [r2]; bx lr */

__attribute__((noinline)) void FUN_0003c258(void)
{
    __asm volatile(
        "ldrd r2, r3, [r1]\n"

        "cmp r2, r3\n"

        "bhs .+0x8\n"

        ".inst.n 0x1c53\n"

        "str r3, [r1]\n"

        "strb r0, [r2]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0803c36e (58 bytes): ldrb r1, [r4, r0]; ldr r7, [r3, #8]; ldr r6, [r3]; ldrb r6, [r6, r7]; cmp r6, r1; bne #0x3c382; ldr r6, [r3, #8]; adds r6, r6, #1; str r6, [r3, #8]; b #0x3c394; ldr r6, [r3]; ldrb r6, [r6]; cmp r6, r1; bne #0x3c390; movs r6, #1; str r6, [r3, #8]; b #0x3c394; movs r6, #0; str r6, [r3, #8]; ldrd r7, r6, [r3, #4]; cmp r6, r7; bne #0x3c3a4; movs r6, #0; str r6, [r3, #8]; movs r6, #1; b #0x3c3a6; movs r6, #0; cbz r6, #0x3c3ac */

__attribute__((noinline)) void FUN_0003c36e(void)
{
    __asm volatile(
        "ldrb r1, [r4, r0]\n"

        "ldr r7, [r3, #8]\n"

        "ldr r6, [r3]\n"

        "ldrb r6, [r6, r7]\n"

        "cmp r6, r1\n"

        "bne .+0xa\n"

        "ldr r6, [r3, #8]\n"

        ".inst.n 0x1c76\n"

        "str r6, [r3, #8]\n"

        "b .+0x14\n"

        "ldr r6, [r3]\n"

        "ldrb r6, [r6]\n"

        "cmp r6, r1\n"

        "bne .+0x8\n"

        "movs r6, #1\n"

        "str r6, [r3, #8]\n"

        "b .+0x6\n"

        "movs r6, #0\n"

        "str r6, [r3, #8]\n"

        "ldrd r7, r6, [r3, #4]\n"

        "cmp r6, r7\n"

        "bne .+0xa\n"

        "movs r6, #0\n"

        "str r6, [r3, #8]\n"

        "movs r6, #1\n"

        "b .+0x4\n"

        "movs r6, #0\n"

        "cbz r6, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0803c48c (104 bytes): cmp r6, #0x33; bgt #0x3c4ee; sub.w r0, r6, #0x14; mov.w r1, #-1; lsr.w r7, r1, r0; tst r5, r7; beq #0x3c4ee; vmov r2, r3, d0; vldr d0, [sp, #8]; vmov r0, r1, d0; bl #0xf5f84; vmov r2, r3, d8; bl #0xcab3a; bhs #0x3c4dc; cmp r4, #0; bge #0x3c4da; cmp r6, #0x14; it eq; addeq r4, r4, #1; beq #0x3c4da; rsb.w r0, r6, #0x34; movs r1, #1; lsl.w r0, r1, r0; add r0, r5; cmp r0, r5; it lo; addlo r4, r4, #1; mov r5, r0; bics r5, r7; strd r5, r4, [sp, #8]; vldr d0, [sp, #8]; vpop {d8}; add sp, #8; pop.w {r4, r5, r6, r7, r8, pc}; vldr d0, [sp, #8]; b #0x3c4e4 */

__attribute__((noinline)) void FUN_0003c48c(void)
{
    __asm volatile(
        "cmp r6, #0x33\n"

        "bgt .+0x60\n"

        "sub.w r0, r6, #0x14\n"

        "mov.w r1, #-1\n"

        "lsr.w r7, r1, r0\n"

        "tst r5, r7\n"

        "beq .+0x50\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xed9d0b02\n"

        ".inst.w 0xec510b10\n"

        "bl FUN_000f5f84\n"

        ".inst.w 0xec532b18\n"

        "bl FUN_000cab3a\n"

        "bhs .+0x24\n"

        "cmp r4, #0\n"

        "bge .+0x1e\n"

        "cmp r6, #0x14\n"

        "it eq\n"

        ".inst.n 0x1c64\n"

        "beq .+0x16\n"

        "rsb.w r0, r6, #0x34\n"

        "movs r1, #1\n"

        "lsl.w r0, r1, r0\n"

        "add r0, r5\n"

        "cmp r0, r5\n"

        "it lo\n"

        ".inst.n 0x1c64\n"

        "mov r5, r0\n"

        "bics r5, r7\n"

        "strd r5, r4, [sp, #8]\n"

        ".inst.w 0xed9d0b02\n"

        ".inst.w 0xecbd8b02\n"

        "add sp, #8\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        ".inst.w 0xed9d0b02\n"

        "b .-0xe\n"
    );
    __builtin_unreachable();
}


/* 0x0803c6ba (4 bytes): movs r4, #0; cbz r4, #0x3c6c2 */

__attribute__((noinline)) void FUN_0003c6ba(void)
{
    __asm volatile(
        "movs r4, #0\n"

        "cbz r4, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x0803c8da (4 bytes): movs r1, #0; cbz r1, #0x3c8f2 */

__attribute__((noinline)) void FUN_0003c8da(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "cbz r1, .+0x16\n"
    );
    __builtin_unreachable();
}


/* 0x0803c934 (6 bytes): bx lr; mov r0, r1; b #0x3c934 */

__attribute__((noinline)) void FUN_0003c934(void)
{
    __asm volatile(
        "bx lr\n"

        "mov r0, r1\n"

        "b .-0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0803c94c (8 bytes): b.w #0x49bf8; b.w #0x49f0c */

__attribute__((noinline)) void FUN_0003c94c(void)
{
    __asm volatile(
        "b.w .+0xd2ac\n"

        "b.w .+0xd5bc\n"
    );
    __builtin_unreachable();
}


/* 0x0803c9f0 (10 bytes): pop.w {r4, r5, r6, r7, r8, pc}; movs r0, #0; mov r1, r0; b #0x3c9f0 */

__attribute__((noinline)) void FUN_0003c9f0(void)
{
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "movs r0, #0\n"

        "mov r1, r0\n"

        "b .-0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0803ca16 (2 bytes): cbz r5, #0x3ca1e */

__attribute__((noinline)) void FUN_0003ca16(void)
{
    __asm volatile(
        "cbz r5, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0803ca56 (14 bytes): movs r0, #0; mov r1, r0; strd r0, r1, [r8, #8]; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; movs r0, r0 */

__attribute__((noinline)) void FUN_0003ca56(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "mov r1, r0\n"

        "strd r0, r1, [r8, #8]\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"

        "movs r0, r0\n"
    );
    __builtin_unreachable();
}


/* 0x0803ca78 (4 bytes): mov r1, r0; cbz r1, #0x3ca84 */

__attribute__((noinline)) void FUN_0003ca78(void)
{
    __asm volatile(
        "mov r1, r0\n"

        "cbz r1, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0803ca8c (4 bytes): mov r2, r0; cbz r2, #0x3ca98 */

__attribute__((noinline)) void FUN_0003ca8c(void)
{
    __asm volatile(
        "mov r2, r0\n"

        "cbz r2, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x0803cb44 (252 bytes): mov r0, r5; bl #0xf5e08; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; ldr r0, [pc, #0x3a4]; vldr d0, [r0]; vmov r2, r3, d0; vmov r0, r1, d11; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s20, s0; vmov.f32 s21, s1; vmov r2, r3, d8; vmov r0, r1, d10; bl #0xf5c40; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; ldr r0, [pc, #0x36c]; vldr d0, [r0]; vmov r2, r3, d0; vmov r0, r1, d9; bl #0xdbca8; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; bl #0x3c3f8; vmov.f32 s20, s0; vmov.f32 s21, s1; vmov r0, r1, d10; bl #0xdbf58; strh r0, [r4]; ldrh r0, [r4]; bl #0xf5e08; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; ldr r0, [pc, #0x328]; vldr d0, [r0]; vmov r2, r3, d0; vmov r0, r1, d11; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s20, s0; vmov.f32 s21, s1; vmov r2, r3, d9; vmov r0, r1, d10; bl #0xf5f84; vmov d0, r0, r1; vstr d0, [r4, #8]; nop ; vldr d1, [r4, #8]; vmov.f32 s0, s2; vmov.f32 s1, s3; vldr d1, [pc, #0x2ec]; vmov r2, r3, d1; vmov r0, r1, d0; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vmov r0, r1, d9; bl #0xdbf58; str r0, [r4, #4]; mov r0, r4; vpop {d8, d9, d10, d11}; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0003cb44(void)
{
    __asm volatile(
        "mov r0, r5\n"

        "bl FUN_000f5e08\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ba40\n"

        ".inst.w 0xeef0ba60\n"

        "ldr r0, [pc, #0x3a4]\n"

        ".inst.w 0xed900b00\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b1b\n"

        "bl FUN_000f5e30\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0aa40\n"

        ".inst.w 0xeef0aa60\n"

        ".inst.w 0xec532b18\n"

        ".inst.w 0xec510b1a\n"

        "bl FUN_000f5c40\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        "ldr r0, [pc, #0x36c]\n"

        ".inst.w 0xed900b00\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b19\n"

        "bl FUN_000dbca8\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ba40\n"

        ".inst.w 0xeef0ba60\n"

        "bl FUN_0003c3f8\n"

        ".inst.w 0xeeb0aa40\n"

        ".inst.w 0xeef0aa60\n"

        ".inst.w 0xec510b1a\n"

        "bl FUN_000dbf58\n"

        "strh r0, [r4]\n"

        "ldrh r0, [r4]\n"

        "bl FUN_000f5e08\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ba40\n"

        ".inst.w 0xeef0ba60\n"

        "ldr r0, [pc, #0x328]\n"

        ".inst.w 0xed900b00\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b1b\n"

        "bl FUN_000f5e30\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0aa40\n"

        ".inst.w 0xeef0aa60\n"

        ".inst.w 0xec532b19\n"

        ".inst.w 0xec510b1a\n"

        "bl FUN_000f5f84\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xed840b02\n"

        "nop \n"

        ".inst.w 0xed941b02\n"

        ".inst.w 0xeeb00a41\n"

        ".inst.w 0xeef00a61\n"

        ".inst.w 0xed9f1bbb\n"

        ".inst.w 0xec532b11\n"

        ".inst.w 0xec510b10\n"

        "bl FUN_000f5e30\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        ".inst.w 0xec510b19\n"

        "bl FUN_000dbf58\n"

        "str r0, [r4, #4]\n"

        "mov r0, r4\n"

        ".inst.w 0xecbd8b08\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803cd88 (100 bytes): mov.w r8, #0; mov r7, r4; mul r0, sb, r6; mov r4, r7; adds r7, r0, r4; adc r8, r8, #0; mov r2, r6; movs r3, #0; mov r0, r7; mov r1, r8; bl #0xdb8f0; strh r0, [r5]; mov r2, r6; movs r3, #0; mov r0, r7; mov r1, r8; bl #0xdb8f0; str r2, [r5, #4]; nop ; ldr r0, [r5, #4]; bl #0xf5e08; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d0, [pc, #0x134]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xdbca8; vmov d0, r0, r1; vstr d0, [r5, #8]; mov r0, r5; vpop {d8}; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0003cd88(void)
{
    __asm volatile(
        "mov.w r8, #0\n"

        "mov r7, r4\n"

        "mul r0, sb, r6\n"

        "mov r4, r7\n"

        "adds r7, r0, r4\n"

        "adc r8, r8, #0\n"

        "mov r2, r6\n"

        "movs r3, #0\n"

        "mov r0, r7\n"

        "mov r1, r8\n"

        "bl FUN_000db8f0\n"

        "strh r0, [r5]\n"

        "mov r2, r6\n"

        "movs r3, #0\n"

        "mov r0, r7\n"

        "mov r1, r8\n"

        "bl FUN_000db8f0\n"

        "str r2, [r5, #4]\n"

        "nop \n"

        "ldr r0, [r5, #4]\n"

        "bl FUN_000f5e08\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb08a40\n"

        ".inst.w 0xeef08a60\n"

        ".inst.w 0xed9f0b4d\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b18\n"

        "bl FUN_000dbca8\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xed850b02\n"

        "mov r0, r5\n"

        ".inst.w 0xecbd8b02\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803d7e4 (108 bytes): ldr r0, [pc, #0x9c]; vldr d0, [r0]; vmov r0, r1, d0; bl #0x106dfa; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d2, [r4]; vmov.f32 s0, s4; vmov.f32 s1, s5; vldr d2, [r5]; vmov.f32 s2, s4; vmov.f32 s3, s5; vmov r2, r3, d0; vmov r0, r1, d1; bl #0xdc058; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vmov r2, r3, d8; vmov r0, r1, d9; bl #0xdbfe0; bhs #0x3d840; adds r0, r6, #1; uxth r6, r0; mov r0, r6; vpop {d8, d9}; pop.w {r4, r5, r6, r7, r8, pc}; movs r0, r0; ldr r1, [sp, #0xa0]; lsrs r2, r2, #0x20 */

__attribute__((noinline)) void FUN_0003d7e4(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x9c]\n"

        ".inst.w 0xed900b00\n"

        ".inst.w 0xec510b10\n"

        "bl .+0xc960c\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb08a40\n"

        ".inst.w 0xeef08a60\n"

        ".inst.w 0xed942b00\n"

        ".inst.w 0xeeb00a42\n"

        ".inst.w 0xeef00a62\n"

        ".inst.w 0xed952b00\n"

        ".inst.w 0xeeb01a42\n"

        ".inst.w 0xeef01a62\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b11\n"

        "bl FUN_000dc058\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        ".inst.w 0xec532b18\n"

        ".inst.w 0xec510b19\n"

        "bl FUN_000dbfe0\n"

        "bhs .+0x6\n"

        ".inst.n 0x1c70\n"

        "uxth r6, r0\n"

        "mov r0, r6\n"

        ".inst.w 0xecbd8b04\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "movs r0, r0\n"

        "ldr r1, [sp, #0xa0]\n"

        "lsrs r2, r2, #0x20\n"
    );
    __builtin_unreachable();
}


/* 0x0803d8cc (86 bytes): nop ; adds r1, r1, #1; cmp r1, #9; ble #0x3d8e2; movs r0, #0x31; ldr r4, [pc, #0x208]; strb r0, [r4, #2]; add.w r0, r1, #0x26; strb r0, [r4, #3]; b #0x3d8ee; movs r0, #0x30; ldr r4, [pc, #0x1f8]; strb r0, [r4, #2]; add.w r0, r1, #0x30; strb r0, [r4, #3]; ldrb r0, [r2, #4]; ldr r4, [pc, #0x1ec]; strb r0, [r4, #4]; mov r0, r4; ldrb r0, [r0, #4]; cmp r0, #0x20; bne #0x3d900; movs r0, #0x30; strb r0, [r4, #4]; ldrb r0, [r2, #5]; ldr r4, [pc, #0x1dc]; strb r0, [r4, #5]; movs r0, #0x2e; strb r0, [r4, #6]; ldrb r0, [r3]; strb r0, [r4, #7]; ldrb r0, [r3, #1]; strb r0, [r4, #8]; ldrb r0, [r3, #3]; strb r0, [r4, #9]; ldrb r0, [r3, #4]; strb r0, [r4, #0xa]; movs r0, #0; strb r0, [r4, #0xb]; mov r0, r4; pop {r4, pc} */

__attribute__((noinline)) void FUN_0003d8cc(void)
{
    __asm volatile(
        "nop \n"

        ".inst.n 0x1c49\n"

        "cmp r1, #9\n"

        "ble .+0x10\n"

        "movs r0, #0x31\n"

        "ldr r4, [pc, #0x208]\n"

        "strb r0, [r4, #2]\n"

        "add.w r0, r1, #0x26\n"

        "strb r0, [r4, #3]\n"

        "b .+0xe\n"

        "movs r0, #0x30\n"

        "ldr r4, [pc, #0x1f8]\n"

        "strb r0, [r4, #2]\n"

        "add.w r0, r1, #0x30\n"

        "strb r0, [r4, #3]\n"

        "ldrb r0, [r2, #4]\n"

        "ldr r4, [pc, #0x1ec]\n"

        "strb r0, [r4, #4]\n"

        "mov r0, r4\n"

        "ldrb r0, [r0, #4]\n"

        "cmp r0, #0x20\n"

        "bne .+0x6\n"

        "movs r0, #0x30\n"

        "strb r0, [r4, #4]\n"

        "ldrb r0, [r2, #5]\n"

        "ldr r4, [pc, #0x1dc]\n"

        "strb r0, [r4, #5]\n"

        "movs r0, #0x2e\n"

        "strb r0, [r4, #6]\n"

        "ldrb r0, [r3]\n"

        "strb r0, [r4, #7]\n"

        "ldrb r0, [r3, #1]\n"

        "strb r0, [r4, #8]\n"

        "ldrb r0, [r3, #3]\n"

        "strb r0, [r4, #9]\n"

        "ldrb r0, [r3, #4]\n"

        "strb r0, [r4, #0xa]\n"

        "movs r0, #0\n"

        "strb r0, [r4, #0xb]\n"

        "mov r0, r4\n"

        "pop {r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803d9ea (46 bytes): ldr r0, [pc, #0x104]; ldr r0, [r0]; rsbs r0, r0, #0; cmp r4, r0; bge #0x3da06; bl #0x10abf8; subs r0, r0, #1; uxth r6, r0; mov r1, r6; mov r0, r5; bl #0x3c35e; b #0x3da14; bl #0x10abf8; uxth r6, r0; mov r1, r6; mov r0, r5; bl #0x3c35e; mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0003d9ea(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x104]\n"

        "ldr r0, [r0]\n"

        "rsbs r0, r0, #0\n"

        "cmp r4, r0\n"

        "bge .+0x14\n"

        "bl FUN_0010abf8\n"

        ".inst.n 0x1e40\n"

        "uxth r6, r0\n"

        "mov r1, r6\n"

        "mov r0, r5\n"

        "bl FUN_0003c35e\n"

        "b .+0x10\n"

        "bl FUN_0010abf8\n"

        "uxth r6, r0\n"

        "mov r1, r6\n"

        "mov r0, r5\n"

        "bl FUN_0003c35e\n"

        "mov r0, r5\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803e1d0 (166 bytes): mov.w sb, #1; cmp r6, r4; bne #0x3e1dc; movs r0, #1; b #0x3e1de; movs r0, #0; str r0, [sp, #4]; movs r0, #1; str r0, [sp, #8]; b #0x3e202; movs r0, #0; str r0, [sp, #8]; b #0x3e202; mov.w sb, #1; cmp r6, r4; bne #0x3e1f8; movs r0, #1; b #0x3e1fa; movs r0, #0; str r0, [sp, #4]; movs r0, #1; str r0, [sp, #8]; nop ; nop ; ldrb.w r0, [r5, #0x20]; cmp r0, #2; bne #0x3e212; ldrb.w r0, [r5, #0x21]; str r0, [sp]; str r5, [r4, #0x34]; add.w r5, r5, #8; str r4, [r5, #0x30]; mov.w r0, #1; str r0, [r4, #0x14]; ldrb r0, [r5, #4]; lsl.w r0, r0, #0x1c; orr.w r0, r0, sl, lsl #27; ldrh r1, [r5]; orr.w r1, r0, r1, lsl #16; ldr r0, [sp, #4]; orr.w r1, r1, r0, lsl #15; ldr r0, [sp, #8]; orr.w r0, r1, r0, lsl #14; ldrb r1, [r5, #0x18]; orr.w r0, r0, r1, lsl #12; ldrb r1, [r5, #0x15]; orr.w r0, r0, r1, lsl #8; ldrb r1, [r5, #0x14]; orr.w r0, r0, r1; str r0, [r4, #4]; ldr r0, [sp]; lsl.w r0, r0, #0x1e; ldrb r1, [r5, #0x1d]; orr.w r0, r0, r1, lsl #23; ldrb r1, [r5, #0x1c]; orr.w r0, r0, r1, lsl #16; orr.w r0, r0, fp, lsl #8; ldr r1, [sp, #0xc]; orr.w r0, r0, r1; str r0, [r4, #8]; ldrb r0, [r5, #0x17]; sub.w r5, r5, #8; cbz r0, #0x3e280 */

__attribute__((noinline)) void FUN_0003e1d0(void)
{
    __asm volatile(
        "mov.w sb, #1\n"

        "cmp r6, r4\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .+0x4\n"

        "movs r0, #0\n"

        "str r0, [sp, #4]\n"

        "movs r0, #1\n"

        "str r0, [sp, #8]\n"

        "b .+0x1e\n"

        "movs r0, #0\n"

        "str r0, [sp, #8]\n"

        "b .+0x18\n"

        "mov.w sb, #1\n"

        "cmp r6, r4\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .+0x4\n"

        "movs r0, #0\n"

        "str r0, [sp, #4]\n"

        "movs r0, #1\n"

        "str r0, [sp, #8]\n"

        "nop \n"

        "nop \n"

        "ldrb.w r0, [r5, #0x20]\n"

        "cmp r0, #2\n"

        "bne .+0x8\n"

        "ldrb.w r0, [r5, #0x21]\n"

        "str r0, [sp]\n"

        "str r5, [r4, #0x34]\n"

        "add.w r5, r5, #8\n"

        "str r4, [r5, #0x30]\n"

        "mov.w r0, #1\n"

        "str r0, [r4, #0x14]\n"

        "ldrb r0, [r5, #4]\n"

        "lsl.w r0, r0, #0x1c\n"

        "orr.w r0, r0, sl, lsl #27\n"

        "ldrh r1, [r5]\n"

        "orr.w r1, r0, r1, lsl #16\n"

        "ldr r0, [sp, #4]\n"

        "orr.w r1, r1, r0, lsl #15\n"

        "ldr r0, [sp, #8]\n"

        "orr.w r0, r1, r0, lsl #14\n"

        "ldrb r1, [r5, #0x18]\n"

        "orr.w r0, r0, r1, lsl #12\n"

        "ldrb r1, [r5, #0x15]\n"

        "orr.w r0, r0, r1, lsl #8\n"

        "ldrb r1, [r5, #0x14]\n"

        "orr.w r0, r0, r1\n"

        "str r0, [r4, #4]\n"

        "ldr r0, [sp]\n"

        "lsl.w r0, r0, #0x1e\n"

        "ldrb r1, [r5, #0x1d]\n"

        "orr.w r0, r0, r1, lsl #23\n"

        "ldrb r1, [r5, #0x1c]\n"

        "orr.w r0, r0, r1, lsl #16\n"

        "orr.w r0, r0, fp, lsl #8\n"

        "ldr r1, [sp, #0xc]\n"

        "orr.w r0, r0, r1\n"

        "str r0, [r4, #8]\n"

        "ldrb r0, [r5, #0x17]\n"

        "sub.w r5, r5, #8\n"

        "cbz r0, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0803e598 (4 bytes): ldr r0, [r6, #0x34]; cbnz r0, #0x3e5a2 */

__attribute__((noinline)) void FUN_0003e598(void)
{
    __asm volatile(
        "ldr r0, [r6, #0x34]\n"

        "cbnz r0, .+0x8\n"
    );
    __builtin_unreachable();
}


/* 0x0803e738 (6 bytes): ldr r0, [r5, #0x10]; bic r0, r0, #1 */

__attribute__((noinline)) void FUN_0003e738(void)
{
    __asm volatile(
        "ldr r0, [r5, #0x10]\n"

        "bic r0, r0, #1\n"
    );
    __builtin_unreachable();
}


/* 0x0803e76e (6 bytes): ldr r0, [r5, #0x10]; bic r0, r0, #1 */

__attribute__((noinline)) void FUN_0003e76e(void)
{
    __asm volatile(
        "ldr r0, [r5, #0x10]\n"

        "bic r0, r0, #1\n"
    );
    __builtin_unreachable();
}


/* 0x0803e7a4 (6 bytes): ldr r0, [r5, #0x10]; bic r0, r0, #1 */

__attribute__((noinline)) void FUN_0003e7a4(void)
{
    __asm volatile(
        "ldr r0, [r5, #0x10]\n"

        "bic r0, r0, #1\n"
    );
    __builtin_unreachable();
}


/* 0x0803f0ea (14 bytes): nop ; ldr r7, [r7, #0x10]; cmp r7, #0; bne #0x3f004; add sp, #0x1c; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_0003f0ea(void)
{
    __asm volatile(
        "nop \n"

        "ldr r7, [r7, #0x10]\n"

        "cmp r7, #0\n"

        "bne .-0xec\n"

        "add sp, #0x1c\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803f1b2 (82 bytes): tst.w r4, #0x10; beq #0x3f1c2; movs r2, #0; movs r1, #2; mov r0, r5; bl #0x520e8; tst.w r4, #0x10000; beq #0x3f1ce; mov r0, r5; bl #0x3f0f8; tst.w r4, #4; beq #0x3f1de; mov r0, r5; bl #0x3e7dc; cbz r0, #0x3f1de; b #0x3f15c; tst.w r4, #2; beq #0x3f1ea; mov r0, r5; bl #0x3f0f8; tst.w r4, #1; beq #0x3f1f6; mov r0, r5; bl #0x3f0f8; tst.w r4, #0x1000000; beq #0x3f202; mov r0, r5; bl #0x3ec7c; nop  */

__attribute__((noinline)) void FUN_0003f1b2(void)
{
    __asm volatile(
        "tst.w r4, #0x10\n"

        "beq .+0xc\n"

        "movs r2, #0\n"

        "movs r1, #2\n"

        "mov r0, r5\n"

        "bl FUN_000520e8\n"

        "tst.w r4, #0x10000\n"

        "beq .+0x8\n"

        "mov r0, r5\n"

        "bl FUN_0003f0f8\n"

        "tst.w r4, #4\n"

        "beq .+0xc\n"

        "mov r0, r5\n"

        "bl FUN_0003e7dc\n"

        "cbz r0, .+0x4\n"

        "b .-0x80\n"

        "tst.w r4, #2\n"

        "beq .+0x8\n"

        "mov r0, r5\n"

        "bl FUN_0003f0f8\n"

        "tst.w r4, #1\n"

        "beq .+0x8\n"

        "mov r0, r5\n"

        "bl FUN_0003f0f8\n"

        "tst.w r4, #0x1000000\n"

        "beq .+0x8\n"

        "mov r0, r5\n"

        "bl FUN_0003ec7c\n"

        "nop \n"
    );
    __builtin_unreachable();
}


/* 0x0803f250 (240 bytes): ldr r0, [r4]; cmp.w r0, #0x100; bls #0x3f264; mov.w r0, #0x200; str r0, [r4]; movs r0, #4; str r0, [sp, #0xc]; b #0x3f2c4; ldr r0, [r4]; cmp r0, #0x80; bls #0x3f276; mov.w r0, #0x100; str r0, [r4]; movs r0, #8; str r0, [sp, #0xc]; b #0x3f2c4; ldr r0, [r4]; cmp r0, #0x40; bls #0x3f286; movs r0, #0x80; str r0, [r4]; movs r0, #0xc; str r0, [sp, #0xc]; b #0x3f2c4; ldr r0, [r4]; cmp r0, #0x20; bls #0x3f296; movs r0, #0x40; str r0, [r4]; lsls r0, r0, #9; str r0, [sp, #0xc]; b #0x3f2c4; ldr r0, [r4]; cmp r0, #0x10; bls #0x3f2a8; movs r0, #0x20; str r0, [r4]; movw r0, #0x8004; str r0, [sp, #0xc]; b #0x3f2c4; ldr r0, [r4]; cmp r0, #8; bls #0x3f2ba; movs r0, #0x10; str r0, [r4]; movw r0, #0x8008; str r0, [sp, #0xc]; b #0x3f2c4; movs r0, #8; str r0, [r4]; movw r0, #0x800c; str r0, [sp, #0xc]; mov.w r0, #0x280; str r0, [sp, #8]; mov.w r0, #0xc00; str r0, [sp, #4]; ldr r0, [r4]; add.w r6, r6, r0, lsl #5; ldr r0, [r4]; lsls r0, r0, #2; add.w r0, r0, #0x1000; add r6, r0; adds r6, #0xa0; adds r6, #0x10; adds r6, #0x60; adds r6, #0x10; ldr r0, [sp, #8]; bl #0x4b878; mov r8, r0; ldr r0, [sp, #4]; bl #0x4b878; mov sb, r0; cmp.w r8, #0; beq #0x3f310; cmp.w sb, #0; beq #0x3f310; tst.w r8, #0x1f; bne #0x3f310; tst.w sb, #0x1f; beq #0x3f326; ldrd r0, r1, [sp, #4]; add.w r3, r0, r1, lsl #16; movw r2, #0x74f; ldr r0, [pc, #0x194]; ldr r1, [r0]; adr r0, #0x194; bl #0x93cc2; mov r0, r8; ldr r1, [sp, #8]; bl #0xc1ad4; mov r0, sb; ldr r1, [sp, #4]; bl #0xc1ad4; mov r0, r6; bl #0x4b878; mov r5, r0; cbnz r5, #0x3f350 */

__attribute__((noinline)) void FUN_0003f250(void)
{
    __asm volatile(
        ".inst.n 0x6820\n"

        ".inst.w 0xf5b07f80\n"

        ".inst.n 0xd905\n"

        ".inst.w 0xf44f7000\n"

        ".inst.n 0x6020\n"

        ".inst.n 0x2004\n"

        ".inst.n 0x9003\n"

        ".inst.n 0xe02f\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x2880\n"

        ".inst.n 0xd905\n"

        ".inst.w 0xf44f7080\n"

        ".inst.n 0x6020\n"

        ".inst.n 0x2008\n"

        ".inst.n 0x9003\n"

        ".inst.n 0xe026\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x2840\n"

        ".inst.n 0xd904\n"

        ".inst.n 0x2080\n"

        ".inst.n 0x6020\n"

        ".inst.n 0x200c\n"

        ".inst.n 0x9003\n"

        ".inst.n 0xe01e\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x2820\n"

        ".inst.n 0xd904\n"

        ".inst.n 0x2040\n"

        ".inst.n 0x6020\n"

        ".inst.n 0x0240\n"

        ".inst.n 0x9003\n"

        ".inst.n 0xe016\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x2810\n"

        ".inst.n 0xd905\n"

        ".inst.n 0x2020\n"

        ".inst.n 0x6020\n"

        ".inst.w 0xf2480004\n"

        ".inst.n 0x9003\n"

        ".inst.n 0xe00d\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x2808\n"

        ".inst.n 0xd905\n"

        ".inst.n 0x2010\n"

        ".inst.n 0x6020\n"

        ".inst.w 0xf2480008\n"

        ".inst.n 0x9003\n"

        ".inst.n 0xe004\n"

        ".inst.n 0x2008\n"

        ".inst.n 0x6020\n"

        ".inst.w 0xf248000c\n"

        ".inst.n 0x9003\n"

        ".inst.w 0xf44f7020\n"

        ".inst.n 0x9002\n"

        ".inst.w 0xf44f6040\n"

        ".inst.n 0x9001\n"

        ".inst.n 0x6820\n"

        ".inst.w 0xeb061640\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x0080\n"

        ".inst.w 0xf5005080\n"

        ".inst.n 0x4406\n"

        ".inst.n 0x36a0\n"

        ".inst.n 0x3610\n"

        ".inst.n 0x3660\n"

        ".inst.n 0x3610\n"

        ".inst.n 0x9802\n"

        ".inst.w 0xf00cfac5\n"

        ".inst.n 0x4680\n"

        ".inst.n 0x9801\n"

        ".inst.w 0xf00cfac1\n"

        ".inst.n 0x4681\n"

        ".inst.w 0xf1b80f00\n"

        ".inst.n 0xd008\n"

        ".inst.w 0xf1b90f00\n"

        ".inst.n 0xd005\n"

        ".inst.w 0xf0180f1f\n"

        ".inst.n 0xd102\n"

        ".inst.w 0xf0190f1f\n"

        ".inst.n 0xd00a\n"

        ".inst.w 0xe9dd0101\n"

        ".inst.w 0xeb004301\n"

        ".inst.w 0xf240724f\n"

        ".inst.n 0x4865\n"

        ".inst.n 0x6801\n"

        ".inst.n 0xa065\n"

        ".inst.w 0xf054fcce\n"

        ".inst.n 0x4640\n"

        ".inst.n 0x9902\n"

        ".inst.w 0xf082fbd3\n"

        ".inst.n 0x4648\n"

        ".inst.n 0x9901\n"

        ".inst.w 0xf082fbcf\n"

        ".inst.n 0x4630\n"

        ".inst.w 0xf00cfa9e\n"

        ".inst.n 0x4605\n"

        ".inst.n 0xb93d\n"
    );
    __builtin_unreachable();
}


/* 0x0803f54c (6 bytes): ldr r0, [r5]; bic r8, r0, #0x1f */

__attribute__((noinline)) void FUN_0003f54c(void)
{
    __asm volatile(
        "ldr r0, [r5]\n"

        "bic r8, r0, #0x1f\n"
    );
    __builtin_unreachable();
}


/* 0x0803f5d8 (36 bytes): ldrb r0, [r4, #0x1f]; cmp r0, #3; bne #0x3f5e8; mov r1, r4; mov r0, sl; bl #0x52524; b #0x3f5f6; ldrb r0, [r4, #0x1f]; cmp r0, #1; bne #0x3f5f6; mov r1, r4; mov r0, sl; bl #0x52cce; movs r0, #0; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_0003f5d8(void)
{
    __asm volatile(
        "ldrb r0, [r4, #0x1f]\n"

        "cmp r0, #3\n"

        "bne .+0xc\n"

        "mov r1, r4\n"

        "mov r0, sl\n"

        "bl FUN_00052524\n"

        "b .+0x10\n"

        "ldrb r0, [r4, #0x1f]\n"

        "cmp r0, #1\n"

        "bne .+0xa\n"

        "mov r1, r4\n"

        "mov r0, sl\n"

        "bl FUN_00052cce\n"

        "movs r0, #0\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0803f614 (12 bytes): mov r1, r4; mov r0, r5; bl #0x51e84; mov r7, r0; cbz r7, #0x3f622 */

__attribute__((noinline)) void FUN_0003f614(void)
{
    __asm volatile(
        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl FUN_00051e84\n"

        "mov r7, r0\n"

        "cbz r7, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x0803f66a (20 bytes): nop ; ldr r0, [pc, #0x50]; ldr r0, [r0]; and sl, r0, #0x20; ldr r0, [pc, #0x44]; ldr.w r0, [r0, #0x140]; bic r0, r0, #0x20 */

__attribute__((noinline)) void FUN_0003f66a(void)
{
    __asm volatile(
        "nop \n"

        "ldr r0, [pc, #0x50]\n"

        "ldr r0, [r0]\n"

        "and sl, r0, #0x20\n"

        "ldr r0, [pc, #0x44]\n"

        "ldr.w r0, [r0, #0x140]\n"

        "bic r0, r0, #0x20\n"
    );
    __builtin_unreachable();
}


/* 0x0803fb1a (38 bytes): bl #0x4b7ee; mov r2, r5; mov r1, r4; mov r0, r7; bl #0x3f7c6; mov r8, r0; movs r1, #0x40; mov r0, r8; bl #0xac130; ldr r0, [pc, #0x3f8]; subs r1, r4, #1; ldr.w r6, [r0, r1, lsl #2]; ldr.w r0, [r0, r1, lsl #2]; bics r0, r6 */

__attribute__((noinline)) void FUN_0003fb1a(void)
{
    __asm volatile(
        "bl FUN_0004b7ee\n"

        "mov r2, r5\n"

        "mov r1, r4\n"

        "mov r0, r7\n"

        "bl FUN_0003f7c6\n"

        "mov r8, r0\n"

        "movs r1, #0x40\n"

        "mov r0, r8\n"

        "bl FUN_000ac130\n"

        "ldr r0, [pc, #0x3f8]\n"

        ".inst.n 0x1e61\n"

        "ldr.w r6, [r0, r1, lsl #2]\n"

        "ldr.w r0, [r0, r1, lsl #2]\n"

        "bics r0, r6\n"
    );
    __builtin_unreachable();
}


/* 0x0803fc8c (22 bytes): rsb r0, r2, r2, lsl #4; ldr.w ip, [pc, #0x2ac]; add.w r0, ip, r0, lsl #2; add.w ip, r1, r1, lsl #1; ldrb.w r0, [r0, ip, lsl #2]; cbz r0, #0x3fcba */

__attribute__((noinline)) void FUN_0003fc8c(void)
{
    __asm volatile(
        "rsb r0, r2, r2, lsl #4\n"

        "ldr.w ip, [pc, #0x2ac]\n"

        "add.w r0, ip, r0, lsl #2\n"

        "add.w ip, r1, r1, lsl #1\n"

        "ldrb.w r0, [r0, ip, lsl #2]\n"

        "cbz r0, .+0x1a\n"
    );
    __builtin_unreachable();
}


/* 0x0803fd2a (4 bytes): movs r0, #0; b #0x3fc84 */

__attribute__((noinline)) void FUN_0003fd2a(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0xa8\n"
    );
    __builtin_unreachable();
}


/* 0x0803fdc2 (4 bytes): movs r0, #0; b #0x3fd58 */

__attribute__((noinline)) void FUN_0003fdc2(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0x6c\n"
    );
    __builtin_unreachable();
}


/* 0x0803feb0 (2 bytes): nop  */

__attribute__((noinline)) void FUN_0003feb0(void)
{
    __asm volatile(
        "nop \n"
    );
    __builtin_unreachable();
}


/* 0x0804005e (4 bytes): movs r0, #0; b #0x3ffe4 */

__attribute__((noinline)) void FUN_0004005e(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "b .-0x7c\n"
    );
    __builtin_unreachable();
}


/* 0x08040088 (116 bytes): add sp, #0x28; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; mov r8, r5; str.w sb, [sp, #4]; movs r0, #0; str r0, [sp, #8]; movs r0, #1; strb.w r0, [sp, #0x24]; mov r5, r8; uxth.w r0, r8; strh.w r0, [sp, #0x20]; movs r0, #1; strb.w r0, [sp, #0x25]; movs r0, #0x80; strb.w r0, [sp, #0x26]; str r4, [sp, #0xc]; ubfx r0, r4, #0, #0xc; strh.w r0, [sp, #0x22]; lsrs r0, r4, #0xc; lsls r0, r0, #0xc; add.w r0, r0, #0x1000; str r0, [sp, #0x10]; lsrs r0, r4, #0xc; lsls r0, r0, #0xc; add.w r0, r0, #0x2000; str r0, [sp, #0x14]; lsrs r0, r4, #0xc; lsls r0, r0, #0xc; add.w r0, r0, #0x3000; str r0, [sp, #0x18]; lsrs r0, r4, #0xc; lsls r0, r0, #0xc; add.w r0, r0, #0x4000; str r0, [sp, #0x1c]; add r0, sp, #4; bl #0x3fc16; uxtb r2, r6; add r3, sp, #4; mov r1, r7; mov r0, sl; bl #0x3fe0e; movs r0, #0; b #0x40088 */

__attribute__((noinline)) void FUN_00040088(void)
{
    __asm volatile(
        "add sp, #0x28\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"

        "mov r8, r5\n"

        "str.w sb, [sp, #4]\n"

        "movs r0, #0\n"

        "str r0, [sp, #8]\n"

        "movs r0, #1\n"

        "strb.w r0, [sp, #0x24]\n"

        "mov r5, r8\n"

        "uxth.w r0, r8\n"

        "strh.w r0, [sp, #0x20]\n"

        "movs r0, #1\n"

        "strb.w r0, [sp, #0x25]\n"

        "movs r0, #0x80\n"

        "strb.w r0, [sp, #0x26]\n"

        "str r4, [sp, #0xc]\n"

        "ubfx r0, r4, #0, #0xc\n"

        "strh.w r0, [sp, #0x22]\n"

        "lsrs r0, r4, #0xc\n"

        "lsls r0, r0, #0xc\n"

        "add.w r0, r0, #0x1000\n"

        "str r0, [sp, #0x10]\n"

        "lsrs r0, r4, #0xc\n"

        "lsls r0, r0, #0xc\n"

        "add.w r0, r0, #0x2000\n"

        "str r0, [sp, #0x14]\n"

        "lsrs r0, r4, #0xc\n"

        "lsls r0, r0, #0xc\n"

        "add.w r0, r0, #0x3000\n"

        "str r0, [sp, #0x18]\n"

        "lsrs r0, r4, #0xc\n"

        "lsls r0, r0, #0xc\n"

        "add.w r0, r0, #0x4000\n"

        "str r0, [sp, #0x1c]\n"

        "add r0, sp, #4\n"

        "bl FUN_0003fc16\n"

        "uxtb r2, r6\n"

        "add r3, sp, #4\n"

        "mov r1, r7\n"

        "mov r0, sl\n"

        "bl FUN_0003fe0e\n"

        "movs r0, #0\n"

        "b .-0x72\n"
    );
    __builtin_unreachable();
}


/* 0x08040180 (128 bytes): tst.w r0, #2; beq #0x40190; ldr r2, [pc, #0x2bc]; ldr r2, [r2, #4]; adds r2, r2, #1; ldr r3, [pc, #0x2b4]; str r2, [r3, #4]; tst.w r0, #4; beq #0x401a0; ldr r2, [pc, #0x2ac]; ldr r2, [r2, #8]; adds r2, r2, #1; ldr r3, [pc, #0x2a4]; str r2, [r3, #8]; tst.w r0, #8; beq #0x401b0; ldr r2, [pc, #0x29c]; ldr r2, [r2, #0xc]; adds r2, r2, #1; ldr r3, [pc, #0x294]; str r2, [r3, #0xc]; tst.w r0, #0x10; beq #0x401c0; ldr r2, [pc, #0x28c]; ldr r2, [r2, #0x10]; adds r2, r2, #1; ldr r3, [pc, #0x284]; str r2, [r3, #0x10]; tst.w r0, #0x20; beq #0x401d0; ldr r2, [pc, #0x27c]; ldr r2, [r2, #0x14]; adds r2, r2, #1; ldr r3, [pc, #0x274]; str r2, [r3, #0x14]; tst.w r0, #0x40; beq #0x401e0; ldr r2, [pc, #0x26c]; ldr r2, [r2, #0x18]; adds r2, r2, #1; ldr r3, [pc, #0x264]; str r2, [r3, #0x18]; tst.w r0, #0x80; beq #0x401f0; ldr r2, [pc, #0x25c]; ldr r2, [r2, #0x1c]; adds r2, r2, #1; ldr r3, [pc, #0x254]; str r2, [r3, #0x1c]; tst.w r0, #0x100; beq #0x40200; ldr r2, [pc, #0x24c]; ldr r2, [r2, #0x20]; adds r2, r2, #1; ldr r3, [pc, #0x244]; str r2, [r3, #0x20] */

__attribute__((noinline)) void FUN_00040180(void)
{
    __asm volatile(
        "tst.w r0, #2\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x2bc]\n"

        "ldr r2, [r2, #4]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x2b4]\n"

        "str r2, [r3, #4]\n"

        "tst.w r0, #4\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x2ac]\n"

        "ldr r2, [r2, #8]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x2a4]\n"

        "str r2, [r3, #8]\n"

        "tst.w r0, #8\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x29c]\n"

        "ldr r2, [r2, #0xc]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x294]\n"

        "str r2, [r3, #0xc]\n"

        "tst.w r0, #0x10\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x28c]\n"

        "ldr r2, [r2, #0x10]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x284]\n"

        "str r2, [r3, #0x10]\n"

        "tst.w r0, #0x20\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x27c]\n"

        "ldr r2, [r2, #0x14]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x274]\n"

        "str r2, [r3, #0x14]\n"

        "tst.w r0, #0x40\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x26c]\n"

        "ldr r2, [r2, #0x18]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x264]\n"

        "str r2, [r3, #0x18]\n"

        "tst.w r0, #0x80\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x25c]\n"

        "ldr r2, [r2, #0x1c]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x254]\n"

        "str r2, [r3, #0x1c]\n"

        "tst.w r0, #0x100\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x24c]\n"

        "ldr r2, [r2, #0x20]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x244]\n"

        "str r2, [r3, #0x20]\n"
    );
    __builtin_unreachable();
}


/* 0x08040210 (172 bytes): tst.w r0, #0x1000; beq #0x40220; ldr r2, [pc, #0x22c]; ldr r2, [r2, #0x28]; adds r2, r2, #1; ldr r3, [pc, #0x224]; str r2, [r3, #0x28]; tst.w r0, #0x2000; beq #0x40230; ldr r2, [pc, #0x21c]; ldr r2, [r2, #0x2c]; adds r2, r2, #1; ldr r3, [pc, #0x214]; str r2, [r3, #0x2c]; tst.w r0, #0x4000; beq #0x40240; ldr r2, [pc, #0x20c]; ldr r2, [r2, #0x30]; adds r2, r2, #1; ldr r3, [pc, #0x204]; str r2, [r3, #0x30]; tst.w r0, #0x8000; beq #0x40250; ldr r2, [pc, #0x1fc]; ldr r2, [r2, #0x34]; adds r2, r2, #1; ldr r3, [pc, #0x1f4]; str r2, [r3, #0x34]; tst.w r0, #0x10000; beq #0x40260; ldr r2, [pc, #0x1ec]; ldr r2, [r2, #0x38]; adds r2, r2, #1; ldr r3, [pc, #0x1e4]; str r2, [r3, #0x38]; tst.w r0, #0x40000; beq #0x40270; ldr r2, [pc, #0x1dc]; ldr r2, [r2, #0x3c]; adds r2, r2, #1; ldr r3, [pc, #0x1d4]; str r2, [r3, #0x3c]; tst.w r0, #0x80000; beq #0x40280; ldr r2, [pc, #0x1cc]; ldr r2, [r2, #0x40]; adds r2, r2, #1; ldr r3, [pc, #0x1c4]; str r2, [r3, #0x40]; tst.w r0, #0x2000000; beq #0x40290; ldr r2, [pc, #0x1bc]; ldr r2, [r2, #0x48]; adds r2, r2, #1; ldr r3, [pc, #0x1b4]; str r2, [r3, #0x48]; tst.w r0, #0x1000000; beq #0x402a0; ldr r2, [pc, #0x1ac]; ldr r2, [r2, #0x44]; adds r2, r2, #1; ldr r3, [pc, #0x1a4]; str r2, [r3, #0x44]; tst.w r0, #-0x80000000; beq #0x402b0; ldr r2, [pc, #0x19c]; ldr r2, [r2, #0x4c]; adds r2, r2, #1; ldr r3, [pc, #0x194]; str r2, [r3, #0x4c]; ldr r2, [pc, #0x190]; ldr r2, [r2, #0x50]; adds r2, r2, #1; ldr r3, [pc, #0x18c]; str r2, [r3, #0x50]; bx lr */

__attribute__((noinline)) void FUN_00040210(void)
{
    __asm volatile(
        "tst.w r0, #0x1000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x22c]\n"

        "ldr r2, [r2, #0x28]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x224]\n"

        "str r2, [r3, #0x28]\n"

        "tst.w r0, #0x2000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x21c]\n"

        "ldr r2, [r2, #0x2c]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x214]\n"

        "str r2, [r3, #0x2c]\n"

        "tst.w r0, #0x4000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x20c]\n"

        "ldr r2, [r2, #0x30]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x204]\n"

        "str r2, [r3, #0x30]\n"

        "tst.w r0, #0x8000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x1fc]\n"

        "ldr r2, [r2, #0x34]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x1f4]\n"

        "str r2, [r3, #0x34]\n"

        "tst.w r0, #0x10000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x1ec]\n"

        "ldr r2, [r2, #0x38]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x1e4]\n"

        "str r2, [r3, #0x38]\n"

        "tst.w r0, #0x40000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x1dc]\n"

        "ldr r2, [r2, #0x3c]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x1d4]\n"

        "str r2, [r3, #0x3c]\n"

        "tst.w r0, #0x80000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x1cc]\n"

        "ldr r2, [r2, #0x40]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x1c4]\n"

        "str r2, [r3, #0x40]\n"

        "tst.w r0, #0x2000000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x1bc]\n"

        "ldr r2, [r2, #0x48]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x1b4]\n"

        "str r2, [r3, #0x48]\n"

        "tst.w r0, #0x1000000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x1ac]\n"

        "ldr r2, [r2, #0x44]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x1a4]\n"

        "str r2, [r3, #0x44]\n"

        "tst.w r0, #-0x80000000\n"

        "beq .+0xc\n"

        "ldr r2, [pc, #0x19c]\n"

        "ldr r2, [r2, #0x4c]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x194]\n"

        "str r2, [r3, #0x4c]\n"

        "ldr r2, [pc, #0x190]\n"

        "ldr r2, [r2, #0x50]\n"

        ".inst.n 0x1c52\n"

        "ldr r3, [pc, #0x18c]\n"

        "str r2, [r3, #0x50]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0804047e (152 bytes): add.w r6, sb, r8, lsl #1; rsb r0, r6, r6, lsl #4; ldr r1, [pc, #0x2a0]; add.w r0, r1, r0, lsl #2; add.w r1, r5, r5, lsl #1; add.w r0, r0, r1, lsl #2; ldr r7, [r0, #8]; rsb r0, r6, r6, lsl #4; ldr r1, [pc, #0x28c]; add.w r0, r1, r0, lsl #2; add.w r1, r5, r5, lsl #1; ldrb.w r0, [r0, r1, lsl #2]; cmp r0, #1; bne #0x40514; ldr r0, [r7, #4]; and r0, r0, #0x80; cmp r0, #0x80; beq #0x40514; rsb r0, r6, r6, lsl #4; ldr r1, [pc, #0x26c]; add.w r0, r1, r0, lsl #2; add.w r1, r5, r5, lsl #1; add.w r0, r0, r1, lsl #2; ldr.w sl, [r0, #4]; ldr r0, [r7, #4]; sub.w r0, sl, r0, lsr #16; ubfx r0, r0, #0, #0xf; str.w r0, [r4, #9]; ldr r0, [r7, #8]; ldr.w r1, [r4, #9]; subs r0, r0, r1; str r0, [r4, #4]; movs r0, #0; rsb r1, r6, r6, lsl #4; ldr r2, [pc, #0x23c]; add.w r1, r2, r1, lsl #2; add.w r2, r5, r5, lsl #1; strb.w r0, [r1, r2, lsl #2]; ldr r0, [pc, #0x230]; ldr.w r0, [r0, r6, lsl #2]; cmp r0, r7; bne #0x4050a; movs r0, #0; ldr r1, [pc, #0x224]; str.w r0, [r1, r6, lsl #2]; ldrb r0, [r4, #1]; mov r1, r4; bl #0x53106; nop ; adds r5, r5, #1 */

__attribute__((noinline)) void FUN_0004047e(void)
{
    __asm volatile(
        "add.w r6, sb, r8, lsl #1\n"

        "rsb r0, r6, r6, lsl #4\n"

        "ldr r1, [pc, #0x2a0]\n"

        "add.w r0, r1, r0, lsl #2\n"

        "add.w r1, r5, r5, lsl #1\n"

        "add.w r0, r0, r1, lsl #2\n"

        "ldr r7, [r0, #8]\n"

        "rsb r0, r6, r6, lsl #4\n"

        "ldr r1, [pc, #0x28c]\n"

        "add.w r0, r1, r0, lsl #2\n"

        "add.w r1, r5, r5, lsl #1\n"

        "ldrb.w r0, [r0, r1, lsl #2]\n"

        "cmp r0, #1\n"

        "bne .+0x6a\n"

        "ldr r0, [r7, #4]\n"

        "and r0, r0, #0x80\n"

        "cmp r0, #0x80\n"

        "beq .+0x60\n"

        "rsb r0, r6, r6, lsl #4\n"

        "ldr r1, [pc, #0x26c]\n"

        "add.w r0, r1, r0, lsl #2\n"

        "add.w r1, r5, r5, lsl #1\n"

        "add.w r0, r0, r1, lsl #2\n"

        "ldr.w sl, [r0, #4]\n"

        "ldr r0, [r7, #4]\n"

        "sub.w r0, sl, r0, lsr #16\n"

        "ubfx r0, r0, #0, #0xf\n"

        "str.w r0, [r4, #9]\n"

        "ldr r0, [r7, #8]\n"

        "ldr.w r1, [r4, #9]\n"

        "subs r0, r0, r1\n"

        "str r0, [r4, #4]\n"

        "movs r0, #0\n"

        "rsb r1, r6, r6, lsl #4\n"

        "ldr r2, [pc, #0x23c]\n"

        "add.w r1, r2, r1, lsl #2\n"

        "add.w r2, r5, r5, lsl #1\n"

        "strb.w r0, [r1, r2, lsl #2]\n"

        "ldr r0, [pc, #0x230]\n"

        "ldr.w r0, [r0, r6, lsl #2]\n"

        "cmp r0, r7\n"

        "bne .+0xa\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x224]\n"

        "str.w r0, [r1, r6, lsl #2]\n"

        "ldrb r0, [r4, #1]\n"

        "mov r1, r4\n"

        "bl FUN_00053106\n"

        "nop \n"

        ".inst.n 0x1c6d\n"
    );
    __builtin_unreachable();
}


/* 0x08040530 (108 bytes): add.w r6, sb, r8, lsl #1; rsb r0, r6, r6, lsl #4; ldr r1, [pc, #0x1ec]; add.w r0, r1, r0, lsl #2; add.w r1, r5, r5, lsl #1; add.w r0, r0, r1, lsl #2; ldr r7, [r0, #8]; rsb r0, r6, r6, lsl #4; ldr r1, [pc, #0x1d8]; add.w r0, r1, r0, lsl #2; add.w r1, r5, r5, lsl #1; ldrb.w r0, [r0, r1, lsl #2]; cmp r0, #1; bne #0x4059a; ldr r0, [r7, #4]; and r0, r0, #0x80; cmp r0, #0x80; beq #0x4059a; movs r0, #0; rsb r1, r6, r6, lsl #4; ldr r2, [pc, #0x1b8]; add.w r1, r2, r1, lsl #2; add.w r2, r5, r5, lsl #1; strb.w r0, [r1, r2, lsl #2]; ldr r0, [pc, #0x1b0]; ldrb r0, [r0]; cmp r0, #1; bne #0x40592; movs r0, #0; strb r0, [r4, #1]; str r0, [r4, #4]; str.w r0, [r4, #9]; ldr r1, [pc, #0x1a0]; strb r0, [r1]; ldrb r0, [r4, #1]; mov r1, r4; bl #0x53106; adds r5, r5, #1 */

__attribute__((noinline)) void FUN_00040530(void)
{
    __asm volatile(
        "add.w r6, sb, r8, lsl #1\n"

        "rsb r0, r6, r6, lsl #4\n"

        "ldr r1, [pc, #0x1ec]\n"

        "add.w r0, r1, r0, lsl #2\n"

        "add.w r1, r5, r5, lsl #1\n"

        "add.w r0, r0, r1, lsl #2\n"

        "ldr r7, [r0, #8]\n"

        "rsb r0, r6, r6, lsl #4\n"

        "ldr r1, [pc, #0x1d8]\n"

        "add.w r0, r1, r0, lsl #2\n"

        "add.w r1, r5, r5, lsl #1\n"

        "ldrb.w r0, [r0, r1, lsl #2]\n"

        "cmp r0, #1\n"

        "bne .+0x3e\n"

        "ldr r0, [r7, #4]\n"

        "and r0, r0, #0x80\n"

        "cmp r0, #0x80\n"

        "beq .+0x34\n"

        "movs r0, #0\n"

        "rsb r1, r6, r6, lsl #4\n"

        "ldr r2, [pc, #0x1b8]\n"

        "add.w r1, r2, r1, lsl #2\n"

        "add.w r2, r5, r5, lsl #1\n"

        "strb.w r0, [r1, r2, lsl #2]\n"

        "ldr r0, [pc, #0x1b0]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #1\n"

        "bne .+0x10\n"

        "movs r0, #0\n"

        "strb r0, [r4, #1]\n"

        "str r0, [r4, #4]\n"

        "str.w r0, [r4, #9]\n"

        "ldr r1, [pc, #0x1a0]\n"

        "strb r0, [r1]\n"

        "ldrb r0, [r4, #1]\n"

        "mov r1, r4\n"

        "bl FUN_00053106\n"

        ".inst.n 0x1c6d\n"
    );
    __builtin_unreachable();
}


/* 0x0804080e (38 bytes): cmp r4, #4; bhs #0x40822; add.w r0, r4, r4, lsl #3; add.w r0, r0, r0, lsl #1; ldr r1, [pc, #0xb8]; add.w r0, r1, r0, lsl #2; pop {r3, r4, r5, pc}; movs r0, #0; bl #0xaaae0; mov r5, r0; ldr r0, [r0]; adr r1, #0xac; ldr r2, [r0, #0x60]; mov r0, r5; blx r2 */

__attribute__((noinline)) void FUN_0004080e(void)
{
    __asm volatile(
        "cmp r4, #4\n"

        "bhs .+0x12\n"

        "add.w r0, r4, r4, lsl #3\n"

        "add.w r0, r0, r0, lsl #1\n"

        "ldr r1, [pc, #0xb8]\n"

        "add.w r0, r1, r0, lsl #2\n"

        "pop {r3, r4, r5, pc}\n"

        "movs r0, #0\n"

        "bl FUN_000aaae0\n"

        "mov r5, r0\n"

        "ldr r0, [r0]\n"

        ".inst.n 0xa12b\n"

        "ldr r2, [r0, #0x60]\n"

        "mov r0, r5\n"

        "blx r2\n"
    );
    __builtin_unreachable();
}


/* 0x0804098c (4 bytes): adr r0, #0x200; b #0x4094a */

__attribute__((noinline)) void FUN_0004098c(void)
{
    __asm volatile(
        ".inst.n 0xa080\n"

        ".inst.n 0xe7dc\n"
    );
    __builtin_unreachable();
}


/* 0x080410c6 (18 bytes): cmp r5, #0; ble #0x410ce; mov.w r8, #1; nop ; mov r0, r8; pop.w {r3, r4, r5, r6, r7, r8, sb, pc}; bx lr */

__attribute__((noinline)) void FUN_000410c6(void)
{
    __asm volatile(
        "cmp r5, #0\n"

        "ble .+0x6\n"

        "mov.w r8, #1\n"

        "nop \n"

        "mov r0, r8\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x080411ae (74 bytes): ldr r0, [pc, #0x35c]; ldr r0, [r0]; adds r0, r0, #1; bne #0x411ca; bl #0xab00e; mov r5, r0; ldr r0, [r0]; adr r1, #0x350; ldr r2, [r0, #0x48]; mov r0, r5; blx r2; ldr r1, [pc, #0x344]; str r0, [r1]; ldr r0, [pc, #0x340]; ldr r0, [r0]; adds r0, r0, #1; beq #0x411da; ldr r0, [pc, #0x320]; ldr r0, [r0]; adds r0, r0, #1; bne #0x411de; mov.w r6, #-1; movs r0, #8; bl #0xa66a6; cmp r0, #0x1b; beq #0x411f4; movs r0, #8; bl #0xa6634; cbz r0, #0x411f4; mov.w r6, #-1; mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000411ae(void)
{
    __asm volatile(
        ".inst.n 0x48d7\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x1c40\n"

        ".inst.n 0xd109\n"

        ".inst.w 0xf069ff2a\n"

        ".inst.n 0x4605\n"

        ".inst.n 0x6800\n"

        ".inst.n 0xa1d4\n"

        ".inst.n 0x6c82\n"

        ".inst.n 0x4628\n"

        ".inst.n 0x4790\n"

        ".inst.n 0x49d1\n"

        ".inst.n 0x6008\n"

        ".inst.n 0x48d0\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x1c40\n"

        ".inst.n 0xd003\n"

        ".inst.n 0x48c8\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x1c40\n"

        ".inst.n 0xd101\n"

        ".inst.w 0xf04f36ff\n"

        ".inst.n 0x2008\n"

        ".inst.w 0xf065fa61\n"

        ".inst.n 0x281b\n"

        ".inst.n 0xd005\n"

        ".inst.n 0x2008\n"

        ".inst.w 0xf065fa23\n"

        ".inst.n 0xb108\n"

        ".inst.w 0xf04f36ff\n"

        ".inst.n 0x4630\n"

        ".inst.n 0xbd70\n"
    );
    __builtin_unreachable();
}


/* 0x0804121a (18 bytes): tst.w r4, #2; beq #0x41226; mov r0, r5; bl #0x411fe; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0004121a(void)
{
    __asm volatile(
        "tst.w r4, #2\n"

        "beq .+0x8\n"

        "mov r0, r5\n"

        "bl .-0x24\n"

        "mov r0, r6\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080412fc (4 bytes): movs r0, #0; cbz r0, #0x4130e */

__attribute__((noinline)) void FUN_000412fc(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "cbz r0, .+0x10\n"
    );
    __builtin_unreachable();
}


/* 0x08041534 (8 bytes): adr r1, #0x254; ldr r2, [r0, #0x48]; mov r0, r4; blx r2 */

__attribute__((noinline)) void FUN_00041534(void)
{
    __asm volatile(
        ".inst.n 0xa195\n"

        ".inst.n 0x6c82\n"

        ".inst.n 0x4620\n"

        ".inst.n 0x4790\n"
    );
    __builtin_unreachable();
}


/* 0x0804163a (22 bytes): bl #0x410fc; mov r2, r5; mov r1, r7; ldr r0, [pc, #0x174]; bl #0x5fb78; movs r0, #1; ldr r1, [pc, #0x168]; strb r0, [r1]; cbz r4, #0x41654 */

__attribute__((noinline)) void FUN_0004163a(void)
{
    __asm volatile(
        "bl FUN_000410fc\n"

        "mov r2, r5\n"

        "mov r1, r7\n"

        "ldr r0, [pc, #0x174]\n"

        "bl FUN_0005fb78\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x168]\n"

        "strb r0, [r1]\n"

        "cbz r4, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x080416ac (24 bytes): bl #0x410fc; movs r0, #1; ldr r1, [pc, #0x100]; strb r0, [r1]; mov r2, r4; ldr r1, [pc, #0x104]; ldr r0, [pc, #0xe8]; ldr r0, [r0]; bl #0x4361a; cbnz r0, #0x416c8 */

__attribute__((noinline)) void FUN_000416ac(void)
{
    __asm volatile(
        "bl FUN_000410fc\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x100]\n"

        "strb r0, [r1]\n"

        "mov r2, r4\n"

        "ldr r1, [pc, #0x104]\n"

        "ldr r0, [pc, #0xe8]\n"

        "ldr r0, [r0]\n"

        "bl FUN_0004361a\n"

        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x080417dc (10 bytes): mov.w r1, #0x400; ldr r2, [pc, #0x44]; str r1, [r2]; bx lr */

__attribute__((noinline)) void FUN_000417dc(void)
{
    __asm volatile(
        "mov.w r1, #0x400\n"

        "ldr r2, [pc, #0x44]\n"

        "str r1, [r2]\n"

        "bx lr\n"
    );
    __builtin_unreachable();
}


/* 0x0804185a (28 bytes): ldr.w fp, [r8]; add r3, sp, #0x10; mov r2, fp; mov r1, sb; ldr r0, [sp, #0x1c]; bl #0x4cee4; mov r5, r0; cmp r5, #0; beq #0x4195a; movs r0, #0x44; ldrb r0, [r0, r5]; str r0, [sp, #8] */

__attribute__((noinline)) void FUN_0004185a(void)
{
    __asm volatile(
        "ldr.w fp, [r8]\n"

        "add r3, sp, #0x10\n"

        "mov r2, fp\n"

        "mov r1, sb\n"

        "ldr r0, [sp, #0x1c]\n"

        "bl FUN_0004cee4\n"

        "mov r5, r0\n"

        "cmp r5, #0\n"

        "beq .+0xec\n"

        "movs r0, #0x44\n"

        "ldrb r0, [r0, r5]\n"

        "str r0, [sp, #8]\n"
    );
    __builtin_unreachable();
}


/* 0x08041b88 (154 bytes): ldrb r6, [r2]; cmp r6, #0x30; blt #0x41b94; ldrb r6, [r2]; cmp r6, #0x39; ble #0x41b9a; ldrb r6, [r2]; cmp r6, #0x2e; bne #0x41bfe; ldrb r6, [r2]; cmp r6, #0x2e; bne #0x41bc6; ldr.w r6, [sp, r1, lsl #2]; rsb.w r7, r3, #3; ldr.w ip, [pc, #0xf8]; ldr.w r7, [ip, r7, lsl #2]; sdiv r6, r6, r7; str.w r6, [sp, r1, lsl #2]; movs r3, #0; adds r1, r1, #1; cmp r1, #3; ble #0x41c20; subs r6, r3, #1; str r6, [sp]; b #0x41c28; cmp r3, #2; ble #0x41bd2; mov.w r6, #-1; str r6, [sp]; b #0x41c28; ldr.w r6, [sp, r1, lsl #2]; adds r6, r6, #1; bne #0x41bde; str.w r6, [sp, r1, lsl #2]; ldr.w r7, [sp, r1, lsl #2]; ldrb r6, [r2]; subs r6, #0x30; rsb.w ip, r3, #2; ldr.w r8, [pc, #0xb8]; ldr.w ip, [r8, ip, lsl #2]; mla r6, r6, ip, r7; str.w r6, [sp, r1, lsl #2]; adds r3, r3, #1; b #0x41c20; ldrb r6, [r2]; cmp r6, #0x20; bne #0x41c18; cbnz r3, #0x41c08; cbz r1, #0x41c20; cmp r1, #3; bne #0x41c10; cbz r3, #0x41c10; b #0x41c28; mov.w r6, #-1; str r6, [sp]; b #0x41c28; mov.w r6, #-1; str r6, [sp]; b #0x41c28; adds r2, r2, #1 */

__attribute__((noinline)) void FUN_00041b88(void)
{
    __asm volatile(
        "ldrb r6, [r2]\n"

        "cmp r6, #0x30\n"

        "blt .+0x8\n"

        "ldrb r6, [r2]\n"

        "cmp r6, #0x39\n"

        "ble .+0x8\n"

        "ldrb r6, [r2]\n"

        "cmp r6, #0x2e\n"

        "bne .+0x66\n"

        "ldrb r6, [r2]\n"

        "cmp r6, #0x2e\n"

        "bne .+0x28\n"

        "ldr.w r6, [sp, r1, lsl #2]\n"

        "rsb.w r7, r3, #3\n"

        "ldr.w ip, [pc, #0xf8]\n"

        "ldr.w r7, [ip, r7, lsl #2]\n"

        "sdiv r6, r6, r7\n"

        "str.w r6, [sp, r1, lsl #2]\n"

        "movs r3, #0\n"

        ".inst.n 0x1c49\n"

        "cmp r1, #3\n"

        "ble .+0x62\n"

        ".inst.n 0x1e5e\n"

        "str r6, [sp]\n"

        "b .+0x64\n"

        "cmp r3, #2\n"

        "ble .+0xa\n"

        "mov.w r6, #-1\n"

        "str r6, [sp]\n"

        "b .+0x58\n"

        "ldr.w r6, [sp, r1, lsl #2]\n"

        ".inst.n 0x1c76\n"

        "bne .+0x6\n"

        "str.w r6, [sp, r1, lsl #2]\n"

        "ldr.w r7, [sp, r1, lsl #2]\n"

        "ldrb r6, [r2]\n"

        "subs r6, #0x30\n"

        "rsb.w ip, r3, #2\n"

        "ldr.w r8, [pc, #0xb8]\n"

        "ldr.w ip, [r8, ip, lsl #2]\n"

        "mla r6, r6, ip, r7\n"

        "str.w r6, [sp, r1, lsl #2]\n"

        ".inst.n 0x1c5b\n"

        "b .+0x24\n"

        "ldrb r6, [r2]\n"

        "cmp r6, #0x20\n"

        "bne .+0x16\n"

        "cbnz r3, .+0x4\n"

        "cbz r1, .+0x1a\n"

        "cmp r1, #3\n"

        "bne .+0x6\n"

        "cbz r3, .+0x4\n"

        "b .+0x1a\n"

        "mov.w r6, #-1\n"

        "str r6, [sp]\n"

        "b .+0x12\n"

        "mov.w r6, #-1\n"

        "str r6, [sp]\n"

        "b .+0xa\n"

        ".inst.n 0x1c52\n"
    );
    __builtin_unreachable();
}


/* 0x08041cba (96 bytes): ldrb r2, [r5, r3]; cmp r2, #0x64; blt #0x41ce4; movs r0, #0x64; sdiv r4, r2, r0; sdiv r7, r2, r0; mls r2, r0, r7, r2; ldr r0, [pc, #0x54]; ldrb r0, [r0, r4]; ldr r7, [pc, #0x54]; strb r0, [r7, r1]; adds r1, r1, #1; cmp r2, #0xa; bge #0x41ce4; ldr r0, [pc, #0x44]; ldrb r0, [r0]; strb r0, [r7, r1]; adds r1, r1, #1; cmp r2, #0xa; blt #0x41d00; movs r0, #0xa; sdiv r4, r2, r0; sdiv r7, r2, r0; mls r2, r0, r7, r2; ldr r0, [pc, #0x2c]; ldrb r0, [r0, r4]; ldr r7, [pc, #0x2c]; strb r0, [r7, r1]; adds r1, r1, #1; ldr r0, [pc, #0x20]; ldrb r0, [r0, r2]; ldr r7, [pc, #0x20]; strb r0, [r7, r1]; adds r1, r1, #1; adds r3, r3, #1; cmp r3, #4; bne #0x41d12; movs r6, #0; mov r0, r1; adds r1, r1, #1; ldr r7, [pc, #0x10]; strb r6, [r7, r0] */

__attribute__((noinline)) void FUN_00041cba(void)
{
    __asm volatile(
        "ldrb r2, [r5, r3]\n"

        "cmp r2, #0x64\n"

        "blt .+0x26\n"

        "movs r0, #0x64\n"

        "sdiv r4, r2, r0\n"

        "sdiv r7, r2, r0\n"

        "mls r2, r0, r7, r2\n"

        "ldr r0, [pc, #0x54]\n"

        "ldrb r0, [r0, r4]\n"

        "ldr r7, [pc, #0x54]\n"

        "strb r0, [r7, r1]\n"

        ".inst.n 0x1c49\n"

        "cmp r2, #0xa\n"

        "bge .+0xa\n"

        "ldr r0, [pc, #0x44]\n"

        "ldrb r0, [r0]\n"

        "strb r0, [r7, r1]\n"

        ".inst.n 0x1c49\n"

        "cmp r2, #0xa\n"

        "blt .+0x1a\n"

        "movs r0, #0xa\n"

        "sdiv r4, r2, r0\n"

        "sdiv r7, r2, r0\n"

        "mls r2, r0, r7, r2\n"

        "ldr r0, [pc, #0x2c]\n"

        "ldrb r0, [r0, r4]\n"

        "ldr r7, [pc, #0x2c]\n"

        "strb r0, [r7, r1]\n"

        ".inst.n 0x1c49\n"

        "ldr r0, [pc, #0x20]\n"

        "ldrb r0, [r0, r2]\n"

        "ldr r7, [pc, #0x20]\n"

        "strb r0, [r7, r1]\n"

        ".inst.n 0x1c49\n"

        ".inst.n 0x1c5b\n"

        "cmp r3, #4\n"

        "bne .+0x4\n"

        "movs r6, #0\n"

        "mov r0, r1\n"

        ".inst.n 0x1c49\n"

        "ldr r7, [pc, #0x10]\n"

        "strb r6, [r7, r0]\n"
    );
    __builtin_unreachable();
}


/* 0x08041d5c (4 bytes): ldr r0, [r5]; cbnz r0, #0x41d6a */

__attribute__((noinline)) void FUN_00041d5c(void)
{
    __asm volatile(
        "ldr r0, [r5]\n"

        "cbnz r0, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x080422d0 (318 bytes): tst.w r8, #2; beq #0x4233a; ldr.w fp, [r4, #0x54]; cmp.w sb, #6; bne #0x422f2; mov r5, r4; ldrb.w r0, [r5, #0x324]; tst.w r0, #1; beq #0x422f2; ldr.w r0, [r5, #0x31c]; add fp, r0; ldr r0, [r4, #0x58]; cmp r0, fp; bhi #0x422fe; movs r0, #0; str r0, [sp, #0xc]; b #0x42306; ldr r0, [r4, #0x58]; sub.w r0, r0, fp; str r0, [sp, #0xc]; ldr r1, [r4, #0x5c]; ldr r0, [sp, #0xc]; cmp r1, r0; bhi #0x42330; cmp.w sb, #6; bne #0x4232c; ldrh r0, [r4, #0x30]; tst.w r0, #0x204; bne #0x42326; ldrh.w r0, [r4, #0x4e]; tst.w r0, #0x100; beq #0x42330; orr r7, r7, #2; b #0x42330; orr r7, r7, #2; ldrh.w r0, [r4, #0x106]; cbz r0, #0x4233a; orr r7, r7, #2; tst.w r8, #4; beq #0x42370; cmp.w sb, #6; bne #0x42370; mov r5, r4; ldrb.w r0, [r5, #0x2fe]; tst.w r0, #0x20; bne #0x42362; ldr r0, [r4, #0x74]; cbnz r0, #0x4235e; ldrh r0, [r4, #0x30]; tst.w r0, #0x400; beq #0x42362; orr r7, r7, #4; ldrh.w r0, [r5, #0x324]; tst.w r0, #0x100; beq #0x42370; orr r7, r7, #4; cmp.w sl, #0; beq #0x4237c; movs r0, #2; str r0, [sp, #4]; b #0x42382; ldrh.w r0, [r4, #0xfc]; str r0, [sp, #4]; movs r6, #0; b #0x423ee; add.w r0, r4, #0xa8; ldr.w r1, [r0, r6, lsl #2]; ldr r0, [sp, #0x1c]; cmp r1, r0; bne #0x423ea; add.w r0, r4, #0xa8; str.w sl, [r0, r6, lsl #2]; cmp.w sl, #0; bne #0x423d2; movs r1, #0; adds r0, #0x50; strh.w r1, [r0, r6, lsl #1]; ldrh.w r1, [r4, #0xfc]; adds r0, r6, #1; cmp r1, r0; bne #0x423e8; b #0x423ba; subs r0, r6, #1; uxth r6, r0; cmp r6, #0; ble #0x423cc; subs r0, r6, #1; add.w r1, r4, #0xa8; ldr.w r0, [r1, r0, lsl #2]; cmp r0, #0; beq #0x423b6; strh.w r6, [r4, #0xfc]; b #0x423e8; add.w r0, r4, #0xf8; strh.w r8, [r0, r6, lsl #1]; ldrh.w r0, [r4, #0xfc]; cmp r0, r6; bne #0x423e8; adds r0, r6, #1; strh.w r0, [r4, #0xfc]; b #0x423f4; adds r0, r6, #1; uxth r6, r0; ldr r0, [sp, #4]; cmp r6, r0; blt #0x42386; nop ; cmp r6, #2; bne #0x42402; cmp.w sl, #0; beq #0x42402; subs r7, r6, #3; movs r3, #0; mov r2, r3; mov r0, r4; ldr r1, [sp, #0x14]; bl #0x4d138 */

__attribute__((noinline)) void FUN_000422d0(void)
{
    __asm volatile(
        "tst.w r8, #2\n"

        "beq .+0x66\n"

        "ldr.w fp, [r4, #0x54]\n"

        "cmp.w sb, #6\n"

        "bne .+0x14\n"

        "mov r5, r4\n"

        "ldrb.w r0, [r5, #0x324]\n"

        "tst.w r0, #1\n"

        "beq .+0x8\n"

        "ldr.w r0, [r5, #0x31c]\n"

        "add fp, r0\n"

        "ldr r0, [r4, #0x58]\n"

        ".inst.n 0x4558\n"

        "bhi .+0x8\n"

        "movs r0, #0\n"

        "str r0, [sp, #0xc]\n"

        "b .+0xa\n"

        "ldr r0, [r4, #0x58]\n"

        "sub.w r0, r0, fp\n"

        "str r0, [sp, #0xc]\n"

        "ldr r1, [r4, #0x5c]\n"

        "ldr r0, [sp, #0xc]\n"

        "cmp r1, r0\n"

        "bhi .+0x24\n"

        "cmp.w sb, #6\n"

        "bne .+0x1a\n"

        "ldrh r0, [r4, #0x30]\n"

        "tst.w r0, #0x204\n"

        "bne .+0xc\n"

        "ldrh.w r0, [r4, #0x4e]\n"

        "tst.w r0, #0x100\n"

        "beq .+0xc\n"

        "orr r7, r7, #2\n"

        "b .+0x6\n"

        "orr r7, r7, #2\n"

        "ldrh.w r0, [r4, #0x106]\n"

        "cbz r0, .+0x6\n"

        "orr r7, r7, #2\n"

        "tst.w r8, #4\n"

        "beq .+0x32\n"

        "cmp.w sb, #6\n"

        "bne .+0x2c\n"

        "mov r5, r4\n"

        "ldrb.w r0, [r5, #0x2fe]\n"

        "tst.w r0, #0x20\n"

        "bne .+0x12\n"

        "ldr r0, [r4, #0x74]\n"

        "cbnz r0, .+0xa\n"

        "ldrh r0, [r4, #0x30]\n"

        "tst.w r0, #0x400\n"

        "beq .+0x6\n"

        "orr r7, r7, #4\n"

        "ldrh.w r0, [r5, #0x324]\n"

        "tst.w r0, #0x100\n"

        "beq .+0x6\n"

        "orr r7, r7, #4\n"

        "cmp.w sl, #0\n"

        "beq .+0x8\n"

        "movs r0, #2\n"

        "str r0, [sp, #4]\n"

        "b .+0x8\n"

        "ldrh.w r0, [r4, #0xfc]\n"

        "str r0, [sp, #4]\n"

        "movs r6, #0\n"

        "b .+0x6a\n"

        "add.w r0, r4, #0xa8\n"

        "ldr.w r1, [r0, r6, lsl #2]\n"

        "ldr r0, [sp, #0x1c]\n"

        "cmp r1, r0\n"

        "bne .+0x58\n"

        "add.w r0, r4, #0xa8\n"

        "str.w sl, [r0, r6, lsl #2]\n"

        "cmp.w sl, #0\n"

        "bne .+0x32\n"

        "movs r1, #0\n"

        "adds r0, #0x50\n"

        "strh.w r1, [r0, r6, lsl #1]\n"

        "ldrh.w r1, [r4, #0xfc]\n"

        ".inst.n 0x1c70\n"

        "cmp r1, r0\n"

        "bne .+0x36\n"

        "b .+0x6\n"

        ".inst.n 0x1e70\n"

        "uxth r6, r0\n"

        "cmp r6, #0\n"

        "ble .+0x10\n"

        ".inst.n 0x1e70\n"

        "add.w r1, r4, #0xa8\n"

        "ldr.w r0, [r1, r0, lsl #2]\n"

        "cmp r0, #0\n"

        "beq .-0x14\n"

        "strh.w r6, [r4, #0xfc]\n"

        "b .+0x18\n"

        "add.w r0, r4, #0xf8\n"

        "strh.w r8, [r0, r6, lsl #1]\n"

        "ldrh.w r0, [r4, #0xfc]\n"

        "cmp r0, r6\n"

        "bne .+0x8\n"

        ".inst.n 0x1c70\n"

        "strh.w r0, [r4, #0xfc]\n"

        "b .+0xc\n"

        ".inst.n 0x1c70\n"

        "uxth r6, r0\n"

        "ldr r0, [sp, #4]\n"

        "cmp r6, r0\n"

        "blt .-0x6c\n"

        "nop \n"

        "cmp r6, #2\n"

        "bne .+0xa\n"

        "cmp.w sl, #0\n"

        "beq .+0x4\n"

        ".inst.n 0x1ef7\n"

        "movs r3, #0\n"

        "mov r2, r3\n"

        "mov r0, r4\n"

        "ldr r1, [sp, #0x14]\n"

        "bl FUN_0004d138\n"
    );
    __builtin_unreachable();
}


/* 0x0804243e (4 bytes): ldr r0, [sp, #0x50]; cbz r0, #0x4244c */

__attribute__((noinline)) void FUN_0004243e(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x50]\n"

        "cbz r0, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x0804262a (26 bytes): ldr r0, [pc, #0x228]; ldr.w r0, [r0, #0x668]; cmp r0, sl; bhs #0x4263a; ldr r0, [pc, #0x21c]; ldr.w sl, [r0, #0x668]; cmp.w r8, #0; beq #0x42642; adds r5, r5, #1; cbz r7, #0x42646 */

__attribute__((noinline)) void FUN_0004262a(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x228]\n"

        "ldr.w r0, [r0, #0x668]\n"

        ".inst.n 0x4550\n"

        "bhs .+0x8\n"

        "ldr r0, [pc, #0x21c]\n"

        "ldr.w sl, [r0, #0x668]\n"

        "cmp.w r8, #0\n"

        "beq .+0x4\n"

        ".inst.n 0x1c6d\n"

        "cbz r7, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x080428a6 (4 bytes): movs r7, #0xde; b #0x42c74 */

__attribute__((noinline)) void FUN_000428a6(void)
{
    __asm volatile(
        "movs r7, #0xde\n"

        "b .+0x3cc\n"
    );
    __builtin_unreachable();
}


/* 0x08042d24 (20 bytes): ldr r0, [pc, #0x28]; bl #0xcf670; movs r0, #0xff; strb.w r0, [sp, #2]; movs r0, #2; strh.w r0, [sp]; pop {r3, pc} */

__attribute__((noinline)) void FUN_00042d24(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x28]\n"

        "bl FUN_000cf670\n"

        "movs r0, #0xff\n"

        "strb.w r0, [sp, #2]\n"

        "movs r0, #2\n"

        "strh.w r0, [sp]\n"

        "pop {r3, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08042d9c (12 bytes): ldrb r0, [r4]; movs r2, #0; movs r1, #0xb; ldr r3, [pc, #0x274]; ldr r3, [r3]; blx r3 */


/* 0x080431f2 (16 bytes): movs r0, #1; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; mov r1, r7; mov r0, r4; bl #0x43170; cbz r0, #0x43206 */

__attribute__((noinline)) void FUN_000431f2(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"

        "mov r1, r7\n"

        "mov r0, r4\n"

        "bl FUN_00043170\n"

        "cbz r0, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08043a38 (194 bytes): ldr r6, [pc, #0x210]; mov r4, r6; movs r0, #0; b #0x43a8e; movs r1, #0; b #0x43a86; ldr r6, [pc, #0x208]; ldr.w r6, [r6, r1, lsl #2]; ldr r7, [pc, #0x208]; ldr.w r7, [r7, r0, lsl #2]; muls r6, r7, r6; udiv r6, r5, r6; cmp r6, r4; bhi #0x43a84; ldr r6, [pc, #0x1f4]; ldr.w r6, [r6, r1, lsl #2]; ldr r7, [pc, #0x1f0]; ldr.w r7, [r7, r0, lsl #2]; muls r6, r7, r6; ldr r7, [pc, #0x1e4]; ldr.w r7, [r7, r2, lsl #2]; ldr.w ip, [pc, #0x1e4]; ldr.w ip, [ip, r3, lsl #2]; mul r7, r7, ip; cmp r6, r7; bhs #0x43a82; mov r2, r1; mov r3, r0; b #0x43a8a; adds r1, r1, #1; cmp r1, #0x10; blo #0x43a44; nop ; adds r0, r0, #1; cmp r0, #4; blo #0x43a40; ldr r6, [pc, #0x1c4]; ldr r6, [r6, #4]; ldr r6, [r6, #0xc]; and r6, r6, #0xff000000; ldr r7, [pc, #0x1b8]; ldr r7, [r7, #4]; str r6, [r7, #0xc]; and r6, r2, #0xf; mov.w r7, #0xf00; and.w r7, r7, r2, lsl #8; orrs r6, r7; mov.w r7, #0xf000; and.w r7, r7, r2, lsl #12; orrs r6, r7; movs r7, #0xf0; and.w r7, r7, r2, lsl #4; orrs r6, r7; mov.w r7, #0x30000; and.w r7, r7, r3, lsl #16; orrs r6, r7; mov.w r7, #0x300000; and.w r7, r7, r3, lsl #20; orrs r6, r7; mov.w r7, #0xc00000; and.w r7, r7, r3, lsl #22; orrs r6, r7; mov.w r7, #0xc0000; and.w r7, r7, r3, lsl #18; orrs r6, r7; ldr r7, [pc, #0x16c]; ldr r7, [r7, #4]; ldr r7, [r7, #0xc]; orrs r6, r7; ldr r7, [pc, #0x164]; ldr r7, [r7, #4]; str r6, [r7, #0xc]; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_00043a38(void)
{
    __asm volatile(
        "ldr r6, [pc, #0x210]\n"

        "mov r4, r6\n"

        "movs r0, #0\n"

        "b .+0x50\n"

        "movs r1, #0\n"

        "b .+0x44\n"

        "ldr r6, [pc, #0x208]\n"

        "ldr.w r6, [r6, r1, lsl #2]\n"

        "ldr r7, [pc, #0x208]\n"

        "ldr.w r7, [r7, r0, lsl #2]\n"

        "muls r6, r7, r6\n"

        "udiv r6, r5, r6\n"

        "cmp r6, r4\n"

        "bhi .+0x2c\n"

        "ldr r6, [pc, #0x1f4]\n"

        "ldr.w r6, [r6, r1, lsl #2]\n"

        "ldr r7, [pc, #0x1f0]\n"

        "ldr.w r7, [r7, r0, lsl #2]\n"

        "muls r6, r7, r6\n"

        "ldr r7, [pc, #0x1e4]\n"

        "ldr.w r7, [r7, r2, lsl #2]\n"

        "ldr.w ip, [pc, #0x1e4]\n"

        "ldr.w ip, [ip, r3, lsl #2]\n"

        "mul r7, r7, ip\n"

        "cmp r6, r7\n"

        "bhs .+0x6\n"

        "mov r2, r1\n"

        "mov r3, r0\n"

        "b .+0x8\n"

        ".inst.n 0x1c49\n"

        "cmp r1, #0x10\n"

        "blo .-0x44\n"

        "nop \n"

        ".inst.n 0x1c40\n"

        "cmp r0, #4\n"

        "blo .-0x50\n"

        "ldr r6, [pc, #0x1c4]\n"

        "ldr r6, [r6, #4]\n"

        "ldr r6, [r6, #0xc]\n"

        "and r6, r6, #0xff000000\n"

        "ldr r7, [pc, #0x1b8]\n"

        "ldr r7, [r7, #4]\n"

        "str r6, [r7, #0xc]\n"

        "and r6, r2, #0xf\n"

        "mov.w r7, #0xf00\n"

        "and.w r7, r7, r2, lsl #8\n"

        "orrs r6, r7\n"

        "mov.w r7, #0xf000\n"

        "and.w r7, r7, r2, lsl #12\n"

        "orrs r6, r7\n"

        "movs r7, #0xf0\n"

        "and.w r7, r7, r2, lsl #4\n"

        "orrs r6, r7\n"

        "mov.w r7, #0x30000\n"

        "and.w r7, r7, r3, lsl #16\n"

        "orrs r6, r7\n"

        "mov.w r7, #0x300000\n"

        "and.w r7, r7, r3, lsl #20\n"

        "orrs r6, r7\n"

        "mov.w r7, #0xc00000\n"

        "and.w r7, r7, r3, lsl #22\n"

        "orrs r6, r7\n"

        "mov.w r7, #0xc0000\n"

        "and.w r7, r7, r3, lsl #18\n"

        "orrs r6, r7\n"

        "ldr r7, [pc, #0x16c]\n"

        "ldr r7, [r7, #4]\n"

        "ldr r7, [r7, #0xc]\n"

        "orrs r6, r7\n"

        "ldr r7, [pc, #0x164]\n"

        "ldr r7, [r7, #4]\n"

        "str r6, [r7, #0xc]\n"

        "pop {r4, r5, r6, r7, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08043f3c (26 bytes): bl #0x72104; ldr r0, [r6, #0x50]; ldr.w r5, [r0, r4, lsl #2]; ldrb r0, [r5]; tst.w r0, #1; bne #0x43f52; bl #0x7210a; ldr r0, [r5, #8]; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00043f3c(void)
{
    __asm volatile(
        "bl .+0x2e1c8\n"

        "ldr r0, [r6, #0x50]\n"

        "ldr.w r5, [r0, r4, lsl #2]\n"

        "ldrb r0, [r5]\n"

        "tst.w r0, #1\n"

        "bne .+0x6\n"

        "bl .+0x2e1bc\n"

        "ldr r0, [r5, #8]\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08044198 (32 bytes): bl #0x72104; ldr r0, [r7, #0x50]; ldr.w r4, [r0, r5, lsl #2]; ldrh r0, [r6]; strh r0, [r4]; movs r0, #0; str r0, [r4, #4]; str r0, [r4, #8]; ldrh r0, [r4]; orr r0, r0, #1; strh r0, [r4]; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00044198(void)
{
    __asm volatile(
        "bl .+0x2df6c\n"

        "ldr r0, [r7, #0x50]\n"

        "ldr.w r4, [r0, r5, lsl #2]\n"

        "ldrh r0, [r6]\n"

        "strh r0, [r4]\n"

        "movs r0, #0\n"

        "str r0, [r4, #4]\n"

        "str r0, [r4, #8]\n"

        "ldrh r0, [r4]\n"

        "orr r0, r0, #1\n"

        "strh r0, [r4]\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080441d0 (28 bytes): bl #0x72104; ldr r0, [r7, #0x50]; ldr.w r5, [r0, r4, lsl #2]; ldrb r0, [r5]; tst.w r0, #1; bne #0x441e6; bl #0x7210a; ldrh r0, [r5]; bic r0, r0, #1 */

__attribute__((noinline)) void FUN_000441d0(void)
{
    __asm volatile(
        "bl .+0x2df34\n"

        "ldr r0, [r7, #0x50]\n"

        "ldr.w r5, [r0, r4, lsl #2]\n"

        "ldrb r0, [r5]\n"

        "tst.w r0, #1\n"

        "bne .+0x6\n"

        "bl .+0x2df28\n"

        "ldrh r0, [r5]\n"

        "bic r0, r0, #1\n"
    );
    __builtin_unreachable();
}


/* 0x0804420a (28 bytes): bl #0x72104; ldr r0, [r7, #0x50]; ldr.w r5, [r0, r4, lsl #2]; ldrb r0, [r5]; tst.w r0, #1; bne #0x44220; bl #0x7210a; str r6, [r5, #8]; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0004420a(void)
{
    __asm volatile(
        "bl .+0x2defa\n"

        "ldr r0, [r7, #0x50]\n"

        "ldr.w r5, [r0, r4, lsl #2]\n"

        "ldrb r0, [r5]\n"

        "tst.w r0, #1\n"

        "bne .+0x6\n"

        "bl .+0x2deee\n"

        "str r6, [r5, #8]\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0804423e (32 bytes): bl #0x72104; ldr r0, [r7, #0x50]; ldr.w r5, [r0, r4, lsl #2]; ldrb r0, [r5]; tst.w r0, #1; bne #0x44254; bl #0x7210a; ldrh r0, [r5]; orrs r0, r6; strh r0, [r5]; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0004423e(void)
{
    __asm volatile(
        "bl .+0x2dec6\n"

        "ldr r0, [r7, #0x50]\n"

        "ldr.w r5, [r0, r4, lsl #2]\n"

        "ldrb r0, [r5]\n"

        "tst.w r0, #1\n"

        "bne .+0x6\n"

        "bl .+0x2deba\n"

        "ldrh r0, [r5]\n"

        "orrs r0, r6\n"

        "strh r0, [r5]\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080442d8 (38 bytes): ldrh.w r0, [r4, #0x244]; tst.w r0, #0x100; beq #0x442fc; movs r1, #1; add.w r0, r4, #0x1d4; bl #0xa979e; mov r0, r4; bl #0x6079c; mov r5, r0; add.w r0, r4, #0x1d4; bl #0xa98b2; cbnz r5, #0x44302 */

__attribute__((noinline)) void FUN_000442d8(void)
{
    __asm volatile(
        "ldrh.w r0, [r4, #0x244]\n"

        "tst.w r0, #0x100\n"

        "beq .+0x1c\n"

        "movs r1, #1\n"

        "add.w r0, r4, #0x1d4\n"

        "bl FUN_000a979e\n"

        "mov r0, r4\n"

        "bl .+0x1c4ae\n"

        "mov r5, r0\n"

        "add.w r0, r4, #0x1d4\n"

        "bl FUN_000a98b2\n"

        "cbnz r5, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x08044512 (6 bytes): mov r8, r5; movs r4, #0; cbnz r6, #0x4451a */

__attribute__((noinline)) void FUN_00044512(void)
{
    __asm volatile(
        "mov r8, r5\n"

        "movs r4, #0\n"

        "cbnz r6, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x080446a4 (14 bytes): movs r5, #1; ldrb r2, [r6]; adds r6, r6, #1; movs r7, #0x64; udiv r1, r2, r7; cbz r1, #0x446c8 */

__attribute__((noinline)) void FUN_000446a4(void)
{
    __asm volatile(
        "movs r5, #1\n"

        "ldrb r2, [r6]\n"

        ".inst.n 0x1c76\n"

        "movs r7, #0x64\n"

        "udiv r1, r2, r7\n"

        "cbz r1, .+0x18\n"
    );
    __builtin_unreachable();
}


/* 0x08044716 (118 bytes): ldrb r1, [r6, r3]; cmp r1, #0x64; blt #0x4474c; mov.w ip, #0x64; sdiv r5, r1, ip; sdiv r8, r1, ip; mls r1, ip, r8, r1; ldr.w ip, [pc, #0xb4]; ldrb.w ip, [ip, r5]; strb.w ip, [r2, r0]; adds r0, r0, #1; cmp r1, #0xa; bge #0x4474c; ldr.w ip, [pc, #0xa4]; ldrb.w ip, [ip]; strb.w ip, [r2, r0]; adds r0, r0, #1; cmp r1, #0xa; blt #0x4476e; mov.w ip, #0xa; sdiv r5, r1, ip; sdiv r8, r1, ip; mls r1, ip, r8, r1; ldr.w ip, [pc, #0x80]; ldrb.w ip, [ip, r5]; strb.w ip, [r2, r0]; adds r0, r0, #1; ldr.w ip, [pc, #0x74]; ldrb.w ip, [ip, r1]; strb.w ip, [r2, r0]; adds r0, r0, #1; adds r3, r3, #1; cmp r3, #4; bne #0x44784; movs r7, #0; mov ip, r0; adds r0, r0, #1; strb.w r7, [r2, ip] */

__attribute__((noinline)) void FUN_00044716(void)
{
    __asm volatile(
        "ldrb r1, [r6, r3]\n"

        "cmp r1, #0x64\n"

        "blt .+0x32\n"

        "mov.w ip, #0x64\n"

        "sdiv r5, r1, ip\n"

        "sdiv r8, r1, ip\n"

        "mls r1, ip, r8, r1\n"

        "ldr.w ip, [pc, #0xb4]\n"

        "ldrb.w ip, [ip, r5]\n"

        "strb.w ip, [r2, r0]\n"

        ".inst.n 0x1c40\n"

        "cmp r1, #0xa\n"

        "bge .+0x10\n"

        "ldr.w ip, [pc, #0xa4]\n"

        "ldrb.w ip, [ip]\n"

        "strb.w ip, [r2, r0]\n"

        ".inst.n 0x1c40\n"

        "cmp r1, #0xa\n"

        "blt .+0x20\n"

        "mov.w ip, #0xa\n"

        "sdiv r5, r1, ip\n"

        "sdiv r8, r1, ip\n"

        "mls r1, ip, r8, r1\n"

        "ldr.w ip, [pc, #0x80]\n"

        "ldrb.w ip, [ip, r5]\n"

        "strb.w ip, [r2, r0]\n"

        ".inst.n 0x1c40\n"

        "ldr.w ip, [pc, #0x74]\n"

        "ldrb.w ip, [ip, r1]\n"

        "strb.w ip, [r2, r0]\n"

        ".inst.n 0x1c40\n"

        ".inst.n 0x1c5b\n"

        "cmp r3, #4\n"

        "bne .+0x4\n"

        "movs r7, #0\n"

        "mov ip, r0\n"

        ".inst.n 0x1c40\n"

        "strb.w r7, [r2, ip]\n"
    );
    __builtin_unreachable();
}


/* 0x080447de (14 bytes): mov r0, r4; pop.w {r4, r5, r6, r7, r8, pc}; adds r5, #0xe1; lsrs r3, r2, #0x20; strb r0, [r3, #0xf]; strb r6, [r3, #5] */

__attribute__((noinline)) void FUN_000447de(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "adds r5, #0xe1\n"

        "lsrs r3, r2, #0x20\n"

        "strb r0, [r3, #0xf]\n"

        "strb r6, [r3, #5]\n"
    );
    __builtin_unreachable();
}


/* 0x0804481c (20 bytes): movs r0, #0; str r0, [sp]; add r3, sp, #0xc; ldr r2, [sp]; ldr r1, [sp, #0x50]; ldr r0, [sp, #0x1c]; bl #0x4cee4; mov r4, r0; cbnz r4, #0x44832 */

__attribute__((noinline)) void FUN_0004481c(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "str r0, [sp]\n"

        "add r3, sp, #0xc\n"

        "ldr r2, [sp]\n"

        "ldr r1, [sp, #0x50]\n"

        "ldr r0, [sp, #0x1c]\n"

        "bl FUN_0004cee4\n"

        "mov r4, r0\n"

        "cbnz r4, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x08044aa4 (20 bytes): movs r0, #0; str r0, [sp, #8]; add r3, sp, #0x10; ldr r2, [sp, #8]; ldr r1, [sp, #0x50]; ldr r0, [sp, #0x1c]; bl #0x4cee4; mov r4, r0; cbnz r4, #0x44aba */

__attribute__((noinline)) void FUN_00044aa4(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "str r0, [sp, #8]\n"

        "add r3, sp, #0x10\n"

        "ldr r2, [sp, #8]\n"

        "ldr r1, [sp, #0x50]\n"

        "ldr r0, [sp, #0x1c]\n"

        "bl FUN_0004cee4\n"

        "mov r4, r0\n"

        "cbnz r4, .+0x4\n"
    );
    __builtin_unreachable();
}


/* 0x08044c38 (6 bytes): movs r0, #0xde; str r0, [sp, #4]; b #0x44d38 */

__attribute__((noinline)) void FUN_00044c38(void)
{
    __asm volatile(
        "movs r0, #0xde\n"

        "str r0, [sp, #4]\n"

        "b .+0xfc\n"
    );
    __builtin_unreachable();
}


/* 0x08044dde (2 bytes): cbz r6, #0x44de8 */

__attribute__((noinline)) void FUN_00044dde(void)
{
    __asm volatile(
        "cbz r6, .+0xa\n"
    );
    __builtin_unreachable();
}


/* 0x08044faa (4 bytes): nop ; cbz r4, #0x45014 */

__attribute__((noinline)) void FUN_00044faa(void)
{
    __asm volatile(
        "nop \n"

        "cbz r4, .+0x68\n"
    );
    __builtin_unreachable();
}


/* 0x08045084 (4 bytes): nop ; cbz r5, #0x450b8 */

__attribute__((noinline)) void FUN_00045084(void)
{
    __asm volatile(
        "nop \n"

        "cbz r5, .+0x32\n"
    );
    __builtin_unreachable();
}


/* 0x0804522a (2 bytes): cbnz r7, #0x45230 */

__attribute__((noinline)) void FUN_0004522a(void)
{
    __asm volatile(
        "cbnz r7, .+0x6\n"
    );
    __builtin_unreachable();
}


/* 0x080453f0 (20 bytes): ldr r0, [sp, #0x18]; cmp r0, #0xf4; bge #0x453f8; b #0x454e4; ldr r0, [sp, #0x20]; ldr.w sb, [r0, #4]; ldr r0, [sp, #0x20]; ldr r4, [r0, #0x1c]; cbnz r4, #0x4540e */

__attribute__((noinline)) void FUN_000453f0(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x18]\n"

        "cmp r0, #0xf4\n"

        "bge .+0x4\n"

        "b .+0xee\n"

        "ldr r0, [sp, #0x20]\n"

        "ldr.w sb, [r0, #4]\n"

        "ldr r0, [sp, #0x20]\n"

        "ldr r4, [r0, #0x1c]\n"

        "cbnz r4, .+0xc\n"
    );
    __builtin_unreachable();
}


/* 0x080455f8 (46 bytes): ldr.w r0, [r4, #0x1fc]; cmp r0, #0; ble #0x45608; ldr.w r0, [r4, #0x1f8]; adds r0, r0, #1; bne #0x45620; adr r3, #0x224; movs r2, #0xdb; adr r1, #0x240; ldr r0, [pc, #0x264]; bl #0xac180; ldr r1, [pc, #0x25c]; adr r0, #0x260; bl #0xa1ff2; nop ; b #0x4561e; mov r0, r5; add sp, #0x1c; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000455f8(void)
{
    __asm volatile(
        ".inst.w 0xf8d401fc\n"

        ".inst.n 0x2800\n"

        ".inst.n 0xdd03\n"

        ".inst.w 0xf8d401f8\n"

        ".inst.n 0x1c40\n"

        ".inst.n 0xd10b\n"

        ".inst.n 0xa389\n"

        ".inst.n 0x22db\n"

        ".inst.n 0xa190\n"

        ".inst.n 0x4899\n"

        ".inst.w 0xf066fdb6\n"

        ".inst.n 0x4997\n"

        ".inst.n 0xa098\n"

        ".inst.w 0xf05cfceb\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xe7fe\n"

        ".inst.n 0x4628\n"

        ".inst.n 0xb007\n"

        ".inst.n 0xbdf0\n"
    );
    __builtin_unreachable();
}


/* 0x08045792 (18 bytes): ldr.w r7, [r5, #0x1f4]; add.w r0, r5, #0x80; add.w r0, r0, sb, lsl #3; ldr.w r6, [r0, fp, lsl #2]; cbnz r6, #0x457de */

__attribute__((noinline)) void FUN_00045792(void)
{
    __asm volatile(
        "ldr.w r7, [r5, #0x1f4]\n"

        "add.w r0, r5, #0x80\n"

        "add.w r0, r0, sb, lsl #3\n"

        "ldr.w r6, [r0, fp, lsl #2]\n"

        "cbnz r6, .+0x3c\n"
    );
    __builtin_unreachable();
}


/* 0x08045cc6 (28 bytes): ldr.w r0, [r5, #0x1f8]; bl #0x709bc; mov r7, r0; movs r1, #1; add.w r0, r5, #0x1d4; bl #0xa979e; mov r0, r7; add sp, #0x20; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00045cc6(void)
{
    __asm volatile(
        "ldr.w r0, [r5, #0x1f8]\n"

        "bl FUN_000709bc\n"

        "mov r7, r0\n"

        "movs r1, #1\n"

        "add.w r0, r5, #0x1d4\n"

        "bl FUN_000a979e\n"

        "mov r0, r7\n"

        "add sp, #0x20\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08045d2e (32 bytes): ldr.w r5, [r6, #0x1f4]; cmp r7, r5; bhs #0x45d46; mov r3, sb; mov r2, r8; mov r1, r7; mov r0, r6; bl #0x45cfc; mov r4, r0; b #0x45d48; movs r4, #0; mov r0, r4; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_00045d2e(void)
{
    __asm volatile(
        "ldr.w r5, [r6, #0x1f4]\n"

        "cmp r7, r5\n"

        "bhs .+0x12\n"

        "mov r3, sb\n"

        "mov r2, r8\n"

        "mov r1, r7\n"

        "mov r0, r6\n"

        "bl FUN_00045cfc\n"

        "mov r4, r0\n"

        "b .+0x4\n"

        "movs r4, #0\n"

        "mov r0, r4\n"

        "pop.w {r4, r5, r6, r7, r8, sb, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08046038 (8 bytes): ldr r0, [sp]; add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_00046038(void)
{
    __asm volatile(
        "ldr r0, [sp]\n"

        "add sp, #0x14\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0804618a (22 bytes): nop ; cmp r2, #0; ble #0x46194; movs r0, #0xde; movs r3, #0; mov.w sl, #0; strb.w sl, [r5, r3]; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_0004618a(void)
{
    __asm volatile(
        "nop \n"

        "cmp r2, #0\n"

        "ble .+0x6\n"

        "movs r0, #0xde\n"

        "movs r3, #0\n"

        "mov.w sl, #0\n"

        "strb.w sl, [r5, r3]\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0804621c (16 bytes): nop ; add.w ip, r1, r2; cmp ip, r3; blo #0x46228; movs r0, #0; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0004621c(void)
{
    __asm volatile(
        "nop \n"

        "add.w ip, r1, r2\n"

        ".inst.n 0x459c\n"

        "blo .+0x4\n"

        "movs r0, #0\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08046252 (16 bytes): nop ; cmp r0, r2; bgt #0x4625c; cmp r0, #0xfe; ble #0x46260; movs r4, #0xde; str r4, [r1]; pop {r4, pc} */

__attribute__((noinline)) void FUN_00046252(void)
{
    __asm volatile(
        "nop \n"

        "cmp r0, r2\n"

        "bgt .+0x6\n"

        "cmp r0, #0xfe\n"

        "ble .+0x6\n"

        "movs r4, #0xde\n"

        "str r4, [r1]\n"

        "pop {r4, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08046276 (54 bytes): movs r2, #0; movs r1, #0; b #0x4629c; ldrb r7, [r5, r1]; cmp r7, #0x2e; beq #0x46290; adds r2, r2, #1; ldrb.w ip, [r5, r1]; adds r7, r1, #1; strb.w ip, [r4, r7]; b #0x4629a; sub.w ip, r1, r2; strb.w r2, [r4, ip]; movs r2, #0; adds r1, r1, #1; cmp r1, r6; blt #0x4627c; sub.w ip, r1, r2; strb.w r2, [r4, ip]; adds r0, r1, #1; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_00046276(void)
{
    __asm volatile(
        "movs r2, #0\n"

        "movs r1, #0\n"

        "b .+0x22\n"

        "ldrb r7, [r5, r1]\n"

        "cmp r7, #0x2e\n"

        "beq .+0x10\n"

        ".inst.n 0x1c52\n"

        "ldrb.w ip, [r5, r1]\n"

        ".inst.n 0x1c4f\n"

        "strb.w ip, [r4, r7]\n"

        "b .+0xc\n"

        "sub.w ip, r1, r2\n"

        "strb.w r2, [r4, ip]\n"

        "movs r2, #0\n"

        ".inst.n 0x1c49\n"

        "cmp r1, r6\n"

        "blt .-0x22\n"

        "sub.w ip, r1, r2\n"

        "strb.w r2, [r4, ip]\n"

        ".inst.n 0x1c48\n"

        "pop {r4, r5, r6, r7, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x0804664c (30 bytes): ldr r0, [pc, #0x44]; str r0, [r4, #0x1c]; ldr r0, [pc, #0x20]; ldr.w r0, [r0, #0x8d0]; str r0, [r4, #0x34]; ldr r0, [pc, #0x18]; str.w r4, [r0, #0x8d0]; nop ; ldr r0, [pc, #0x14]; bl #0xa98b2; mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0004664c(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x44]\n"

        "str r0, [r4, #0x1c]\n"

        "ldr r0, [pc, #0x20]\n"

        "ldr.w r0, [r0, #0x8d0]\n"

        "str r0, [r4, #0x34]\n"

        "ldr r0, [pc, #0x18]\n"

        "str.w r4, [r0, #0x8d0]\n"

        "nop \n"

        "ldr r0, [pc, #0x14]\n"

        "bl FUN_000a98b2\n"

        "mov r0, r4\n"

        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x080467f0 (32 bytes): movs r5, #0; cmp r5, #0; blt #0x46810; strb.w r5, [r4, #0x3ec]; str r4, [sp, #4]; movs r0, #0; mov r3, r7; str r0, [sp]; ldr r2, [sp, #4]; mov r1, r2; subw r0, pc, #0x71; bl #0x71430; str r0, [r4, #0x10] */

__attribute__((noinline)) void FUN_000467f0(void)
{
    __asm volatile(
        "movs r5, #0\n"

        "cmp r5, #0\n"

        "blt .+0x1c\n"

        "strb.w r5, [r4, #0x3ec]\n"

        "str r4, [sp, #4]\n"

        "movs r0, #0\n"

        "mov r3, r7\n"

        "str r0, [sp]\n"

        "ldr r2, [sp, #4]\n"

        "mov r1, r2\n"

        "subw r0, pc, #0x71\n"

        "bl FUN_00071430\n"

        "str r0, [r4, #0x10]\n"
    );
    __builtin_unreachable();
}


/* 0x08046942 (20 bytes): ldrh.w r6, [r4, #0x98]; movw r0, #0xc01d; ands r6, r0; strh.w r6, [r4, #0x98]; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00046942(void)
{
    __asm volatile(
        "ldrh.w r6, [r4, #0x98]\n"

        "movw r0, #0xc01d\n"

        "ands r6, r0\n"

        "strh.w r6, [r4, #0x98]\n"

        "mov r0, r7\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}


/* 0x08047078 (2 bytes): cbz r6, #0x4709c */

__attribute__((noinline)) void FUN_00047078(void)
{
    __asm volatile(
        "cbz r6, .+0x24\n"
    );
    __builtin_unreachable();
}
