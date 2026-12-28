/* wave 54 w50 */
__attribute__((naked)) void FUN_003c0e58(void)
{
    __asm__(
        "ble .L3c0e60\n\t"
        "bl FUN_0047033c\n\t"
        ".L3c0e60:\n\t"
        "str r0, [r5, #8]\n\t"
        "ldr r2, [r4, #0x2c]\n\t"
        "ldr r1, [r4, #0x28]\n\t"
        "mul r0, r2, r0\n\t"
        "add r0, r1, r0, asr #24\n\t"
        "str r0, [r4, #0x28]\n\t"
        "str r0, [r4, #0x24]\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, pc}")
;
}

__attribute__((naked)) void FUN_003c3a10(void)
{
    __asm__(
        "beq .L3c3a30\n\t"
        "cmp r1, #3\n\t"
        "beq .L3c3a38\n\t"
        "cmp r1, #4\n\t"
        "bne .L3c3a44\n\t"
        "b .L3c3a40\n\t"
        "mov r0, #0\n\t"
        "b .L3c3a44\n\t"
        ".L3c3a30:\n\t"
        "mov r0, #3\n\t"
        "b .L3c3a44\n\t"
        ".L3c3a38:\n\t"
        "mov r0, #1\n\t"
        "b .L3c3a44\n\t"
        ".L3c3a40:\n\t"
        "mov r0, #4\n\t"
        ".L3c3a44:\n\t"
        "and r0, r0, #0xff\n\t"
        "bx lr")
;
}

__attribute__((naked)) void FUN_003c7d6c(void)
{
    __asm__(
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r5, r0\n\t"
        "sub sp, sp, #0x3a4\n\t"
        "mov r4, r2\n\t"
        "bl FUN_00484720\n\t"
        "ldr r1, [r5, #0x24]\n\t"
        "sub r2, r1, #1\n\t"
        "add r1, sp, #8\n\t"
        "bl FUN_00484978\n\t"
        "ldrh r0, [sp, #0xe]\n\t"
        "add r2, pc, #0x144\n\t"
        "ldrb r1, [sp, #0xc]\n\t"
        "str r0, [sp, #4]\n\t"
        "mov r0, r4\n\t"
        "str r1, [sp]\n\t"
        "ldr r3, [r5, #8]\n\t"
        "movw r5, #0x1029\n\t"
        "mov r1, r5\n\t"
        "blx FUN_00327048\n\t"
        "mov r6, r0\n\t"
        "add r7, sp, #8\n\t"
        "sub r1, r5, r6\n\t"
        "add r0, r4, r6\n\t"
        "add r3, sp, #0x12\n\t"
        "add r2, pc, #0x118\n\t"
        "blx FUN_00327048\n\t"
        "add r6, r6, r0\n\t"
        "add r3, r7, #0x1b\n\t"
        "sub r1, r5, r6\n\t"
        "add r0, r4, r6\n\t"
        "add r2, pc, #0x100\n\t"
        "blx FUN_00327048\n\t"
        "add r6, r6, r0\n\t"
        "add r3, r7, #0x9b\n\t"
        "sub r1, r5, r6\n\t"
        "add r0, r4, r6\n\t"
        "add r2, pc, #0xe8\n\t"
        "blx FUN_00327048\n\t"
        "add r6, r6, r0\n\t"
        "add r3, sp, #0x100\n\t"
        "sub r1, r5, r6\n\t"
        "add r0, r4, r6\n\t"
        "add r3, r3, #0x23\n\t"
        "add r2, pc, #0xcc\n\t"
        "blx FUN_00327048\n\t"
        "add r6, r6, r0\n\t"
        "add r3, sp, #0x100\n\t"
        "sub r1, r5, r6\n\t"
        "add r0, r4, r6\n\t"
        "add r3, r3, #0xa3\n\t"
        "add r2, pc, #0xb0\n\t"
        "blx FUN_00327048\n\t"
        "add r6, r6, r0\n\t"
        "add r3, sp, #0x200\n\t"
        "sub r1, r5, r6\n\t"
        "add r0, r4, r6\n\t"
        "add r3, r3, #0x23\n\t"
        "add r2, pc, #0x94\n\t"
        "blx FUN_00327048\n\t"
        "add r6, r6, r0\n\t"
        "add r3, sp, #0x200\n\t"
        "sub r1, r5, r6\n\t"
        "add r0, r4, r6\n\t"
        "add r3, r3, #0xa3\n\t"
        "add r2, pc, #0x78\n\t"
        "blx FUN_00327048\n\t"
        "add r6, r6, r0\n\t"
        "add r3, sp, #0x300\n\t"
        "sub r1, r5, r6\n\t"
        "add r0, r4, r6\n\t"
        "add r3, r3, #0x23\n\t"
        "add r2, pc, #0x64\n\t"
        "blx FUN_00327048\n\t"
        "add r0, r0, r6\n\t"
        "add sp, sp, #0x3a4\n\t"
        "pop {r4, r5, r6, r7, pc}")
;
}

__attribute__((naked)) void FUN_003d0cd8(void)
{
    __asm__(
        "ldrb r0, [r4, #1]\n\t"
        "cmp r0, #0\n\t"
        "beq .L3d0cfc\n\t"
        "strb r8, [r4, #1]\n\t"
        "bl FUN_003cf790\n\t"
        "bl FUN_0046cb10\n\t"
        "add r2, pc, #0x1b8\n\t"
        "mov r1, #0x2c\n\t"
        "bl FUN_0046cdac\n\t"
        ".L3d0cfc:\n\t"
        "ldrb r0, [r4]\n\t"
        "cmp r0, #0\n\t"
        "beq .L3d0d10\n\t"
        "strb r8, [r4]\n\t"
        "bl FUN_003cee0c\n\t"
        ".L3d0d10:\n\t"
        "add sp, sp, #0xc4\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, fp, pc}")
;
}

__attribute__((naked)) void FUN_003d2ac0(void)
{
    __asm__(
        "b FUN_003e06c4\n\t"
        "pop {r4, r5, r6, r7, r8, pc}")
;
}

__attribute__((naked)) void FUN_003d4d44(void)
{
    __asm__(
        "cmp r0, r7\n\t"
        "bhi FUN_003d4b78\n\t"
        "add r0, r8, sl, lsl #3\n\t"
        "add r0, r0, fp, lsl #2\n\t"
        "add r0, r0, #0xd0000\n\t"
        "ldrb r0, [r0, #0x54]\n\t"
        "strb r0, [r6, #7]\n\t"
        "mov r0, r6\n\t"
        "bl FUN_00364f34\n\t"
        "ldrb r0, [r6, #6]\n\t"
        "add sp, sp, #0x74\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, fp, pc}")
;
}

__attribute__((naked)) void FUN_003d8064(void)
{
    __asm__(
        ".word 0xe92d4070\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "vpush {d8, d9, d10, d11, d12}\n\t"
        "vmov.f64 d9, #1.000000e+01\n\t"
        "vmov.f64 d8, #5.000000e-01\n\t"
        "ldr r0, [r5]\n\t"
        "vldr d11, [pc, #0x180]\n\t"
        "tst r0, #1\n\t"
        "beq .L3d8178\n\t"
        "tst r0, #8\n\t"
        "beq .L3d8178\n\t"
        "vldr d0, [r5, #0x160]\n\t"
        "bl FUN_0045eff8\n\t"
        "vmov.f64 d10, d0\n\t"
        "vldr d0, [r5, #0x168]\n\t"
        "bl FUN_0045eff8\n\t"
        "vadd.f64 d10, d10, d0\n\t"
        "vldr d0, [r5, #0x170]\n\t"
        "bl FUN_0045eff8\n\t"
        "vadd.f64 d12, d0, d10\n\t"
        "vmov.f64 d0, d12\n\t"
        "blx FUN_004679a0\n\t"
        "vmov.f64 d1, d0\n\t"
        "vmov.f64 d0, d8\n\t"
        "vmla.f64 d0, d1, d9\n\t"
        "vmov.f64 d1, d11\n\t"
        "bl FUN_003bf028\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "strb r0, [r4, #1]\n\t"
        "vldr d0, [r5, #0x178]\n\t"
        "bl FUN_0045eff8\n\t"
        "vadd.f64 d0, d0, d12\n\t"
        "blx FUN_004679a0\n\t"
        "vmov.f64 d1, d8\n\t"
        "vmla.f64 d1, d0, d9\n\t"
        "vmov.f64 d0, d1\n\t"
        "vmov.f64 d1, d11\n\t"
        "bl FUN_003bf028\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "strb r0, [r4]\n\t"
        "vadd.f64 d0, d10, d8\n\t"
        "blx FUN_004679a0\n\t"
        "vmul.f64 d0, d0, d9\n\t"
        "vmov.f64 d1, d11\n\t"
        "bl FUN_003bf028\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "strb r0, [r4, #2]\n\t"
        "vmov.f64 d0, d8\n\t"
        "vldr d1, [r5, #0x170]\n\t"
        "vmla.f64 d0, d1, d9\n\t"
        "vmov.f64 d1, d11\n\t"
        "bl FUN_003bf028\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "strb r0, [r4, #3]\n\t"
        "vmov.f64 d0, d8\n\t"
        "vldr d1, [r5, #0x178]\n\t"
        "vmla.f64 d0, d1, d9\n\t"
        "vmov.f64 d1, d11\n\t"
        "bl FUN_003bf028\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "strb r0, [r4, #4]\n\t"
        ".L3d8170:\n\t"
        "vpop {d8, d9, d10, d11, d12}\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L3d8178:\n\t"
        "tst r0, #1\n\t"
        "mov r6, #0xff\n\t"
        "beq .L3d81f0\n\t"
        "strb r6, [r4]\n\t"
        "strb r6, [r4, #1]\n\t"
        "vldr d0, [r5, #0x160]\n\t"
        "bl FUN_0045eff8\n\t"
        "vmov.f64 d10, d0\n\t"
        "vldr d0, [r5, #0x168]\n\t"
        "bl FUN_0045eff8\n\t"
        "vadd.f64 d0, d10, d0\n\t"
        "blx FUN_004679a0\n\t"
        "vmov.f64 d1, d8\n\t"
        "vmla.f64 d1, d0, d9\n\t"
        "vmov.f64 d0, d1\n\t"
        "vmov.f64 d1, d11\n\t"
        "bl FUN_003bf028\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "strb r0, [r4, #2]\n\t"
        "strb r6, [r4, #3]\n\t"
        "vmov.f64 d0, d8\n\t"
        "vldr d1, [r5, #0x178]\n\t"
        "vmla.f64 d0, d1, d9\n\t"
        "vmov.f64 d1, d11\n\t"
        "bl FUN_003bf028\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "strb r0, [r4, #4]\n\t"
        "b .L3d8170\n\t"
        ".L3d81f0:\n\t"
        "strb r6, [r4]\n\t"
        "strb r6, [r4, #1]\n\t"
        "strb r6, [r4, #2]\n\t"
        "strb r6, [r4, #3]\n\t"
        "strb r6, [r4, #4]\n\t"
        "b .L3d8170\n\t"
        ".word 0x00000000\n\t"
        ".word 0x406fe000\n\t"
        "andeq r0, r0, r0\n\t"
        ".word 0x40590000")
;
}

__attribute__((naked)) void FUN_003da3c8(void)
{
    __asm__(
        "str r0, [r4, #0xc]\n\t"
        "pop {r4, pc}")
;
}

__attribute__((naked)) void FUN_003dcfc4(void)
{
    __asm__(
        "mov r1, #0\n\t"
        "str r1, [r0, #8]\n\t"
        "str r1, [r0, #0x10]\n\t"
        "str r1, [r0, #0xa50]\n\t"
        "str r1, [r0, #0xa54]\n\t"
        "str r1, [r0, #0xc]\n\t"
        "add r2, r0, #0x21\n\t"
        "str r2, [r0, #0x18]\n\t"
        "strb r1, [r2]\n\t"
        "str r1, [r0, #4]\n\t"
        "bx lr")
;
}

__attribute__((naked)) void FUN_003e0dc4(void)
{
    __asm__(
        "mov r0, r4\n\t"
        "bl FUN_003e0db4\n\t"
        "mov r0, r4\n\t"
        "pop {r4, pc}")
;
}

__attribute__((naked)) void FUN_003e2ec0(void)
{
    __asm__(
        "bl FUN_0046fdd0\n\t"
        "str r0, [r4, #8]\n\t"
        "mov r1, #0x20\n\t"
        "mov r0, #0x25\n\t"
        "bl FUN_0046fdd0\n\t"
        "str r0, [r4, #0xc]\n\t"
        "mov r1, #0x20\n\t"
        "mov r0, #0xa\n\t"
        "bl FUN_0046fdd0\n\t"
        "str r0, [r4, #0x10]\n\t"
        "mov r1, #0\n\t"
        "mov r0, r1\n\t"
        "bl FUN_0046fdc0\n\t"
        "str r0, [r4, #0x14]\n\t"
        "mov r1, #0\n\t"
        "mvn r0, #7\n\t"
        "bl FUN_0046fdc0\n\t"
        "str r0, [r4, #0x18]\n\t"
        "mov r1, #0\n\t"
        "mov r0, #4\n\t"
        "bl FUN_0046fdc0\n\t"
        "str r0, [r4, #0x1c]\n\t"
        "mov r1, #0\n\t"
        "mov r0, #5\n\t"
        "bl FUN_0046fdc0\n\t"
        "str r0, [r4, #0x20]\n\t"
        "mov r1, #0\n\t"
        "mvn r0, #0x15\n\t"
        "bl FUN_0046fdc0\n\t"
        "str r0, [r4, #0x24]\n\t"
        "mov r2, #5\n\t"
        "ldr r1, [pc, #0x4c]\n\t"
        "sub r0, r4, #0x10\n\t"
        "bl FUN_004474a0\n\t"
        "sub r0, r4, #8\n\t"
        "pop {r4, lr}\n\t"
        "ldr r1, [pc, #0x3c]\n\t"
        "mov r2, #4\n\t"
        "b FUN_004474a0\n\t"
        ".inst 0x80cf56b0\n\t"
        "sbchi r5, pc, r8, lsr sl\n\t"
        ".word 0x80e76ef0\n\t"
        ".word 0x80ca24b8\n\t"
        ".word 0x80ca24c4\n\t"
        ".word 0x80ca24bc\n\t"
        ".word 0x5d73255b\n\t"
        ".word 0x2c732520\n\t"
        ".word 0x0d732520\n\t"
        ".word 0x0000000a\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80ca24cc\n\t"
        ".word 0x8055ed64\n\t"
        ".word 0x8055ed8c")
;
}

__attribute__((naked)) void FUN_003e5cbc(void)
{
    __asm__(
        "and r0, r0, #0xff\n\t"
        "cmp r0, #0\n\t"
        "beq .L3e5cd0\n\t"
        "mov r4, #9\n\t"
        "b .L3e5cd4\n\t"
        ".L3e5cd0:\n\t"
        "mov r4, #6\n\t"
        ".L3e5cd4:\n\t"
        "bl FUN_0046cb10\n\t"
        "ldr r2, [pc, #0x4c8]\n\t"
        "mov r3, r6\n\t"
        "str r4, [sp]\n\t"
        "mov r1, #0x2a\n\t"
        "bl FUN_0046cdac\n\t"
        "strd r4, r5, [sp]\n\t"
        "mov r3, sb\n\t"
        "mov r2, r8\n\t"
        "mov r1, r6\n\t"
        "add r0, r7, #0x18\n\t"
        "bl FUN_003e7470\n\t"
        "pop {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}")
;
}

