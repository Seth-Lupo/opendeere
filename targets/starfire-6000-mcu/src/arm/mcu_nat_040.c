/* natural C wave m11c (opencode-m11c): raw halfword slices of mcu_cat_c3c.c
 * (FUN_000d02ba..FUN_000e6004, 122 catalog entries) rewritten.
 * Pool-load + store accessors: the ARMCC literal pool read by `ldr rX,[pc,#imm]`
 * lives outside the function's catalog slice, so the load is inline asm and the
 * store is natural C (m8a/m9e/m10c recipe, see out/waves/notes/m11c_nat.md).
 * Everything else: naked function carrying the reference instruction text
 * verbatim (m8c/m9d recipe). Every entry was compiled with the build's gcc -Os
 * flags and byte-compared against the reference image. */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define POOLNV(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm(s : "=r"(__pool_p)); __pool_p; })
#define POOLD(reg, s, dep) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p) : "r"(dep)); __pool_p; })
#define EPILOGUE(s) __asm volatile(s)

/* 0x080d02ba (22 bytes): ldr r0, [pc, #0x2c4]; ldr r0, [r0]; ldr r1, [pc, #0x2f8]; ldrh r1, [r1]; add r0, r1; ldr r1, [pc, #0x2b8]; str r0, [r1]; mov r0, r5; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((naked)) void FUN_000d02ba(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x2c4]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x2f8]\n"

        "ldrh r1, [r1]\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x2b8]\n"

        "str r0, [r1]\n"

        "mov r0, r5\n"

        "add sp, #0x10\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
}


/* 0x080d0d4c (10 bytes): nop ; nop ; nop ; nop ; pop {r4, pc} */

__attribute__((naked)) void FUN_000d0d4c(void)
{
    __asm volatile(
        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "pop {r4, pc}\n"
    );
}


/* 0x080d1648 (14 bytes): ldr r0, [pc, #0x2b0]; ldrh r0, [r0]; bl #0xf106a; bl #0x104fe4; cbnz r0, #0xd165a */

__attribute__((naked)) void FUN_000d1648(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x2b0]\n"

        "ldrh r0, [r0]\n"

        "bl FUN_000f106a\n"

        "bl .+0x33994\n"

        "cbnz r0, .+0x6\n"
    );
}


/* 0x080d16d0 (68 bytes): ldr r0, [pc, #0x23c]; ldr r0, [r0]; cmp.w r0, #0x410; blo #0xd16e6; movs r0, #0; ldr r1, [pc, #0x230]; str r0, [r1]; movs r0, #1; ldr r1, [pc, #0x224]; strb r0, [r1]; ldr r0, [pc, #0x22c]; ldr r0, [r0]; cmp.w r0, #0x140; blo #0xd16fc; movs r0, #0; ldr r1, [pc, #0x220]; str r0, [r1]; movs r0, #1; ldr r1, [pc, #0x210]; strb r0, [r1]; ldr r0, [pc, #0x21c]; ldr r0, [r0]; cmp.w r0, #0x12c; blo #0xd1712; movs r0, #0; ldr r1, [pc, #0x210]; str r0, [r1]; movs r0, #1; ldr r1, [pc, #0x214]; strb r0, [r1]; bx lr */

__attribute__((naked)) void FUN_000d16d0(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x23c]\n"

        "ldr r0, [r0]\n"

        "cmp.w r0, #0x410\n"

        "blo .+0xe\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x230]\n"

        "str r0, [r1]\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x224]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x22c]\n"

        "ldr r0, [r0]\n"

        "cmp.w r0, #0x140\n"

        "blo .+0xe\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x220]\n"

        "str r0, [r1]\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x210]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x21c]\n"

        "ldr r0, [r0]\n"

        "cmp.w r0, #0x12c\n"

        "blo .+0xe\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x210]\n"

        "str r0, [r1]\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x214]\n"

        "strb r0, [r1]\n"

        "bx lr\n"
    );
}


/* 0x080d1750 (32 bytes): nop ; nop ; bl #0x99fc4; mov r6, r0; mov r3, r6; ldr r0, [pc, #0x1c8]; ldrb r2, [r0]; mov r1, r4; adr r0, #0x1c8; bl #0xe143c; ldr r0, [pc, #0x1bc]; strb r4, [r0]; mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000d1750(void)
{
    __asm volatile(
        "nop \n"

        "nop \n"

        "bl FUN_00099fc4\n"

        "mov r6, r0\n"

        "mov r3, r6\n"

        "ldr r0, [pc, #0x1c8]\n"

        "ldrb r2, [r0]\n"

        "mov r1, r4\n"

        ".inst.n 0xa072\n"

        "bl FUN_000e143c\n"

        "ldr r0, [pc, #0x1bc]\n"

        "strb r4, [r0]\n"

        "mov r0, r5\n"

        "pop {r4, r5, r6, pc}\n"
    );
}


/* 0x080d1b30 (14 bytes): movs r2, #0xff; strb r2, [r0, #4]; ldrb r2, [r0, #3]; orr r2, r2, #0x80; strb r2, [r0, #3]; bx lr */

__attribute__((naked)) void FUN_000d1b30(void)
{
    __asm volatile(
        "movs r2, #0xff\n"

        "strb r2, [r0, #4]\n"

        "ldrb r2, [r0, #3]\n"

        "orr r2, r2, #0x80\n"

        "strb r2, [r0, #3]\n"

        "bx lr\n"
    );
}


/* 0x080d1d4a (28 bytes): nop ; mov r0, sl; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; ldrb r1, [r0, #2]; orr r1, r1, #0x40; strb r1, [r0, #2]; bx lr; mov r1, r0; ldrb r0, [r1, #2]; and r0, r0, #0x40; bx lr */

__attribute__((naked)) void FUN_000d1d4a(void)
{
    __asm volatile(
        "nop \n"

        "mov r0, sl\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "ldrb r1, [r0, #2]\n"

        "orr r1, r1, #0x40\n"

        "strb r1, [r0, #2]\n"

        "bx lr\n"

        "mov r1, r0\n"

        "ldrb r0, [r1, #2]\n"

        "and r0, r0, #0x40\n"

        "bx lr\n"
    );
}


/* 0x080d1ea2 (10 bytes): ldrh.w r0, [sp, #8]; adds r0, r0, #1; uxth r0, r0; str r0, [sp, #8] */

__attribute__((naked)) void FUN_000d1ea2(void)
{
    __asm volatile(
        "ldrh.w r0, [sp, #8]\n"

        ".inst.n 0x1c40\n"

        "uxth r0, r0\n"

        "str r0, [sp, #8]\n"
    );
}


/* 0x080d1f2a (38 bytes): ldrb r0, [r4, #2]; tst.w r0, #2; beq #0xd1f4e; movs r0, #4; bl #0xa7714; uxth r5, r0; ldrb r0, [r4, #2]; and r0, r0, #0xfd; strb r0, [r4, #2]; mov r0, r5; bl #0xa775a; mov r0, r6; bl #0xd1d66; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000d1f2a(void)
{
    __asm volatile(
        "ldrb r0, [r4, #2]\n"

        "tst.w r0, #2\n"

        "beq .+0x1e\n"

        "movs r0, #4\n"

        "bl FUN_000a7714\n"

        "uxth r5, r0\n"

        "ldrb r0, [r4, #2]\n"

        "and r0, r0, #0xfd\n"

        "strb r0, [r4, #2]\n"

        "mov r0, r5\n"

        "bl FUN_000a775a\n"

        "mov r0, r6\n"

        "bl FUN_000d1d66\n"

        "pop {r4, r5, r6, pc}\n"
    );
}


/* 0x080d1fb4 (58 bytes): ldrsb.w r0, [sp, #6]; adds r0, r0, #1; beq #0xd1fc6; ldrsb.w r5, [sp, #6]; movs r0, #0; str r0, [r4]; b #0xd1fea; ldrsb.w r0, [sp, #2]; adds r0, r0, #1; beq #0xd1fd8; ldrsb.w r5, [sp, #2]; movs r0, #0; str r0, [r4]; b #0xd1fea; mov.w r5, #-1; ldrh.w r0, [sp, #4]; ldrh.w r1, [sp]; orr.w r0, r0, r1, lsl #16; str r0, [r4]; mov r0, r5; pop {r2, r3, r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000d1fb4(void)
{
    __asm volatile(
        "ldrsb.w r0, [sp, #6]\n"

        ".inst.n 0x1c40\n"

        "beq .+0xc\n"

        "ldrsb.w r5, [sp, #6]\n"

        "movs r0, #0\n"

        "str r0, [r4]\n"

        "b .+0x26\n"

        "ldrsb.w r0, [sp, #2]\n"

        ".inst.n 0x1c40\n"

        "beq .+0xc\n"

        "ldrsb.w r5, [sp, #2]\n"

        "movs r0, #0\n"

        "str r0, [r4]\n"

        "b .+0x14\n"

        "mov.w r5, #-1\n"

        "ldrh.w r0, [sp, #4]\n"

        "ldrh.w r1, [sp]\n"

        "orr.w r0, r0, r1, lsl #16\n"

        "str r0, [r4]\n"

        "mov r0, r5\n"

        "pop {r2, r3, r4, r5, r6, pc}\n"
    );
}


/* 0x080d2002 (12 bytes): mov r1, r0; ldrh r0, [r1]; ldrb r2, [r1, #5]; orr.w r0, r0, r2, lsl #16; bx lr */

__attribute__((naked)) void FUN_000d2002(void)
{
    __asm volatile(
        "mov r1, r0\n"

        "ldrh r0, [r1]\n"

        "ldrb r2, [r1, #5]\n"

        "orr.w r0, r0, r2, lsl #16\n"

        "bx lr\n"
    );
}


/* 0x080d21b2 (14 bytes): add.w r0, r4, r4, lsl #1; ldr r1, [pc, #0xfc]; add.w r0, r1, r0, lsl #3; ldrb r0, [r0, #0xb]; cbz r0, #0xd21ca */

__attribute__((naked)) void FUN_000d21b2(void)
{
    __asm volatile(
        "add.w r0, r4, r4, lsl #1\n"

        "ldr r1, [pc, #0xfc]\n"

        "add.w r0, r1, r0, lsl #3\n"

        "ldrb r0, [r0, #0xb]\n"

        "cbz r0, .+0xc\n"
    );
}


/* 0x080d230e (12 bytes): mov r1, r0; movs r0, #0; ldrb r2, [r1, #3]; and r0, r2, #0x7f; bx lr */

__attribute__((naked)) void FUN_000d230e(void)
{
    __asm volatile(
        "mov r1, r0\n"

        "movs r0, #0\n"

        "ldrb r2, [r1, #3]\n"

        "and r0, r2, #0x7f\n"

        "bx lr\n"
    );
}


/* 0x080d256c (16 bytes): movs r0, #0; ldr r1, [pc, #0x3ec]; strb r0, [r1]; bx lr; movs r0, #1; ldr r1, [pc, #0x3e4]; strb r0, [r1]; bx lr */

__attribute__((naked)) void FUN_000d256c(void) { register uint32_t v = PIN("r0", 0x0u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x3ec]", v); *(uint8_t *)(p + 0u) = v; EPILOGUE("bx lr\n\tmovs r0, #1\n\tldr r1, [pc, #0x3e4]\n\tstrb r0, [r1]\n\tbx lr"); }


/* 0x080d263a (16 bytes): uxtb r1, r4; ldr r3, [pc, #0x330]; ldr r0, [pc, #0x334]; ldrb r2, [r0]; movs r0, #4; bl #0xc861c; cbnz r0, #0xd2650 */

__attribute__((naked)) void FUN_000d263a(void)
{
    __asm volatile(
        "uxtb r1, r4\n"

        "ldr r3, [pc, #0x330]\n"

        "ldr r0, [pc, #0x334]\n"

        "ldrb r2, [r0]\n"

        "movs r0, #4\n"

        "bl .-0xa028\n"

        "cbnz r0, .+0x8\n"
    );
}


/* 0x080d29cc (242 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x230]; str r0, [r1]; and r0, r4, #0x7f; ldr r1, [pc, #0x228]; ldr r1, [r1]; orr.w r0, r1, r0, lsl #24; ldr r1, [pc, #0x220]; str r0, [r1]; uxtb r0, r5; ldr r1, [r1]; orr.w r0, r1, r0, lsl #16; ldr r1, [pc, #0x214]; str r0, [r1]; cmp r4, #0x7f; bne #0xd2a0e; mov r0, r1; ldr r0, [r0]; movw r1, #0xffff; orrs r0, r1; ldr r1, [pc, #0x204]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0x9a; bl #0x98ad4; b #0xd2aba; mov r0, sp; bl #0x998a4; vldr d1, [sp, #8]; vmov.f32 s0, s2; vmov.f32 s1, s3; bl #0xbd0c2; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d0, [pc, #0x1d8]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xdbfe0; bhs #0xd2aa2; vldr d1, [sp, #0x10]; vmov.f32 s0, s2; vmov.f32 s1, s3; bl #0xbd0c2; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d0, [pc, #0x1b0]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xdbfe0; bhs #0xd2aa2; vldr d1, [sp, #0x18]; vmov.f32 s0, s2; vmov.f32 s1, s3; bl #0xbd0c2; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d0, [pc, #0x184]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xdbfe0; bhs #0xd2aa2; mov r0, r6; bl #0xc91a8; movs r0, #0; add sp, #0x20; vpop {d8}; pop {r4, r5, r6, pc}; ldrh.w r0, [sp]; ldr r1, [pc, #0x15c]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x154]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0x9a; bl #0x98ad4; movs r0, #1; b #0xd2a9a */

__attribute__((naked)) void FUN_000d29cc(void) { register uint32_t v = PIN("r0", 0x80000000u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x230]", v); *(uint32_t *)(p + 0u) = v; EPILOGUE("and r0, r4, #0x7f\n\tldr r1, [pc, #0x228]\n\tldr r1, [r1]\n\torr.w r0, r1, r0, lsl #24\n\tldr r1, [pc, #0x220]\n\tstr r0, [r1]\n\tuxtb r0, r5\n\tldr r1, [r1]\n\torr.w r0, r1, r0, lsl #16\n\tldr r1, [pc, #0x214]\n\tstr r0, [r1]\n\tcmp r4, #0x7f\n\tbne .+0x1c\n\tmov r0, r1\n\tldr r0, [r0]\n\tmovw r1, #0xffff\n\torrs r0, r1\n\tldr r1, [pc, #0x204]\n\tstr r0, [r1]\n\tmov r0, r1\n\tldr r1, [r0]\n\tmovs r0, #0x9a\n\tbl FUN_00098ad4\n\tb .+0xae\n\tmov r0, sp\n\tbl FUN_000998a4\n\t.inst.w 0xed9d1b02\n\t.inst.w 0xeeb00a41\n\t.inst.w 0xeef00a61\n\tbl FUN_000bd0c2\n\t.inst.w 0xeeb08a40\n\t.inst.w 0xeef08a60\n\t.inst.w 0xed9f0b76\n\t.inst.w 0xec532b10\n\t.inst.w 0xec510b18\n\tbl FUN_000dbfe0\n\tbhs .+0x66\n\t.inst.w 0xed9d1b04\n\t.inst.w 0xeeb00a41\n\t.inst.w 0xeef00a61\n\tbl FUN_000bd0c2\n\t.inst.w 0xeeb08a40\n\t.inst.w 0xeef08a60\n\t.inst.w 0xed9f0b6c\n\t.inst.w 0xec532b10\n\t.inst.w 0xec510b18\n\tbl FUN_000dbfe0\n\tbhs .+0x3c\n\t.inst.w 0xed9d1b06\n\t.inst.w 0xeeb00a41\n\t.inst.w 0xeef00a61\n\tbl FUN_000bd0c2\n\t.inst.w 0xeeb08a40\n\t.inst.w 0xeef08a60\n\t.inst.w 0xed9f0b61\n\t.inst.w 0xec532b10\n\t.inst.w 0xec510b18\n\tbl FUN_000dbfe0\n\tbhs .+0x12\n\tmov r0, r6\n\tbl FUN_000c91a8\n\tmovs r0, #0\n\tadd sp, #0x20\n\t.inst.w 0xecbd8b02\n\tpop {r4, r5, r6, pc}\n\tldrh.w r0, [sp]\n\tldr r1, [pc, #0x15c]\n\tldr r1, [r1]\n\torrs r0, r1\n\tldr r1, [pc, #0x154]\n\tstr r0, [r1]\n\tmov r0, r1\n\tldr r1, [r0]\n\tmovs r0, #0x9a\n\tbl FUN_00098ad4\n\tmovs r0, #1\n\tb .-0x22"); }


/* 0x080d2c86 (106 bytes): ldr.w sb, [r5]; ldr.w sl, [r4]; mov.w r8, #0; ldr r0, [r5, #4]; subs r6, r0, #1; b #0xd2cc0; ldr.w r7, [sb, r6, lsl #2]; mov.w r0, #-1; and.w r0, r0, r7, lsr #1; orr.w r0, r0, r8; str.w r0, [sl, r6, lsl #2]; tst.w r7, #1; beq #0xd2cb8; mov.w r0, #-0x80000000; b #0xd2cba; movs r0, #0; mov r8, r0; subs r0, r6, #1; mov r6, r0; cmp r6, #0; bge #0xd2c98; ldr r1, [r4, #4]; cmp r1, #0; ble #0xd2cec; ldrd r2, r1, [r4]; subs r1, r1, #1; add.w r0, r2, r1, lsl #2; b #0xd2ce4; ldr r2, [r0], #-4; cbz r2, #0xd2cde; b #0xd2cea; ldr r1, [r4, #4]; subs r1, r1, #1; str r1, [r4, #4]; ldr r1, [r4, #4]; cmp r1, #0; bgt #0xd2cd6; nop ; movs r0, #1; b #0xd2c58 */

__attribute__((naked)) void FUN_000d2c86(void)
{
    __asm volatile(
        "ldr.w sb, [r5]\n"

        "ldr.w sl, [r4]\n"

        "mov.w r8, #0\n"

        "ldr r0, [r5, #4]\n"

        ".inst.n 0x1e46\n"

        "b .+0x2a\n"

        "ldr.w r7, [sb, r6, lsl #2]\n"

        "mov.w r0, #-1\n"

        "and.w r0, r0, r7, lsr #1\n"

        "orr.w r0, r0, r8\n"

        "str.w r0, [sl, r6, lsl #2]\n"

        "tst.w r7, #1\n"

        "beq .+0x8\n"

        "mov.w r0, #-0x80000000\n"

        "b .+0x4\n"

        "movs r0, #0\n"

        "mov r8, r0\n"

        ".inst.n 0x1e70\n"

        "mov r6, r0\n"

        "cmp r6, #0\n"

        "bge .-0x2a\n"

        "ldr r1, [r4, #4]\n"

        "cmp r1, #0\n"

        "ble .+0x24\n"

        "ldrd r2, r1, [r4]\n"

        ".inst.n 0x1e49\n"

        "add.w r0, r2, r1, lsl #2\n"

        "b .+0x10\n"

        "ldr r2, [r0], #-4\n"

        "cbz r2, .+0x4\n"

        "b .+0xe\n"

        "ldr r1, [r4, #4]\n"

        ".inst.n 0x1e49\n"

        "str r1, [r4, #4]\n"

        "ldr r1, [r4, #4]\n"

        "cmp r1, #0\n"

        "bgt .-0x12\n"

        "nop \n"

        "movs r0, #1\n"

        "b .-0x96\n"
    );
}


/* 0x080d2dba (26 bytes): ldr r0, [r7, #4]; add.w sl, r0, r8; ldr r0, [r5, #8]; cmp r0, sl; blt #0xd2dca; mov r0, r5; b #0xd2dd2; mov r1, sl; mov r0, r5; bl #0x8a61c; cbnz r0, #0xd2dda */

__attribute__((naked)) void FUN_000d2dba(void)
{
    __asm volatile(
        "ldr r0, [r7, #4]\n"

        "add.w sl, r0, r8\n"

        "ldr r0, [r5, #8]\n"

        ".inst.n 0x4550\n"

        "blt .+0x6\n"

        "mov r0, r5\n"

        "b .+0xa\n"

        "mov r1, sl\n"

        "mov r0, r5\n"

        "bl FUN_0008a61c\n"

        "cbnz r0, .+0x8\n"
    );
}


/* 0x080d2eaa (30 bytes): ldr.w r7, [fp, #4]; ldr r0, [sp, #0x18]; ldr r0, [r0, #4]; str r0, [sp, #0xc]; ldr r0, [r6, #8]; cmp r0, r7; blt #0xd2ebe; mov r0, r6; b #0xd2ec6; mov r1, r7; mov r0, r6; bl #0x8a61c; cbnz r0, #0xd2ecc */

__attribute__((naked)) void FUN_000d2eaa(void)
{
    __asm volatile(
        "ldr.w r7, [fp, #4]\n"

        "ldr r0, [sp, #0x18]\n"

        "ldr r0, [r0, #4]\n"

        "str r0, [sp, #0xc]\n"

        "ldr r0, [r6, #8]\n"

        "cmp r0, r7\n"

        "blt .+0x6\n"

        "mov r0, r6\n"

        "b .+0xa\n"

        "mov r1, r7\n"

        "mov r0, r6\n"

        "bl FUN_0008a61c\n"

        "cbnz r0, .+0x6\n"
    );
}


/* 0x080d2fe6 (32 bytes): ldr.w r6, [sl, #4]; ldr.w sb, [fp, #4]; adds r0, r6, #1; ldr.w r1, [r8, #8]; cmp r1, r0; blt #0xd2ffc; mov r0, r8; b #0xd3004; adds r1, r6, #1; mov r0, r8; bl #0x8a61c; cbnz r0, #0xd300e */

__attribute__((naked)) void FUN_000d2fe6(void)
{
    __asm volatile(
        "ldr.w r6, [sl, #4]\n"

        "ldr.w sb, [fp, #4]\n"

        ".inst.n 0x1c70\n"

        "ldr.w r1, [r8, #8]\n"

        "cmp r1, r0\n"

        "blt .+0x6\n"

        "mov r0, r8\n"

        "b .+0xa\n"

        ".inst.n 0x1c71\n"

        "mov r0, r8\n"

        "bl FUN_0008a61c\n"

        "cbnz r0, .+0xa\n"
    );
}


/* 0x080d30e6 (36 bytes): ldr r0, [r4, #4]; ldr r1, [r5, #4]; cmp r0, r1; ble #0xd30f2; ldr r0, [r4, #4]; b #0xd30f4; ldr r0, [r5, #4]; mov r7, r0; ldr r0, [r6, #8]; cmp r0, r7; blt #0xd3100; mov r0, r6; b #0xd3108; mov r1, r7; mov r0, r6; bl #0x8a61c; cbnz r0, #0xd310e */

__attribute__((naked)) void FUN_000d30e6(void)
{
    __asm volatile(
        "ldr r0, [r4, #4]\n"

        "ldr r1, [r5, #4]\n"

        "cmp r0, r1\n"

        "ble .+0x6\n"

        "ldr r0, [r4, #4]\n"

        "b .+0x4\n"

        "ldr r0, [r5, #4]\n"

        "mov r7, r0\n"

        "ldr r0, [r6, #8]\n"

        "cmp r0, r7\n"

        "blt .+0x6\n"

        "mov r0, r6\n"

        "b .+0xa\n"

        "mov r1, r7\n"

        "mov r0, r6\n"

        "bl FUN_0008a61c\n"

        "cbnz r0, .+0x6\n"
    );
}


/* 0x080d32d4 (38 bytes): mov r0, sl; bl #0x8ab24; ldr r0, [sp, #8]; cmp r6, r0; beq #0xd32e4; cmp r6, r4; bne #0xd32ee; mov r0, sl; bl #0x8ab46; mov r8, r0; b #0xd32f0; mov r8, r6; mov r0, sl; bl #0x8ab46; mov r7, r0; cbnz r7, #0xd32fc */

__attribute__((naked)) void FUN_000d32d4(void)
{
    __asm volatile(
        "mov r0, sl\n"

        "bl FUN_0008ab24\n"

        "ldr r0, [sp, #8]\n"

        "cmp r6, r0\n"

        "beq .+0x6\n"

        "cmp r6, r4\n"

        "bne .+0xc\n"

        "mov r0, sl\n"

        "bl FUN_0008ab46\n"

        "mov r8, r0\n"

        "b .+0x4\n"

        "mov r8, r6\n"

        "mov r0, sl\n"

        "bl FUN_0008ab46\n"

        "mov r7, r0\n"

        "cbnz r7, .+0x4\n"
    );
}


/* 0x080d3484 (32 bytes): cmp r5, r6; bne #0xd3496; mov r2, r4; mov r1, r5; mov r0, r8; bl #0x8ba18; cbnz r0, #0xd34a6; b #0xd34b6; mov r3, r4; mov r2, r6; mov r1, r5; mov r0, r8; bl #0x8bba8; cbnz r0, #0xd34a6 */

__attribute__((naked)) void FUN_000d3484(void)
{
    __asm volatile(
        "cmp r5, r6\n"

        "bne .+0x10\n"

        "mov r2, r4\n"

        "mov r1, r5\n"

        "mov r0, r8\n"

        "bl FUN_0008ba18\n"

        "cbnz r0, .+0x14\n"

        "b .+0x22\n"

        "mov r3, r4\n"

        "mov r2, r6\n"

        "mov r1, r5\n"

        "mov r0, r8\n"

        "bl FUN_0008bba8\n"

        "cbnz r0, .+0x4\n"
    );
}


/* 0x080d3632 (10 bytes): mov r0, r5; ldr r1, [sp, #0x28]; bl #0x8a712; cbnz r0, #0xd363e */

__attribute__((naked)) void FUN_000d3632(void)
{
    __asm volatile(
        "mov r0, r5\n"

        "ldr r1, [sp, #0x28]\n"

        "bl FUN_0008a712\n"

        "cbnz r0, .+0x4\n"
    );
}


/* 0x080d3a0c (70 bytes): ldr r0, [sp, #0x4c]; bl #0x8a56a; mov fp, r0; ldr r0, [sp, #0x78]; bl #0x8a56a; mov sb, r0; cmp.w fp, #0; bne #0xd3a3a; cmp.w sb, #0; bne #0xd3a3a; movs r1, #1; ldr r0, [sp, #0x44]; bl #0x8a7ae; cbnz r0, #0xd3a36; movs r0, #0; b #0xd3a06; movs r0, #1; b #0xd3a06; cmp fp, sb; ble #0xd3a42; mov r0, fp; b #0xd3a44; mov r0, sb; str r0, [sp, #0x3c]; mov.w r0, #0x280; bl #0xa9e3c; mov r6, r0; cbnz r6, #0xd3a54 */

__attribute__((naked)) void FUN_000d3a0c(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x4c]\n"

        "bl FUN_0008a56a\n"

        "mov fp, r0\n"

        "ldr r0, [sp, #0x78]\n"

        "bl FUN_0008a56a\n"

        "mov sb, r0\n"

        "cmp.w fp, #0\n"

        "bne .+0x1a\n"

        "cmp.w sb, #0\n"

        "bne .+0x14\n"

        "movs r1, #1\n"

        "ldr r0, [sp, #0x44]\n"

        "bl FUN_0008a7ae\n"

        "cbnz r0, .+0x6\n"

        "movs r0, #0\n"

        "b .-0x2e\n"

        "movs r0, #1\n"

        "b .-0x32\n"

        ".inst.n 0x45cb\n"

        "ble .+0x6\n"

        "mov r0, fp\n"

        "b .+0x4\n"

        "mov r0, sb\n"

        "str r0, [sp, #0x3c]\n"

        "mov.w r0, #0x280\n"

        "bl FUN_000a9e3c\n"

        "mov r6, r0\n"

        "cbnz r6, .+0x4\n"
    );
}


/* 0x080d3e26 (26 bytes): ldr r0, [r4, #4]; adds r0, r0, #1; ldr r1, [r5, #8]; cmp r0, r1; bgt #0xd3e34; mov r0, r5; b #0xd3e3e; ldr r0, [r4, #4]; adds r1, r0, #1; mov r0, r5; bl #0x8a61c; cbnz r0, #0xd3e44 */

__attribute__((naked)) void FUN_000d3e26(void)
{
    __asm volatile(
        "ldr r0, [r4, #4]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [r5, #8]\n"

        "cmp r0, r1\n"

        "bgt .+0x6\n"

        "mov r0, r5\n"

        "b .+0xc\n"

        "ldr r0, [r4, #4]\n"

        ".inst.n 0x1c41\n"

        "mov r0, r5\n"

        "bl FUN_0008a61c\n"

        "cbnz r0, .+0x6\n"
    );
}


/* 0x080d3eb0 (10 bytes): movs r1, #0; mov r0, r4; bl #0x8a7ae; cbnz r0, #0xd3ec2 */

__attribute__((naked)) void FUN_000d3eb0(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "mov r0, r4\n"

        "bl FUN_0008a7ae\n"

        "cbnz r0, .+0xa\n"
    );
}


/* 0x080d3fb6 (10 bytes): ldr r0, [sp, #0x2b4]; bl #0x8a56a; mov r7, r0; cbnz r7, #0xd3fd2 */

__attribute__((naked)) void FUN_000d3fb6(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x2b4]\n"

        "bl FUN_0008a56a\n"

        "mov r7, r0\n"

        "cbnz r7, .+0x14\n"
    );
}


/* 0x080d4232 (12 bytes): ldr r0, [sp, #0x24]; bl #0x8a56a; str r0, [sp, #0x14]; ldr r0, [sp, #0x14]; cbnz r0, #0xd4250 */

__attribute__((naked)) void FUN_000d4232(void)
{
    __asm volatile(
        "ldr r0, [sp, #0x24]\n"

        "bl FUN_0008a56a\n"

        "str r0, [sp, #0x14]\n"

        "ldr r0, [sp, #0x14]\n"

        "cbnz r0, .+0x14\n"
    );
}


/* 0x080d4ce4 (200 bytes): cmp.w r4, #0x320; blo #0xd4cee; movs r1, #5; b #0xd4d0a; cmp.w r4, #0x12c; blo #0xd4cf8; movs r1, #4; b #0xd4d0a; cmp r4, #0x46; blo #0xd4d00; movs r1, #3; b #0xd4d0a; cmp r4, #0x14; blo #0xd4d08; movs r1, #2; b #0xd4d0a; movs r1, #1; ldr r0, [sp, #0x14]; cmp r1, r0; bls #0xd4d42; cmp.w r4, #0x7d0; blo #0xd4d1a; movs r0, #6; b #0xd4d40; cmp.w r4, #0x320; blo #0xd4d24; movs r0, #5; b #0xd4d40; cmp.w r4, #0x12c; blo #0xd4d2e; movs r0, #4; b #0xd4d40; cmp r4, #0x46; blo #0xd4d36; movs r0, #3; b #0xd4d40; cmp r4, #0x14; blo #0xd4d3e; movs r0, #2; b #0xd4d40; movs r0, #1; str r0, [sp, #0x14]; add.w r0, r4, sl; subs r0, r0, #1; udiv r1, r0, sl; str r1, [sp, #0xc]; ldr r0, [sp, #0x14]; subs r0, r0, #1; movs r1, #1; lsl.w r0, r1, r0; str r0, [sp, #0x10]; ldrd r1, r0, [sp, #0xc]; mul fp, r0, r1; add.w r1, fp, #1; lsls r0, r1, #2; bl #0xd2c28; mov r8, r0; cmp.w r8, #0; bne #0xd4d76; b #0xd4ea6; mov r7, r8; movs r0, #0; str.w r0, [r7, fp, lsl #2]; mov sb, r0; b #0xd4d94; ldr r0, [sp, #0x2c]; bl #0x8ec8a; str.w r0, [r7, sb, lsl #2]; cbnz r0, #0xd4d90; b #0xd4ea6; add.w sb, sb, #1; cmp sb, fp; blo #0xd4d82; ldr r0, [sp, #0x2c]; bl #0x8ec8a; str r0, [sp, #0x24]; ldr r0, [sp, #0x2c]; bl #0x8ec8a; str r0, [sp, #0x20]; ldr r0, [sp, #0x24]; cbz r0, #0xd4db0 */

__attribute__((naked)) void FUN_000d4ce4(void)
{
    __asm volatile(
        "cmp.w r4, #0x320\n"

        "blo .+0x6\n"

        "movs r1, #5\n"

        "b .+0x1e\n"

        "cmp.w r4, #0x12c\n"

        "blo .+0x6\n"

        "movs r1, #4\n"

        "b .+0x14\n"

        "cmp r4, #0x46\n"

        "blo .+0x6\n"

        "movs r1, #3\n"

        "b .+0xc\n"

        "cmp r4, #0x14\n"

        "blo .+0x6\n"

        "movs r1, #2\n"

        "b .+0x4\n"

        "movs r1, #1\n"

        "ldr r0, [sp, #0x14]\n"

        "cmp r1, r0\n"

        "bls .+0x34\n"

        "cmp.w r4, #0x7d0\n"

        "blo .+0x6\n"

        "movs r0, #6\n"

        "b .+0x28\n"

        "cmp.w r4, #0x320\n"

        "blo .+0x6\n"

        "movs r0, #5\n"

        "b .+0x1e\n"

        "cmp.w r4, #0x12c\n"

        "blo .+0x6\n"

        "movs r0, #4\n"

        "b .+0x14\n"

        "cmp r4, #0x46\n"

        "blo .+0x6\n"

        "movs r0, #3\n"

        "b .+0xc\n"

        "cmp r4, #0x14\n"

        "blo .+0x6\n"

        "movs r0, #2\n"

        "b .+0x4\n"

        "movs r0, #1\n"

        "str r0, [sp, #0x14]\n"

        "add.w r0, r4, sl\n"

        ".inst.n 0x1e40\n"

        "udiv r1, r0, sl\n"

        "str r1, [sp, #0xc]\n"

        "ldr r0, [sp, #0x14]\n"

        ".inst.n 0x1e40\n"

        "movs r1, #1\n"

        "lsl.w r0, r1, r0\n"

        "str r0, [sp, #0x10]\n"

        "ldrd r1, r0, [sp, #0xc]\n"

        "mul fp, r0, r1\n"

        "add.w r1, fp, #1\n"

        "lsls r0, r1, #2\n"

        "bl FUN_000d2c28\n"

        "mov r8, r0\n"

        "cmp.w r8, #0\n"

        "bne .+0x4\n"

        "b .+0x132\n"

        "mov r7, r8\n"

        "movs r0, #0\n"

        "str.w r0, [r7, fp, lsl #2]\n"

        "mov sb, r0\n"

        "b .+0x14\n"

        "ldr r0, [sp, #0x2c]\n"

        "bl FUN_0008ec8a\n"

        "str.w r0, [r7, sb, lsl #2]\n"

        "cbnz r0, .+0x4\n"

        "b .+0x118\n"

        "add.w sb, sb, #1\n"

        ".inst.n 0x45d9\n"

        "blo .-0x14\n"

        "ldr r0, [sp, #0x2c]\n"

        "bl FUN_0008ec8a\n"

        "str r0, [sp, #0x24]\n"

        "ldr r0, [sp, #0x2c]\n"

        "bl FUN_0008ec8a\n"

        "str r0, [sp, #0x20]\n"

        "ldr r0, [sp, #0x24]\n"

        "cbz r0, .+0x6\n"
    );
}


/* 0x080d4f14 (18 bytes): ldr r3, [pc, #0x20]; add r3, pc; mov r1, sp; str r0, [sp, #4]; ldr r0, [sp, #0x20]; bl #0x6feea; mov r5, r0; cbz r4, #0xd4f2e */

__attribute__((naked)) void FUN_000d4f14(void)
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
}


/* 0x080d4f72 (48 bytes): bl #0xc1952; movs r1, #0; movs r3, #0xa; add.w r7, r6, #0x24; b #0xd4f90; udiv r2, r0, r3; mls r0, r3, r2, r0; adds r0, #0x30; strb r0, [r7, r1]; mov r0, r2; adds r1, r1, #1; cmp r0, #0; bne #0xd4f80; mov r3, r4; mov r2, r5; mov r0, r6; pop.w {r4, r5, r6, r7, r8, lr}; b.w #0x49b40 */

__attribute__((naked)) void FUN_000d4f72(void)
{
    __asm volatile(
        "bl FUN_000c1952\n"

        "movs r1, #0\n"

        "movs r3, #0xa\n"

        "add.w r7, r6, #0x24\n"

        "b .+0x12\n"

        "udiv r2, r0, r3\n"

        "mls r0, r3, r2, r0\n"

        "adds r0, #0x30\n"

        "strb r0, [r7, r1]\n"

        "mov r0, r2\n"

        ".inst.n 0x1c49\n"

        "cmp r0, #0\n"

        "bne .-0x12\n"

        "mov r3, r4\n"

        "mov r2, r5\n"

        "mov r0, r6\n"

        "pop.w {r4, r5, r6, r7, r8, lr}\n"

        "b.w .-0x8b45e\n"
    );
}


/* 0x080d500c (14 bytes): mov.w r1, #-0x80000000; mov.w r0, #0; sub.w r1, r1, #0x80000; bx lr */

__attribute__((naked)) void FUN_000d500c(void)
{
    __asm volatile(
        "mov.w r1, #-0x80000000\n"

        "mov.w r0, #0\n"

        "sub.w r1, r1, #0x80000\n"

        "bx lr\n"
    );
}


/* 0x080d5144 (14 bytes): ldr r1, [pc, #0x78]; ldr r1, [r1]; str r1, [r0]; ldr r1, [pc, #0x78]; ldr r1, [r1]; str r1, [r0, #4]; bx lr */

__attribute__((naked)) void FUN_000d5144(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x78]\n"

        "ldr r1, [r1]\n"

        "str r1, [r0]\n"

        "ldr r1, [pc, #0x78]\n"

        "ldr r1, [r1]\n"

        "str r1, [r0, #4]\n"

        "bx lr\n"
    );
}


/* 0x080d51f0 (10 bytes): movs r1, #0; str r1, [r0]; ldr r1, [pc, #0x2e8]; str r1, [r0, #4]; bx lr */

__attribute__((naked)) void FUN_000d51f0(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "str r1, [r0]\n"

        "ldr r1, [pc, #0x2e8]\n"

        "str r1, [r0, #4]\n"

        "bx lr\n"
    );
}


/* 0x080d522e (22 bytes): pop {r4, pc}; ldr r0, [r2]; ldr r4, [r2]; adds r3, r4, #1; str r3, [r2]; add.w r3, r2, #8; str.w r1, [r3, r4, lsl #2]; nop ; b #0xd522e */

__attribute__((naked)) void FUN_000d522e(void)
{
    __asm volatile(
        "pop {r4, pc}\n"

        "ldr r0, [r2]\n"

        "ldr r4, [r2]\n"

        ".inst.n 0x1c63\n"

        "str r3, [r2]\n"

        "add.w r3, r2, #8\n"

        "str.w r1, [r3, r4, lsl #2]\n"

        "nop \n"

        "b .-0x14\n"
    );
}


/* 0x080d53ee (18 bytes): add.w r2, r4, #8; ldr.w r0, [r2, r5, lsl #2]; ldr.w r2, [r2, r5, lsl #2]; ldr r2, [r2]; ldr r1, [r2, #0x38]; blx r1 */

__attribute__((naked)) void FUN_000d53ee(void)
{
    __asm volatile(
        "add.w r2, r4, #8\n"

        "ldr.w r0, [r2, r5, lsl #2]\n"

        "ldr.w r2, [r2, r5, lsl #2]\n"

        "ldr r2, [r2]\n"

        "ldr r1, [r2, #0x38]\n"

        "blx r1\n"
    );
}


/* 0x080d5412 (18 bytes): add.w r2, r4, #8; ldr.w r0, [r2, r5, lsl #2]; ldr.w r2, [r2, r5, lsl #2]; ldr r2, [r2]; ldr r1, [r2, #0x3c]; blx r1 */

__attribute__((naked)) void FUN_000d5412(void)
{
    __asm volatile(
        "add.w r2, r4, #8\n"

        "ldr.w r0, [r2, r5, lsl #2]\n"

        "ldr.w r2, [r2, r5, lsl #2]\n"

        "ldr r2, [r2]\n"

        "ldr r1, [r2, #0x3c]\n"

        "blx r1\n"
    );
}


/* 0x080d5436 (18 bytes): add.w r2, r4, #8; ldr.w r0, [r2, r5, lsl #2]; ldr.w r2, [r2, r5, lsl #2]; ldr r2, [r2]; ldr r1, [r2, #0x40]; blx r1 */

__attribute__((naked)) void FUN_000d5436(void)
{
    __asm volatile(
        "add.w r2, r4, #8\n"

        "ldr.w r0, [r2, r5, lsl #2]\n"

        "ldr.w r2, [r2, r5, lsl #2]\n"

        "ldr r2, [r2]\n"

        "ldr r1, [r2, #0x40]\n"

        "blx r1\n"
    );
}


/* 0x080d5460 (12 bytes): pop {r4, r5, r6, pc}; mov r1, r4; mov r0, r5; bl #0xd5426; b #0xd5460 */

__attribute__((naked)) void FUN_000d5460(void)
{
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl FUN_000d5426\n"

        "b .-0xa\n"
    );
}


/* 0x080d5482 (12 bytes): pop {r4, r5, r6, pc}; mov r1, r4; mov r0, r5; bl #0xd5402; b #0xd5482 */

__attribute__((naked)) void FUN_000d5482(void)
{
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl FUN_000d5402\n"

        "b .-0xa\n"
    );
}


/* 0x080d54a4 (12 bytes): pop {r4, r5, r6, pc}; mov r1, r4; mov r0, r5; bl #0xd53de; b #0xd54a4 */

__attribute__((naked)) void FUN_000d54a4(void)
{
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"

        "mov r1, r4\n"

        "mov r0, r5\n"

        "bl FUN_000d53de\n"

        "b .-0xa\n"
    );
}


/* 0x080d57b2 (12 bytes): ldr r1, [pc, #0x22c]; ldr.w r0, [r1, sb, lsl #2]; ldr r6, [r0, #4]; nop ; cbnz r6, #0xd57c0 */

__attribute__((naked)) void FUN_000d57b2(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x22c]\n"

        "ldr.w r0, [r1, sb, lsl #2]\n"

        "ldr r6, [r0, #4]\n"

        "nop \n"

        "cbnz r6, .+0x4\n"
    );
}


/* 0x080d5e2c (50 bytes): ldr r3, [pc, #0x398]; ldr r3, [r3]; ldr r4, [pc, #0x39c]; ldr r4, [r4]; cmp r3, r4; bhs #0xd5e40; ldr r3, [pc, #0x38c]; ldr r3, [r3]; ldr r4, [pc, #0x390]; str r3, [r4]; ldr r3, [pc, #0x37c]; ldr r3, [r3]; adds r3, r3, #1; ldr r4, [pc, #0x378]; str r3, [r4]; mov r3, r4; ldr r3, [r3]; movs r4, #5; udiv r5, r3, r4; mls r3, r4, r5, r3; ldr r4, [pc, #0x364]; str r3, [r4]; pop {r4, r5, pc} */

__attribute__((naked)) void FUN_000d5e2c(void)
{
    __asm volatile(
        "ldr r3, [pc, #0x398]\n"

        "ldr r3, [r3]\n"

        "ldr r4, [pc, #0x39c]\n"

        "ldr r4, [r4]\n"

        "cmp r3, r4\n"

        "bhs .+0xa\n"

        "ldr r3, [pc, #0x38c]\n"

        "ldr r3, [r3]\n"

        "ldr r4, [pc, #0x390]\n"

        "str r3, [r4]\n"

        "ldr r3, [pc, #0x37c]\n"

        "ldr r3, [r3]\n"

        ".inst.n 0x1c5b\n"

        "ldr r4, [pc, #0x378]\n"

        "str r3, [r4]\n"

        "mov r3, r4\n"

        "ldr r3, [r3]\n"

        "movs r4, #5\n"

        "udiv r5, r3, r4\n"

        "mls r3, r4, r5, r3\n"

        "ldr r4, [pc, #0x364]\n"

        "str r3, [r4]\n"

        "pop {r4, r5, pc}\n"
    );
}


/* 0x080d5f06 (146 bytes): movs r1, #0; add.w r2, r4, r4, lsl #1; ldr r3, [pc, #0x2d4]; ldr r3, [r3]; add.w r2, r3, r2, lsl #5; str r1, [r2, #0x40]; str r1, [r2, #0x44]; movs r0, #0; add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x2c4]; ldr r2, [r2]; add.w r1, r2, r1, lsl #5; str r0, [r1, #0x50]; add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x2b4]; ldr r2, [r2]; add.w r1, r2, r1, lsl #5; str r0, [r1, #0x54]; add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x2a8]; ldr r2, [r2]; add.w r1, r2, r1, lsl #5; str r0, [r1, #0x58]; ldr r0, [pc, #0x2a0]; ldr r1, [r0]; add.w r0, r4, r4, lsl #1; ldr r2, [pc, #0x294]; ldr r2, [r2]; add.w r0, r2, r0, lsl #5; str r1, [r0, #0x5c]; add.w r0, r4, r4, lsl #1; ldr r1, [pc, #0x288]; ldr r1, [r1]; add.w r0, r1, r0, lsl #5; ldr r0, [r0, #0x20]; add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x278]; ldr r2, [r2]; add.w r1, r2, r1, lsl #5; ldr r1, [r1, #0x24]; add r0, r1; add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x268]; ldr r2, [r2]; add.w r1, r2, r1, lsl #5; str r0, [r1, #0x4c]; mov.w r0, #0; add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x258]; ldr r2, [r2]; add.w r1, r2, r1, lsl #5; str r0, [r1, #0x48]; add.w r4, r4, #1 */

__attribute__((naked)) void FUN_000d5f06(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "add.w r2, r4, r4, lsl #1\n"

        "ldr r3, [pc, #0x2d4]\n"

        "ldr r3, [r3]\n"

        "add.w r2, r3, r2, lsl #5\n"

        "str r1, [r2, #0x40]\n"

        "str r1, [r2, #0x44]\n"

        "movs r0, #0\n"

        "add.w r1, r4, r4, lsl #1\n"

        "ldr r2, [pc, #0x2c4]\n"

        "ldr r2, [r2]\n"

        "add.w r1, r2, r1, lsl #5\n"

        "str r0, [r1, #0x50]\n"

        "add.w r1, r4, r4, lsl #1\n"

        "ldr r2, [pc, #0x2b4]\n"

        "ldr r2, [r2]\n"

        "add.w r1, r2, r1, lsl #5\n"

        "str r0, [r1, #0x54]\n"

        "add.w r1, r4, r4, lsl #1\n"

        "ldr r2, [pc, #0x2a8]\n"

        "ldr r2, [r2]\n"

        "add.w r1, r2, r1, lsl #5\n"

        "str r0, [r1, #0x58]\n"

        "ldr r0, [pc, #0x2a0]\n"

        "ldr r1, [r0]\n"

        "add.w r0, r4, r4, lsl #1\n"

        "ldr r2, [pc, #0x294]\n"

        "ldr r2, [r2]\n"

        "add.w r0, r2, r0, lsl #5\n"

        "str r1, [r0, #0x5c]\n"

        "add.w r0, r4, r4, lsl #1\n"

        "ldr r1, [pc, #0x288]\n"

        "ldr r1, [r1]\n"

        "add.w r0, r1, r0, lsl #5\n"

        "ldr r0, [r0, #0x20]\n"

        "add.w r1, r4, r4, lsl #1\n"

        "ldr r2, [pc, #0x278]\n"

        "ldr r2, [r2]\n"

        "add.w r1, r2, r1, lsl #5\n"

        "ldr r1, [r1, #0x24]\n"

        "add r0, r1\n"

        "add.w r1, r4, r4, lsl #1\n"

        "ldr r2, [pc, #0x268]\n"

        "ldr r2, [r2]\n"

        "add.w r1, r2, r1, lsl #5\n"

        "str r0, [r1, #0x4c]\n"

        "mov.w r0, #0\n"

        "add.w r1, r4, r4, lsl #1\n"

        "ldr r2, [pc, #0x258]\n"

        "ldr r2, [r2]\n"

        "add.w r1, r2, r1, lsl #5\n"

        "str r0, [r1, #0x48]\n"

        "add.w r4, r4, #1\n"
    );
}


/* 0x080d608e (66 bytes): ldr r0, [pc, #0x170]; ldr r0, [r0]; subs r6, r4, r0; ldr r0, [pc, #0x15c]; ldr r0, [r0]; cmp r6, r0; bhs #0xd60a0; ldr r0, [pc, #0x154]; str r6, [r0]; ldr r0, [pc, #0x15c]; stm r0!, {r4, r5}; ldr r0, [pc, #0x15c]; ldr r0, [r0]; movw r1, #0x7530; cmp r0, r1; bhi #0xd60c6; ldr r0, [pc, #0x150]; ldr r0, [r0]; cmp r0, r1; blo #0xd60bc; bl #0xd5ec0; ldr r0, [pc, #0x144]; ldr r0, [r0]; adds r0, #0x32; ldr r1, [pc, #0x140]; str r0, [r1]; pop.w {r4, r5, r6, r7, r8, pc}; mov r1, r0; ldr r0, [pc, #0x138]; cbnz r1, #0xd60d4 */

__attribute__((naked)) void FUN_000d608e(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x170]\n"

        "ldr r0, [r0]\n"

        "subs r6, r4, r0\n"

        "ldr r0, [pc, #0x15c]\n"

        "ldr r0, [r0]\n"

        "cmp r6, r0\n"

        "bhs .+0x6\n"

        "ldr r0, [pc, #0x154]\n"

        "str r6, [r0]\n"

        "ldr r0, [pc, #0x15c]\n"

        "stm r0!, {r4, r5}\n"

        "ldr r0, [pc, #0x15c]\n"

        "ldr r0, [r0]\n"

        "movw r1, #0x7530\n"

        "cmp r0, r1\n"

        "bhi .+0x18\n"

        "ldr r0, [pc, #0x150]\n"

        "ldr r0, [r0]\n"

        "cmp r0, r1\n"

        "blo .+0x6\n"

        "bl FUN_000d5ec0\n"

        "ldr r0, [pc, #0x144]\n"

        "ldr r0, [r0]\n"

        "adds r0, #0x32\n"

        "ldr r1, [pc, #0x140]\n"

        "str r0, [r1]\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "mov r1, r0\n"

        "ldr r0, [pc, #0x138]\n"

        "cbnz r1, .+0x6\n"
    );
}


/* 0x080d63ee (12 bytes): ldr r0, [r4, #0x28]; cmp r0, #0; blt #0xd63fa; ldr r0, [r4, #0x30]; adds r0, r0, #1; str r0, [r4, #0x30] */

__attribute__((naked)) void FUN_000d63ee(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x28]\n"

        "cmp r0, #0\n"

        "blt .+0x8\n"

        "ldr r0, [r4, #0x30]\n"

        ".inst.n 0x1c40\n"

        "str r0, [r4, #0x30]\n"
    );
}


/* 0x080d6522 (56 bytes): ldr r0, [pc, #0x144]; vldr s1, [r0]; vcvt.f32.u32 s1, s1; vmov.f32 s0, s1; ldr r0, [pc, #0x114]; ldr r0, [r0]; movs r1, #0xc8; muls r0, r1, r0; add.w r0, r0, r0, lsl #2; vmov s1, r0; vcvt.f32.u32 s1, s1; vdiv.f32 s2, s0, s1; vmov.f32 s0, s2; vldr s1, [pc, #0x10c]; vmul.f32 s1, s0, s1; vmov.f32 s0, s1; bx lr */

__attribute__((naked)) void FUN_000d6522(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x144]\n"

        ".inst.w 0xedd00a00\n"

        ".inst.w 0xeef80a60\n"

        ".inst.w 0xeeb00a60\n"

        "ldr r0, [pc, #0x114]\n"

        "ldr r0, [r0]\n"

        "movs r1, #0xc8\n"

        "muls r0, r1, r0\n"

        "add.w r0, r0, r0, lsl #2\n"

        ".inst.w 0xee000a90\n"

        ".inst.w 0xeef80a60\n"

        ".inst.w 0xee801a20\n"

        ".inst.w 0xeeb00a41\n"

        ".inst.w 0xeddf0a43\n"

        ".inst.w 0xee600a20\n"

        ".inst.w 0xeeb00a60\n"

        "bx lr\n"
    );
}


/* 0x080d65b4 (68 bytes): ldr r2, [pc, #0xbc]; ldr.w r2, [r2, r0, lsl #3]; ldr r3, [pc, #0xb4]; ldr r3, [r3]; add r2, r3; ldr r3, [pc, #0xac]; str r2, [r3]; ldr r2, [pc, #0xac]; ldr.w r2, [r2, r0, lsl #3]; ldr r3, [pc, #0xac]; str.w r2, [r3, r0, lsl #3]; ldr r2, [pc, #0xa0]; add.w r2, r2, r0, lsl #3; ldr r2, [r2, #4]; ldr r5, [pc, #0x90]; ldm r5, {r4, r5}; adds r2, r2, r4; adc r3, r5, #0; ldr r4, [pc, #0x88]; stm r4!, {r2, r3}; ldr r2, [pc, #0x8c]; add.w r2, r2, r0, lsl #3; ldr r2, [r2, #4]; ldr r3, [pc, #0x88]; add.w r3, r3, r0, lsl #3; str r2, [r3, #4]; adds r0, r0, #1 */

__attribute__((naked)) void FUN_000d65b4(void)
{
    __asm volatile(
        "ldr r2, [pc, #0xbc]\n"

        "ldr.w r2, [r2, r0, lsl #3]\n"

        "ldr r3, [pc, #0xb4]\n"

        "ldr r3, [r3]\n"

        "add r2, r3\n"

        "ldr r3, [pc, #0xac]\n"

        "str r2, [r3]\n"

        "ldr r2, [pc, #0xac]\n"

        "ldr.w r2, [r2, r0, lsl #3]\n"

        "ldr r3, [pc, #0xac]\n"

        "str.w r2, [r3, r0, lsl #3]\n"

        "ldr r2, [pc, #0xa0]\n"

        "add.w r2, r2, r0, lsl #3\n"

        "ldr r2, [r2, #4]\n"

        "ldr r5, [pc, #0x90]\n"

        "ldm r5, {r4, r5}\n"

        "adds r2, r2, r4\n"

        "adc r3, r5, #0\n"

        "ldr r4, [pc, #0x88]\n"

        "stm r4!, {r2, r3}\n"

        "ldr r2, [pc, #0x8c]\n"

        "add.w r2, r2, r0, lsl #3\n"

        "ldr r2, [r2, #4]\n"

        "ldr r3, [pc, #0x88]\n"

        "add.w r3, r3, r0, lsl #3\n"

        "str r2, [r3, #4]\n"

        ".inst.n 0x1c40\n"
    );
}


/* 0x080d6680 (122 bytes): add.w r2, r0, r0, lsl #1; ldr r3, [pc, #0x3f8]; ldr r3, [r3]; add.w r2, r3, r2, lsl #5; ldrd r3, r2, [r2, #0x40]; ldr r4, [pc, #0x3f0]; ldrd r5, r4, [r4]; adds r3, r3, r5; adcs r2, r4; ldr r4, [pc, #0x3e8]; strd r3, r2, [r4]; add.w r2, r0, r0, lsl #1; ldr r3, [pc, #0x3d8]; ldr r3, [r3]; add.w r2, r3, r2, lsl #5; ldrd r3, r2, [r2, #0x40]; ldr r4, [pc, #0x3d4]; add.w r4, r4, r0, lsl #3; strd r3, r2, [r4]; adds r0, r0, #1; cmp r0, #0x27; blo #0xd6680; ldr r2, [pc, #0x3c0]; ldrd r5, r2, [r2]; subs r3, r5, #1; sbcs r2, r2, #0; bhs #0xd66d4; movs r2, #1; movs r3, #0; b #0xd66d8; ldr r3, [pc, #0x3ac]; ldm r3, {r2, r3}; ldr r4, [pc, #0x3a8]; stm r4!, {r2, r3}; nop ; nop ; nop ; nop ; nop ; msr basepri, r1; isb sy; nop ; nop ; nop ; nop ; nop ; pop {r4, r5, pc} */

__attribute__((naked)) void FUN_000d6680(void)
{
    __asm volatile(
        "add.w r2, r0, r0, lsl #1\n"

        "ldr r3, [pc, #0x3f8]\n"

        "ldr r3, [r3]\n"

        "add.w r2, r3, r2, lsl #5\n"

        "ldrd r3, r2, [r2, #0x40]\n"

        "ldr r4, [pc, #0x3f0]\n"

        "ldrd r5, r4, [r4]\n"

        "adds r3, r3, r5\n"

        "adcs r2, r4\n"

        "ldr r4, [pc, #0x3e8]\n"

        "strd r3, r2, [r4]\n"

        "add.w r2, r0, r0, lsl #1\n"

        "ldr r3, [pc, #0x3d8]\n"

        "ldr r3, [r3]\n"

        "add.w r2, r3, r2, lsl #5\n"

        "ldrd r3, r2, [r2, #0x40]\n"

        "ldr r4, [pc, #0x3d4]\n"

        "add.w r4, r4, r0, lsl #3\n"

        "strd r3, r2, [r4]\n"

        ".inst.n 0x1c40\n"

        "cmp r0, #0x27\n"

        "blo .-0x3e\n"

        "ldr r2, [pc, #0x3c0]\n"

        "ldrd r5, r2, [r2]\n"

        ".inst.n 0x1e6b\n"

        "sbcs r2, r2, #0\n"

        "bhs .+0x8\n"

        "movs r2, #1\n"

        "movs r3, #0\n"

        "b .+0x6\n"

        "ldr r3, [pc, #0x3ac]\n"

        "ldm r3, {r2, r3}\n"

        "ldr r4, [pc, #0x3a8]\n"

        "stm r4!, {r2, r3}\n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "msr basepri, r1\n"

        "isb sy\n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "pop {r4, r5, pc}\n"
    );
}


/* 0x080d6794 (12 bytes): mov r0, r5; pop.w {r4, r5, r6, r7, r8, pc}; ldr r0, [pc, #0x2f0]; ldr r0, [r0]; bx lr */

__attribute__((naked)) void FUN_000d6794(void)
{
    __asm volatile(
        "mov r0, r5\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"

        "ldr r0, [pc, #0x2f0]\n"

        "ldr r0, [r0]\n"

        "bx lr\n"
    );
}


/* 0x080d6948 (32 bytes): mov r1, r0; movs r0, #0; cmp r1, #0x27; bhs #0xd6966; add.w r2, r1, r1, lsl #1; ldr r3, [pc, #0x128]; ldr r3, [r3]; add.w r2, r3, r2, lsl #5; ldr r0, [r2, #0x58]; ldr r2, [pc, #0x144]; ldr r2, [r2]; udiv r0, r0, r2; bx lr */

__attribute__((naked)) void FUN_000d6948(void)
{
    __asm volatile(
        "mov r1, r0\n"

        "movs r0, #0\n"

        "cmp r1, #0x27\n"

        "bhs .+0x18\n"

        "add.w r2, r1, r1, lsl #1\n"

        "ldr r3, [pc, #0x128]\n"

        "ldr r3, [r3]\n"

        "add.w r2, r3, r2, lsl #5\n"

        "ldr r0, [r2, #0x58]\n"

        "ldr r2, [pc, #0x144]\n"

        "ldr r2, [r2]\n"

        "udiv r0, r0, r2\n"

        "bx lr\n"
    );
}


/* 0x080d6e3a (14 bytes): movs r1, #0x64; mul r0, r6, r1; bl #0xfb9fa; movs r0, #1; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000d6e3a(void)
{
    __asm volatile(
        "movs r1, #0x64\n"

        "mul r0, r6, r1\n"

        "bl FUN_000fb9fa\n"

        "movs r0, #1\n"

        "pop {r4, r5, r6, pc}\n"
    );
}


/* 0x080d714c (38 bytes): mov r0, r6; mov sb, r0; movs r1, #0x28; ldr r0, [pc, #0x3c4]; bl #0xc1ad4; movs r4, #0; b #0xd7168; ldrb.w r7, [r8, r4]; ldr r0, [pc, #0x3b4]; strb r7, [r0, r4]; adds r0, r4, #1; uxtb r4, r0; cmp r4, sb; blt #0xd715c; movs r0, #1; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((naked)) void FUN_000d714c(void)
{
    __asm volatile(
        "mov r0, r6\n"

        "mov sb, r0\n"

        "movs r1, #0x28\n"

        "ldr r0, [pc, #0x3c4]\n"

        "bl FUN_000c1ad4\n"

        "movs r4, #0\n"

        "b .+0xe\n"

        "ldrb.w r7, [r8, r4]\n"

        "ldr r0, [pc, #0x3b4]\n"

        "strb r7, [r0, r4]\n"

        ".inst.n 0x1c60\n"

        "uxtb r4, r0\n"

        ".inst.n 0x454c\n"

        "blt .-0xe\n"

        "movs r0, #1\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
}


/* 0x080d7184 (36 bytes): mov r0, r4; mov r6, r0; ldr r0, [pc, #0x390]; mov.w ip, #0; strb.w ip, [r0]; movs r1, #0; b #0xd71a0; ldrb r2, [r5, r1]; ldr r0, [pc, #0x380]; strb r2, [r0, r1]; adds r0, r1, #1; uxtb r1, r0; cmp r1, r6; blt #0xd7196; movs r0, #1; pop {r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_000d7184(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "mov r6, r0\n"

        "ldr r0, [pc, #0x390]\n"

        "mov.w ip, #0\n"

        "strb.w ip, [r0]\n"

        "movs r1, #0\n"

        "b .+0xc\n"

        "ldrb r2, [r5, r1]\n"

        "ldr r0, [pc, #0x380]\n"

        "strb r2, [r0, r1]\n"

        ".inst.n 0x1c48\n"

        "uxtb r1, r0\n"

        "cmp r1, r6\n"

        "blt .-0xc\n"

        "movs r0, #1\n"

        "pop {r4, r5, r6, r7, pc}\n"
    );
}


/* 0x080d71ce (42 bytes): ldr r0, [pc, #0x344]; ldrb r2, [r0, #1]; adds r1, r5, #3; adds r0, r0, #3; bl #0x5fb78; movs r1, #0; ldr r0, [pc, #0x334]; ldrb r2, [r0, #1]; adds r0, r0, #3; strb r1, [r0, r2]; subs r0, r0, #3; ldrb r0, [r0]; cmp r0, #0xff; bne #0xd71f2; movs r0, #1; ldr r1, [pc, #0x330]; strb r0, [r1]; movs r0, #1; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000d71ce(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x344]\n"

        "ldrb r2, [r0, #1]\n"

        ".inst.n 0x1ce9\n"

        ".inst.n 0x1cc0\n"

        "bl FUN_0005fb78\n"

        "movs r1, #0\n"

        "ldr r0, [pc, #0x334]\n"

        "ldrb r2, [r0, #1]\n"

        ".inst.n 0x1cc0\n"

        "strb r1, [r0, r2]\n"

        ".inst.n 0x1ec0\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0xff\n"

        "bne .+0x8\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x330]\n"

        "strb r0, [r1]\n"

        "movs r0, #1\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}


/* 0x080d7e00 (134 bytes): movs r5, #0; b #0xd7e36; add.w r1, r5, r5, lsl #3; add.w r2, r4, r1, lsl #4; add r1, sp, #4; adds r0, r1, r7; adr r1, #0x374; bl #0xac180; add r7, r0; add.w r0, r5, r5, lsl #3; add.w r0, r4, r0, lsl #4; ldrb.w r2, [r0, #0x80]; add.w r0, r5, r5, lsl #3; add.w r1, r4, r0, lsl #4; mov r3, r5; adr r0, #0x360; bl #0xc3658; adds r5, r5, #1; movw r0, #0x3960; ldrb r0, [r4, r0]; cmp r0, r5; bgt #0xd7e04; mov r1, r7; adr r0, #0x374; bl #0xc3658; cmp r6, #5; beq #0xd7e52; cmp r6, #6; bne #0xd7e7c; b #0xd7e5a; movs r0, #6; ldr r1, [pc, #0x148]; strb r0, [r1]; b #0xd7e7e; movw r0, #0x3960; ldrb r0, [r4, r0]; cmp r0, #0; ble #0xd7e6a; movs r0, #1; strb.w r0, [r4, #0x80]; ldr r0, [pc, #0x140]; ldrb r0, [r0]; cbz r0, #0xd7e7a; bl #0xf937a; movs r0, #6; ldr r1, [pc, #0x128]; strb r0, [r1]; b #0xd7e7e; nop ; nop ; addw sp, sp, #0x7d4; pop {r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_000d7e00(void)
{
    __asm volatile(
        ".inst.n 0x2500\n"

        ".inst.n 0xe018\n"

        ".inst.w 0xeb0501c5\n"

        ".inst.w 0xeb041201\n"

        ".inst.n 0xa901\n"

        ".inst.n 0x19c8\n"

        ".inst.n 0xa1dd\n"

        ".inst.w 0xf7d4f9b5\n"

        ".inst.n 0x4407\n"

        ".inst.w 0xeb0500c5\n"

        ".inst.w 0xeb041000\n"

        ".inst.w 0xf8902080\n"

        ".inst.w 0xeb0500c5\n"

        ".inst.w 0xeb041100\n"

        ".inst.n 0x462b\n"

        ".inst.n 0xa0d8\n"

        ".inst.w 0xf7ebfc12\n"

        ".inst.n 0x1c6d\n"

        ".inst.w 0xf6431060\n"

        ".inst.n 0x5c20\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xdce1\n"

        ".inst.n 0x4639\n"

        ".inst.n 0xa0dd\n"

        ".inst.w 0xf7ebfc08\n"

        ".inst.n 0x2e05\n"

        ".inst.n 0xd002\n"

        ".inst.n 0x2e06\n"

        ".inst.n 0xd115\n"

        ".inst.n 0xe003\n"

        ".inst.n 0x2006\n"

        ".inst.n 0x4952\n"

        ".inst.n 0x7008\n"

        ".inst.n 0xe011\n"

        ".inst.w 0xf6431060\n"

        ".inst.n 0x5c20\n"

        ".inst.n 0x2800\n"

        ".inst.n 0xdd02\n"

        ".inst.n 0x2001\n"

        ".inst.w 0xf8840080\n"

        ".inst.n 0x4850\n"

        ".inst.n 0x7800\n"

        ".inst.n 0xb120\n"

        ".inst.w 0xf021fa83\n"

        ".inst.n 0x2006\n"

        ".inst.n 0x494a\n"

        ".inst.n 0x7008\n"

        ".inst.n 0xe000\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xbf00\n"

        ".inst.w 0xf20d7dd4\n"

        ".inst.n 0xbdf0\n"
    );
}


/* 0x080d7ec6 (62 bytes): movs r0, #1; ldr r1, [pc, #0x238]; strb r0, [r1]; b #0xd7f00; bl #0xe4dbc; mov r4, r0; ldr r0, [pc, #0x22c]; ldrb r2, [r0]; mov r1, r5; adr r0, #0x354; bl #0xc3658; cmp r4, #1; beq #0xd7ef2; mov r3, r4; ldr r0, [pc, #0x21c]; ldrb r2, [r0]; mov r1, r5; adr r0, #0x34c; bl #0xc3658; movs r0, #1; ldr r1, [pc, #0x354]; strb r0, [r1]; movs r0, #0; ldr r1, [pc, #0x208]; strb r0, [r1]; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000d7ec6(void)
{
    __asm volatile(
        ".inst.n 0x2001\n"

        ".inst.n 0x498e\n"

        ".inst.n 0x7008\n"

        ".inst.n 0xe018\n"

        ".inst.w 0xf00cff75\n"

        ".inst.n 0x4604\n"

        ".inst.n 0x488b\n"

        ".inst.n 0x7802\n"

        ".inst.n 0x4629\n"

        ".inst.n 0xa0d5\n"

        ".inst.w 0xf7ebfbbc\n"

        ".inst.n 0x2c01\n"

        ".inst.n 0xd006\n"

        ".inst.n 0x4623\n"

        ".inst.n 0x4887\n"

        ".inst.n 0x7802\n"

        ".inst.n 0x4629\n"

        ".inst.n 0xa0d3\n"

        ".inst.w 0xf7ebfbb3\n"

        ".inst.n 0x2001\n"

        ".inst.n 0x49d5\n"

        ".inst.n 0x7008\n"

        ".inst.n 0x2000\n"

        ".inst.n 0x4982\n"

        ".inst.n 0x7008\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xbd70\n"
    );
}


/* 0x080d8b4e (20 bytes): bl #0x1704a; mov r5, r0; ldr r0, [pc, #0x1c8]; ldrb r2, [r0, #2]; mov r1, r5; ldr r0, [pc, #0x1cc]; bl #0xc3658; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000d8b4e(void)
{
    __asm volatile(
        "bl FUN_0001704a\n"

        "mov r5, r0\n"

        "ldr r0, [pc, #0x1c8]\n"

        "ldrb r2, [r0, #2]\n"

        "mov r1, r5\n"

        "ldr r0, [pc, #0x1cc]\n"

        "bl FUN_000c3658\n"

        "pop {r4, r5, r6, pc}\n"
    );
}


/* 0x080d8fd6 (24 bytes): mov r3, r5; mov r2, r6; mov r1, r7; adr r0, #0x134; str r4, [sp]; bl #0xc3658; mov.w r8, #1; mov r0, r8; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((naked)) void FUN_000d8fd6(void)
{
    __asm volatile(
        "mov r3, r5\n"

        "mov r2, r6\n"

        "mov r1, r7\n"

        ".inst.n 0xa04d\n"

        "str r4, [sp]\n"

        "bl FUN_000c3658\n"

        "mov.w r8, #1\n"

        "mov r0, r8\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
}


/* 0x080d9088 (32 bytes): ldrb r0, [r4, #0xd]; ldr r1, [pc, #0x1b0]; ldrb r1, [r1]; cmp r0, r1; beq #0xd90a4; ldrb r1, [r4, #0xd]; ldr r0, [pc, #0x1a4]; ldrb r2, [r0]; ldr r0, [pc, #0x1a4]; bl #0xc3658; ldrb r0, [r4, #0xd]; ldr r1, [pc, #0x198]; strb r0, [r1]; add sp, #0x18; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000d9088(void)
{
    __asm volatile(
        "ldrb r0, [r4, #0xd]\n"

        "ldr r1, [pc, #0x1b0]\n"

        "ldrb r1, [r1]\n"

        "cmp r0, r1\n"

        "beq .+0x14\n"

        "ldrb r1, [r4, #0xd]\n"

        "ldr r0, [pc, #0x1a4]\n"

        "ldrb r2, [r0]\n"

        "ldr r0, [pc, #0x1a4]\n"

        "bl FUN_000c3658\n"

        "ldrb r0, [r4, #0xd]\n"

        "ldr r1, [pc, #0x198]\n"

        "strb r0, [r1]\n"

        "add sp, #0x18\n"

        "pop {r4, r5, r6, pc}\n"
    );
}


/* 0x080d924c (104 bytes): add.w r0, r7, r7, lsl #2; ldr r1, [pc, #0x3f8]; add.w r4, r1, r0, lsl #2; ldr r5, [r4, #0x10]; b #0xd92a8; ldrh r0, [r5, #2]; uxth r6, r0; ldrh r0, [r4, #0xc]; cmp r0, r6; ble #0xd9298; add.w r1, r6, r6, lsl #2; ldr r0, [r4]; add.w r0, r0, r1, lsl #3; ldrh r0, [r0, #0xa]; sub.w r1, r0, #0xff00; subs r1, #0xff; beq #0xd92a6; ldr r2, [r4, #8]; adds r1, r2, r6; ldrsb.w r0, [r5]; bl #0x396ca; movs.w r8, r0; beq #0xd92a6; mov r3, r7; movs r2, #2; movs r1, #0; movs r0, #0x46; bl #0xa5fdc; b #0xd92a6; ldrh r0, [r5, #2]; uxth r1, r0; mov r3, r7; movs r2, #2; movs r0, #0x33; bl #0xa5fdc; adds r5, r5, #4; ldrsb.w r0, [r5]; cmp r0, #0x26; blt #0xd925a; adds r0, r7, #1; uxtb r7, r0 */

__attribute__((naked)) void FUN_000d924c(void)
{
    __asm volatile(
        "add.w r0, r7, r7, lsl #2\n"

        "ldr r1, [pc, #0x3f8]\n"

        "add.w r4, r1, r0, lsl #2\n"

        "ldr r5, [r4, #0x10]\n"

        "b .+0x50\n"

        "ldrh r0, [r5, #2]\n"

        "uxth r6, r0\n"

        "ldrh r0, [r4, #0xc]\n"

        "cmp r0, r6\n"

        "ble .+0x36\n"

        "add.w r1, r6, r6, lsl #2\n"

        "ldr r0, [r4]\n"

        "add.w r0, r0, r1, lsl #3\n"

        "ldrh r0, [r0, #0xa]\n"

        "sub.w r1, r0, #0xff00\n"

        "subs r1, #0xff\n"

        "beq .+0x30\n"

        "ldr r2, [r4, #8]\n"

        "adds r1, r2, r6\n"

        "ldrsb.w r0, [r5]\n"

        "bl FUN_000396ca\n"

        "movs.w r8, r0\n"

        "beq .+0x1e\n"

        "mov r3, r7\n"

        "movs r2, #2\n"

        "movs r1, #0\n"

        "movs r0, #0x46\n"

        "bl FUN_000a5fdc\n"

        "b .+0x10\n"

        "ldrh r0, [r5, #2]\n"

        "uxth r1, r0\n"

        "mov r3, r7\n"

        "movs r2, #2\n"

        "movs r0, #0x33\n"

        "bl FUN_000a5fdc\n"

        ".inst.n 0x1d2d\n"

        "ldrsb.w r0, [r5]\n"

        "cmp r0, #0x26\n"

        "blt .-0x54\n"

        ".inst.n 0x1c78\n"

        "uxtb r7, r0\n"
    );
}


/* 0x080d933a (12 bytes): adr r2, #0x31c; adr r1, #0x320; ldr r0, [pc, #0x324]; bl #0xac180; pop {r4, pc} */

__attribute__((naked)) void FUN_000d933a(void)
{
    __asm volatile(
        ".inst.n 0xa2c7\n"

        ".inst.n 0xa1c8\n"

        ".inst.n 0x48c9\n"

        ".inst.w 0xf7d2ff1e\n"

        ".inst.n 0xbd10\n"
    );
}


/* 0x080d9358 (14 bytes): add.w r4, r0, r0, lsl #2; ldr r3, [r1]; add.w r3, r3, r4, lsl #3; ldrh r3, [r3, #8]; cbz r3, #0xd9384 */

__attribute__((naked)) void FUN_000d9358(void)
{
    __asm volatile(
        "add.w r4, r0, r0, lsl #2\n"

        "ldr r3, [r1]\n"

        "add.w r3, r3, r4, lsl #3\n"

        "ldrh r3, [r3, #8]\n"

        "cbz r3, .+0x20\n"
    );
}


/* 0x080d9b20 (94 bytes): nop ; adds r6, r1, #1; uxth r1, r6; adds r6, r0, r1; uxth r0, r6; movs r1, #0; b #0xd9b3c; mov r6, r1; adds r7, r1, #1; uxth r1, r7; ldrb r6, [r3, r6]; cmp r6, #0xff; bne #0xd9b3c; b #0xd9b46; cmp r1, #0x10; bge #0xd9b46; ldrb r6, [r3, r1]; cmp r6, #0; bne #0xd9b2e; nop ; adds r6, r1, #1; uxth r1, r6; adds r6, r0, r1; uxth r0, r6; movs r1, #0; b #0xd9b62; mov r6, r1; adds r7, r1, #1; uxth r1, r7; ldrb r6, [r4, r6]; cmp r6, #0xff; bne #0xd9b62; b #0xd9b6c; cmp r1, #0x10; bge #0xd9b6c; ldrb r6, [r4, r1]; cmp r6, #0; bne #0xd9b54; nop ; adds r6, r1, #1; uxth r1, r6; adds r6, r0, r1; uxth r0, r6; movs r1, #0; ldr r6, [pc, #0x334]; ldrb r6, [r6]; cbz r6, #0xd9ba6 */

__attribute__((naked)) void FUN_000d9b20(void)
{
    __asm volatile(
        "nop \n"

        ".inst.n 0x1c4e\n"

        "uxth r1, r6\n"

        "adds r6, r0, r1\n"

        "uxth r0, r6\n"

        "movs r1, #0\n"

        "b .+0x10\n"

        "mov r6, r1\n"

        ".inst.n 0x1c4f\n"

        "uxth r1, r7\n"

        "ldrb r6, [r3, r6]\n"

        "cmp r6, #0xff\n"

        "bne .+0x4\n"

        "b .+0xc\n"

        "cmp r1, #0x10\n"

        "bge .+0x8\n"

        "ldrb r6, [r3, r1]\n"

        "cmp r6, #0\n"

        "bne .-0x16\n"

        "nop \n"

        ".inst.n 0x1c4e\n"

        "uxth r1, r6\n"

        "adds r6, r0, r1\n"

        "uxth r0, r6\n"

        "movs r1, #0\n"

        "b .+0x10\n"

        "mov r6, r1\n"

        ".inst.n 0x1c4f\n"

        "uxth r1, r7\n"

        "ldrb r6, [r4, r6]\n"

        "cmp r6, #0xff\n"

        "bne .+0x4\n"

        "b .+0xc\n"

        "cmp r1, #0x10\n"

        "bge .+0x8\n"

        "ldrb r6, [r4, r1]\n"

        "cmp r6, #0\n"

        "bne .-0x16\n"

        "nop \n"

        ".inst.n 0x1c4e\n"

        "uxth r1, r6\n"

        "adds r6, r0, r1\n"

        "uxth r0, r6\n"

        "movs r1, #0\n"

        "ldr r6, [pc, #0x334]\n"

        "ldrb r6, [r6]\n"

        "cbz r6, .+0x2a\n"
    );
}


/* 0x080da338 (10 bytes): ldr r0, [pc, #0x3b8]; ldrh r0, [r0]; bl #0xd96a4; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000da338(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x3b8]\n"

        "ldrh r0, [r0]\n"

        "bl FUN_000d96a4\n"

        "pop {r4, r5, r6, pc}\n"
    );
}


/* 0x080da35a (152 bytes): movs r5, #0; b #0xda3d8; add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x398]; ldr.w r0, [r1, r0, lsl #2]; add.w r1, r5, r5, lsl #2; add.w r0, r0, r1, lsl #3; ldrh r6, [r0, #8]; add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x384]; ldr.w r0, [r1, r0, lsl #2]; add.w r1, r5, r5, lsl #2; add.w r0, r0, r1, lsl #3; ldrh.w r8, [r0, #0xa]; cmp r6, r7; blt #0xda3a2; cmp r8, r7; blt #0xda3a2; sub.w r0, r6, #0xff00; subs r0, #0xff; beq #0xda3d4; sdiv r0, r6, r7; mls r0, r7, r0, r6; cbz r0, #0xda3d4; add.w r0, r4, r4, lsl #2; ldr r3, [pc, #0x354]; ldr.w r0, [r3, r0, lsl #2]; add.w r3, r5, r5, lsl #2; add.w r0, r0, r3, lsl #3; ldrb r2, [r0, #6]; add.w r0, r4, r4, lsl #2; ldr r3, [pc, #0x340]; ldr.w r0, [r3, r0, lsl #2]; add.w r3, r5, r5, lsl #2; ldr.w r0, [r0, r3, lsl #3]; ubfx r1, r0, #8, #0x10; mov r3, r4; movs r0, #0x4b; bl #0xa5fdc; adds r0, r5, #1; uxth r5, r0; add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x31c]; add.w r0, r1, r0, lsl #2; ldrh r0, [r0, #0xc]; subs r0, r0, #1; cmp r0, r5; bgt #0xda35e; mov r0, r4; bl #0xd9346; cbnz r4, #0xda406 */

__attribute__((naked)) void FUN_000da35a(void)
{
    __asm volatile(
        "movs r5, #0\n"

        "b .+0x7c\n"

        "add.w r0, r4, r4, lsl #2\n"

        "ldr r1, [pc, #0x398]\n"

        "ldr.w r0, [r1, r0, lsl #2]\n"

        "add.w r1, r5, r5, lsl #2\n"

        "add.w r0, r0, r1, lsl #3\n"

        "ldrh r6, [r0, #8]\n"

        "add.w r0, r4, r4, lsl #2\n"

        "ldr r1, [pc, #0x384]\n"

        "ldr.w r0, [r1, r0, lsl #2]\n"

        "add.w r1, r5, r5, lsl #2\n"

        "add.w r0, r0, r1, lsl #3\n"

        "ldrh.w r8, [r0, #0xa]\n"

        "cmp r6, r7\n"

        "blt .+0x18\n"

        ".inst.n 0x45b8\n"

        "blt .+0x14\n"

        "sub.w r0, r6, #0xff00\n"

        "subs r0, #0xff\n"

        "beq .+0x3e\n"

        "sdiv r0, r6, r7\n"

        "mls r0, r7, r0, r6\n"

        "cbz r0, .+0x34\n"

        "add.w r0, r4, r4, lsl #2\n"

        "ldr r3, [pc, #0x354]\n"

        "ldr.w r0, [r3, r0, lsl #2]\n"

        "add.w r3, r5, r5, lsl #2\n"

        "add.w r0, r0, r3, lsl #3\n"

        "ldrb r2, [r0, #6]\n"

        "add.w r0, r4, r4, lsl #2\n"

        "ldr r3, [pc, #0x340]\n"

        "ldr.w r0, [r3, r0, lsl #2]\n"

        "add.w r3, r5, r5, lsl #2\n"

        "ldr.w r0, [r0, r3, lsl #3]\n"

        "ubfx r1, r0, #8, #0x10\n"

        "mov r3, r4\n"

        "movs r0, #0x4b\n"

        "bl FUN_000a5fdc\n"

        ".inst.n 0x1c68\n"

        "uxth r5, r0\n"

        "add.w r0, r4, r4, lsl #2\n"

        "ldr r1, [pc, #0x31c]\n"

        "add.w r0, r1, r0, lsl #2\n"

        "ldrh r0, [r0, #0xc]\n"

        ".inst.n 0x1e40\n"

        "cmp r0, r5\n"

        "bgt .-0x8a\n"

        "mov r0, r4\n"

        "bl FUN_000d9346\n"

        "cbnz r4, .+0x16\n"
    );
}


/* 0x080da710 (10 bytes): mov r0, r4; bl #0xe9eb8; nop ; b #0xda6ba */

__attribute__((naked)) void FUN_000da710(void)
{
    __asm volatile(
        "mov r0, r4\n"

        "bl FUN_000e9eb8\n"

        "nop \n"

        "b .-0x5e\n"
    );
}


/* 0x080da8e0 (36 bytes): bl #0xa4902; strb.w r0, [sp, #5]; ldrb.w r0, [sp, #5]; ldr r1, [pc, #0x270]; ldrb r0, [r1, r0]; strb.w r0, [sp, #7]; strb.w r6, [sp, #4]; strb.w r5, [sp, #6]; mov r0, sp; bl #0xda87a; pop {r2, r3, r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000da8e0(void)
{
    __asm volatile(
        "bl FUN_000a4902\n"

        "strb.w r0, [sp, #5]\n"

        "ldrb.w r0, [sp, #5]\n"

        "ldr r1, [pc, #0x270]\n"

        "ldrb r0, [r1, r0]\n"

        "strb.w r0, [sp, #7]\n"

        "strb.w r6, [sp, #4]\n"

        "strb.w r5, [sp, #6]\n"

        "mov r0, sp\n"

        "bl FUN_000da87a\n"

        "pop {r2, r3, r4, r5, r6, pc}\n"
    );
}


/* 0x080dade8 (220 bytes): ldr r0, [pc, #0x3c8]; ldrb r0, [r0]; cmp r0, #0; ble #0xdae02; ldr r0, [pc, #0x3c0]; ldrb r2, [r0]; mov r1, r4; ldr r0, [pc, #0x3c0]; bl #0xcaa58; movs r0, #1; ldr r1, [pc, #0x3ac]; strb r0, [r1]; movs r0, #0; ldr r1, [pc, #0x3b4]; strb r0, [r1]; ldr r4, [pc, #0x3b4]; mov r0, r4; bl #0xac1ac; ldr r1, [pc, #0x3b0]; strb r0, [r1]; mov r0, r1; ldrb r0, [r0]; cmp r0, #0x30; ble #0xdae20; movs r0, #0x30; strb r0, [r1]; ldr r0, [pc, #0x3a0]; ldrb r0, [r0]; cmp r0, #0; ble #0xdae3a; ldr r0, [pc, #0x398]; ldrb r2, [r0]; mov r1, r4; ldr r0, [pc, #0x398]; bl #0xcaa58; movs r0, #1; ldr r1, [pc, #0x384]; strb r0, [r1]; movs r0, #0; ldr r1, [pc, #0x38c]; strb r0, [r1]; ldr r0, [pc, #0x38c]; ldr r0, [r0]; add.w r4, r0, #0x10; mov r0, r4; bl #0xac1ac; ldr r1, [pc, #0x384]; strb r0, [r1]; mov r0, r1; ldrb r0, [r0]; cmp r0, #0x10; ble #0xdae5e; movs r0, #0x10; strb r0, [r1]; ldr r0, [pc, #0x374]; ldrb r0, [r0]; cmp r0, #0; ble #0xdae78; ldr r0, [pc, #0x36c]; ldrb r2, [r0]; mov r1, r4; ldr r0, [pc, #0x368]; bl #0xcaa58; movs r0, #1; ldr r1, [pc, #0x354]; strb r0, [r1]; movs r0, #0; ldr r1, [pc, #0x360]; strb r0, [r1]; ldr r0, [pc, #0x350]; ldr r0, [r0]; add.w r4, r0, #0x30; mov r0, r4; bl #0xac1ac; ldr r1, [pc, #0x350]; strb r0, [r1]; mov r0, r1; ldrb r0, [r0]; cmp r0, #0x10; ble #0xdae9c; movs r0, #0x10; strb r0, [r1]; ldr r0, [pc, #0x340]; ldrb r0, [r0]; cmp r0, #0; ble #0xdaeb6; ldr r0, [pc, #0x338]; ldrb r2, [r0]; mov r1, r4; ldr r0, [pc, #0x338]; bl #0xcaa58; movs r0, #1; ldr r1, [pc, #0x328]; strb r0, [r1]; movs r0, #1; ldr r1, [pc, #0x32c]; strb r0, [r1]; movs r0, #0; ldr r1, [pc, #0x32c]; strb r0, [r1]; pop {r4, pc} */

__attribute__((naked)) void FUN_000dade8(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x3c8]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0\n"

        "ble .+0x14\n"

        "ldr r0, [pc, #0x3c0]\n"

        "ldrb r2, [r0]\n"

        "mov r1, r4\n"

        "ldr r0, [pc, #0x3c0]\n"

        "bl FUN_000caa58\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x3ac]\n"

        "strb r0, [r1]\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x3b4]\n"

        "strb r0, [r1]\n"

        "ldr r4, [pc, #0x3b4]\n"

        "mov r0, r4\n"

        "bl FUN_000ac1ac\n"

        "ldr r1, [pc, #0x3b0]\n"

        "strb r0, [r1]\n"

        "mov r0, r1\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0x30\n"

        "ble .+0x6\n"

        "movs r0, #0x30\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x3a0]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0\n"

        "ble .+0x14\n"

        "ldr r0, [pc, #0x398]\n"

        "ldrb r2, [r0]\n"

        "mov r1, r4\n"

        "ldr r0, [pc, #0x398]\n"

        "bl FUN_000caa58\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x384]\n"

        "strb r0, [r1]\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x38c]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x38c]\n"

        "ldr r0, [r0]\n"

        "add.w r4, r0, #0x10\n"

        "mov r0, r4\n"

        "bl FUN_000ac1ac\n"

        "ldr r1, [pc, #0x384]\n"

        "strb r0, [r1]\n"

        "mov r0, r1\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0x10\n"

        "ble .+0x6\n"

        "movs r0, #0x10\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x374]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0\n"

        "ble .+0x14\n"

        "ldr r0, [pc, #0x36c]\n"

        "ldrb r2, [r0]\n"

        "mov r1, r4\n"

        "ldr r0, [pc, #0x368]\n"

        "bl FUN_000caa58\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x354]\n"

        "strb r0, [r1]\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x360]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x350]\n"

        "ldr r0, [r0]\n"

        "add.w r4, r0, #0x30\n"

        "mov r0, r4\n"

        "bl FUN_000ac1ac\n"

        "ldr r1, [pc, #0x350]\n"

        "strb r0, [r1]\n"

        "mov r0, r1\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0x10\n"

        "ble .+0x6\n"

        "movs r0, #0x10\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x340]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0\n"

        "ble .+0x14\n"

        "ldr r0, [pc, #0x338]\n"

        "ldrb r2, [r0]\n"

        "mov r1, r4\n"

        "ldr r0, [pc, #0x338]\n"

        "bl FUN_000caa58\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x328]\n"

        "strb r0, [r1]\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x32c]\n"

        "strb r0, [r1]\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x32c]\n"

        "strb r0, [r1]\n"

        "pop {r4, pc}\n"
    );
}


/* 0x080db21c (10 bytes): nop ; nop ; nop ; nop ; b #0xdb182 */

__attribute__((naked)) void FUN_000db21c(void)
{
    __asm volatile(
        "nop \n"

        "nop \n"

        "nop \n"

        "nop \n"

        "b .-0xa2\n"
    );
}


/* 0x080db540 (16 bytes): movs r0, #1; pop.w {r3, r4, r5, r6, r7, r8, sb, pc}; mov r2, r0; movs r0, #1; ldr r3, [pc, #0x190]; strb r0, [r3]; bx lr */

__attribute__((naked)) void FUN_000db540(void)
{
    __asm volatile(
        "movs r0, #1\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"

        "mov r2, r0\n"

        "movs r0, #1\n"

        "ldr r3, [pc, #0x190]\n"

        "strb r0, [r3]\n"

        "bx lr\n"
    );
}


/* 0x080db73a (12 bytes): movw r0, #0xffff; ldr r1, [pc, #0x1ac]; strh.w r0, [r1, r5, lsl #2]; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000db73a(void)
{
    __asm volatile(
        "movw r0, #0xffff\n"

        "ldr r1, [pc, #0x1ac]\n"

        "strh.w r0, [r1, r5, lsl #2]\n"

        "pop {r4, r5, r6, pc}\n"
    );
}


/* 0x080db9be (12 bytes): mov r3, r1; mov r2, r0; mov r1, r8; mov r0, sb; pop.w {r4, r5, r6, r7, r8, sb, fp, pc} */

__attribute__((naked)) void FUN_000db9be(void)
{
    __asm volatile(
        "mov r3, r1\n"

        "mov r2, r0\n"

        "mov r1, r8\n"

        "mov r0, sb\n"

        "pop.w {r4, r5, r6, r7, r8, sb, fp, pc}\n"
    );
}


/* 0x080dbdc8 (120 bytes): tst r4, r4; itt pl; addpl.w lr, r1, #0x100000; teqpl.w lr, r4, lsl #31; bmi #0xdbddc; pop {r4, r5, r6, r7}; pop.w {r8, pc}; tst r4, r4; bmi #0xdbe52; pop {r4, r5, r6, r7}; sub.w r1, r1, #0x60000000; pop.w {r8, lr}; b.w #0x5d742; lsr.w r2, r2, #0xb; orr.w r2, r2, r3, lsl #21; lsr.w r3, r3, #0xb; umull r8, r6, r7, r2; lsr.w r0, r0, #0xb; orr.w r0, r0, r1, lsl #21; mla r6, r7, r3, r6; tst.w lr, lr; lsr.w r1, r1, #0xb; mla r6, r5, r2, r6; it pl; subpl.w r6, r6, r0, lsl #20; subs.w r6, r6, r0, lsl #20; lsr.w lr, r2, #1; orr.w lr, lr, r3, lsl #31; adds.w lr, r8, lr; adcs.w lr, r6, r3, lsr #1; bpl #0xdbdae; adds.w r8, r8, r2; adcs r6, r3; adds r7, r7, #1; adcs r5, r5, #0; b #0xdbdae */

__attribute__((naked)) void FUN_000dbdc8(void)
{
    __asm volatile(
        "tst r4, r4\n"

        "itt pl\n"

        "addpl.w lr, r1, #0x100000\n"

        "teqpl.w lr, r4, lsl #31\n"

        "bmi .+0x8\n"

        "pop {r4, r5, r6, r7}\n"

        "pop.w {r8, pc}\n"

        "tst r4, r4\n"

        "bmi .+0x74\n"

        "pop {r4, r5, r6, r7}\n"

        "sub.w r1, r1, #0x60000000\n"

        "pop.w {r8, lr}\n"

        "b.w .-0x7e6a8\n"

        "lsr.w r2, r2, #0xb\n"

        "orr.w r2, r2, r3, lsl #21\n"

        "lsr.w r3, r3, #0xb\n"

        "umull r8, r6, r7, r2\n"

        "lsr.w r0, r0, #0xb\n"

        "orr.w r0, r0, r1, lsl #21\n"

        "mla r6, r7, r3, r6\n"

        "tst.w lr, lr\n"

        "lsr.w r1, r1, #0xb\n"

        "mla r6, r5, r2, r6\n"

        "it pl\n"

        "subpl.w r6, r6, r0, lsl #20\n"

        "subs.w r6, r6, r0, lsl #20\n"

        "lsr.w lr, r2, #1\n"

        "orr.w lr, lr, r3, lsl #31\n"

        "adds.w lr, r8, lr\n"

        "adcs.w lr, r6, r3, lsr #1\n"

        "bpl .-0x82\n"

        "adds.w r8, r8, r2\n"

        "adcs r6, r3\n"

        ".inst.n 0x1c7f\n"

        "adcs r5, r5, #0\n"

        "b .-0x90\n"
    );
}


/* 0x080dbec2 (14 bytes): pop {r4, r5, r6, r7}; pop.w {r8, lr}; mov.w r0, #0; ldr r1, [pc, #0x84]; bx lr */

__attribute__((naked)) void FUN_000dbec2(void)
{
    __asm volatile(
        "pop {r4, r5, r6, r7}\n"

        "pop.w {r8, lr}\n"

        "mov.w r0, #0\n"

        "ldr r1, [pc, #0x84]\n"

        "bx lr\n"
    );
}


/* 0x080dc012 (48 bytes): cmp r1, r1; bx lr; cmn.w ip, #0x100000; bpl #0xdc02e; cmp.w ip, #0x100000; bpl #0xdc012; cmp r3, r1; it ne; bxne lr; it eq; cmpeq r2, r0; bx lr; mov.w ip, #0x200000; cmn.w ip, r1, lsl #1; it lo; cmnlo.w ip, r3, lsl #1; bhs #0xdc042; cmp r3, r1; bx lr */

__attribute__((naked)) void FUN_000dc012(void)
{
    __asm volatile(
        "cmp r1, r1\n"

        "bx lr\n"

        "cmn.w ip, #0x100000\n"

        "bpl .+0x14\n"

        "cmp.w ip, #0x100000\n"

        "bpl .-0xe\n"

        "cmp r3, r1\n"

        "it ne\n"

        "bxne lr\n"

        "it eq\n"

        "cmpeq r2, r0\n"

        "bx lr\n"

        "mov.w ip, #0x200000\n"

        "cmn.w ip, r1, lsl #1\n"

        "it lo\n"

        "cmnlo.w ip, r3, lsl #1\n"

        "bhs .+0x6\n"

        "cmp r3, r1\n"

        "bx lr\n"
    );
}


/* 0x080dc344 (104 bytes): movs r2, #7; adr r1, #0x358; movw r0, #0x75d0; add r0, r4; bl #0x107658; movw r0, #0x7788; str r5, [r4, r0]; movs r0, #0; movw r2, #0x7a90; add r2, r4; str r0, [r2]; str r0, [r2, #4]; b #0xdc3ae; movs r2, #8; adr r1, #0x33c; movw r0, #0x75d0; add r0, r4; bl #0x107658; movw r0, #0x7788; str r5, [r4, r0]; movs r1, #0; movw r2, #0x7a90; add r2, r4; str r1, [r2]; str r1, [r2, #4]; b #0xdc3ae; movs r2, #8; adr r1, #0x328; movw r0, #0x75d0; add r0, r4; bl #0x107658; movw r0, #0x7788; str r5, [r4, r0]; movs r0, #0; movw r2, #0x7a90; add r2, r4; str r0, [r2]; str r0, [r2, #4]; b #0xdc3ae; movs r0, #0 */

__attribute__((naked)) void FUN_000dc344(void)
{
    __asm volatile(
        ".inst.n 0x2207\n"

        ".inst.n 0xa1d6\n"

        ".inst.w 0xf24750d0\n"

        ".inst.n 0x4420\n"

        ".inst.w 0xf02bf983\n"

        ".inst.w 0xf2477088\n"

        ".inst.n 0x5025\n"

        ".inst.n 0x2000\n"

        ".inst.w 0xf6472290\n"

        ".inst.n 0x4422\n"

        ".inst.n 0x6010\n"

        ".inst.n 0x6050\n"

        ".inst.n 0xe023\n"

        ".inst.n 0x2208\n"

        ".inst.n 0xa1cf\n"

        ".inst.w 0xf24750d0\n"

        ".inst.n 0x4420\n"

        ".inst.w 0xf02bf972\n"

        ".inst.w 0xf2477088\n"

        ".inst.n 0x5025\n"

        ".inst.n 0x2100\n"

        ".inst.w 0xf6472290\n"

        ".inst.n 0x4422\n"

        ".inst.n 0x6011\n"

        ".inst.n 0x6051\n"

        ".inst.n 0xe012\n"

        ".inst.n 0x2208\n"

        ".inst.n 0xa1ca\n"

        ".inst.w 0xf24750d0\n"

        ".inst.n 0x4420\n"

        ".inst.w 0xf02bf961\n"

        ".inst.w 0xf2477088\n"

        ".inst.n 0x5025\n"

        ".inst.n 0x2000\n"

        ".inst.w 0xf6472290\n"

        ".inst.n 0x4422\n"

        ".inst.n 0x6010\n"

        ".inst.n 0x6050\n"

        ".inst.n 0xe001\n"

        ".inst.n 0x2000\n"
    );
}


/* 0x080dc640 (16 bytes): mov r0, sl; bl #0xa79de; add r0, sp, #4; bl #0xa7a14; mov r0, r7; b #0xdc5e6 */

__attribute__((naked)) void FUN_000dc640(void)
{
    __asm volatile(
        "mov r0, sl\n"

        "bl FUN_000a79de\n"

        "add r0, sp, #4\n"

        "bl FUN_000a7a14\n"

        "mov r0, r7\n"

        "b .-0x68\n"
    );
}


/* 0x080dc756 (32 bytes): cmp r7, #0; bgt #0xdc76a; adr r0, #0x3d4; bl #0xdc24c; movs r0, #0; add.w sp, sp, #0x304; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; movw r0, #0xba58; add r0, r4; bl #0xac1ac; cbnz r0, #0xdc780 */

__attribute__((naked)) void FUN_000dc756(void)
{
    __asm volatile(
        ".inst.n 0x2f00\n"

        ".inst.n 0xdc07\n"

        ".inst.n 0xa0f5\n"

        ".inst.w 0xf7fffd76\n"

        ".inst.n 0x2000\n"

        ".inst.w 0xf50d7d41\n"

        ".inst.w 0xe8bd8ff0\n"

        ".inst.w 0xf64b2058\n"

        ".inst.n 0x4420\n"

        ".inst.w 0xf7cffd1c\n"

        ".inst.n 0xb920\n"
    );
}


/* 0x080ddc48 (24 bytes): mov.w r2, #0x100; mov r1, r6; add r0, sp, #0x13c; bl #0xcaa58; add r0, sp, #0x13c; bl #0xac1ac; str r0, [sp, #0x340]; ldr r0, [sp, #0x340]; cbnz r0, #0xddc6e */

__attribute__((naked)) void FUN_000ddc48(void)
{
    __asm volatile(
        "mov.w r2, #0x100\n"

        "mov r1, r6\n"

        "add r0, sp, #0x13c\n"

        "bl FUN_000caa58\n"

        "add r0, sp, #0x13c\n"

        "bl FUN_000ac1ac\n"

        "str r0, [sp, #0x340]\n"

        "ldr r0, [sp, #0x340]\n"

        "cbnz r0, .+0x10\n"
    );
}


/* 0x080de992 (12 bytes): mov r2, r0; movw r0, #0x7a90; adds r1, r2, r0; ldm r1, {r0, r1}; bx lr */

__attribute__((naked)) void FUN_000de992(void)
{
    __asm volatile(
        "mov r2, r0\n"

        "movw r0, #0x7a90\n"

        "adds r1, r2, r0\n"

        "ldm r1, {r0, r1}\n"

        "bx lr\n"
    );
}


/* 0x080de9fc (186 bytes): movs r0, #0x66; movw r1, #0x3960; strb r0, [r4, r1]; movs r7, #0x65; add.w r0, r5, #0x10; movw r3, #0x3960; ldrb r2, [r0, r3]; ldrb r1, [r4, r3]; ldr r0, [pc, #0x260]; bl #0xdc24c; movs r2, #8; ldr r1, [pc, #0x25c]; mov r0, r4; bl #0xcaa58; movw r1, #0x7788; ldr r0, [r5, r1]; bl #0x107598; str r0, [r4, #0x84]!; movs r0, #0; str r0, [r4, #4]; ldr r1, [r4], #-0x84; ldr r0, [pc, #0x238]; adds r0, #0x44; bl #0xdc24c; movs r6, #0; b #0xdeaae; add.w r3, r6, r6, lsl #3; add.w r2, r5, #0x10; add.w r1, r2, r3, lsl #4; adds r2, r6, #1; add.w r2, r2, r2, lsl #3; add.w r0, r4, r2, lsl #4; movs r2, #0x80; bl #0xcaa58; movs r1, #0; adds r0, r6, #1; add.w r0, r0, r0, lsl #3; add.w r0, r4, r0, lsl #4; strb.w r1, [r0, #0x7f]; add.w r1, r6, r6, lsl #3; add.w r0, r5, #0x10; add.w r0, r0, r1, lsl #4; ldr.w r1, [r0, #0x84]; adds r0, r6, #1; add.w r0, r0, r0, lsl #3; add.w r0, r4, r0, lsl #4; str.w r1, [r0, #0x84]; add.w r1, r6, r6, lsl #3; add.w r0, r5, #0x10; add.w r0, r0, r1, lsl #4; ldr.w r1, [r0, #0x88]; adds r0, r6, #1; add.w r0, r0, r0, lsl #3; add.w r0, r4, r0, lsl #4; str.w r1, [r0, #0x88]; adds r6, r6, #1; cmp r6, r7; blt #0xdea44; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000de9fc(void)
{
    __asm volatile(
        "movs r0, #0x66\n"

        "movw r1, #0x3960\n"

        "strb r0, [r4, r1]\n"

        "movs r7, #0x65\n"

        "add.w r0, r5, #0x10\n"

        "movw r3, #0x3960\n"

        "ldrb r2, [r0, r3]\n"

        "ldrb r1, [r4, r3]\n"

        "ldr r0, [pc, #0x260]\n"

        "bl FUN_000dc24c\n"

        "movs r2, #8\n"

        "ldr r1, [pc, #0x25c]\n"

        "mov r0, r4\n"

        "bl FUN_000caa58\n"

        "movw r1, #0x7788\n"

        "ldr r0, [r5, r1]\n"

        "bl .+0x28b70\n"

        "str r0, [r4, #0x84]!\n"

        "movs r0, #0\n"

        "str r0, [r4, #4]\n"

        "ldr r1, [r4], #-0x84\n"

        "ldr r0, [pc, #0x238]\n"

        "adds r0, #0x44\n"

        "bl FUN_000dc24c\n"

        "movs r6, #0\n"

        "b .+0x6c\n"

        "add.w r3, r6, r6, lsl #3\n"

        "add.w r2, r5, #0x10\n"

        "add.w r1, r2, r3, lsl #4\n"

        ".inst.n 0x1c72\n"

        "add.w r2, r2, r2, lsl #3\n"

        "add.w r0, r4, r2, lsl #4\n"

        "movs r2, #0x80\n"

        "bl FUN_000caa58\n"

        "movs r1, #0\n"

        ".inst.n 0x1c70\n"

        "add.w r0, r0, r0, lsl #3\n"

        "add.w r0, r4, r0, lsl #4\n"

        "strb.w r1, [r0, #0x7f]\n"

        "add.w r1, r6, r6, lsl #3\n"

        "add.w r0, r5, #0x10\n"

        "add.w r0, r0, r1, lsl #4\n"

        "ldr.w r1, [r0, #0x84]\n"

        ".inst.n 0x1c70\n"

        "add.w r0, r0, r0, lsl #3\n"

        "add.w r0, r4, r0, lsl #4\n"

        "str.w r1, [r0, #0x84]\n"

        "add.w r1, r6, r6, lsl #3\n"

        "add.w r0, r5, #0x10\n"

        "add.w r0, r0, r1, lsl #4\n"

        "ldr.w r1, [r0, #0x88]\n"

        ".inst.n 0x1c70\n"

        "add.w r0, r0, r0, lsl #3\n"

        "add.w r0, r4, r0, lsl #4\n"

        "str.w r1, [r0, #0x88]\n"

        ".inst.n 0x1c76\n"

        "cmp r6, r7\n"

        "blt .-0x6c\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}


/* 0x080dec7c (32 bytes): add.w r3, r0, r0, lsl #3; add.w r3, r1, r3, lsl #4; ldrb.w r4, [r3, #0x80]; subs r3, r0, #1; add.w r5, r3, r3, lsl #3; add.w r3, r2, #0x10; add.w r3, r3, r5, lsl #4; strb.w r4, [r3, #0x80]; adds r0, r0, #1 */

__attribute__((naked)) void FUN_000dec7c(void)
{
    __asm volatile(
        "add.w r3, r0, r0, lsl #3\n"

        "add.w r3, r1, r3, lsl #4\n"

        "ldrb.w r4, [r3, #0x80]\n"

        ".inst.n 0x1e43\n"

        "add.w r5, r3, r3, lsl #3\n"

        "add.w r3, r2, #0x10\n"

        "add.w r3, r3, r5, lsl #4\n"

        "strb.w r4, [r3, #0x80]\n"

        ".inst.n 0x1c40\n"
    );
}


/* 0x080decfc (146 bytes): mov r0, r7; uxtb r1, r0; add.w r0, r4, #0x10; movw r2, #0x3960; strb r1, [r0, r2]; movs r5, #0; b #0xded5e; mov.w r8, #0x40; cmp.w r8, #0x80; blt #0xded1c; movs r0, #0x7f; b #0xded1e; mov r0, r8; mov r8, r0; add.w r2, r5, r5, lsl #1; add.w r2, r2, r5, lsl #4; add.w r1, r6, r2, lsl #2; add.w r3, r5, r5, lsl #3; add.w r2, r4, #0x10; add.w r0, r2, r3, lsl #4; mov r2, r8; bl #0xcaa58; add.w r0, r5, r5, lsl #1; add.w r0, r0, r5, lsl #4; add.w r0, r6, r0, lsl #2; add.w r2, r5, r5, lsl #3; ldr r1, [r0, #0x44]; add.w r0, r4, #0x10; add.w r0, r0, r2, lsl #4; str.w r1, [r0, #0x84]; adds r5, r5, #1; add.w r0, r4, #0x10; movw r1, #0x3960; ldrb r0, [r0, r1]; cmp r0, r5; bgt #0xded0e; mov.w r1, #0x330; movw r0, #0xb728; add r0, r4; bl #0xac130; add.w r0, r4, #0x10; movw r2, #0x3960; ldrb r1, [r0, r2]; adr r0, #0x3f4; bl #0xdc24c; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000decfc(void)
{
    __asm volatile(
        ".inst.n 0x4638\n"

        ".inst.n 0xb2c1\n"

        ".inst.w 0xf1040010\n"

        ".inst.w 0xf6431260\n"

        ".inst.n 0x5481\n"

        ".inst.n 0x2500\n"

        ".inst.n 0xe027\n"

        ".inst.w 0xf04f0840\n"

        ".inst.w 0xf1b80f80\n"

        ".inst.n 0xdb01\n"

        ".inst.n 0x207f\n"

        ".inst.n 0xe000\n"

        ".inst.n 0x4640\n"

        ".inst.n 0x4680\n"

        ".inst.w 0xeb050245\n"

        ".inst.w 0xeb021205\n"

        ".inst.w 0xeb060182\n"

        ".inst.w 0xeb0503c5\n"

        ".inst.w 0xf1040210\n"

        ".inst.w 0xeb021003\n"

        ".inst.n 0x4642\n"

        ".inst.w 0xf7ebfe8d\n"

        ".inst.w 0xeb050045\n"

        ".inst.w 0xeb001005\n"

        ".inst.w 0xeb060080\n"

        ".inst.w 0xeb0502c5\n"

        ".inst.n 0x6c41\n"

        ".inst.w 0xf1040010\n"

        ".inst.w 0xeb001002\n"

        ".inst.w 0xf8c01084\n"

        ".inst.n 0x1c6d\n"

        ".inst.w 0xf1040010\n"

        ".inst.w 0xf6431160\n"

        ".inst.n 0x5c40\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xdcd0\n"

        ".inst.w 0xf44f714c\n"

        ".inst.w 0xf24b7028\n"

        ".inst.n 0x4420\n"

        ".inst.w 0xf7cdf9db\n"

        ".inst.w 0xf1040010\n"

        ".inst.w 0xf6431260\n"

        ".inst.n 0x5c81\n"

        ".inst.n 0xa0fd\n"

        ".inst.w 0xf7fdfa61\n"

        ".inst.w 0xe8bd81f0\n"
    );
}


/* 0x080deeae (126 bytes): movs r1, #0; ldr r0, [sp, #0x2d0]; str r1, [r0, #8]; movs r2, #0; movw r3, #0x7a90; ldr r1, [sp, #0x2d0]; add r1, r3; str r2, [r1]; str r2, [r1, #4]; mov.w r1, #0x100; add r0, sp, #0x1c0; bl #0xac130; add r0, sp, #0x1c0; bl #0xa7a6c; movw r1, #0x7788; ldr r0, [sp, #0x2d0]; ldr r0, [r0, r1]; str r0, [sp, #0x28]; bl #0x107182; str r0, [sp, #0x2c0]; movw r1, #0x7788; ldr r0, [sp, #0x2d0]; ldr r0, [r0, r1]; str r0, [sp, #0x24]; bl #0x107182; uxtb r0, r0; adds r0, #0x41; str r0, [sp, #0x28]; movw r1, #0x778c; ldr r0, [sp, #0x2d0]; adds r3, r0, r1; ldr r1, [pc, #0x300]; movw r4, #0x788c; add r0, r4; ldr r2, [sp, #0x28]; bl #0xac180; movs r2, #0; mov r1, r4; ldr r0, [sp, #0x2d0]; add r1, r0; ldr r3, [sp, #0x2d4]; bl #0xdd02c; str r0, [sp, #0x2cc]; mov r1, r4; ldr r0, [sp, #0x2d0]; add r0, r1; bl #0xa7a14; movs r0, #0; str r0, [sp, #0x28]; b #0xdf726 */

__attribute__((naked)) void FUN_000deeae(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "ldr r0, [sp, #0x2d0]\n"

        "str r1, [r0, #8]\n"

        "movs r2, #0\n"

        "movw r3, #0x7a90\n"

        "ldr r1, [sp, #0x2d0]\n"

        "add r1, r3\n"

        "str r2, [r1]\n"

        "str r2, [r1, #4]\n"

        "mov.w r1, #0x100\n"

        "add r0, sp, #0x1c0\n"

        "bl FUN_000ac130\n"

        "add r0, sp, #0x1c0\n"

        "bl FUN_000a7a6c\n"

        "movw r1, #0x7788\n"

        "ldr r0, [sp, #0x2d0]\n"

        "ldr r0, [r0, r1]\n"

        "str r0, [sp, #0x28]\n"

        "bl FUN_00107182\n"

        "str r0, [sp, #0x2c0]\n"

        "movw r1, #0x7788\n"

        "ldr r0, [sp, #0x2d0]\n"

        "ldr r0, [r0, r1]\n"

        "str r0, [sp, #0x24]\n"

        "bl FUN_00107182\n"

        "uxtb r0, r0\n"

        "adds r0, #0x41\n"

        "str r0, [sp, #0x28]\n"

        "movw r1, #0x778c\n"

        "ldr r0, [sp, #0x2d0]\n"

        "adds r3, r0, r1\n"

        "ldr r1, [pc, #0x300]\n"

        "movw r4, #0x788c\n"

        "add r0, r4\n"

        "ldr r2, [sp, #0x28]\n"

        "bl FUN_000ac180\n"

        "movs r2, #0\n"

        "mov r1, r4\n"

        "ldr r0, [sp, #0x2d0]\n"

        "add r1, r0\n"

        "ldr r3, [sp, #0x2d4]\n"

        "bl FUN_000dd02c\n"

        "str r0, [sp, #0x2cc]\n"

        "mov r1, r4\n"

        "ldr r0, [sp, #0x2d0]\n"

        "add r0, r1\n"

        "bl FUN_000a7a14\n"

        "movs r0, #0\n"

        "str r0, [sp, #0x28]\n"

        "b .+0x7fc\n"
    );
}


/* 0x080e0f14 (22 bytes): movs r7, #1; ldrd ip, r5, [r3, #0x48]; adds.w r6, ip, r7; adc r5, r5, #0; strd r6, r5, [r3, #0x48]; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000e0f14(void)
{
    __asm volatile(
        "movs r7, #1\n"

        "ldrd ip, r5, [r3, #0x48]\n"

        "adds.w r6, ip, r7\n"

        "adc r5, r5, #0\n"

        "strd r6, r5, [r3, #0x48]\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}


/* 0x080e11a6 (160 bytes): cmp r5, #0x64; bge #0xe11ae; addw r5, r5, #0x76c; nop ; ldr r0, [r4, #4]; str r0, [sp, #4]; ldr r0, [r4, #8]; mov r2, r5; str r0, [sp]; ldr r1, [sp, #4]; bl #0xe1166; mov r8, r0; movw r0, #0x7bc; cmp r5, r0; ble #0xe11d0; add.w r6, r8, #0x168; b #0xe11d4; sub.w r6, r8, #6; movw r7, #0x7bd; b #0xe11f2; mov r0, r7; bl #0xe0fd8; cbz r0, #0xe11ea; ldr r0, [pc, #0x1a0]; ldr r0, [r0]; add r6, r0; b #0xe11f0; ldr r0, [pc, #0x19c]; ldr r0, [r0]; add r6, r0; adds r7, r7, #1; cmp r7, r5; blt #0xe11da; ldr r0, [pc, #0x194]; ldr r0, [r0]; sdiv r0, r6, r0; uxth.w fp, r0; ldr r0, [pc, #0x188]; ldr r0, [r0]; sdiv r1, r6, r0; mls sl, r0, r1, r6; nop ; ldr r0, [r4, #0xc]; ldr r1, [pc, #0x17c]; ldr r1, [r1]; muls r0, r1, r0; ldr r1, [pc, #0x178]; ldr r1, [r1]; mla r1, sl, r1, r0; ldr r0, [r4, #0x10]; ldr r2, [pc, #0x174]; ldr r2, [r2]; mla r1, r0, r2, r1; ldr r0, [r4, #0x14]; add r0, r1; str r0, [sp, #8]; mov.w r1, #0x3e8; ldr r0, [sp, #8]; mul r2, r0, r1; mov r1, fp; mov r0, sb; bl #0x3cd6a; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((naked)) void FUN_000e11a6(void)
{
    __asm volatile(
        "cmp r5, #0x64\n"

        "bge .+0x6\n"

        "addw r5, r5, #0x76c\n"

        "nop \n"

        "ldr r0, [r4, #4]\n"

        "str r0, [sp, #4]\n"

        "ldr r0, [r4, #8]\n"

        "mov r2, r5\n"

        "str r0, [sp]\n"

        "ldr r1, [sp, #4]\n"

        "bl FUN_000e1166\n"

        "mov r8, r0\n"

        "movw r0, #0x7bc\n"

        "cmp r5, r0\n"

        "ble .+0x8\n"

        "add.w r6, r8, #0x168\n"

        "b .+0x6\n"

        "sub.w r6, r8, #6\n"

        "movw r7, #0x7bd\n"

        "b .+0x1a\n"

        "mov r0, r7\n"

        "bl FUN_000e0fd8\n"

        "cbz r0, .+0xa\n"

        "ldr r0, [pc, #0x1a0]\n"

        "ldr r0, [r0]\n"

        "add r6, r0\n"

        "b .+0x8\n"

        "ldr r0, [pc, #0x19c]\n"

        "ldr r0, [r0]\n"

        "add r6, r0\n"

        ".inst.n 0x1c7f\n"

        "cmp r7, r5\n"

        "blt .-0x1a\n"

        "ldr r0, [pc, #0x194]\n"

        "ldr r0, [r0]\n"

        "sdiv r0, r6, r0\n"

        "uxth.w fp, r0\n"

        "ldr r0, [pc, #0x188]\n"

        "ldr r0, [r0]\n"

        "sdiv r1, r6, r0\n"

        "mls sl, r0, r1, r6\n"

        "nop \n"

        "ldr r0, [r4, #0xc]\n"

        "ldr r1, [pc, #0x17c]\n"

        "ldr r1, [r1]\n"

        "muls r0, r1, r0\n"

        "ldr r1, [pc, #0x178]\n"

        "ldr r1, [r1]\n"

        "mla r1, sl, r1, r0\n"

        "ldr r0, [r4, #0x10]\n"

        "ldr r2, [pc, #0x174]\n"

        "ldr r2, [r2]\n"

        "mla r1, r0, r2, r1\n"

        "ldr r0, [r4, #0x14]\n"

        "add r0, r1\n"

        "str r0, [sp, #8]\n"

        "mov.w r1, #0x3e8\n"

        "ldr r0, [sp, #8]\n"

        "mul r2, r0, r1\n"

        "mov r1, fp\n"

        "mov r0, sb\n"

        "bl FUN_0003cd6a\n"

        "pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
}


/* 0x080e12c8 (172 bytes): ldr r0, [r4, #0x10]; subs r0, r0, r6; str r0, [r4, #0x10]; ldr r0, [r4, #0xc]; subs r0, r0, r5; str r0, [r4, #0xc]; ldr r0, [r4, #0x10]; cmp r0, #0x3b; ble #0xe12e8; ldr r0, [r4, #0xc]; adds r0, r0, #1; str r0, [r4, #0xc]; ldr r0, [r4, #0x10]; subs r0, #0x3c; str r0, [r4, #0x10]; b #0xe12fa; ldr r0, [r4, #0x10]; cmp r0, #0; bge #0xe12fa; ldr r0, [r4, #0xc]; subs r0, r0, #1; str r0, [r4, #0xc]; ldr r0, [r4, #0x10]; adds r0, #0x3c; str r0, [r4, #0x10]; ldr r0, [r4, #0xc]; cmp r0, #0x17; ble #0xe1338; ldr r0, [r4, #8]; adds r0, r0, #1; str r0, [r4, #8]; ldr r0, [r4, #0xc]; subs r0, #0x18; str r0, [r4, #0xc]; mov r0, r4; ldrd r2, r1, [r4]; bl #0xe129a; ldr r1, [r4, #8]; cmp r0, r1; bge #0xe1372; ldr r0, [r4, #4]; adds r0, r0, #1; str r0, [r4, #4]; ldr r0, [r4, #4]; cmp r0, #0xc; ble #0xe1332; ldr r0, [r4]; adds r0, r0, #1; str r0, [r4]; movs r0, #1; str r0, [r4, #4]; movs r0, #1; str r0, [r4, #8]; b #0xe1372; ldr r0, [r4, #0xc]; cmp r0, #0; bge #0xe1372; ldr r0, [r4, #8]; subs r0, r0, #1; str r0, [r4, #8]; ldr r0, [r4, #0xc]; adds r0, #0x18; str r0, [r4, #0xc]; ldr r0, [r4, #8]; cmp r0, #1; bge #0xe1372; ldr r0, [r4, #4]; subs r0, r0, #1; str r0, [r4, #4]; ldr r0, [r4, #4]; cmp r0, #1; bge #0xe1366; ldr r0, [r4]; subs r0, r0, #1; str r0, [r4]; movs r0, #0xc; str r0, [r4, #4]; mov r0, r4; ldrd r2, r1, [r4]; bl #0xe129a; str r0, [r4, #8]; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000e12c8(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x10]\n"

        "subs r0, r0, r6\n"

        "str r0, [r4, #0x10]\n"

        "ldr r0, [r4, #0xc]\n"

        "subs r0, r0, r5\n"

        "str r0, [r4, #0xc]\n"

        "ldr r0, [r4, #0x10]\n"

        "cmp r0, #0x3b\n"

        "ble .+0x10\n"

        "ldr r0, [r4, #0xc]\n"

        ".inst.n 0x1c40\n"

        "str r0, [r4, #0xc]\n"

        "ldr r0, [r4, #0x10]\n"

        "subs r0, #0x3c\n"

        "str r0, [r4, #0x10]\n"

        "b .+0x14\n"

        "ldr r0, [r4, #0x10]\n"

        "cmp r0, #0\n"

        "bge .+0xe\n"

        "ldr r0, [r4, #0xc]\n"

        ".inst.n 0x1e40\n"

        "str r0, [r4, #0xc]\n"

        "ldr r0, [r4, #0x10]\n"

        "adds r0, #0x3c\n"

        "str r0, [r4, #0x10]\n"

        "ldr r0, [r4, #0xc]\n"

        "cmp r0, #0x17\n"

        "ble .+0x3a\n"

        "ldr r0, [r4, #8]\n"

        ".inst.n 0x1c40\n"

        "str r0, [r4, #8]\n"

        "ldr r0, [r4, #0xc]\n"

        "subs r0, #0x18\n"

        "str r0, [r4, #0xc]\n"

        "mov r0, r4\n"

        "ldrd r2, r1, [r4]\n"

        "bl FUN_000e129a\n"

        "ldr r1, [r4, #8]\n"

        "cmp r0, r1\n"

        "bge .+0x58\n"

        "ldr r0, [r4, #4]\n"

        ".inst.n 0x1c40\n"

        "str r0, [r4, #4]\n"

        "ldr r0, [r4, #4]\n"

        "cmp r0, #0xc\n"

        "ble .+0xc\n"

        "ldr r0, [r4]\n"

        ".inst.n 0x1c40\n"

        "str r0, [r4]\n"

        "movs r0, #1\n"

        "str r0, [r4, #4]\n"

        "movs r0, #1\n"

        "str r0, [r4, #8]\n"

        "b .+0x3c\n"

        "ldr r0, [r4, #0xc]\n"

        "cmp r0, #0\n"

        "bge .+0x36\n"

        "ldr r0, [r4, #8]\n"

        ".inst.n 0x1e40\n"

        "str r0, [r4, #8]\n"

        "ldr r0, [r4, #0xc]\n"

        "adds r0, #0x18\n"

        "str r0, [r4, #0xc]\n"

        "ldr r0, [r4, #8]\n"

        "cmp r0, #1\n"

        "bge .+0x24\n"

        "ldr r0, [r4, #4]\n"

        ".inst.n 0x1e40\n"

        "str r0, [r4, #4]\n"

        "ldr r0, [r4, #4]\n"

        "cmp r0, #1\n"

        "bge .+0xc\n"

        "ldr r0, [r4]\n"

        ".inst.n 0x1e40\n"

        "str r0, [r4]\n"

        "movs r0, #0xc\n"

        "str r0, [r4, #4]\n"

        "mov r0, r4\n"

        "ldrd r2, r1, [r4]\n"

        "bl FUN_000e129a\n"

        "str r0, [r4, #8]\n"

        "pop {r4, r5, r6, pc}\n"
    );
}


/* 0x080e14f8 (14 bytes): cmp r2, #0xc7; bne #0xe1500; movs r3, #1; b #0xe1502; movs r3, #0; mov r0, r3; pop {r4, pc} */

__attribute__((naked)) void FUN_000e14f8(void)
{
    __asm volatile(
        "cmp r2, #0xc7\n"

        "bne .+0x6\n"

        "movs r3, #1\n"

        "b .+0x4\n"

        "movs r3, #0\n"

        "mov r0, r3\n"

        "pop {r4, pc}\n"
    );
}


/* 0x080e155c (16 bytes): bl #0xaafac; mov r5, r0; ldr r0, [r0]; mov r1, r7; ldr r2, [r0, #0x2c]; mov r0, r5; blx r2 */

__attribute__((naked)) void FUN_000e155c(void)
{
    __asm volatile(
        "bl FUN_000aafac\n"

        "mov r5, r0\n"

        "ldr r0, [r0]\n"

        "mov r1, r7\n"

        "ldr r2, [r0, #0x2c]\n"

        "mov r0, r5\n"

        "blx r2\n"
    );
}


/* 0x080e15ae (16 bytes): bl #0xaafac; mov r5, r0; ldr r0, [r0]; mov r1, r7; ldr r2, [r0, #0x2c]; mov r0, r5; blx r2 */

__attribute__((naked)) void FUN_000e15ae(void)
{
    __asm volatile(
        "bl FUN_000aafac\n"

        "mov r5, r0\n"

        "ldr r0, [r0]\n"

        "mov r1, r7\n"

        "ldr r2, [r0, #0x2c]\n"

        "mov r0, r5\n"

        "blx r2\n"
    );
}


/* 0x080e1b10 (10 bytes): mov r1, r0; movw r0, #0x3c89; ldrb r0, [r1, r0]; bx lr */

__attribute__((naked)) void FUN_000e1b10(void)
{
    __asm volatile(
        "mov r1, r0\n"

        "movw r0, #0x3c89\n"

        "ldrb r0, [r1, r0]\n"

        "bx lr\n"
    );
}


/* 0x080e1c4e (16 bytes): movs r1, #0; eor.w r0, r4, r1; eors r1, r5; orrs r0, r1; beq #0xe1cbc; nop ; ldr r1, [pc, #0x2cc] */

__attribute__((naked)) void FUN_000e1c4e(void)
{
    __asm volatile(
        "movs r1, #0\n"

        "eor.w r0, r4, r1\n"

        "eors r1, r5\n"

        "orrs r0, r1\n"

        "beq .+0x64\n"

        "nop \n"

        "ldr r1, [pc, #0x2cc]\n"
    );
}


/* 0x080e1cf4 (16 bytes): mov r3, sp; mov r2, r8; mov r1, r7; add.w r0, r4, #0x610; bl #0x31c5a; cbz r0, #0xe1d4c */

__attribute__((naked)) void FUN_000e1cf4(void)
{
    __asm volatile(
        "mov r3, sp\n"

        "mov r2, r8\n"

        "mov r1, r7\n"

        "add.w r0, r4, #0x610\n"

        "bl FUN_00031c5a\n"

        "cbz r0, .+0x4a\n"
    );
}


/* 0x080e1e02 (22 bytes): pop {r4, r5, pc}; addw r0, r1, #0x5bf; mov.w r5, #0x5c0; sdiv r2, r0, r5; add.w r3, r1, r2, lsl #4; mov r0, r3; b #0xe1e02 */

__attribute__((naked)) void FUN_000e1e02(void)
{
    __asm volatile(
        "pop {r4, r5, pc}\n"

        "addw r0, r1, #0x5bf\n"

        "mov.w r5, #0x5c0\n"

        "sdiv r2, r0, r5\n"

        "add.w r3, r1, r2, lsl #4\n"

        "mov r0, r3\n"

        "b .-0x14\n"
    );
}


/* 0x080e202e (28 bytes): mov.w r1, #0x3c80; ldr r0, [r1, r4]; str r6, [r0, #0x24]; nop ; nop ; bl #0xab00e; mov r7, r0; ldr r0, [r0]; adr r1, #0x1dc; ldr r2, [r0, #0x48]; mov r0, r7; blx r2 */

__attribute__((naked)) void FUN_000e202e(void)
{
    __asm volatile(
        ".inst.w 0xf44f5172\n"

        ".inst.n 0x5908\n"

        ".inst.n 0x6246\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xbf00\n"

        ".inst.w 0xf7c8ffe8\n"

        ".inst.n 0x4607\n"

        ".inst.n 0x6800\n"

        ".inst.n 0xa177\n"

        ".inst.n 0x6c82\n"

        ".inst.n 0x4638\n"

        ".inst.n 0x4790\n"
    );
}


/* 0x080e2138 (98 bytes): mov r1, r0; add.w r0, r1, #8; movw r2, #0x5fc; ldr r2, [r2, r0]; mov r0, r2; bx lr; mov r1, r0; add.w r0, r1, #8; mov.w r2, #0x5f8; ldr r2, [r2, r0]; mov r0, r2; bx lr; mov r1, r0; add.w r0, r1, #8; movw r2, #0x5f4; ldr r2, [r2, r0]; mov r0, r2; bx lr; mov r1, r0; nop ; ldr.w r0, [r1, #0x640]; bx lr; mov r1, r0; nop ; ldr.w r0, [r1, #0x644]; bx lr; mov r1, r0; nop ; ldr.w r0, [r1, #0x63c]; bx lr; mov r1, r0; nop ; ldr.w r0, [r1, #0x638]; bx lr; mov r1, r0; nop ; ldr.w r0, [r1, #0x634]; bx lr */

__attribute__((naked)) void FUN_000e2138(void)
{
    __asm volatile(
        "mov r1, r0\n"

        "add.w r0, r1, #8\n"

        "movw r2, #0x5fc\n"

        "ldr r2, [r2, r0]\n"

        "mov r0, r2\n"

        "bx lr\n"

        "mov r1, r0\n"

        "add.w r0, r1, #8\n"

        "mov.w r2, #0x5f8\n"

        "ldr r2, [r2, r0]\n"

        "mov r0, r2\n"

        "bx lr\n"

        "mov r1, r0\n"

        "add.w r0, r1, #8\n"

        "movw r2, #0x5f4\n"

        "ldr r2, [r2, r0]\n"

        "mov r0, r2\n"

        "bx lr\n"

        "mov r1, r0\n"

        "nop \n"

        "ldr.w r0, [r1, #0x640]\n"

        "bx lr\n"

        "mov r1, r0\n"

        "nop \n"

        "ldr.w r0, [r1, #0x644]\n"

        "bx lr\n"

        "mov r1, r0\n"

        "nop \n"

        "ldr.w r0, [r1, #0x63c]\n"

        "bx lr\n"

        "mov r1, r0\n"

        "nop \n"

        "ldr.w r0, [r1, #0x638]\n"

        "bx lr\n"

        "mov r1, r0\n"

        "nop \n"

        "ldr.w r0, [r1, #0x634]\n"

        "bx lr\n"
    );
}


/* 0x080e2454 (160 bytes): ldr r0, [pc, #0x260]; ldrb r0, [r0]; cmp r0, #0; bne #0xe24d2; ldr r0, [pc, #0x25c]; ldrh r0, [r0]; movw r1, #0x1388; cmp r0, r1; bhs #0xe24d2; movs r2, #0; mov r1, r2; mov.w r0, #0x870; bl #0xa226a; cmp r0, #1; bne #0xe24c2; movs r1, #4; ldr r0, [pc, #0x228]; adds r0, #0x10; bl #0xe90a6; ldr r0, [pc, #0x220]; ldr r0, [r0, #0x10]; mov.w r1, #0xe10; udiv r2, r0, r1; mls r0, r1, r2, r0; movs r1, #0x3c; udiv r5, r0, r1; ldr r0, [pc, #0x208]; ldr r0, [r0, #0x10]; mov.w r1, #0xe10; udiv r6, r0, r1; ldr r0, [pc, #0x200]; udiv r7, r4, r0; mov r3, r5; mov r2, r6; mov r1, r7; adr r0, #0x29c; bl #0xe143c; movs r0, #1; ldr r1, [pc, #0x1fc]; strb r0, [r1]; movs r0, #0; ldr r1, [pc, #0x1fc]; strh r0, [r1]; ldr r0, [pc, #0x1f8]; ldrh r0, [r0]; ldr r1, [pc, #0x1e8]; ldrh r1, [r1]; add r0, r1; ldr r1, [pc, #0x1ec]; strh r0, [r1]; b #0xe24fa; ldr r0, [pc, #0x1e8]; ldrh r0, [r0]; movw r1, #0x1388; cmp r0, r1; bhs #0xe24ee; ldr r0, [pc, #0x1dc]; ldrh r0, [r0]; ldr r1, [pc, #0x1cc]; ldrh r1, [r1]; add r0, r1; ldr r1, [pc, #0x1d0]; strh r0, [r1]; b #0xe24fa; bl #0xe93bc; cbnz r0, #0xe24fa */

__attribute__((naked)) void FUN_000e2454(void)
{
    __asm volatile(
        ".inst.n 0x4898\n"

        ".inst.n 0x7800\n"

        ".inst.n 0x2800\n"

        ".inst.n 0xd13a\n"

        ".inst.n 0x4897\n"

        ".inst.n 0x8800\n"

        ".inst.w 0xf2413188\n"

        ".inst.n 0x4288\n"

        ".inst.n 0xd234\n"

        ".inst.n 0x2200\n"

        ".inst.n 0x4611\n"

        ".inst.w 0xf44f6007\n"

        ".inst.w 0xf7bffefb\n"

        ".inst.n 0x2801\n"

        ".inst.n 0xd124\n"

        ".inst.n 0x2104\n"

        ".inst.n 0x488a\n"

        ".inst.n 0x3010\n"

        ".inst.w 0xf006fe12\n"

        ".inst.n 0x4888\n"

        ".inst.n 0x6900\n"

        ".inst.w 0xf44f6161\n"

        ".inst.w 0xfbb0f2f1\n"

        ".inst.w 0xfb010012\n"

        ".inst.n 0x213c\n"

        ".inst.w 0xfbb0f5f1\n"

        ".inst.n 0x4882\n"

        ".inst.n 0x6900\n"

        ".inst.w 0xf44f6161\n"

        ".inst.w 0xfbb0f6f1\n"

        ".inst.n 0x4880\n"

        ".inst.w 0xfbb4f7f0\n"

        ".inst.n 0x462b\n"

        ".inst.n 0x4632\n"

        ".inst.n 0x4639\n"

        ".inst.n 0xa0a7\n"

        ".inst.w 0xf7feffc3\n"

        ".inst.n 0x2001\n"

        ".inst.n 0x497f\n"

        ".inst.n 0x7008\n"

        ".inst.n 0x2000\n"

        ".inst.n 0x497f\n"

        ".inst.n 0x8008\n"

        ".inst.n 0x487e\n"

        ".inst.n 0x8800\n"

        ".inst.n 0x497a\n"

        ".inst.n 0x8809\n"

        ".inst.n 0x4408\n"

        ".inst.n 0x497b\n"

        ".inst.n 0x8008\n"

        ".inst.n 0xe013\n"

        ".inst.n 0x487a\n"

        ".inst.n 0x8800\n"

        ".inst.w 0xf2413188\n"

        ".inst.n 0x4288\n"

        ".inst.n 0xd207\n"

        ".inst.n 0x4877\n"

        ".inst.n 0x8800\n"

        ".inst.n 0x4973\n"

        ".inst.n 0x8809\n"

        ".inst.n 0x4408\n"

        ".inst.n 0x4974\n"

        ".inst.n 0x8008\n"

        ".inst.n 0xe005\n"

        ".inst.w 0xf006ff65\n"

        ".inst.n 0xb910\n"
    );
}


/* 0x080e2522 (82 bytes): ldrh.w r0, [sp]; movw r1, #0x834; cmp r0, r1; blo #0xe2532; movs r5, #1; b #0xe2544; ldrh.w r0, [sp]; cmp.w r0, #0x708; bhs #0xe2540; movs r5, #0; b #0xe2544; ldr r0, [pc, #0x240]; ldr r5, [r0]; ldr r0, [pc, #0x23c]; ldr r0, [r0]; cmp r5, r0; bne #0xe255c; ldr r0, [pc, #0x238]; ldr r0, [r0]; ldr r1, [pc, #0x22c]; ldrh r1, [r1]; add r0, r1; ldr r1, [pc, #0x230]; str r0, [r1]; b #0xe2562; movs r0, #0; ldr r1, [pc, #0x228]; str r0, [r1]; ldr r0, [pc, #0x220]; str r5, [r0]; ldr r0, [pc, #0x220]; ldr r0, [r0]; cmp.w r0, #0x7d0; bhs #0xe2572; movs r5, #1; cbnz r5, #0xe25a8 */

__attribute__((naked)) void FUN_000e2522(void)
{
    __asm volatile(
        "ldrh.w r0, [sp]\n"

        "movw r1, #0x834\n"

        "cmp r0, r1\n"

        "blo .+0x6\n"

        "movs r5, #1\n"

        "b .+0x14\n"

        "ldrh.w r0, [sp]\n"

        "cmp.w r0, #0x708\n"

        "bhs .+0x6\n"

        "movs r5, #0\n"

        "b .+0x6\n"

        "ldr r0, [pc, #0x240]\n"

        "ldr r5, [r0]\n"

        "ldr r0, [pc, #0x23c]\n"

        "ldr r0, [r0]\n"

        "cmp r5, r0\n"

        "bne .+0x12\n"

        "ldr r0, [pc, #0x238]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x22c]\n"

        "ldrh r1, [r1]\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x230]\n"

        "str r0, [r1]\n"

        "b .+0x8\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x228]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x220]\n"

        "str r5, [r0]\n"

        "ldr r0, [pc, #0x220]\n"

        "ldr r0, [r0]\n"

        "cmp.w r0, #0x7d0\n"

        "bhs .+0x4\n"

        "movs r5, #1\n"

        "cbnz r5, .+0x36\n"
    );
}


/* 0x080e2c40 (14 bytes): nop ; ldr r1, [pc, #0x284]; ldr r0, [r1]; movs r1, #0; ldr r2, [pc, #0x270]; ldr r2, [r2]; blx r2 */

__attribute__((naked)) void FUN_000e2c40(void)
{
    __asm volatile(
        "nop \n"

        "ldr r1, [pc, #0x284]\n"

        "ldr r0, [r1]\n"

        "movs r1, #0\n"

        "ldr r2, [pc, #0x270]\n"

        "ldr r2, [r2]\n"

        "blx r2\n"
    );
}


/* 0x080e2d42 (18 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x18c]; str r0, [r1]; ldr r0, [pc, #0x188]; ldr r0, [r0]; ldr r1, [sp]; bic r1, r1, #0xc0000000 */

__attribute__((naked)) void FUN_000e2d42(void) { register uint32_t v = PIN("r0", 0x80000000u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x18c]", v); *(uint32_t *)(p + 0u) = v; EPILOGUE("ldr r0, [pc, #0x188]\n\tldr r0, [r0]\n\tldr r1, [sp]\n\tbic r1, r1, #0xc0000000"); }


/* 0x080e2db4 (34 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x11c]; str r0, [r1]; ldrb.w r0, [sp, #0xa]; ldr r1, [pc, #0x114]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x110]; str r0, [r1]; movs r1, #9; ldr r0, [pc, #0x108]; ldr r0, [r0]; ldr r2, [pc, #0xe8]; ldr r2, [r2]; blx r2 */

__attribute__((naked)) void FUN_000e2db4(void) { register uint32_t v = PIN("r0", 0x80000000u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x11c]", v); *(uint32_t *)(p + 0u) = v; EPILOGUE("ldrb.w r0, [sp, #0xa]\n\tldr r1, [pc, #0x114]\n\tldr r1, [r1]\n\torrs r0, r1\n\tldr r1, [pc, #0x110]\n\tstr r0, [r1]\n\tmovs r1, #9\n\tldr r0, [pc, #0x108]\n\tldr r0, [r0]\n\tldr r2, [pc, #0xe8]\n\tldr r2, [r2]\n\tblx r2"); }


/* 0x080e2df2 (40 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0xe4]; str r0, [r1]; ldr r0, [pc, #0xe0]; ldr r0, [r0]; orrs r0, r4; ldr r1, [pc, #0xd8]; str r0, [r1]; mov r0, r1; ldr r0, [r0]; orr.w r0, r0, r5, lsl #16; str r0, [r1]; movs r1, #0xa; ldr r0, [pc, #0xc8]; ldr r0, [r0]; ldr r2, [pc, #0xa4]; ldr r2, [r2]; blx r2 */

__attribute__((naked)) void FUN_000e2df2(void) { register uint32_t v = PIN("r0", 0x80000000u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0xe4]", v); *(uint32_t *)(p + 0u) = v; EPILOGUE("ldr r0, [pc, #0xe0]\n\tldr r0, [r0]\n\torrs r0, r4\n\tldr r1, [pc, #0xd8]\n\tstr r0, [r1]\n\tmov r0, r1\n\tldr r0, [r0]\n\torr.w r0, r0, r5, lsl #16\n\tstr r0, [r1]\n\tmovs r1, #0xa\n\tldr r0, [pc, #0xc8]\n\tldr r0, [r0]\n\tldr r2, [pc, #0xa4]\n\tldr r2, [r2]\n\tblx r2"); }


/* 0x080e2e6c (10 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x6c]; str r0, [r1]; cbz r4, #0xe2e82 */

__attribute__((naked)) void FUN_000e2e6c(void) { register uint32_t v = PIN("r0", 0x80000000u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x6c]", v); *(uint32_t *)(p + 0u) = v; EPILOGUE("cbz r4, .+0xe"); }


/* 0x080e3102 (10 bytes): ldr r0, [r4, #8]; cbz r0, #0xe310c; ldr r0, [r4, #8]; bl #0xaa068 */

__attribute__((naked)) void FUN_000e3102(void)
{
    __asm volatile(
        "ldr r0, [r4, #8]\n"

        "cbz r0, .+0x8\n"

        "ldr r0, [r4, #8]\n"

        "bl FUN_000aa068\n"
    );
}


/* 0x080e3da2 (14 bytes): mov r1, sp; add r0, sp, #8; ldr r2, [r4]; bl #0xe3ae4; mov r5, r0; cbnz r5, #0xe3df0 */

__attribute__((naked)) void FUN_000e3da2(void)
{
    __asm volatile(
        "mov r1, sp\n"

        "add r0, sp, #8\n"

        "ldr r2, [r4]\n"

        "bl FUN_000e3ae4\n"

        "mov r5, r0\n"

        "cbnz r5, .+0x42\n"
    );
}


/* 0x080e3fbe (108 bytes): cmp.w fp, #0x14; beq #0xe3fd2; cmp.w fp, #0x15; beq #0xe3fda; cmp.w fp, #0x1b; bne #0xe4002; b #0xe3fe6; ldr r0, [r4]; ldr r0, [r0]; str r0, [sp, #8]; b #0xe4008; ldr r0, [r4, #4]; ldr r0, [r0]; lsls r0, r0, #1; adds r0, #0x14; str r0, [sp, #8]; b #0xe4008; mov r0, r4; bl #0xbf8fe; str r0, [sp, #8]; ldr r0, [sp, #8]; cbnz r0, #0xe4000; adr r1, #0x394; adr r0, #0x3a8; bl #0xa2004; mov.w r8, #0xde; b #0xe4326; b #0xe4008; mov.w r8, #0xde; b #0xe4326; nop ; ldr r0, [sp, #8]; bl #0xa9e3c; mov sb, r0; cmp.w sb, #0; bne #0xe401e; mov.w r8, #0xff; b #0xe4326; ldr r0, [sp, #4]; bl #0xbeb4c; str r0, [sp, #0x20]; ldr r0, [sp, #0x20]; cbnz r0, #0xe4030 */

__attribute__((naked)) void FUN_000e3fbe(void)
{
    __asm volatile(
        ".inst.w 0xf1bb0f14\n"

        ".inst.n 0xd006\n"

        ".inst.w 0xf1bb0f15\n"

        ".inst.n 0xd007\n"

        ".inst.w 0xf1bb0f1b\n"

        ".inst.n 0xd118\n"

        ".inst.n 0xe009\n"

        ".inst.n 0x6820\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x9002\n"

        ".inst.n 0xe016\n"

        ".inst.n 0x6860\n"

        ".inst.n 0x6800\n"

        ".inst.n 0x0040\n"

        ".inst.n 0x3014\n"

        ".inst.n 0x9002\n"

        ".inst.n 0xe010\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf7dbfc89\n"

        ".inst.n 0x9002\n"

        ".inst.n 0x9802\n"

        ".inst.n 0xb930\n"

        ".inst.n 0xa1e5\n"

        ".inst.n 0xa0ea\n"

        ".inst.w 0xf7bef805\n"

        ".inst.w 0xf04f08de\n"

        ".inst.n 0xe192\n"

        ".inst.n 0xe002\n"

        ".inst.w 0xf04f08de\n"

        ".inst.n 0xe18e\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x9802\n"

        ".inst.w 0xf7c5ff16\n"

        ".inst.n 0x4681\n"

        ".inst.w 0xf1b90f00\n"

        ".inst.n 0xd102\n"

        ".inst.w 0xf04f08ff\n"

        ".inst.n 0xe183\n"

        ".inst.n 0x9801\n"

        ".inst.w 0xf7dafd94\n"

        ".inst.n 0x9008\n"

        ".inst.n 0x9808\n"

        ".inst.n 0xb910\n"
    );
}


/* 0x080e491a (10 bytes): ldr r0, [r4, #0x10]; add.w r0, r0, r5, lsl #4; ldr r0, [r0, #0xc]; cbnz r0, #0xe495e */

__attribute__((naked)) void FUN_000e491a(void)
{
    __asm volatile(
        "ldr r0, [r4, #0x10]\n"

        "add.w r0, r0, r5, lsl #4\n"

        "ldr r0, [r0, #0xc]\n"

        "cbnz r0, .+0x3c\n"
    );
}


/* 0x080e4b8c (16 bytes): ldr r0, [pc, #0x2b8]; ldr r0, [r0]; ldr r1, [pc, #0x2b0]; ldr r1, [r1]; add r0, r1; ldr r1, [pc, #0x2b0]; str r0, [r1]; pop {r4, pc} */

__attribute__((naked)) void FUN_000e4b8c(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x2b8]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x2b0]\n"

        "ldr r1, [r1]\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x2b0]\n"

        "str r0, [r1]\n"

        "pop {r4, pc}\n"
    );
}


/* 0x080e4bb0 (14 bytes): movs r0, #3; ldr r1, [pc, #0x298]; strb r0, [r1]; bl #0x10a814; movs r0, #1; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000e4bb0(void) { register uint32_t v = PIN("r0", 0x3u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x298]", v); *(uint8_t *)(p + 0u) = v; EPILOGUE("bl .+0x25c5e\n\tmovs r0, #1\n\tpop {r4, r5, r6, pc}"); }


/* 0x080e4c0a (10 bytes): movs r0, #1; ldr r1, [pc, #0x240]; strb r0, [r1]; ldrb r0, [r5, #1]; cbz r0, #0xe4c18 */

__attribute__((naked)) void FUN_000e4c0a(void) { register uint32_t v = PIN("r0", 0x1u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x240]", v); *(uint8_t *)(p + 0u) = v; EPILOGUE("ldrb r0, [r5, #1]\n\tcbz r0, .+0x6"); }


/* 0x080e4e7e (24 bytes): movs r0, #0; bl #0xd7276; movs r2, #0; mov r1, r2; movw r0, #0x87e; bl #0xa226a; bl #0x1704a; cbnz r0, #0xe4e9a */

__attribute__((naked)) void FUN_000e4e7e(void)
{
    __asm volatile(
        "movs r0, #0\n"

        "bl FUN_000d7276\n"

        "movs r2, #0\n"

        "mov r1, r2\n"

        "movw r0, #0x87e\n"

        "bl FUN_000a226a\n"

        "bl FUN_0001704a\n"

        "cbnz r0, .+0x6\n"
    );
}


/* 0x080e4ebe (18 bytes): ldr r1, [pc, #0x28]; str r0, [r1]; bx lr; ldr r1, [pc, #0x24]; str r0, [r1]; bx lr; ldr r1, [pc, #0x24]; str r0, [r1]; bx lr */

__attribute__((naked)) void FUN_000e4ebe(void)
{
    __asm volatile(
        "ldr r1, [pc, #0x28]\n"

        "str r0, [r1]\n"

        "bx lr\n"

        "ldr r1, [pc, #0x24]\n"

        "str r0, [r1]\n"

        "bx lr\n"

        "ldr r1, [pc, #0x24]\n"

        "str r0, [r1]\n"

        "bx lr\n"
    );
}


/* 0x080e4faa (14 bytes): ldr r0, [pc, #0x358]; ldr r0, [r0, #0xc]; adds r0, r0, #1; ldr r1, [pc, #0x350]; str r0, [r1, #0xc]; movs r0, #1; b #0xe4f2c */

__attribute__((naked)) void FUN_000e4faa(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x358]\n"

        "ldr r0, [r0, #0xc]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x350]\n"

        "str r0, [r1, #0xc]\n"

        "movs r0, #1\n"

        "b .-0x8a\n"
    );
}


/* 0x080e50e8 (408 bytes): ldr r0, [pc, #0x25c]; ldrb r0, [r0]; cmp r0, #0; beq #0xe5194; cmp r0, #1; beq #0xe50fe; cmp r0, #2; beq #0xe5160; cmp r0, #3; bne #0xe5192; b #0xe5186; lsls r1, r4, #1; ldr r5, [pc, #0x248]; ldr r5, [r5]; udiv r6, r5, r1; mls r2, r1, r6, r5; ldr r5, [pc, #0x240]; ldr r5, [r5]; add r5, r4; udiv r6, r5, r1; mls r0, r1, r6, r5; add.w r3, r0, #0x64; cmp r0, r2; bhi #0xe5142; cmp r2, r3; bhs #0xe5142; ldr r5, [pc, #0x22c]; ldr r5, [r5]; ldr r6, [pc, #0x22c]; ldr r6, [r6]; cmp r5, r6; beq #0xe5142; movs r7, #1; ldr r5, [pc, #0x218]; str r0, [r5]; ldr r5, [pc, #0x218]; ldr r5, [r5]; ldr r6, [pc, #0x218]; str r5, [r6]; b #0xe515e; ldr r5, [pc, #0x218]; ldrb r5, [r5]; add r5, r4; ldr r6, [pc, #0x214]; ldr r6, [r6]; cmp r5, r6; bgt #0xe515e; ldr r5, [pc, #0x1fc]; str r0, [r5]; ldr r5, [pc, #0x1ac]; ldr r5, [r5, #4]; adds r5, r5, #1; ldr r6, [pc, #0x1a8]; str r5, [r6, #4]; b #0xe5196; ldr r0, [pc, #0x200]; ldr r0, [r0]; cmp r0, r4; blo #0xe516c; movs r7, #1; b #0xe5184; ldr r0, [pc, #0x1ec]; ldrb r0, [r0]; add r0, r4; ldr r1, [pc, #0x1ec]; ldr r1, [r1]; cmp r0, r1; bgt #0xe5184; ldr r0, [pc, #0x188]; ldr r0, [r0, #4]; adds r0, r0, #1; ldr r1, [pc, #0x180]; str r0, [r1, #4]; b #0xe5196; ldr r0, [pc, #0x1d8]; ldr r0, [r0]; cmp r0, r4; blt #0xe5190; movs r7, #1; b #0xe5196; nop ; nop ; nop ; ldr r0, [pc, #0x168]; ldr r0, [r0, #4]; ldr r1, [pc, #0x1c8]; ldr r1, [r1]; cmp r0, r1; beq #0xe51ce; ldr r0, [pc, #0x1c4]; ldr r7, [r0]; ldr r0, [pc, #0x158]; ldr r0, [r0, #4]; ldr r1, [pc, #0x1b8]; str r0, [r1]; mov r0, r1; adr r1, #0x1bc; ldr r2, [r0]; movs r0, #0x15; bl #0x109b2a; bl #0xe291a; cmp r0, #0x3c; bls #0xe51ce; uxth r1, r4; movw r0, #0x133; bl #0xa60c8; cmp r7, #0; beq #0xe526e; bl #0xf9742; mov r5, r0; bl #0x99c8e; mov sl, r0; bl #0x996e2; mov r6, r0; cmp r6, #5; beq #0xe51ec; cmp r6, #4; bne #0xe51f0; movs r0, #1; b #0xe51f2; movs r0, #0; mov r8, r0; movs r1, #0; mov r0, r1; bl #0x4e740; cmp r0, #0xfe; bne #0xe520c; movs r0, #0; ldr r1, [pc, #0x160]; str r0, [r1]; ldr r1, [pc, #0x158]; str r0, [r1]; b #0xe526c; ldr r0, [pc, #0x164]; ldr r0, [r0]; cmp r0, #0; ble #0xe5242; bl #0xe5006; mov sb, r0; mov r3, sb; mov r2, r8; ldr r0, [pc, #0x114]; str r5, [sp]; ldrb r1, [r0]; ldr r0, [pc, #0x150]; bl #0xe4ef4; cbz r0, #0xe526c; movs r0, #0; ldr r1, [pc, #0x134]; str r0, [r1]; ldr r1, [pc, #0x12c]; str r0, [r1]; ldr r0, [pc, #0x13c]; ldr r0, [r0]; subs r0, r0, #1; ldr r1, [pc, #0x134]; str r0, [r1]; b #0xe526c; bl #0xe5006; mov sb, r0; mov r3, sb; mov r2, r8; ldr r0, [pc, #0xe4]; str r5, [sp]; ldrb r1, [r0]; ldr r0, [pc, #0x128]; bl #0xe4ef4; cbz r0, #0xe526c; movs r0, #0; ldr r1, [pc, #0x104]; str r0, [r1]; ldr r1, [pc, #0xfc]; str r0, [r1]; ldr r0, [pc, #0x118]; ldr r0, [r0]; ldr r1, [pc, #0x108]; str r0, [r1]; nop ; ldr r0, [pc, #0xf0]; ldr r0, [r0]; ldr r1, [pc, #0xbc]; ldr r1, [r1]; add r0, r1; ldr r1, [pc, #0xe4]; str r0, [r1]; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((naked)) void FUN_000e50e8(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x25c]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0\n"

        "beq .+0xa6\n"

        "cmp r0, #1\n"

        "beq .+0xc\n"

        "cmp r0, #2\n"

        "beq .+0x6a\n"

        "cmp r0, #3\n"

        "bne .+0x98\n"

        "b .+0x8a\n"

        "lsls r1, r4, #1\n"

        "ldr r5, [pc, #0x248]\n"

        "ldr r5, [r5]\n"

        "udiv r6, r5, r1\n"

        "mls r2, r1, r6, r5\n"

        "ldr r5, [pc, #0x240]\n"

        "ldr r5, [r5]\n"

        "add r5, r4\n"

        "udiv r6, r5, r1\n"

        "mls r0, r1, r6, r5\n"

        "add.w r3, r0, #0x64\n"

        "cmp r0, r2\n"

        "bhi .+0x22\n"

        "cmp r2, r3\n"

        "bhs .+0x1e\n"

        "ldr r5, [pc, #0x22c]\n"

        "ldr r5, [r5]\n"

        "ldr r6, [pc, #0x22c]\n"

        "ldr r6, [r6]\n"

        "cmp r5, r6\n"

        "beq .+0x12\n"

        "movs r7, #1\n"

        "ldr r5, [pc, #0x218]\n"

        "str r0, [r5]\n"

        "ldr r5, [pc, #0x218]\n"

        "ldr r5, [r5]\n"

        "ldr r6, [pc, #0x218]\n"

        "str r5, [r6]\n"

        "b .+0x1e\n"

        "ldr r5, [pc, #0x218]\n"

        "ldrb r5, [r5]\n"

        "add r5, r4\n"

        "ldr r6, [pc, #0x214]\n"

        "ldr r6, [r6]\n"

        "cmp r5, r6\n"

        "bgt .+0x10\n"

        "ldr r5, [pc, #0x1fc]\n"

        "str r0, [r5]\n"

        "ldr r5, [pc, #0x1ac]\n"

        "ldr r5, [r5, #4]\n"

        ".inst.n 0x1c6d\n"

        "ldr r6, [pc, #0x1a8]\n"

        "str r5, [r6, #4]\n"

        "b .+0x38\n"

        "ldr r0, [pc, #0x200]\n"

        "ldr r0, [r0]\n"

        "cmp r0, r4\n"

        "blo .+0x6\n"

        "movs r7, #1\n"

        "b .+0x1a\n"

        "ldr r0, [pc, #0x1ec]\n"

        "ldrb r0, [r0]\n"

        "add r0, r4\n"

        "ldr r1, [pc, #0x1ec]\n"

        "ldr r1, [r1]\n"

        "cmp r0, r1\n"

        "bgt .+0xc\n"

        "ldr r0, [pc, #0x188]\n"

        "ldr r0, [r0, #4]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x180]\n"

        "str r0, [r1, #4]\n"

        "b .+0x12\n"

        "ldr r0, [pc, #0x1d8]\n"

        "ldr r0, [r0]\n"

        "cmp r0, r4\n"

        "blt .+0x4\n"

        "movs r7, #1\n"

        "b .+0x6\n"

        "nop \n"

        "nop \n"

        "nop \n"

        "ldr r0, [pc, #0x168]\n"

        "ldr r0, [r0, #4]\n"

        "ldr r1, [pc, #0x1c8]\n"

        "ldr r1, [r1]\n"

        "cmp r0, r1\n"

        "beq .+0x2c\n"

        "ldr r0, [pc, #0x1c4]\n"

        "ldr r7, [r0]\n"

        "ldr r0, [pc, #0x158]\n"

        "ldr r0, [r0, #4]\n"

        "ldr r1, [pc, #0x1b8]\n"

        "str r0, [r1]\n"

        "mov r0, r1\n"

        ".inst.n 0xa16f\n"

        "ldr r2, [r0]\n"

        "movs r0, #0x15\n"

        "bl .+0x24972\n"

        "bl .-0x28a2\n"

        "cmp r0, #0x3c\n"

        "bls .+0xc\n"

        "uxth r1, r4\n"

        "movw r0, #0x133\n"

        "bl FUN_000a60c8\n"

        "cmp r7, #0\n"

        "beq .+0x9e\n"

        "bl FUN_000f9742\n"

        "mov r5, r0\n"

        "bl .-0x4b54a\n"

        "mov sl, r0\n"

        "bl FUN_000996e2\n"

        "mov r6, r0\n"

        "cmp r6, #5\n"

        "beq .+0x6\n"

        "cmp r6, #4\n"

        "bne .+0x6\n"

        "movs r0, #1\n"

        "b .+0x4\n"

        "movs r0, #0\n"

        "mov r8, r0\n"

        "movs r1, #0\n"

        "mov r0, r1\n"

        "bl FUN_0004e740\n"

        "cmp r0, #0xfe\n"

        "bne .+0xe\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x160]\n"

        "str r0, [r1]\n"

        "ldr r1, [pc, #0x158]\n"

        "str r0, [r1]\n"

        "b .+0x62\n"

        "ldr r0, [pc, #0x164]\n"

        "ldr r0, [r0]\n"

        "cmp r0, #0\n"

        "ble .+0x30\n"

        "bl FUN_000e5006\n"

        "mov sb, r0\n"

        "mov r3, sb\n"

        "mov r2, r8\n"

        "ldr r0, [pc, #0x114]\n"

        "str r5, [sp]\n"

        "ldrb r1, [r0]\n"

        "ldr r0, [pc, #0x150]\n"

        "bl FUN_000e4ef4\n"

        "cbz r0, .+0x42\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x134]\n"

        "str r0, [r1]\n"

        "ldr r1, [pc, #0x12c]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x13c]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x1e40\n"

        "ldr r1, [pc, #0x134]\n"

        "str r0, [r1]\n"

        "b .+0x2c\n"

        "bl FUN_000e5006\n"

        "mov sb, r0\n"

        "mov r3, sb\n"

        "mov r2, r8\n"

        "ldr r0, [pc, #0xe4]\n"

        "str r5, [sp]\n"

        "ldrb r1, [r0]\n"

        "ldr r0, [pc, #0x128]\n"

        "bl FUN_000e4ef4\n"

        "cbz r0, .+0x14\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x104]\n"

        "str r0, [r1]\n"

        "ldr r1, [pc, #0xfc]\n"

        "str r0, [r1]\n"

        "ldr r0, [pc, #0x118]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0x108]\n"

        "str r0, [r1]\n"

        "nop \n"

        "ldr r0, [pc, #0xf0]\n"

        "ldr r0, [r0]\n"

        "ldr r1, [pc, #0xbc]\n"

        "ldr r1, [r1]\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0xe4]\n"

        "str r0, [r1]\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
}


/* 0x080e5384 (18 bytes): ldr r0, [pc, #0x3f8]; ldrsb.w r0, [r0, #0x50]; cmp r0, #6; bgt #0xe5392; movs r0, #1; bx lr; movs r0, #0; b #0xe5390 */

__attribute__((naked)) void FUN_000e5384(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x3f8]\n"

        "ldrsb.w r0, [r0, #0x50]\n"

        "cmp r0, #6\n"

        "bgt .+0x6\n"

        "movs r0, #1\n"

        "bx lr\n"

        "movs r0, #0\n"

        "b .-0x4\n"
    );
}


/* 0x080e59e2 (80 bytes): ldr r0, [pc, #0x1f4]; ldr r0, [r0]; cmp r4, r0; bne #0xe59f2; ldr r0, [pc, #0x1f0]; ldr r0, [r0]; cmp r5, r0; beq #0xe5a2e; ldr r0, [pc, #0x1d8]; ldr r0, [r0]; lsls r1, r4, #1; udiv r2, r0, r1; mls r7, r1, r2, r0; cmp r7, r4; blo #0xe5a08; mov r0, r4; b #0xe5a0a; movs r0, #0; mov r7, r0; movs r0, #4; bl #0xa7714; uxth r6, r0; ldr r0, [pc, #0x1c8]; str r7, [r0]; ldr r0, [pc, #0x1bc]; str r4, [r0]; ldr r0, [pc, #0x1bc]; str r5, [r0]; movs r0, #0; ldr r1, [pc, #0x1c0]; str r0, [r1]; mov r0, r6; bl #0xa775a; nop ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000e59e2(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x1f4]\n"

        "ldr r0, [r0]\n"

        "cmp r4, r0\n"

        "bne .+0xa\n"

        "ldr r0, [pc, #0x1f0]\n"

        "ldr r0, [r0]\n"

        "cmp r5, r0\n"

        "beq .+0x3e\n"

        "ldr r0, [pc, #0x1d8]\n"

        "ldr r0, [r0]\n"

        "lsls r1, r4, #1\n"

        "udiv r2, r0, r1\n"

        "mls r7, r1, r2, r0\n"

        "cmp r7, r4\n"

        "blo .+0x6\n"

        "mov r0, r4\n"

        "b .+0x4\n"

        "movs r0, #0\n"

        "mov r7, r0\n"

        "movs r0, #4\n"

        "bl FUN_000a7714\n"

        "uxth r6, r0\n"

        "ldr r0, [pc, #0x1c8]\n"

        "str r7, [r0]\n"

        "ldr r0, [pc, #0x1bc]\n"

        "str r4, [r0]\n"

        "ldr r0, [pc, #0x1bc]\n"

        "str r5, [r0]\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x1c0]\n"

        "str r0, [r1]\n"

        "mov r0, r6\n"

        "bl FUN_000a775a\n"

        "nop \n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
}


/* 0x080e5a3e (16 bytes): ldr r0, [pc, #0x198]; ldr r0, [r0]; movs r1, #0x64; udiv r2, r0, r1; mls r0, r1, r2, r0; cbz r0, #0xe5a58 */

__attribute__((naked)) void FUN_000e5a3e(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x198]\n"

        "ldr r0, [r0]\n"

        "movs r1, #0x64\n"

        "udiv r2, r0, r1\n"

        "mls r0, r1, r2, r0\n"

        "cbz r0, .+0xc\n"
    );
}


/* 0x080e5a8c (130 bytes): ldr r0, [pc, #0x160]; ldr r0, [r0]; subs r4, r6, r0; ldr r0, [pc, #0x160]; ldr r0, [r0]; udiv r4, r4, r0; mov.w r0, #0x3e8; sdiv r4, r4, r0; subs r4, #0x64; movs r5, #0; b #0xe5ac8; ldr r0, [pc, #0x14c]; ldr.w r0, [r0, r5, lsl #2]; cmp r0, r4; ble #0xe5ac6; ldr r0, [pc, #0x138]; adds r0, #0x10; ldr.w r0, [r0, r5, lsl #2]; adds r0, r0, #1; ldr r1, [pc, #0x12c]; adds r1, #0x10; str.w r0, [r1, r5, lsl #2]; b #0xe5acc; adds r5, r5, #1; cmp r5, #0xf; blo #0xe5aa8; nop ; ldr r0, [pc, #0x11c]; ldr r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x114]; str r0, [r1]; mov r0, r1; ldr r0, [r0, #4]; add r0, r4; str r0, [r1, #4]; mov r0, r1; ldr r0, [r0, #8]; cmp r0, r4; bge #0xe5aee; mov r0, r1; ldr r0, [r0, #8]; b #0xe5af0; mov r0, r4; ldr r1, [pc, #0xf8]; str r0, [r1, #8]; mov r0, r1; ldr r0, [r0, #0xc]; cmp r0, r4; ble #0xe5b02; mov r0, r1; ldr r0, [r0, #0xc]; b #0xe5b04; mov r0, r4; ldr r1, [pc, #0xe4]; str r0, [r1, #0xc]; ldr r0, [pc, #0xe4]; str r6, [r0]; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000e5a8c(void)
{
    __asm volatile(
        "ldr r0, [pc, #0x160]\n"

        "ldr r0, [r0]\n"

        "subs r4, r6, r0\n"

        "ldr r0, [pc, #0x160]\n"

        "ldr r0, [r0]\n"

        "udiv r4, r4, r0\n"

        "mov.w r0, #0x3e8\n"

        "sdiv r4, r4, r0\n"

        "subs r4, #0x64\n"

        "movs r5, #0\n"

        "b .+0x22\n"

        "ldr r0, [pc, #0x14c]\n"

        "ldr.w r0, [r0, r5, lsl #2]\n"

        "cmp r0, r4\n"

        "ble .+0x16\n"

        "ldr r0, [pc, #0x138]\n"

        "adds r0, #0x10\n"

        "ldr.w r0, [r0, r5, lsl #2]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x12c]\n"

        "adds r1, #0x10\n"

        "str.w r0, [r1, r5, lsl #2]\n"

        "b .+0x8\n"

        ".inst.n 0x1c6d\n"

        "cmp r5, #0xf\n"

        "blo .-0x22\n"

        "nop \n"

        "ldr r0, [pc, #0x11c]\n"

        "ldr r0, [r0]\n"

        ".inst.n 0x1c40\n"

        "ldr r1, [pc, #0x114]\n"

        "str r0, [r1]\n"

        "mov r0, r1\n"

        "ldr r0, [r0, #4]\n"

        "add r0, r4\n"

        "str r0, [r1, #4]\n"

        "mov r0, r1\n"

        "ldr r0, [r0, #8]\n"

        "cmp r0, r4\n"

        "bge .+0x8\n"

        "mov r0, r1\n"

        "ldr r0, [r0, #8]\n"

        "b .+0x4\n"

        "mov r0, r4\n"

        "ldr r1, [pc, #0xf8]\n"

        "str r0, [r1, #8]\n"

        "mov r0, r1\n"

        "ldr r0, [r0, #0xc]\n"

        "cmp r0, r4\n"

        "ble .+0x8\n"

        "mov r0, r1\n"

        "ldr r0, [r0, #0xc]\n"

        "b .+0x4\n"

        "mov r0, r4\n"

        "ldr r1, [pc, #0xe4]\n"

        "str r0, [r1, #0xc]\n"

        "ldr r0, [pc, #0xe4]\n"

        "str r6, [r0]\n"

        "pop {r4, r5, r6, pc}\n"
    );
}


/* 0x080e5ccc (10 bytes): movs r0, #0xff; strb r0, [r4]; movs r0, #0xf; strb r0, [r5]; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000e5ccc(void)
{
    __asm volatile(
        "movs r0, #0xff\n"

        "strb r0, [r4]\n"

        "movs r0, #0xf\n"

        "strb r0, [r5]\n"

        "pop {r4, r5, r6, pc}\n"
    );
}
