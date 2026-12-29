/* auto-wave 9: 218 functions, 16340 bytes (asmgen naked-asm) */

__attribute__((naked)) void FUN_0047bd9c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, r0\n\t"
        "cmp r1, #4\n\t"
        "ldrh r0, [r2]\n\t"
        "beq .L47bd9c_24\n\t"
        "cmp r1, #1\n\t"
        "bne .L47bd9c_20\n\t"
        "sub r0, r0, #0x400\n\t"
        "uxth r0, r0\n\t"
        ".L47bd9c_20:\n\t"
        "bx lr\n\t"
        ".L47bd9c_24:\n\t"
        "vmov.f64 d1, #1.400000e+01\n\t"
        "vldr d0, [r2, #8]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L47bd9c_48\n\t"
        "movw r1, #0x54d\n\t"
        "sub r0, r0, r1\n\t"
        "b .L47bd9c_50\n\t"
        ".L47bd9c_48:\n\t"
        "movw r1, #0x54c\n\t"
        "sub r0, r0, r1\n\t"
        ".L47bd9c_50:\n\t"
        "uxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004700b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "ldr r6, [pc, #0x1bc]\n\t"
        ".L4700b8_8:\n\t"
        "mov r0, #1\n\t"
        ".inst 0xebfb2d00\n\t"
        "mov r5, r0\n\t"
        "ldr r4, [r6, #0x14]\n\t"
        "mov r0, #1\n\t"
        ".inst 0xebfb2cf1\n\t"
        "cmp r0, #0\n\t"
        "beq .L4700b8_2c\n\t"
        "add r4, r4, #1\n\t"
        ".L4700b8_2c:\n\t"
        "mov r0, #1\n\t"
        ".inst 0xebfb2cf7\n\t"
        "cmp r0, r5\n\t"
        "blo .L4700b8_8\n\t"
        "mov r1, #0\n\t"
        "adds r0, r1, r5\n\t"
        "mov r2, #0xc\n\t"
        "adc r1, r1, r4\n\t"
        "mov r3, #0\n\t"
        ".inst 0xebfce6eb\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0045d96c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, #0\n\t"
        ".inst 0xf2800010\n\t"
        "ldr r0, [pc, #0x94]\n\t"
        "ldrb r1, [r0]\n\t"
        "cmp r1, #0\n\t"
        "beq .L45d96c_44\n\t"
        "ldr r0, [r0, #4]\n\t"
        "cmp r0, #3\n\t"
        "blt .L45d96c_44\n\t"
        "mov r1, #0\n\t"
        "ldr r0, [pc, #0x70]\n\t"
        ".inst 0xeb0078fe\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [pc, #0x64]\n\t"
        "mov r1, #0\n\t"
        ".inst 0xeb00001a\n\t"
        ".L45d96c_44:\n\t"
        "vmov r0, r1, d0\n\t"
        ".inst 0xfafb2d95\n\t"
        "ldr r2, [pc, #0x58]\n\t"
        "umlal r0, r1, r4, r2\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0044a280_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r6, r1\n\t"
        "vpush {d8}\n\t"
        ".inst 0xf2808010\n\t"
        "mov r4, #0\n\t"
        "b .L44a280_40\n\t"
        ".L44a280_1c:\n\t"
        "ldr r0, [r5, #0x14]\n\t"
        "add r0, r0, r4, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        ".inst 0xeb005352\n\t"
        "ldr r0, [r6, #0x14]\n\t"
        "add r0, r0, r4, lsl #3\n\t"
        "vldr d1, [r0]\n\t"
        "vmla.f64 d8, d0, d1\n\t"
        "add r4, r4, #1\n\t"
        ".L44a280_40:\n\t"
        "ldr r0, [r5, #0xc]\n\t"
        "cmp r0, r4\n\t"
        "bhi .L44a280_1c\n\t"
        "vmov.f64 d0, d8\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004485b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, #0\n\t"
        "b .L4485b8_48\n\t"
        ".L4485b8_24:\n\t"
        "ldr r1, [r5, #0x14]\n\t"
        "add r3, r1, r2, lsl #3\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "add r1, r1, r2, lsl #3\n\t"
        "vldr d0, [r3]\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r3]\n\t"
        "add r2, r2, #1\n\t"
        ".L4485b8_48:\n\t"
        "cmp r2, r0\n\t"
        "blo .L4485b8_24\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00448560_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, #0\n\t"
        "b .L448560_48\n\t"
        ".L448560_24:\n\t"
        "ldr r1, [r5, #0x14]\n\t"
        "add r3, r1, r2, lsl #3\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "add r1, r1, r2, lsl #3\n\t"
        "vldr d0, [r3]\n\t"
        "vldr d1, [r1]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r3]\n\t"
        "add r2, r2, #1\n\t"
        ".L448560_48:\n\t"
        "cmp r2, r0\n\t"
        "blo .L448560_24\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00444768_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "lsr r3, r1, #3\n\t"
        "and r0, r1, #7\n\t"
        "rsb r1, r0, #7\n\t"
        "mov r4, #0\n\t"
        "mov r0, #0\n\t"
        "b .L444768_4c\n\t"
        ".L444768_20:\n\t"
        "ldrb r6, [r5, r3]\n\t"
        "lsr r6, r6, r1\n\t"
        "bfi r6, r0, #1, #0x1f\n\t"
        "sxth r0, r6\n\t"
        "sub r1, r1, #1\n\t"
        "cmp r1, #0\n\t"
        "bge .L444768_44\n\t"
        "mov r1, #7\n\t"
        "add r3, r3, #1\n\t"
        ".L444768_44:\n\t"
        "add r4, r4, #1\n\t"
        "and r4, r4, #0xff\n\t"
        ".L444768_4c:\n\t"
        "cmp r4, r2\n\t"
        "blo .L444768_20\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0040da54_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vmov.f64 d4, d0\n\t"
        "vpush {d8, d9, d10}\n\t"
        "vmov.f64 d10, d1\n\t"
        ".inst 0xf2228152\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffefc\n\t"
        "vmov.f64 d0, d4\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffff02\n\t"
        "vmov.f64 d0, d10\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffff23\n\t"
        "vneg.f64 d0, d8\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffefc\n\t"
        "vneg.f64 d0, d9\n\t"
        "vpop {d8, d9, d10}\n\t"
        "mov r0, r4\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeaffff1b"
);
}


__attribute__((naked)) void FUN_003f681c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        "vpush {d8}\n\t"
        "sub sp, sp, #0x1c\n\t"
        "mov r1, r0\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb0164e3\n\t"
        "mov r1, #0\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb019c83\n\t"
        "vldr d0, [r0]\n\t"
        ".inst 0xeb01a1eb\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, #1\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb019c7d\n\t"
        "vldr d0, [r0]\n\t"
        ".inst 0xeb01a1e5\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        ".inst 0xfa01c44d\n\t"
        "add sp, sp, #0x1c\n\t"
        "vpop {d8}\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_003eba90_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x50]\n\t"
        ".inst 0xfa021002\n\t"
        "ldr r2, [pc, #0x4c]\n\t"
        "ldr r1, [pc, #0x4c]\n\t"
        ".inst 0xeb0211ea\n\t"
        "ldr r0, [pc, #-0x3f4]\n\t"
        "mov r1, #0\n\t"
        ".inst 0xebffffa9\n\t"
        "ldr r0, [pc, #0x3c]\n\t"
        "mov r1, #1\n\t"
        ".inst 0xebffffa6\n\t"
        "ldr r0, [pc, #0x34]\n\t"
        "mov r1, #2\n\t"
        ".inst 0xebffffa3\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #-0x414]\n\t"
        ".inst 0xea023cee\n\t"
        "subshi pc, r6, r0, asr #23\n\t"
        "andeq r3, r2, r0, lsr #7\n\t"
        ".inst 0xffffd8f1\n\t"
        ".inst 0x00000000"
);
}


__attribute__((naked)) void FUN_003d3bb4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #-0x570]\n\t"
        ".inst 0xfa026fb9\n\t"
        "ldr r2, [pc, #0x2c]\n\t"
        "ldr r1, [pc, #0x2c]\n\t"
        ".inst 0xeb0271a1\n\t"
        "vmov.f64 d5, #5.000000e-01\n\t"
        ".inst 0xf2803010\n\t"
        "pop {r4, lr}\n\t"
        "vmov.f64 d2, #5.000000e-01\n\t"
        "ldr r0, [pc, #0xc]\n\t"
        "vldr d4, [pc, #0x14]\n\t"
        "vldr d1, [pc, #0x18]\n\t"
        "vldr d0, [pc, #0x1c]\n\t"
        ".inst 0xea002ee7\n\t"
        ".word 0x813ca670\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x00000000\n\t"
        ".word 0x40767800\n\t"
        ".word 0x00000000\n\t"
        ".word 0x40566000"
);
}


__attribute__((naked)) void FUN_003b5f68_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r6, r0\n\t"
        "mov r7, r1\n\t"
        "ldr r0, [r6]\n\t"
        "ldr r1, [r0, #4]\n\t"
        "mov r0, r6\n\t"
        "blx r1\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r6]\n\t"
        "mov r5, r1\n\t"
        "ldr r1, [r0, #0x14]\n\t"
        "mov r0, r6\n\t"
        "blx r1\n\t"
        "umlal r4, r5, r7, r0\n\t"
        ".L3b5f68_38:\n\t"
        "ldr r0, [r6]\n\t"
        "ldr r1, [r0, #4]\n\t"
        "mov r0, r6\n\t"
        "blx r1\n\t"
        "subs r0, r0, r4\n\t"
        "sbcs r0, r1, r5\n\t"
        "blo .L3b5f68_38\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_003b5a50_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "sub sp, sp, #0x14\n\t"
        "ldr r4, [sp, #0x20]\n\t"
        "and r0, r1, #0x1f\n\t"
        "and r5, r3, #0x1f\n\t"
        "orrs r0, r0, r5\n\t"
        "beq .L3b5a50_28\n\t"
        "mov r0, #0\n\t"
        ".L3b5a50_20:\n\t"
        "add sp, sp, #0x14\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L3b5a50_28:\n\t"
        "lsr r0, r3, #5\n\t"
        "mov r3, #1\n\t"
        "stmib sp, {r0, r3}\n\t"
        "mov r0, #0x10\n\t"
        "str r0, [sp]\n\t"
        "str r3, [sp, #0xc]\n\t"
        "mov r3, r0\n\t"
        "str r4, [sp, #0x10]\n\t"
        "mov r0, #0\n\t"
        ".inst 0xebff7a35\n\t"
        "mov r0, #1\n\t"
        "b .L3b5a50_20"
);
}


__attribute__((naked)) void FUN_0039bee4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r1, [r0, #0x328]\n\t"
        "sxth r1, r1\n\t"
        "ldr r2, [r0, #0x32c]\n\t"
        "str r2, [r0, #0x324]\n\t"
        "cmp r2, #0\n\t"
        "bge .L39bee4_20\n\t"
        "rsb r1, r1, #0\n\t"
        "sxth r1, r1\n\t"
        ".L39bee4_20:\n\t"
        "ldrb r0, [r0, #0x354]\n\t"
        "and r0, r0, #7\n\t"
        "cmp r1, #0\n\t"
        "blt .L39bee4_38\n\t"
        "asr r0, r1, r0\n\t"
        "b .L39bee4_40\n\t"
        ".L39bee4_38:\n\t"
        "asr r0, r1, r0\n\t"
        "add r0, r0, #1\n\t"
        ".L39bee4_40:\n\t"
        "sxth r0, r0\n\t"
        "ldr r1, [pc, #0x580]\n\t"
        "ldr r2, [r1]\n\t"
        "add r0, r0, r2\n\t"
        "str r0, [r1]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0037ad78_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x38\n\t"
        "add r0, sp, #0x18\n\t"
        ".inst 0xebffc2cf\n\t"
        "mov r1, #1\n\t"
        "strb r1, [sp, #0x31]\n\t"
        "vmov.f64 d1, #3.000000e+01\n\t"
        "ldr r1, [pc, #0x1ec]\n\t"
        "vldr d0, [r1]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [sp, #0x28]\n\t"
        "mov r2, #0x18\n\t"
        "add r1, sp, #0x20\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb03d409\n\t"
        "ldrd r2, r3, [sp, #0x18]\n\t"
        "mov r1, #5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffffd5\n\t"
        "add sp, sp, #0x38\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003725d8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        "eor r2, r1, #1\n\t"
        "strb r2, [r0, #0x35]\n\t"
        "cmp r1, #0\n\t"
        "beq .L3725d8_34\n\t"
        "ldr r1, [r0, #0x30]\n\t"
        "ldr r2, [r0, #0x2c]\n\t"
        "stm sp, {r1, r2}\n\t"
        "ldrh r3, [r0, #0x28]\n\t"
        "ldr r2, [r0, #0x24]\n\t"
        "ldrb r1, [r0, #0x34]\n\t"
        ".inst 0xebffff33\n\t"
        "pop {r2, r3, r4, pc}\n\t"
        ".L3725d8_34:\n\t"
        "movw r1, #0x237\n\t"
        "mov r2, #0x49\n\t"
        "str r2, [sp]\n\t"
        "mov r3, #0x8000\n\t"
        "str r1, [sp, #4]\n\t"
        "mov r2, #0\n\t"
        "mov r1, #1\n\t"
        ".inst 0xebffff2a\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_00359328_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r6, r1\n\t"
        "vpush {d8}\n\t"
        "movw r0, #0x73e8\n\t"
        "mov r1, r6\n\t"
        "add r0, r0, r5\n\t"
        "mov r4, r0\n\t"
        ".inst 0xeb004bba\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r6\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb004bb1\n\t"
        "mov r1, r0\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb068095\n\t"
        "vsub.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "mov r1, r6\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        ".inst 0xea004a2a"
);
}


__attribute__((naked)) void FUN_0033ef20_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "mov r0, r5\n\t"
        "mov r1, r4\n\t"
        ".inst 0xeb04c3e6\n\t"
        "uxth r1, r0\n\t"
        "mov r2, #0x29\n\t"
        "mov r0, #0\n\t"
        ".inst 0xeb00179f\n\t"
        "ldr r1, [pc, #0x4c0]\n\t"
        "strh r0, [r1]\n\t"
        "mls r0, r0, r4, r5\n\t"
        "ldr r1, [pc, #0x4b8]\n\t"
        "str r0, [r1]\n\t"
        "sub r0, r4, r0\n\t"
        "ldr r1, [pc, #0x4b0]\n\t"
        "str r0, [r1]\n\t"
        "mov r0, #1\n\t"
        "ldr r1, [pc, #0x4a8]\n\t"
        "strb r0, [r1]\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0053f714_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        "vmov s2, r4\n\t"
        "vabs.f64 d2, d0\n\t"
        "vcvt.f64.u32 d1, s2\n\t"
        "vcmpe.f64 d2, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L53f714_30\n\t"
        ".inst 0xebfc923e\n\t"
        "uxth r0, r0\n\t"
        "b .L53f714_44\n\t"
        ".L53f714_30:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L53f714_44\n\t"
        "rsb r0, r4, #0\n\t"
        "uxth r0, r0\n\t"
        ".L53f714_44:\n\t"
        "mov r1, #1\n\t"
        "orr r1, r1, r4, lsl #1\n\t"
        "and r0, r0, r1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0053f61c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        "vmov s2, r4\n\t"
        "vabs.f64 d2, d0\n\t"
        "vcvt.f64.u32 d1, s2\n\t"
        "vcmpe.f64 d2, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L53f61c_30\n\t"
        ".inst 0xebfc927c\n\t"
        "and r0, r0, #0xff\n\t"
        "b .L53f61c_44\n\t"
        ".L53f61c_30:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L53f61c_44\n\t"
        "rsb r0, r4, #0\n\t"
        "and r0, r0, #0xff\n\t"
        ".L53f61c_44:\n\t"
        "mov r1, #1\n\t"
        "orr r1, r1, r4, lsl #1\n\t"
        "and r0, r0, r1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00529178_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x68]\n\t"
        ".inst 0xfafd1a48\n\t"
        "ldr r2, [pc, #0x64]\n\t"
        "ldr r1, [pc, #0x64]\n\t"
        ".inst 0xebfd1c30\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x5c]\n\t"
        ".inst 0xeaffffb5\n\t"
        "mlshi sl, ip, sp, r5\n\t"
        "stclmi p1, c4, [sp, #-0x128]\n\t"
        "movtpl r4, #0x7e49\n\t"
        "ldrbpl r4, [r4, #-0x154]\n\t"
        "andeq r0, r0, r3, asr r0\n\t"
        "ldrbmi r5, [r5, #-0x254]\n\t"
        "andeq r0, r0, r0\n\t"
        "movtpl r4, #0xc146\n\t"
        "andeq r0, r0, r5, asr #32\n\t"
        ".inst 0x81253e0c\n\t"
        ".inst 0x5d73255b\n\t"
        ".inst 0x2c642520"
);
}


__attribute__((naked)) void FUN_00523240_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "mov r0, #0x56\n\t"
        "ldrb r1, [r4]\n\t"
        "tst r1, #1\n\t"
        "beq .L523240_40\n\t"
        "ldr r0, [r4, #0x1fc]\n\t"
        "cmp r0, #0\n\t"
        "beq .L523240_44\n\t"
        ".inst 0xebfbfde6\n\t"
        "vcvt.f64.f32 d0, s0\n\t"
        "vldr d1, [r4, #0x1e8]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L523240_4c\n\t"
        "mov r0, #0x53\n\t"
        ".L523240_40:\n\t"
        "pop {r4, pc}\n\t"
        ".L523240_44:\n\t"
        "mov r0, #0x43\n\t"
        "pop {r4, pc}\n\t"
        ".L523240_4c:\n\t"
        "mov r0, #0x55\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0051f22c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x74]\n\t"
        ".inst 0xfafd421b\n\t"
        "ldr r2, [pc, #0x70]\n\t"
        "ldr r1, [pc, #0x70]\n\t"
        ".inst 0xebfd4403\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x68]\n\t"
        ".inst 0xeaffffa2\n\t"
        "rsbhi ip, sb, r0, lsr sl\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        "ldmdblo r4!, {r1, r4, r5, sb, ip, sp}\n\t"
        "andeq r0, r0, r0\n\t"
        "rsbhi sp, sl, r4, asr #32\n\t"
        ".inst 0x4367734d\n\t"
        ".inst 0x46646c6f\n\t"
        ".inst 0x5f657269\n\t"
        ".inst 0x39343232\n\t"
        ".inst 0x75423a3a\n\t"
        ".inst 0x20646c69"
);
}


__attribute__((naked)) void FUN_005098b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "vldr d0, [r4, #0xb0]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L5098b8_30\n\t"
        "add r0, r4, #0x98\n\t"
        ".inst 0xebfd7c88\n\t"
        "b .L5098b8_34\n\t"
        ".L5098b8_30:\n\t"
        ".inst 0xf2800010\n\t"
        ".L5098b8_34:\n\t"
        "vcmpe.f64 d0, d8\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L5098b8_4c\n\t"
        "mov r1, r5\n\t"
        "add r0, r4, #0xb8\n\t"
        ".inst 0xebfd8a27\n\t"
        ".L5098b8_4c:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004f5978_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        "vpush {d8, d9}\n\t"
        "vmov.f64 d8, d0\n\t"
        "sub sp, sp, #0x14\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xebffff53\n\t"
        "vmov.f64 d9, d0\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xf2801010\n\t"
        "vstr d1, [sp, #8]\n\t"
        "vstr d1, [sp]\n\t"
        "mov r1, sp\n\t"
        "add r0, sp, #8\n\t"
        ".inst 0xebffff30\n\t"
        "vldr d0, [sp, #8]\n\t"
        "vldr d1, [pc, #-0xf0]\n\t"
        "vadd.f64 d0, d0, d9\n\t"
        ".inst 0xfaf8cd58\n\t"
        "add sp, sp, #0x14\n\t"
        "vpop {d8, d9}\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_004f2c78_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "add r4, r0, #0x100000\n\t"
        "add r4, r4, #0x3e000\n\t"
        "ldr r1, [r4, #0x900]\n\t"
        "cmp r1, #0\n\t"
        "beq .L4f2c78_4c\n\t"
        "ldr r2, [r4, #0xe40]\n\t"
        "ldr r1, [pc, #0x30]\n\t"
        "add r1, r1, r0\n\t"
        "mov r0, r2\n\t"
        ".inst 0xebfdadd9\n\t"
        "ldr r0, [r4, #0x8fc]\n\t"
        "vmov s2, r0\n\t"
        "vcvt.f64.u32 d1, s2\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L4f2c78_4c\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}\n\t"
        ".L4f2c78_4c:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004dc9dc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "movw r2, #0x5b10\n\t"
        "mov r1, r5\n\t"
        "add r0, r0, r2\n\t"
        "mov r4, r0\n\t"
        ".inst 0xebfe0684\n\t"
        "vabs.f64 d0, d0\n\t"
        "vldr d1, [pc, #0x1dc]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4dc9dc_38\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L4dc9dc_38:\n\t"
        ".inst 0xebffa244\n\t"
        "mov r2, r0\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfeb1d8\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004d5fa8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x38]\n\t"
        ".inst 0xfafe66bc\n\t"
        "ldr r2, [pc, #0x34]\n\t"
        "ldr r1, [pc, #0x34]\n\t"
        ".inst 0xebfe68a4\n\t"
        "ldr r1, [pc, #0x30]\n\t"
        "add r0, r1, #0x3f\n\t"
        ".inst 0xebffffba\n\t"
        "pop {r4, lr}\n\t"
        "ldr r1, [pc, #0x24]\n\t"
        "add r0, r1, #0x67\n\t"
        ".inst 0xeaffffd0\n\t"
        ".inst 0x8069b7d4\n\t"
        ".inst 0x80ab65cc\n\t"
        ".inst 0x8069b800\n\t"
        ".inst 0x80ab6928\n\t"
        ".word 0x80e79d00\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80e79d01"
);
}


__attribute__((naked)) void FUN_004b9528_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, #0\n\t"
        ".inst 0xebfed1dd\n\t"
        "mov r2, #0\n\t"
        "add r1, r4, #0xc10\n\t"
        ".inst 0xebfdeb6f\n\t"
        "cmp r0, #1\n\t"
        "beq .L4b9528_4c\n\t"
        "add r0, r4, #0xc00\n\t"
        "vldr d0, [r0, #0x230]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L4b9528_4c\n\t"
        "vmov.f64 d1, #2.000000e+01\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4b9528_4c\n\t"
        "mov r5, #1\n\t"
        ".L4b9528_4c:\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004abe80_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "add r4, r0, #0x38000\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        "vdiv.f64 d2, d1, d0\n\t"
        "vstr d2, [r4, #0x1a8]\n\t"
        "mov r4, #0\n\t"
        "b .L4abe80_48\n\t"
        ".L4abe80_1c:\n\t"
        "add r5, r2, r4, lsl #3\n\t"
        "vldr d1, [r5]\n\t"
        "add r5, r0, r4, lsl #3\n\t"
        "add r6, r5, #0x37800\n\t"
        "vstr d1, [r6, #0xc8]\n\t"
        "add r6, r1, r4, lsl #3\n\t"
        "add r5, r5, #0x37c00\n\t"
        "vldr d1, [r6]\n\t"
        "vdiv.f64 d2, d1, d0\n\t"
        "vstr d2, [r5, #0x138]\n\t"
        "add r4, r4, #1\n\t"
        ".L4abe80_48:\n\t"
        "cmp r4, r3\n\t"
        "blo .L4abe80_1c\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004895a4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r1\n\t"
        "mov r1, #0\n\t"
        ".inst 0xebff5118\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d0, [r4, #0x70]\n\t"
        ".inst 0xeb0056df\n\t"
        "vmov.f64 d2, #9.000000e+00\n\t"
        "vabs.f64 d1, d0\n\t"
        "vcmpe.f64 d1, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L4895a4_38\n\t"
        ".inst 0xf2800010\n\t"
        ".L4895a4_38:\n\t"
        "vldr d1, [r4, #0x58]\n\t"
        "vldr d2, [r4, #0x60]\n\t"
        "ldr r0, [pc, #0x418]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d0, [r0]\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0046c370_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        "orrs r0, r4, r5\n\t"
        "beq .L46c370_38\n\t"
        "mov r6, #0\n\t"
        ".L46c370_18:\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebffff8d\n\t"
        "and r2, r0, r4\n\t"
        "and r0, r1, r5\n\t"
        "orrs r0, r0, r2\n\t"
        "beq .L46c370_40\n\t"
        "mov r0, r6\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L46c370_38:\n\t"
        "mvn r0, #0\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L46c370_40:\n\t"
        "add r6, r6, #1\n\t"
        "cmp r6, #0x40\n\t"
        "blt .L46c370_18\n\t"
        "mvn r0, #0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0045e43c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r1, [r0]\n\t"
        "rsb r1, r1, r1, lsl #3\n\t"
        "add r1, r1, #6\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [pc, #-0x3b0]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "add r0, r0, r1\n\t"
        "vmov s0, r0\n\t"
        "vldr d1, [pc, #0x2b0]\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vldr d1, [pc, #0x2a8]\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r1, s0\n\t"
        "sub r0, r0, r1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0045ccd4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r7, r2\n\t"
        ".inst 0xebfc3bdf\n\t"
        "mov r3, #0\n\t"
        ".L45ccd4_10:\n\t"
        "mov r1, #0\n\t"
        "add r2, r3, r3, lsl #1\n\t"
        "add r5, r7, r2, lsl #3\n\t"
        "add r6, r0, r2, lsl #3\n\t"
        ".L45ccd4_20:\n\t"
        "add r4, r6, r1, lsl #3\n\t"
        "add r2, r5, r1, lsl #3\n\t"
        "vldr d0, [r4]\n\t"
        "vldr d1, [r2]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r4]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #3\n\t"
        "blo .L45ccd4_20\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L45ccd4_10\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_0045cc80_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r7, r2\n\t"
        ".inst 0xebfc3bf4\n\t"
        "mov r3, #0\n\t"
        ".L45cc80_10:\n\t"
        "mov r1, #0\n\t"
        "add r2, r3, r3, lsl #1\n\t"
        "add r5, r7, r2, lsl #3\n\t"
        "add r6, r0, r2, lsl #3\n\t"
        ".L45cc80_20:\n\t"
        "add r4, r6, r1, lsl #3\n\t"
        "add r2, r5, r1, lsl #3\n\t"
        "vldr d0, [r4]\n\t"
        "vldr d1, [r2]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r4]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #3\n\t"
        "blo .L45cc80_20\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L45cc80_10\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_0044f0dc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r6, r1\n\t"
        "mov r0, r2\n\t"
        "sub r1, r6, r0\n\t"
        "sub r4, r1, #2\n\t"
        "uxth r1, r4\n\t"
        ".inst 0xeb013fed\n\t"
        "add r4, r4, #7\n\t"
        ".inst 0xeb013e60\n\t"
        "cmp r0, #0\n\t"
        "bne .L44f0dc_34\n\t"
        "sub r4, r4, #1\n\t"
        ".L44f0dc_34:\n\t"
        "mov r1, r4\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfe2acd\n\t"
        "mov r1, r0\n\t"
        "mov r0, r6\n\t"
        ".inst 0xeb013fe2\n\t"
        "sub r0, r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0044a424_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "cmp r1, #0\n\t"
        "beq .L44a424_20\n\t"
        "vldr d0, [r0]\n\t"
        "mov r3, #0\n\t"
        "str r3, [r2]\n\t"
        "mov r3, #1\n\t"
        "b .L44a424_48\n\t"
        ".L44a424_20:\n\t"
        ".inst 0xf2800010\n\t"
        "pop {r4, pc}\n\t"
        ".L44a424_28:\n\t"
        "add r4, r0, r3, lsl #3\n\t"
        "vldr d1, [r4]\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L44a424_44\n\t"
        "vmov.f64 d0, d1\n\t"
        "str r3, [r2]\n\t"
        ".L44a424_44:\n\t"
        "add r3, r3, #1\n\t"
        ".L44a424_48:\n\t"
        "cmp r3, r1\n\t"
        "blo .L44a424_28\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0044a3d0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "cmp r1, #0\n\t"
        "beq .L44a3d0_20\n\t"
        "vldr d0, [r0]\n\t"
        "mov r3, #0\n\t"
        "str r3, [r2]\n\t"
        "mov r3, #1\n\t"
        "b .L44a3d0_48\n\t"
        ".L44a3d0_20:\n\t"
        ".inst 0xf2800010\n\t"
        "pop {r4, pc}\n\t"
        ".L44a3d0_28:\n\t"
        "add r4, r0, r3, lsl #3\n\t"
        "vldr d1, [r4]\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L44a3d0_44\n\t"
        "vmov.f64 d0, d1\n\t"
        "str r3, [r2]\n\t"
        ".L44a3d0_44:\n\t"
        "add r3, r3, #1\n\t"
        ".L44a3d0_48:\n\t"
        "cmp r3, r1\n\t"
        "blo .L44a3d0_28\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0044850c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, #0\n\t"
        "b .L44850c_44\n\t"
        ".L44850c_24:\n\t"
        "ldr r1, [r5, #0x14]\n\t"
        "add r3, r1, r2, lsl #3\n\t"
        "add r1, r4, r2, lsl #3\n\t"
        "vldr d0, [r3]\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r3]\n\t"
        "add r2, r2, #1\n\t"
        ".L44850c_44:\n\t"
        "cmp r2, r0\n\t"
        "blo .L44850c_24\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004484b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, #0\n\t"
        "b .L4484b8_44\n\t"
        ".L4484b8_24:\n\t"
        "ldr r1, [r5, #0x14]\n\t"
        "add r3, r1, r2, lsl #3\n\t"
        "add r1, r4, r2, lsl #3\n\t"
        "vldr d0, [r3]\n\t"
        "vldr d1, [r1]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r3]\n\t"
        "add r2, r2, #1\n\t"
        ".L4484b8_44:\n\t"
        "cmp r2, r0\n\t"
        "blo .L4484b8_24\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00448464_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "mov r1, #0\n\t"
        "b .L448464_40\n\t"
        ".L448464_28:\n\t"
        "ldr r2, [r4, #0x14]\n\t"
        "add r2, r2, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vdiv.f64 d2, d1, d8\n\t"
        "vstr d2, [r2]\n\t"
        "add r1, r1, #1\n\t"
        ".L448464_40:\n\t"
        "cmp r1, r0\n\t"
        "blo .L448464_28\n\t"
        "mov r0, r4\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00448410_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "mov r1, #0\n\t"
        "b .L448410_40\n\t"
        ".L448410_28:\n\t"
        "ldr r2, [r4, #0x14]\n\t"
        "add r2, r2, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vmul.f64 d1, d1, d8\n\t"
        "vstr d1, [r2]\n\t"
        "add r1, r1, #1\n\t"
        ".L448410_40:\n\t"
        "cmp r1, r0\n\t"
        "blo .L448410_28\n\t"
        "mov r0, r4\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004483bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "mov r1, #0\n\t"
        "b .L4483bc_40\n\t"
        ".L4483bc_28:\n\t"
        "ldr r2, [r4, #0x14]\n\t"
        "add r2, r2, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vsub.f64 d1, d1, d8\n\t"
        "vstr d1, [r2]\n\t"
        "add r1, r1, #1\n\t"
        ".L4483bc_40:\n\t"
        "cmp r1, r0\n\t"
        "blo .L4483bc_28\n\t"
        "mov r0, r4\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00448368_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "mov r1, #0\n\t"
        "b .L448368_40\n\t"
        ".L448368_28:\n\t"
        "ldr r2, [r4, #0x14]\n\t"
        "add r2, r2, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vadd.f64 d1, d1, d8\n\t"
        "vstr d1, [r2]\n\t"
        "add r1, r1, #1\n\t"
        ".L448368_40:\n\t"
        "cmp r1, r0\n\t"
        "blo .L448368_28\n\t"
        "mov r0, r4\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00446f10_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #0\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "beq .L446f10_34\n\t"
        "vldr d1, [pc, #0x23c]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L446f10_38\n\t"
        "mov r0, #0xff\n\t"
        "ldr r1, [pc, #-0x104]\n\t"
        "ldr r2, [r1, #0x1c]\n\t"
        "add r2, r2, #1\n\t"
        "str r2, [r1, #0x1c]\n\t"
        ".L446f10_34:\n\t"
        "bx lr\n\t"
        ".L446f10_38:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blo .L446f10_34\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "and r0, r0, #0xff\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00446ebc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #0\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "beq .L446ebc_34\n\t"
        "vldr d1, [pc, #0x288]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L446ebc_38\n\t"
        "movw r0, #0xffff\n\t"
        "ldr r1, [pc, #-0xb0]\n\t"
        "ldr r2, [r1, #0x18]\n\t"
        "add r2, r2, #1\n\t"
        "str r2, [r1, #0x18]\n\t"
        ".L446ebc_34:\n\t"
        "bx lr\n\t"
        ".L446ebc_38:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blo .L446ebc_34\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "uxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00446e68_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #0\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "beq .L446e68_38\n\t"
        "mvn r1, #0\n\t"
        "vldr d1, [pc, #0x2d0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L446e68_3c\n\t"
        "mov r0, r1\n\t"
        "ldr r1, [pc, #-0x60]\n\t"
        "ldr r2, [r1, #0x14]\n\t"
        "add r2, r2, #1\n\t"
        "str r2, [r1, #0x14]\n\t"
        ".L446e68_38:\n\t"
        "bx lr\n\t"
        ".L446e68_3c:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blo .L446e68_38\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004469d8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d2, d0\n\t"
        "mov r1, r0\n\t"
        "push {r4, lr}\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xebffffa7\n\t"
        "vldr d3, [pc, #0x1d4]\n\t"
        "vldr d4, [pc, #0x1d8]\n\t"
        "cmp r0, #0\n\t"
        "beq .L4469d8_3c\n\t"
        "vmov s0, r1\n\t"
        "vcvt.f64.u32 d5, s0\n\t"
        "vmov.f64 d0, d2\n\t"
        "vmls.f64 d0, d5, d3\n\t"
        "vmls.f64 d0, d1, d4\n\t"
        "pop {r4, pc}\n\t"
        ".L4469d8_3c:\n\t"
        "vmov.f64 d0, d2\n\t"
        "vmov s4, r1\n\t"
        "vcvt.f64.u32 d2, s4\n\t"
        "vmla.f64 d0, d2, d3\n\t"
        "vmla.f64 d0, d1, d4\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003f5680_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r5, r1\n\t"
        "mov r6, r2\n\t"
        ".inst 0xeb01c91a\n\t"
        "mov r7, r0\n\t"
        "mov r4, #1\n\t"
        ".L3f5680_18:\n\t"
        "vmov s0, r6\n\t"
        "add r0, r5, r4, lsl #3\n\t"
        "add r0, r0, #0x800\n\t"
        "vldr d1, [r0, #0x100]\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L3f5680_44\n\t"
        "mov r1, r4\n\t"
        "mov r0, r7\n\t"
        ".inst 0xeb01bc3c\n\t"
        ".L3f5680_44:\n\t"
        "add r4, r4, #1\n\t"
        "cmp r4, #0x90\n\t"
        "blo .L3f5680_18\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_003f562c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r5, r1\n\t"
        "mov r6, r2\n\t"
        ".inst 0xeb01c92f\n\t"
        "mov r7, r0\n\t"
        "mov r4, #1\n\t"
        ".L3f562c_18:\n\t"
        "vmov s0, r6\n\t"
        "add r0, r5, r4, lsl #3\n\t"
        "add r0, r0, #0x800\n\t"
        "vldr d1, [r0, #0x100]\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L3f562c_44\n\t"
        "mov r1, r4\n\t"
        "mov r0, r7\n\t"
        ".inst 0xeb01bc51\n\t"
        ".L3f562c_44:\n\t"
        "add r4, r4, #1\n\t"
        "cmp r4, #0x90\n\t"
        "blo .L3f562c_18\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_003d5cd0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vmov.f64 d1, d0\n\t"
        "ldrh r3, [r0, #8]\n\t"
        "cmp r3, #0\n\t"
        "bne .L3d5cd0_18\n\t"
        ".inst 0xf2800010\n\t"
        ".L3d5cd0_18:\n\t"
        "cmp r3, r1\n\t"
        "bhs .L3d5cd0_2c\n\t"
        "add r1, r3, #1\n\t"
        "strh r1, [r0, #8]\n\t"
        "b .L3d5cd0_30\n\t"
        ".L3d5cd0_2c:\n\t"
        "strh r1, [r0, #8]\n\t"
        ".L3d5cd0_30:\n\t"
        "vldr d2, [r2]\n\t"
        "ldrh r1, [r0, #8]\n\t"
        "vsub.f64 d3, d2, d0\n\t"
        "vmov s0, r1\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vdiv.f64 d2, d3, d0\n\t"
        "vadd.f64 d0, d2, d1\n\t"
        "vstr d0, [r0]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003d2784_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [pc, #0x1e0]\n\t"
        ".inst 0xebfdae22\n\t"
        "vldr d1, [pc, #0x1dc]\n\t"
        "vadd.f64 d1, d0, d1\n\t"
        "vmov s0, r4\n\t"
        "vldr d3, [pc, #0x1d8]\n\t"
        "vldr d4, [pc, #0x1e4]\n\t"
        "vcvt.f64.u32 d2, s0\n\t"
        "vldr d0, [pc, #0x1d4]\n\t"
        "vmls.f64 d0, d2, d3\n\t"
        "vmov s4, r4\n\t"
        "vcvt.f64.u32 d3, s4\n\t"
        "vldr d2, [pc, #0x1d4]\n\t"
        "vmla.f64 d2, d3, d4\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        ".inst 0xfafd5997\n\t"
        "vmov r0, r1, d0\n\t"
        ".inst 0xfafd5a0e\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003b5e8c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        "ldr r8, [sp, #0x18]\n\t"
        "mov r7, #0\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #8]\n\t"
        "blx r1\n\t"
        "ldrd r2, r3, [r6]\n\t"
        "subs r2, r0, r2\n\t"
        "sbc r3, r1, r3\n\t"
        "subs r2, r2, r4\n\t"
        "sbcs r2, r3, r5\n\t"
        "blo .L3b5e8c_4c\n\t"
        "mov r7, #1\n\t"
        "cmp r8, #0\n\t"
        "beq .L3b5e8c_4c\n\t"
        "strd r0, r1, [r6]\n\t"
        ".L3b5e8c_4c:\n\t"
        "mov r0, r7\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_003b4c74_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "add r1, r0, #0x18\n\t"
        "ldrd r2, r3, [r1]\n\t"
        "add r1, r0, #0x18\n\t"
        "adds r2, r2, #1\n\t"
        "adc r3, r3, #0\n\t"
        "strd r2, r3, [r1]\n\t"
        "ldr r0, [r0, #0x20]\n\t"
        "cmp r0, #0\n\t"
        "beq .L3b4c74_30\n\t"
        "pop {r4, lr}\n\t"
        "bx r0\n\t"
        ".L3b4c74_30:\n\t"
        ".inst 0xeb02e9ad\n\t"
        "ldr r1, [r0]\n\t"
        "mov r3, #1\n\t"
        "mov r2, r3\n\t"
        "ldr r4, [r1, #0xd0]\n\t"
        "mov r1, r3\n\t"
        "mov ip, r4\n\t"
        "pop {r4, lr}\n\t"
        "bx ip"
);
}


__attribute__((naked)) void FUN_003aa0f8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebff0566\n\t"
        "cmp r0, #0\n\t"
        "beq .L3aa0f8_4c\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb007779\n\t"
        "ldr r2, [pc, #0x2c]\n\t"
        "ldr r3, [r2, #4]\n\t"
        "ldr r4, [r2]\n\t"
        "and r2, r0, r4\n\t"
        "and r0, r1, r3\n\t"
        "orrs r0, r0, r2\n\t"
        "beq .L3aa0f8_44\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}\n\t"
        ".L3aa0f8_44:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}\n\t"
        ".L3aa0f8_4c:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0036f7a4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "cmp r0, #0x90\n\t"
        "ble .L36f7a4_c\n\t"
        "mov r0, #0x90\n\t"
        ".L36f7a4_c:\n\t"
        "cmp r0, #0\n\t"
        "bgt .L36f7a4_1c\n\t"
        "mov r0, #0\n\t"
        "bx lr\n\t"
        ".L36f7a4_1c:\n\t"
        "ldr r1, [pc, #0x38]\n\t"
        "add r1, r1, r0, lsl #5\n\t"
        "vldr d1, [r1, #8]\n\t"
        "vmov s4, r0\n\t"
        "vcvt.f64.s32 d2, s4\n\t"
        "vmul.f64 d2, d2, d0\n\t"
        "vmul.f64 d0, d2, d0\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L36f7a4_4c\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L36f7a4_4c:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0036e918_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L36e918_14\n\t"
        "vmov.f64 d0, #1.000000e+00\n\t"
        "bx lr\n\t"
        ".L36e918_14:\n\t"
        "vmov.f64 d4, #1.000000e+00\n\t"
        "vldr d2, [r3]\n\t"
        "vldr d1, [r2]\n\t"
        "vadd.f64 d5, d2, d4\n\t"
        "vdiv.f64 d3, d1, d5\n\t"
        "vadd.f64 d6, d3, d4\n\t"
        "vldr d3, [r1]\n\t"
        "vdiv.f64 d5, d3, d6\n\t"
        "vadd.f64 d4, d5, d4\n\t"
        "vadd.f64 d5, d2, d0\n\t"
        "vdiv.f64 d2, d1, d5\n\t"
        "vadd.f64 d1, d2, d0\n\t"
        "vdiv.f64 d2, d3, d1\n\t"
        "vadd.f64 d1, d2, d0\n\t"
        "vdiv.f64 d0, d4, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00344558_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb009c4e\n\t"
        "cmp r0, #0\n\t"
        "beq .L344558_4c\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb00b226\n\t"
        "ldr r2, [pc, #0x2c]\n\t"
        "ldr r3, [r2, #4]\n\t"
        "ldr r4, [r2]\n\t"
        "and r2, r0, r4\n\t"
        "and r0, r1, r3\n\t"
        "orrs r0, r0, r2\n\t"
        "beq .L344558_44\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}\n\t"
        ".L344558_44:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}\n\t"
        ".L344558_4c:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0033b0c0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb00c174\n\t"
        "cmp r0, #0\n\t"
        "beq .L33b0c0_4c\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb00d74c\n\t"
        "ldr r2, [pc, #0x2c]\n\t"
        "ldr r3, [r2, #4]\n\t"
        "ldr r4, [r2]\n\t"
        "and r2, r0, r4\n\t"
        "and r0, r1, r3\n\t"
        "orrs r0, r0, r2\n\t"
        "beq .L33b0c0_44\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}\n\t"
        ".L33b0c0_44:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}\n\t"
        ".L33b0c0_4c:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00333868_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r7, r0\n\t"
        "mov r5, r1\n\t"
        "mov r4, #0xa\n\t"
        "movw r6, #0x9360\n\t"
        ".L333868_14:\n\t"
        ".inst 0xeb04ed2a\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r3, [r1, #0x20]\n\t"
        "mov r1, #0x64\n\t"
        "blx r3\n\t"
        "mov r2, r5\n\t"
        "mov r1, #8\n\t"
        "mov r0, r7\n\t"
        ".inst 0xebffff33\n\t"
        "ldrh r0, [r5]\n\t"
        "bics r0, r0, r6\n\t"
        "bne .L333868_4c\n\t"
        "subs r4, r4, #1\n\t"
        "bhs .L333868_14\n\t"
        ".L333868_4c:\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_00333814_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r3, r4, r5, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, #0xa\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfffff7\n\t"
        ".L333814_14:\n\t"
        ".inst 0xeb04ed3f\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r2, [r1, #0x20]\n\t"
        "mov r1, #0x64\n\t"
        "blx r2\n\t"
        "mov r2, sp\n\t"
        "mov r1, #8\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebffff48\n\t"
        "ldrh r0, [sp]\n\t"
        "tst r0, #0x1000\n\t"
        "beq .L333814_4c\n\t"
        "subs r4, r4, #1\n\t"
        "bhs .L333814_14\n\t"
        ".L333814_4c:\n\t"
        "mov r0, r4\n\t"
        "pop {r3, r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0053d028_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, sb, sl, fp, ip, lr}\n\t"
        "mov r4, r1\n\t"
        "add fp, sp, #0x28\n\t"
        "mov r5, r2\n\t"
        "mov r6, r3\n\t"
        "ldm fp, {r7, r8, sb, sl, fp}\n\t"
        ".inst 0xebfcbc64\n\t"
        "ldr r1, [pc, #0x2c]\n\t"
        "str r1, [r0]\n\t"
        "str r4, [r0, #8]\n\t"
        "str r5, [r0, #0xc]\n\t"
        "str r6, [r0, #0x10]\n\t"
        "str r7, [r0, #0x18]\n\t"
        "str r8, [r0, #0x24]\n\t"
        "str sb, [r0, #0x28]\n\t"
        "str sl, [r0, #0x2c]\n\t"
        "str fp, [r0, #0x30]\n\t"
        "ldr r1, [sp, #0x3c]\n\t"
        "str r1, [r0, #0x1c]\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}"
);
}


__attribute__((naked)) void FUN_00525b50_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x24]\n\t"
        ".inst 0xfafd27d2\n\t"
        "ldr r2, [pc, #0x20]\n\t"
        "ldr r1, [pc, #0x20]\n\t"
        ".inst 0xebfd29ba\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x18]\n\t"
        ".inst 0xeaffff56\n\t"
        "eorslo r2, r0, #44, #10\n\t"
        "eorlo r2, r5, r4, ror #24\n\t"
        "andeq r6, r0, r2, lsr r4\n\t"
        ".word 0x80cf7648\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80cf7650\n\t"
        ".inst 0xe92d4010\n\t"
        ".inst 0xebffff4d\n\t"
        ".inst 0xe59f1044\n\t"
        ".inst 0xe5801000"
);
}


__attribute__((naked)) void FUN_00525730_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x60]\n\t"
        ".inst 0xfafd28da\n\t"
        "ldr r2, [pc, #0x5c]\n\t"
        "ldr r1, [pc, #0x5c]\n\t"
        ".inst 0xebfd2ac2\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x54]\n\t"
        ".inst 0xeaffff91\n\t"
        "rsbhi fp, sb, r8, lsl #6\n\t"
        ".inst 0x41454d4e\n\t"
        ".inst 0x00475456\n\t"
        ".inst 0xcccccccd\n\t"
        ".inst 0x400ccccc\n\t"
        ".inst 0xaeb8ac82\n\t"
        ".inst 0x3fff19fc\n\t"
        ".inst 0x2c2c542c\n\t"
        ".inst 0x30252c4d\n\t"
        ".inst 0x6c322e34\n\t"
        ".inst 0x2c4e2c66"
);
}


__attribute__((naked)) void FUN_00525550_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x30]\n\t"
        ".inst 0xfafd2952\n\t"
        "ldr r2, [pc, #0x2c]\n\t"
        "ldr r1, [pc, #0x2c]\n\t"
        ".inst 0xebfd2b3a\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x24]\n\t"
        ".inst 0xeafffecc\n\t"
        "andeq r0, r0, r1, asr #32\n\t"
        "rsbseq r2, r3, ip, lsr #10\n\t"
        "strbpl r2, [r4], #-0xd18\n\t"
        ".inst 0x401921fb\n\t"
        ".inst 0x1a63c1f8\n\t"
        "ldrdmi sl, fp, [ip], #-0x5c\n\t"
        ".word 0x80cf6bc8\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80cf6bd0\n\t"
        ".inst 0xe92d4010"
);
}


__attribute__((naked)) void FUN_0051a150_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r0, r1\n\t"
        "mov r4, r2\n\t"
        "vldr d0, [r4, #0x10]\n\t"
        ".inst 0xebffc11a\n\t"
        "vldr d0, [r4, #0x18]\n\t"
        ".inst 0xebffc118\n\t"
        "mov r5, r0\n\t"
        ".inst 0xebfe516a\n\t"
        "vcvt.f64.f32 d0, s0\n\t"
        "vldr d1, [r4, #0x20]\n\t"
        "mov r0, r5\n\t"
        "vsub.f64 d0, d1, d0\n\t"
        ".inst 0xebffc111\n\t"
        "mov r4, r0\n\t"
        ".inst 0xebfe5163\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        "vcvt.f64.f32 d0, s0\n\t"
        ".inst 0xeaffc10b"
);
}


__attribute__((naked)) void FUN_0051564c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "movw r2, #0x26e0\n\t"
        "mov r1, #0\n\t"
        "add r0, r0, r2\n\t"
        "mov r4, r0\n\t"
        ".inst 0xebfd9962\n\t"
        "vldr d8, [r0]\n\t"
        "mov r1, #1\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfd995e\n\t"
        "vldr d0, [r0, #8]\n\t"
        "mov r1, #2\n\t"
        "mov r0, r4\n\t"
        "vadd.f64 d8, d8, d0\n\t"
        ".inst 0xebfd9959\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004d88c4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, r1\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r4, #0x14]\n\t"
        "cmp r0, #0\n\t"
        "beq .L4d88c4_40\n\t"
        "cmp r0, #1\n\t"
        "beq .L4d88c4_48\n\t"
        "mov r1, r4\n\t"
        "mov r0, r2\n\t"
        ".inst 0xebfe16c6\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [r4, #0x28]\n\t"
        "vldr d0, [r4, #0x18]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "pop {r4, pc}\n\t"
        ".L4d88c4_40:\n\t"
        ".inst 0xf2800010\n\t"
        "pop {r4, pc}\n\t"
        ".L4d88c4_48:\n\t"
        "vldr d0, [r4, #0x18]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004d20b4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vmov s0, r2\n\t"
        "vldr d1, [pc, #0x224]\n\t"
        "uxth r1, r1\n\t"
        "mov r2, #0\n\t"
        "add r0, r4, #0x30\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".inst 0xebfe2eba\n\t"
        ".inst 0xebfe2e1f\n\t"
        "cmp r0, #1\n\t"
        "beq .L4d20b4_40\n\t"
        ".inst 0xebfe2e1c\n\t"
        "cmp r0, #0\n\t"
        "bne .L4d20b4_4c\n\t"
        ".L4d20b4_40:\n\t"
        "add r0, r4, #0x30\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafa101d\n\t"
        ".L4d20b4_4c:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00470c40_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vldr d0, [r1]\n\t"
        "vmul.f64 d1, d0, d0\n\t"
        "vldr d0, [r1, #8]\n\t"
        "vmla.f64 d1, d0, d0\n\t"
        "vldr d0, [r1, #0x10]\n\t"
        "vmla.f64 d1, d0, d0\n\t"
        "vldr d0, [pc, #0x44]\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L470c40_38\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}\n\t"
        ".L470c40_38:\n\t"
        "mov r2, #0x18\n\t"
        "add r0, r4, #0x98\n\t"
        ".inst 0xebfffc56\n\t"
        "mov r0, #1\n\t"
        "strb r0, [r4, #0xb8]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0046c6e0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, #0\n\t"
        "add r3, r0, r1, lsl #2\n\t"
        "ldr r3, [r3, #8]\n\t"
        "cmp r3, #0\n\t"
        "beq .L46c6e0_48\n\t"
        "add r3, r0, r1, lsl #3\n\t"
        "vldr d2, [r3, #0xe0]\n\t"
        "vcmpe.f64 d2, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L46c6e0_3c\n\t"
        "vcmpe.f64 d2, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L46c6e0_3c\n\t"
        "mov r2, #1\n\t"
        "b .L46c6e0_48\n\t"
        ".L46c6e0_3c:\n\t"
        "mov r3, #1\n\t"
        "str r3, [r0]\n\t"
        "str r1, [r0, #4]\n\t"
        ".L46c6e0_48:\n\t"
        "mov r0, r2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00461350_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, lr}\n\t"
        "mov r5, #0\n\t"
        "str r5, [sp, #8]\n\t"
        "mov r3, #1\n\t"
        "ldr r2, [r1, #0x1c]\n\t"
        "ubfx r4, r2, #6, #0x18\n\t"
        "and r2, r2, #0xc0000000\n\t"
        "str r2, [r1, #0x1c]\n\t"
        "mov r2, #0xfa\n\t"
        "stm sp, {r1, r3}\n\t"
        "add r3, sp, #8\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfff846\n\t"
        "ldr r0, [sp, #8]\n\t"
        "cmp r0, r4\n\t"
        "bne .L461350_48\n\t"
        "mov r0, #1\n\t"
        "pop {r1, r2, r3, r4, r5, pc}\n\t"
        ".L461350_48:\n\t"
        "mov r0, #0\n\t"
        "pop {r1, r2, r3, r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0045f9c8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, lr}\n\t"
        "mov r5, #0\n\t"
        "str r5, [sp, #8]\n\t"
        "mov r3, #1\n\t"
        "ldr r2, [r1, #0x20]\n\t"
        "ubfx r4, r2, #2, #0x18\n\t"
        "and r2, r2, #0xfc000003\n\t"
        "str r2, [r1, #0x20]\n\t"
        "movw r2, #0x11e\n\t"
        "stm sp, {r1, r3}\n\t"
        "add r3, sp, #8\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfffea8\n\t"
        "ldr r0, [sp, #8]\n\t"
        "cmp r0, r4\n\t"
        "bne .L45f9c8_48\n\t"
        "mov r0, #1\n\t"
        "pop {r1, r2, r3, r4, r5, pc}\n\t"
        ".L45f9c8_48:\n\t"
        "mov r0, #0\n\t"
        "pop {r1, r2, r3, r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0045e5d8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r0, [r0]\n\t"
        "vldr d0, [r2]\n\t"
        "vldr d1, [r1]\n\t"
        "ldr r1, [pc, #0x174]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vldr d1, [r1]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L45e5d8_30\n\t"
        "sub r0, r0, #1\n\t"
        "uxth r0, r0\n\t"
        ".L45e5d8_2c:\n\t"
        "bx lr\n\t"
        ".L45e5d8_30:\n\t"
        "vldr d1, [r1]\n\t"
        "vneg.f64 d1, d1\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L45e5d8_2c\n\t"
        "add r0, r0, #1\n\t"
        "uxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00447fe8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r1, r6\n\t"
        ".inst 0xebfffd91\n\t"
        "mov r5, r0\n\t"
        "mov r4, #0\n\t"
        "b .L447fe8_34\n\t"
        ".L447fe8_1c:\n\t"
        "ldr r0, [r5, #0x14]\n\t"
        "add r0, r0, r4, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r0]\n\t"
        "add r4, r4, #1\n\t"
        ".L447fe8_34:\n\t"
        "ldr r0, [r6]\n\t"
        "ldr r2, [r0]\n\t"
        "mov r0, r6\n\t"
        "blx r2\n\t"
        "cmp r0, r4\n\t"
        "bhi .L447fe8_1c\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0043ea54_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "sub sp, sp, #0x1c\n\t"
        "mov r3, #0\n\t"
        "mov r4, sp\n\t"
        ".L43ea54_10:\n\t"
        "add r5, r1, r3, lsl #3\n\t"
        "vldr d0, [r5]\n\t"
        "add r5, r0, r3, lsl #3\n\t"
        "vldr d1, [r5, #0x70]\n\t"
        "add r5, r4, r3, lsl #3\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r5]\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L43ea54_10\n\t"
        "mov r1, sp\n\t"
        "add r0, r0, #8\n\t"
        ".inst 0xebfffe52\n\t"
        "add sp, sp, #0x1c\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0043e434_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r3, #0\n\t"
        ".L43e434_8:\n\t"
        "vldr d1, [r1]\n\t"
        "add r4, r3, r3, lsl #1\n\t"
        "vldr d2, [r1, #8]\n\t"
        "add r4, r0, r4, lsl #3\n\t"
        "vldr d0, [r4, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r4, #0x10]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [r4, #0x18]\n\t"
        "vldr d2, [r1, #0x10]\n\t"
        "add r4, r2, r3, lsl #3\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vstr d0, [r4]\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L43e434_8\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0043e3e4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r3, #0\n\t"
        ".L43e3e4_8:\n\t"
        "vldr d1, [r1]\n\t"
        "add r4, r3, r3, lsl #1\n\t"
        "vldr d2, [r1, #8]\n\t"
        "add r4, r0, r4, lsl #3\n\t"
        "vldr d0, [r4, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r4, #0x10]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [r4, #0x18]\n\t"
        "vldr d2, [r1, #0x10]\n\t"
        "add r4, r2, r3, lsl #3\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vstr d0, [r4]\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L43e3e4_8\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004131a8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "mov r1, #1\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb012e3e\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb012e4a\n\t"
        "movw r0, #0x4488\n\t"
        "ldm r4, {r1, r2}\n\t"
        "ldr r3, [r0, r5]\n\t"
        "movw r0, #0x448c\n\t"
        "ldr r0, [r0, r5]\n\t"
        "bic r1, r1, r3\n\t"
        "bic r0, r2, r0\n\t"
        "str r0, [r4, #4]\n\t"
        "str r1, [r4]\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb012e45\n\t"
        "pop {r1, r2, r3, r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_004130a8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        "mov r6, #0\n\t"
        "movw r1, #0x4480\n\t"
        "movw r2, #0x4484\n\t"
        "ldr r1, [r1, r0]\n\t"
        "ldr r2, [r2, r0]\n\t"
        "and r1, r1, r4\n\t"
        "and r2, r2, r5\n\t"
        "orrs r1, r1, r2\n\t"
        "bne .L4130a8_44\n\t"
        ".inst 0xebfff850\n\t"
        "and r0, r0, r4\n\t"
        "and r1, r1, r5\n\t"
        "orrs r0, r0, r1\n\t"
        "beq .L4130a8_48\n\t"
        ".L4130a8_44:\n\t"
        "mov r6, #1\n\t"
        ".L4130a8_48:\n\t"
        "mov r0, r6\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004119c0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, lr}\n\t"
        "mov r4, r0\n\t"
        "add sb, sp, #0x30\n\t"
        "mov r5, r1\n\t"
        "mov sl, r2\n\t"
        "mov r6, r3\n\t"
        "ldm sb, {r7, r8, sb}\n\t"
        ".inst 0xebfeaf5d\n\t"
        "mov r1, sl\n\t"
        ".inst 0xebfe5ea5\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "str r0, [sp, #0xc]\n\t"
        "mov r3, r6\n\t"
        "stm sp, {r7, r8, sb}\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffff83\n\t"
        "add sp, sp, #0x10\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, pc}"
);
}


__attribute__((naked)) void FUN_00411874_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r6, r0\n\t"
        "sub sp, sp, #0x1c\n\t"
        "add lr, sp, #0x30\n\t"
        "ldm lr, {r4, r5, r7, ip, lr}\n\t"
        "mvn r0, #5\n\t"
        "cmp r2, #0\n\t"
        "blt .L411874_48\n\t"
        "strb r1, [sp, #0x10]\n\t"
        "strh r2, [sp]\n\t"
        "strh r3, [sp, #2]\n\t"
        "strd r4, r5, [sp, #8]\n\t"
        "strb r7, [sp, #0x13]\n\t"
        "str ip, [sp, #0x14]\n\t"
        "str lr, [sp, #4]\n\t"
        "mov r1, sp\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebffff41\n\t"
        ".L411874_48:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0040f3bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8, d9, d10}\n\t"
        "vmov.f64 d8, d0\n\t"
        "vmov.f64 d10, d1\n\t"
        "vmov.f64 d9, d2\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfff8a2\n\t"
        "vmov.f64 d0, d8\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfff8cc\n\t"
        "vneg.f64 d0, d10\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfff8a5\n\t"
        "vadd.f64 d0, d8, d9\n\t"
        "vpop {d8, d9, d10}\n\t"
        "mov r0, r4\n\t"
        "pop {r4, lr}\n\t"
        "vneg.f64 d0, d0\n\t"
        ".inst 0xeafff8c3"
);
}


__attribute__((naked)) void FUN_003d3454_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x1dc]\n\t"
        "vldr d3, [pc, #0x1e0]\n\t"
        "b .L3d3454_14\n\t"
        ".L3d3454_c:\n\t"
        "vsub.f64 d1, d1, d2\n\t"
        "vstr d1, [r0]\n\t"
        ".L3d3454_14:\n\t"
        "vldr d1, [r0]\n\t"
        "vsub.f64 d4, d1, d0\n\t"
        "vcmpe.f64 d4, d3\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bgt .L3d3454_c\n\t"
        "vldr d3, [pc, #0x1c4]\n\t"
        "b .L3d3454_38\n\t"
        ".L3d3454_30:\n\t"
        "vadd.f64 d1, d1, d2\n\t"
        "vstr d1, [r0]\n\t"
        ".L3d3454_38:\n\t"
        "vldr d1, [r0]\n\t"
        "vsub.f64 d4, d1, d0\n\t"
        "vcmpe.f64 d4, d3\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blo .L3d3454_30\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003bee78_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "movw r2, #0x2538\n\t"
        "mov r1, #0\n\t"
        "add r0, r0, r2\n\t"
        "mov r4, r0\n\t"
        ".inst 0xeb02f357\n\t"
        "vldr d8, [r0]\n\t"
        "mov r1, #1\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb02f353\n\t"
        "vldr d0, [r0, #8]\n\t"
        "mov r1, #2\n\t"
        "mov r0, r4\n\t"
        "vadd.f64 d8, d8, d0\n\t"
        ".inst 0xeb02f34e\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003a8974_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffff56\n\t"
        "bics r0, r0, r2\n\t"
        "beq .L3a8974_24\n\t"
        "add r6, r4, r2\n\t"
        "b .L3a8974_40\n\t"
        ".L3a8974_24:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L3a8974_2c:\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb03d96b\n\t"
        "strh r0, [r5]\n\t"
        "add r5, r5, #2\n\t"
        "add r4, r4, #2\n\t"
        ".L3a8974_40:\n\t"
        "cmp r4, r6\n\t"
        "blo .L3a8974_2c\n\t"
        "mov r0, #1\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0036c3a0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r1\n\t"
        "mov r5, r2\n\t"
        ".inst 0xeb03e29d\n\t"
        "mov r1, r0\n\t"
        "ldr r0, [pc, #0x30]\n\t"
        "add r0, r0, r5, lsl #3\n\t"
        "add r1, r1, r5, lsl #4\n\t"
        "ldr r2, [r0]\n\t"
        "vldr d0, [r1, #0xe8]\n\t"
        "ldr r0, [r0, #4]\n\t"
        "add r2, r4, r2, lsl #3\n\t"
        "vldr d1, [r2, #0x48]\n\t"
        "add r0, r4, r0, lsl #3\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r1, #0xf0]\n\t"
        "vldr d2, [r0, #0x48]\n\t"
        "vmls.f64 d0, d1, d2\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0053f670_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        "vmov s2, r4\n\t"
        "vabs.f64 d2, d0\n\t"
        "vcvt.f64.s32 d1, s2\n\t"
        "vcmpe.f64 d2, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L53f670_2c\n\t"
        ".inst 0xebfc9267\n\t"
        "b .L53f670_3c\n\t"
        ".L53f670_2c:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L53f670_3c\n\t"
        "rsb r0, r4, #0\n\t"
        ".L53f670_3c:\n\t"
        "mov r1, #1\n\t"
        "orr r1, r1, r4, lsl #1\n\t"
        "and r0, r0, r1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0050ff9c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        "add r0, r4, #0x480\n\t"
        ".inst 0xebfd5e61\n\t"
        "cmp r0, #0\n\t"
        "beq .L50ff9c_44\n\t"
        "add r0, r4, r5, lsl #3\n\t"
        "vldr d1, [r0]\n\t"
        "vadd.f64 d0, d1, d8\n\t"
        "vstr d0, [r0]\n\t"
        "mov r0, #1\n\t"
        ".L50ff9c_3c:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L50ff9c_44:\n\t"
        "mov r0, #0\n\t"
        "b .L50ff9c_3c"
);
}


__attribute__((naked)) void FUN_004be7c4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3, r4, r5, r6, lr}\n\t"
        "mov r4, r1\n\t"
        ".inst 0xebfeb8cf\n\t"
        "ldr r1, [pc, #-0x178]\n\t"
        "add r2, r4, r4, lsl #1\n\t"
        "ldr r3, [r1]\n\t"
        "add r1, r3, r2, lsl #2\n\t"
        "ldrb r4, [r1, #2]\n\t"
        "ldrb r5, [r1, #2]\n\t"
        "ldrb r6, [r1, #1]\n\t"
        "ldrb r2, [r3, r2, lsl #2]\n\t"
        "stm sp, {r2, r6}\n\t"
        "str r4, [sp, #0xc]\n\t"
        "str r5, [sp, #8]\n\t"
        "ldr r2, [pc, #0x1e8]\n\t"
        "ldr r3, [r1, #4]\n\t"
        "mov r1, #0xf\n\t"
        ".inst 0xebfeb967\n\t"
        "pop {r0, r1, r2, r3, r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0049f20c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "mov r1, #0\n\t"
        "add r0, r4, #0x120\n\t"
        ".inst 0xebff7273\n\t"
        "vldr d8, [r0]\n\t"
        "mov r1, #1\n\t"
        "add r0, r4, #0x120\n\t"
        ".inst 0xebff726f\n\t"
        "vldr d0, [r0, #8]\n\t"
        "mov r1, #2\n\t"
        "add r0, r4, #0x120\n\t"
        "vadd.f64 d8, d8, d0\n\t"
        ".inst 0xebff726a\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0049c24c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9}\n\t"
        "vmov.f64 d9, d0\n\t"
        "vmov.f64 d1, #-6.000000e+00\n\t"
        "vmov.f64 d0, #1.000000e+01\n\t"
        ".inst 0xfafa2d27\n\t"
        "vmov.f64 d8, d0\n\t"
        "vabs.f64 d9, d9\n\t"
        "vmov.f64 d0, d9\n\t"
        ".inst 0xfafa32ed\n\t"
        "vsub.f64 d0, d9, d0\n\t"
        "vcmpe.f64 d0, d8\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L49c24c_44\n\t"
        "mov r0, #1\n\t"
        ".L49c24c_3c:\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, pc}\n\t"
        ".L49c24c_44:\n\t"
        "mov r0, #0\n\t"
        "b .L49c24c_3c"
);
}


__attribute__((naked)) void FUN_00497ea0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "ldr r1, [pc, #-0x5b0]\n\t"
        "add r1, r1, r0\n\t"
        "mov r0, r5\n\t"
        "mov r4, r1\n\t"
        ".inst 0xebff1953\n\t"
        "vabs.f64 d0, d0\n\t"
        "vldr d1, [pc, #0x3a0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L497ea0_38\n\t"
        "mov r0, #1\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L497ea0_38:\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfc4908\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0047ba60_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "rsb r0, r0, r0, lsl #3\n\t"
        "add r0, r0, #6\n\t"
        "vmov s0, r1\n\t"
        "ldr r1, [pc, #0x38]\n\t"
        "vldr d1, [r1]\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vcvt.s32.f64 s0, d2\n\t"
        "vmov r1, s0\n\t"
        "add r0, r0, r1\n\t"
        "vmov s0, r0\n\t"
        "vldr d2, [pc, #0x1c]\n\t"
        "vcvt.f64.s32 d1, s0\n\t"
        "vldr d0, [pc, #0x1c]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "uxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00478450_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r1]\n\t"
        "vldr d1, [pc, #0x2dc]\n\t"
        "vsub.f64 d1, d1, d0\n\t"
        "vldr d0, [r1, #8]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L478450_24\n\t"
        "vldr d2, [pc, #-0x30]\n\t"
        "vadd.f64 d0, d0, d2\n\t"
        ".L478450_24:\n\t"
        "vcvt.s32.f64 s2, d1\n\t"
        "vstr s2, [r2]\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "str r0, [r3]\n\t"
        "ldr r1, [r2]\n\t"
        "rsb r1, r1, r1, lsl #4\n\t"
        "add r1, r1, r1, lsl #1\n\t"
        "add r0, r0, r1, lsl #3\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00468a7c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r2\n\t"
        ".inst 0xeb00d905\n\t"
        "vldr d0, [r4]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "beq .L468a7c_48\n\t"
        "vldr d1, [r0]\n\t"
        "vdiv.f64 d2, d1, d0\n\t"
        "vstr d2, [r0]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [r4]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [r4]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #0x10]\n\t"
        ".L468a7c_48:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045f648_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r0, #0\n\t"
        "b .L45f648_40\n\t"
        ".L45f648_c:\n\t"
        "lsl r0, r0, #1\n\t"
        "asr r4, r2, #0x1f\n\t"
        "asr r5, r2, #5\n\t"
        "add r4, r2, r4, lsr #27\n\t"
        "bic r4, r4, #0x1f\n\t"
        "ldr r5, [r1, r5, lsl #2]\n\t"
        "sub r4, r2, r4\n\t"
        "rsb r4, r4, #0x1f\n\t"
        "lsr r4, r5, r4\n\t"
        "tst r4, #1\n\t"
        "beq .L45f648_3c\n\t"
        "orr r0, r0, #1\n\t"
        ".L45f648_3c:\n\t"
        "add r2, r2, #2\n\t"
        ".L45f648_40:\n\t"
        "subs r3, r3, #1\n\t"
        "bpl .L45f648_c\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0045cf88_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r3, #0\n\t"
        ".L45cf88_8:\n\t"
        "mov r2, #0\n\t"
        "add r4, r3, r3, lsl #1\n\t"
        "add r5, r1, r4, lsl #3\n\t"
        "add r6, r0, r4, lsl #3\n\t"
        ".L45cf88_18:\n\t"
        "add r4, r6, r2, lsl #3\n\t"
        "add r7, r5, r2, lsl #3\n\t"
        "vldr d0, [r4]\n\t"
        "vldr d1, [r7]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r4]\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #3\n\t"
        "blo .L45cf88_18\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L45cf88_8\n\t"
        "pop {r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0045cf3c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r3, #0\n\t"
        ".L45cf3c_8:\n\t"
        "mov r2, #0\n\t"
        "add r4, r3, r3, lsl #1\n\t"
        "add r5, r1, r4, lsl #3\n\t"
        "add r6, r0, r4, lsl #3\n\t"
        ".L45cf3c_18:\n\t"
        "add r4, r6, r2, lsl #3\n\t"
        "add r7, r5, r2, lsl #3\n\t"
        "vldr d0, [r4]\n\t"
        "vldr d1, [r7]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r4]\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #3\n\t"
        "blo .L45cf3c_18\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L45cf3c_8\n\t"
        "pop {r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0045cef0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r3, #0\n\t"
        ".L45cef0_8:\n\t"
        "mov r2, #0\n\t"
        "add r6, r3, r3, lsl #1\n\t"
        "add r5, r0, r6, lsl #3\n\t"
        ".L45cef0_14:\n\t"
        "add r7, r6, r2\n\t"
        "add r4, r5, r2, lsl #3\n\t"
        "add r7, r1, r7, lsl #3\n\t"
        "vldr d0, [r4]\n\t"
        "vldr d1, [r7]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r4]\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #3\n\t"
        "blo .L45cef0_14\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L45cef0_8\n\t"
        "pop {r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0045cea4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r3, #0\n\t"
        ".L45cea4_8:\n\t"
        "mov r2, #0\n\t"
        "add r6, r3, r3, lsl #1\n\t"
        "add r5, r0, r6, lsl #3\n\t"
        ".L45cea4_14:\n\t"
        "add r7, r6, r2\n\t"
        "add r4, r5, r2, lsl #3\n\t"
        "add r7, r1, r7, lsl #3\n\t"
        "vldr d0, [r4]\n\t"
        "vldr d1, [r7]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r4]\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #3\n\t"
        "blo .L45cea4_14\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L45cea4_8\n\t"
        "pop {r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0043e484_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r3, #0\n\t"
        ".L43e484_8:\n\t"
        "vldr d1, [r1]\n\t"
        "add r4, r0, r3, lsl #3\n\t"
        "vldr d2, [r1, #8]\n\t"
        "vldr d0, [r4, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r4, #0x20]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [r4, #0x38]\n\t"
        "vldr d2, [r1, #0x10]\n\t"
        "add r4, r2, r3, lsl #3\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vstr d0, [r4]\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #3\n\t"
        "blo .L43e484_8\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0041327c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr s0, [r0, #4]\n\t"
        "vldr d1, [pc, #0x298]\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "ldrh r0, [r0]\n\t"
        "mvn r1, #0x460\n\t"
        "add r0, r0, r1\n\t"
        "cmp r0, #6\n\t"
        "bhi .L41327c_48\n\t"
        "vmov.f64 d1, #1.400000e+01\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "ldr r0, [pc, #0x278]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L41327c_48\n\t"
        "vldr d1, [r0]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        ".L41327c_48:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0040daac_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #-0xd0]\n\t"
        "vsub.f64 d0, d0, d2\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #-0xd4]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d2, [pc, #0x1d0]\n\t"
        "vldr d1, [pc, #0x1d4]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x1d4]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vldr d1, [pc, #0x1d4]\n\t"
        "vmla.f64 d1, d2, d0\n\t"
        "vldr d2, [pc, #0x1d4]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vldr d1, [pc, #0x1d4]\n\t"
        "vmla.f64 d1, d2, d0\n\t"
        "vldr d0, [pc, #-0xd0]\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003f635c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r1, [r0, #0x28]\n\t"
        "add r1, r1, #1\n\t"
        "str r1, [r0, #0x28]\n\t"
        "vldr d2, [r0]\n\t"
        "vadd.f64 d2, d2, d0\n\t"
        "vstr d2, [r0]\n\t"
        "vldr d2, [r0, #8]\n\t"
        "vadd.f64 d2, d2, d1\n\t"
        "vstr d2, [r0, #8]\n\t"
        "vldr d2, [r0, #0x10]\n\t"
        "vmla.f64 d2, d0, d0\n\t"
        "vstr d2, [r0, #0x10]\n\t"
        "vldr d2, [r0, #0x18]\n\t"
        "vmla.f64 d2, d1, d1\n\t"
        "vstr d2, [r0, #0x18]\n\t"
        "vldr d2, [r0, #0x20]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vstr d2, [r0, #0x20]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003f3414_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x40]\n\t"
        ".inst 0xfa01f1a1\n\t"
        "ldr r2, [pc, #0x3c]\n\t"
        "ldr r1, [pc, #0x3c]\n\t"
        ".inst 0xeb01f389\n\t"
        "ldr r0, [pc, #0x38]\n\t"
        "vldr d1, [pc, #0x38]\n\t"
        "vldr d0, [r0]\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        "vdiv.f64 d2, d1, d0\n\t"
        "vstr d2, [r0, #0x10]\n\t"
        "ldr r1, [pc, #0x2c]\n\t"
        "vldr d0, [r1]\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        "vldr d1, [r1]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #0x18]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003f2018_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb0226f4\n\t"
        "cmp r0, #1\n\t"
        "bne .L3f2018_30\n\t"
        "mov r1, r5\n\t"
        "add r0, r4, #0x11800\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        "add r0, r0, #0x348\n\t"
        ".inst 0xea025b27\n\t"
        ".L3f2018_30:\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".inst 0x813c9760\n\t"
        ".inst 0x813c9764\n\t"
        "rsbhi sp, r7, #104, #8\n\t"
        "rscsle sl, r1, #252, #18\n\t"
        "svclo #0x40624d\n\t"
        "andeq r1, r1, r8, lsr #11"
);
}


__attribute__((naked)) void FUN_003da470_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r1, #0\n\t"
        "strb r1, [r0, #0x48]\n\t"
        "str r1, [r0, #0x4c]\n\t"
        "strb r1, [r0, #0x50]\n\t"
        "str r1, [r0, #0x54]\n\t"
        "strb r1, [r0, #0x58]\n\t"
        "str r1, [r0, #0x5c]\n\t"
        "strb r1, [r0, #0x60]\n\t"
        "str r1, [r0, #0x64]\n\t"
        "str r1, [r0, #0x68]\n\t"
        "str r1, [r0, #0x6c]\n\t"
        "str r1, [r0, #0x70]\n\t"
        "ldr r1, [pc, #0x22c]\n\t"
        "vldr d0, [r1]\n\t"
        "vstr d0, [r0, #0x78]\n\t"
        "vstr d0, [r0, #0x80]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r0, #0x88]\n\t"
        ".inst 0xeaffffe7"
);
}


__attribute__((naked)) void FUN_003d99cc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r2\n\t"
        "sub sp, sp, #0x108\n\t"
        "add r0, sp, #0xf0\n\t"
        ".inst 0xebff93db\n\t"
        "mov r1, r0\n\t"
        "mov r3, r4\n\t"
        "mov r2, #1\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb02dc61\n\t"
        ".inst 0xeb0250ad\n\t"
        "mov r1, sp\n\t"
        ".inst 0xeb016ccf\n\t"
        ".inst 0xeb0244c2\n\t"
        "uxth r1, r4\n\t"
        ".inst 0xeb0246d7\n\t"
        "add sp, sp, #0x108\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0038930c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "ldr r5, [sp, #0x10]\n\t"
        "mov r4, #0\n\t"
        "b .L38930c_40\n\t"
        ".L38930c_10:\n\t"
        "add r6, r1, r4, lsl #3\n\t"
        "vldr d0, [r5]\n\t"
        "vldr d1, [r6]\n\t"
        "ldr r6, [r2, r4, lsl #2]\n\t"
        "add r6, r0, r6, lsl #2\n\t"
        "add r6, r6, #0x3b000\n\t"
        "ldr r6, [r6, #0x198]\n\t"
        "add r6, r0, r6, lsl #3\n\t"
        "vldr d2, [r6, #0x18]\n\t"
        "vmls.f64 d0, d1, d2\n\t"
        "vstr d0, [r5]\n\t"
        "add r4, r4, #1\n\t"
        ".L38930c_40:\n\t"
        "cmp r4, r3\n\t"
        "blo .L38930c_10\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00389260_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        "cmp r1, #0\n\t"
        "bne .L389260_44\n\t"
        "vldr d2, [r0, #0x10]\n\t"
        "vcmpe.f64 d2, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L389260_24\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L389260_24:\n\t"
        "ldrb r1, [r0]\n\t"
        "cmp r1, #0\n\t"
        "beq .L389260_44\n\t"
        ".inst 0xebffffe8\n\t"
        "cmp r0, #0\n\t"
        "beq .L389260_44\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L389260_44:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_003891ec_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d3, #1.000000e+00\n\t"
        "vldr d1, [r0, #0x10]\n\t"
        "vdiv.f64 d2, d3, d1\n\t"
        "mov r1, #0\n\t"
        "b .L3891ec_3c\n\t"
        ".L3891ec_14:\n\t"
        "add r2, r0, r1, lsl #3\n\t"
        "add r3, r2, #0x3b400\n\t"
        "vldr d1, [r3, #0x168]\n\t"
        "add r3, r2, #0x3bc00\n\t"
        "vmul.f64 d1, d1, d2\n\t"
        "vstr d1, [r3, #0x108]\n\t"
        "vldr d3, [r2, #0x18]\n\t"
        "vmla.f64 d3, d1, d0\n\t"
        "vstr d3, [r2, #0x18]\n\t"
        "add r1, r1, #1\n\t"
        ".L3891ec_3c:\n\t"
        "ldr r2, [r0, #8]\n\t"
        "cmp r2, r1\n\t"
        "bhi .L3891ec_14\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00355524_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "add r3, r0, r1, lsl #4\n\t"
        "ldr r0, [r3, #8]\n\t"
        "cmp r0, r2\n\t"
        "blt .L355524_40\n\t"
        "ldr r1, [pc, #0x2b8]\n\t"
        "cmp r2, r1\n\t"
        "bge .L355524_28\n\t"
        "ldr r1, [pc, #0x2b0]\n\t"
        "cmp r0, r1\n\t"
        "bgt .L355524_40\n\t"
        ".L355524_28:\n\t"
        "subs r1, r2, r0\n\t"
        "bpl .L355524_34\n\t"
        "sub r1, r0, r2\n\t"
        ".L355524_34:\n\t"
        "ldr r0, [pc, #0x29c]\n\t"
        "cmp r1, r0\n\t"
        "ble .L355524_48\n\t"
        ".L355524_40:\n\t"
        "mov r0, #0\n\t"
        "strb r0, [r3, #4]\n\t"
        ".L355524_48:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0033e770_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r0, r4\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xebffff3b\n\t"
        "mov r5, r0\n\t"
        "mov r0, r4\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xebffff20\n\t"
        "add r0, r4, r5, lsl #4\n\t"
        "ldr r1, [r0, #0x30]\n\t"
        "cmp r1, #0\n\t"
        "ble .L33e770_44\n\t"
        "vldr d1, [r0, #0x28]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        ".L33e770_44:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0033686c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r0\n\t"
        "mov r4, r1\n\t"
        "mov r5, r2\n\t"
        "b .L33686c_30\n\t"
        ".L33686c_14:\n\t"
        "ldr r0, [r6]\n\t"
        "ldrb r1, [r4], #1\n\t"
        "ldr r2, [r0, #0x50]\n\t"
        "mov r0, r6\n\t"
        "blx r2\n\t"
        "cmp r0, #0\n\t"
        "beq .L33686c_44\n\t"
        ".L33686c_30:\n\t"
        "subs r0, r5, #0\n\t"
        "sub r5, r5, #1\n\t"
        "bgt .L33686c_14\n\t"
        "mov r0, #1\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L33686c_44:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0052b890_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x24]\n\t"
        ".inst 0xfafd1082\n\t"
        "ldr r2, [pc, #0x20]\n\t"
        "ldr r1, [pc, #0x20]\n\t"
        ".inst 0xebfd126a\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x18]\n\t"
        ".inst 0xeaffffed\n\t"
        "strhthi lr, [sb], #-0xac\n\t"
        ".inst 0x31545650\n\t"
        "andeq r0, r0, r2, asr #32\n\t"
        ".word 0x80e5ba80\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80e5ba84\n\t"
        ".inst 0xe92d4010\n\t"
        ".inst 0xebfde316"
);
}


__attribute__((naked)) void FUN_0052aee8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x2c]\n\t"
        ".inst 0xfafd12ec\n\t"
        "ldr r2, [pc, #0x28]\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        ".inst 0xebfd14d4\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        ".inst 0xeaffffbb\n\t"
        "rsbhi r1, sl, r4, ror #27\n\t"
        ".inst 0x4643534f\n\t"
        "subsmi r4, r1, #0x14800000\n\t"
        "andeq r0, r0, r0\n\t"
        "addhi r2, r7, r8, ror sb\n\t"
        ".word 0x80e549e4\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80e549e8"
);
}


__attribute__((naked)) void FUN_0052a908_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x34]\n\t"
        ".inst 0xfafd1464\n\t"
        "ldr r2, [pc, #0x30]\n\t"
        "ldr r1, [pc, #0x30]\n\t"
        ".inst 0xebfd164c\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x28]\n\t"
        ".inst 0xeaffff8a\n\t"
        "rsbhi r6, sl, r0, lsl #8\n\t"
        "strbpl r5, [ip], #-0x54d\n\t"
        "strbmi r5, [ip, #-0x49]\n\t"
        "ldrbmi r4, [r3, #-0x24c]\n\t"
        "andeq r4, r0, ip, asr #4\n\t"
        "andeq r0, r0, r0\n\t"
        "subsmi r0, sb, r0\n\t"
        ".word 0x80e51978\n\t"
        ".word 0x08320000"
);
}


__attribute__((naked)) void FUN_005232fc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "sub sp, sp, #0x20\n\t"
        "add r2, sp, #8\n\t"
        "add r3, sp, #0x10\n\t"
        "str r2, [sp]\n\t"
        "ldr r2, [r0]\n\t"
        "ldr r4, [r2, #0x60]\n\t"
        "add r2, sp, #0x18\n\t"
        "blx r4\n\t"
        "vldr d0, [sp, #0x18]\n\t"
        "vldr d1, [sp, #0x10]\n\t"
        "vmul.f64 d0, d0, d0\n\t"
        "vmla.f64 d0, d1, d1\n\t"
        "vldr d1, [sp, #8]\n\t"
        "vmla.f64 d0, d1, d1\n\t"
        ".inst 0xfafd1198\n\t"
        "add sp, sp, #0x20\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_005229bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x2c]\n\t"
        ".inst 0xfafd3437\n\t"
        "ldr r2, [pc, #0x28]\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        ".inst 0xebfd361f\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        ".inst 0xeaffffcf\n\t"
        "rsbhi fp, sb, r4, ror #27\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        "subeq r4, fp, r1, asr #6\n\t"
        "rsbhi sp, sl, r0, lsl r4\n\t"
        ".word 0x80cef87c\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80cef880"
);
}


__attribute__((naked)) void FUN_0051f3f0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x38]\n\t"
        ".inst 0xfafd41aa\n\t"
        "ldr r2, [pc, #0x34]\n\t"
        "ldr r1, [pc, #0x34]\n\t"
        ".inst 0xebfd4392\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x2c]\n\t"
        ".inst 0xeaffffa9\n\t"
        "rsbhi ip, sb, r8, asr sl\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        ".inst 0x31353232\n\t"
        "andeq r0, r0, r0\n\t"
        "sbcge r5, lr, sb, lsr #2\n\t"
        "cdplo p5, #0xe, c4, c8, c8, #6\n\t"
        ".inst 0x806ad0f0\n\t"
        ".word 0x80ce9250"
);
}


__attribute__((naked)) void FUN_0051e4d8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x30]\n\t"
        ".inst 0xfafd4570\n\t"
        "ldr r2, [pc, #0x2c]\n\t"
        "ldr r1, [pc, #0x2c]\n\t"
        ".inst 0xebfd4758\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x24]\n\t"
        ".inst 0xeaffffc7\n\t"
        ".inst 0x8069c8f0\n\t"
        ".inst 0x444c4f43\n\t"
        ".inst 0x45524946\n\t"
        ".inst 0x39313232\n\t"
        ".inst 0x00000000\n\t"
        ".inst 0x806acfb4\n\t"
        ".word 0x80ce73d4\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291"
);
}


__attribute__((naked)) void FUN_0051e028_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x5c]\n\t"
        ".inst 0xfafd469c\n\t"
        "ldr r2, [pc, #0x58]\n\t"
        "ldr r1, [pc, #0x58]\n\t"
        ".inst 0xebfd4884\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x50]\n\t"
        ".inst 0xeaffffb6\n\t"
        "rsbhi ip, sb, r0, asr r8\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        "ldmdblo r0!, {r1, r4, r5, sb, ip, sp}\n\t"
        "andeq r0, r0, r0\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        ".inst 0x73654d20\n\t"
        ".inst 0x65676173"
);
}


__attribute__((naked)) void FUN_0051de04_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x60]\n\t"
        ".inst 0xfafd4725\n\t"
        "ldr r2, [pc, #0x5c]\n\t"
        "ldr r1, [pc, #0x5c]\n\t"
        ".inst 0xebfd490d\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x54]\n\t"
        ".inst 0xeaffffce\n\t"
        "rsbhi ip, sb, ip, asr #15\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        ".inst 0x33303232\n\t"
        "andeq r0, r0, r0\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        ".inst 0x73654d20\n\t"
        ".inst 0x65676173"
);
}


__attribute__((naked)) void FUN_0051ca44_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x60]\n\t"
        ".inst 0xfafd4c15\n\t"
        "ldr r2, [pc, #0x5c]\n\t"
        "ldr r1, [pc, #0x5c]\n\t"
        ".inst 0xebfd4dfd\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x14]\n\t"
        ".inst 0xeaffffba\n\t"
        "rsbhi ip, sb, r8, lsr #11\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        ".inst 0x31323132\n\t"
        "andeq r0, r0, r0\n\t"
        ".word 0x80ce3664\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        ".inst 0x73654d20"
);
}


__attribute__((naked)) void FUN_0051b954_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x58]\n\t"
        ".inst 0xfafd5051\n\t"
        "ldr r2, [pc, #0x54]\n\t"
        "ldr r1, [pc, #0x54]\n\t"
        ".inst 0xebfd5239\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x4c]\n\t"
        ".inst 0xeaffffcb\n\t"
        "rsbhi fp, sb, ip, asr sl\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        "andeq r3, r0, r1, lsr r7\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        ".inst 0x73654d20\n\t"
        ".inst 0x65676173\n\t"
        ".inst 0x20642520"
);
}


__attribute__((naked)) void FUN_0051b59c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x58]\n\t"
        ".inst 0xfafd513f\n\t"
        "ldr r2, [pc, #0x54]\n\t"
        "ldr r1, [pc, #0x54]\n\t"
        ".inst 0xebfd5327\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x4c]\n\t"
        ".inst 0xeaffffa2\n\t"
        "rsbhi fp, sb, ip, lsl #20\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        "andeq r3, r0, r1, lsr r3\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        ".inst 0x73654d20\n\t"
        ".inst 0x65676173\n\t"
        ".inst 0x20642520"
);
}


__attribute__((naked)) void FUN_0051b3e8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x48]\n\t"
        ".inst 0xfafd51ac\n\t"
        "ldr r2, [pc, #0x44]\n\t"
        "ldr r1, [pc, #0x44]\n\t"
        ".inst 0xebfd5394\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x3c]\n\t"
        ".inst 0xeafffe1e\n\t"
        "strbmi r4, [ip], #-0xf43\n\t"
        "ldrbmi r4, [r2, #-0x946]\n\t"
        ".inst 0x73654d20\n\t"
        ".inst 0x65676173\n\t"
        ".inst 0x20642520\n\t"
        ".inst 0x6c697562\n\t"
        ".inst 0x2c726564\n\t"
        ".inst 0x6e656c20\n\t"
        ".inst 0x20687467"
);
}


__attribute__((naked)) void FUN_00515780_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x40]\n\t"
        "vldr d1, [pc, #0x44]\n\t"
        "vcmpe.f64 d0, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L515780_1c\n\t"
        "vsub.f64 d0, d1, d0\n\t"
        ".L515780_18:\n\t"
        "bx lr\n\t"
        ".L515780_1c:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bgt .L515780_18\n\t"
        "vldr d2, [pc, #0x28]\n\t"
        "vcmpe.f64 d0, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L515780_40\n\t"
        "vneg.f64 d0, d0\n\t"
        "bx lr\n\t"
        ".L515780_40:\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0050c374_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "mov r4, #0\n\t"
        "b .L50c374_3c\n\t"
        ".L50c374_10:\n\t"
        "ldr r5, [r2, r4, lsl #2]\n\t"
        "add r5, r0, r5, lsl #2\n\t"
        "add r5, r5, #0x2000\n\t"
        "ldr r5, [r5, #0x894]\n\t"
        "add r6, r1, r4, lsl #3\n\t"
        "vldr d1, [r6]\n\t"
        "add r5, r0, r5, lsl #3\n\t"
        "add r5, r5, #0x2400\n\t"
        "vldr d2, [r5, #0x248]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "add r4, r4, #1\n\t"
        ".L50c374_3c:\n\t"
        "cmp r4, r3\n\t"
        "blo .L50c374_10\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_005096d4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebffb7ff\n\t"
        "add r0, r4, #0xc00\n\t"
        "vstr d0, [r0, #0x1e8]\n\t"
        "ldrb r0, [r4, #0xe04]\n\t"
        "cmp r0, #0\n\t"
        "beq .L5096d4_3c\n\t"
        "vmov.f64 d1, #4.000000e+00\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L5096d4_3c\n\t"
        "mov r0, #1\n\t"
        "b .L5096d4_40\n\t"
        ".L5096d4_3c:\n\t"
        "mov r0, #0\n\t"
        ".L5096d4_40:\n\t"
        "strb r0, [r4, #0xde0]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004e3154_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r4, #4]\n\t"
        "add r0, r0, #0xdb000\n\t"
        "add r0, r0, #0xab0\n\t"
        ".inst 0xeb009fa7\n\t"
        "mov r5, r0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0, #0x24]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "mov r1, #0\n\t"
        ".inst 0xebfdea24\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr s0, [r5, #0x24]\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        ".inst 0xeafeefe9"
);
}


__attribute__((naked)) void FUN_004e2fc8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #0x28]\n\t"
        "blx r1\n\t"
        "mov r5, r0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r2, [r1, #0x24]\n\t"
        "blx r2\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfded03\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4e2fc8_44\n\t"
        ".inst 0xf2800010\n\t"
        ".L4e2fc8_44:\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004d89b0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vldr d8, [pc, #0x44]\n\t"
        "vmov.f64 d1, d8\n\t"
        ".inst 0xfaf94157\n\t"
        "vldr d2, [pc, #0x40]\n\t"
        "vcmpe.f64 d0, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L4d89b0_30\n\t"
        "vsub.f64 d0, d0, d8\n\t"
        ".L4d89b0_28:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}\n\t"
        ".L4d89b0_30:\n\t"
        "vldr d1, [pc, #0x2c]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4d89b0_28\n\t"
        "vadd.f64 d0, d0, d8\n\t"
        "b .L4d89b0_28"
);
}


__attribute__((naked)) void FUN_004d3ea4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x28]\n\t"
        ".inst 0xfafe6efd\n\t"
        "ldr r2, [pc, #0x24]\n\t"
        "ldr r1, [pc, #0x24]\n\t"
        ".inst 0xebfe70e5\n\t"
        "pop {r4, lr}\n\t"
        "ldr r1, [pc, #0x1c]\n\t"
        "add r0, r1, #0x8f\n\t"
        ".inst 0xeaffff09\n\t"
        "mlshi sb, r8, r4, fp\n\t"
        "rschi lr, sp, r0, asr #8\n\t"
        "rschi r5, r2, r8, ror #12\n\t"
        ".word 0x80cf7d68\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80cf7d69\n\t"
        ".inst 0xe92d4070"
);
}


__attribute__((naked)) void FUN_004571a0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "sub sp, sp, #0x1c\n\t"
        "add ip, sp, #0x30\n\t"
        "ldr r4, [sp, #0x40]\n\t"
        "ldm ip, {r5, r6, r7, ip}\n\t"
        "ldr lr, [sp, #0x44]\n\t"
        "cmp r4, #2\n\t"
        "beq .L4571a0_38\n\t"
        "str r4, [sp, #0x10]\n\t"
        "str lr, [sp, #0x14]\n\t"
        "stm sp, {r5, r6, r7, ip}\n\t"
        ".inst 0xebfffac2\n\t"
        ".L4571a0_30:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, r6, r7, pc}\n\t"
        ".L4571a0_38:\n\t"
        "str r4, [sp, #0x10]\n\t"
        "stm sp, {r5, r6, r7, ip}\n\t"
        ".inst 0xebfffe1c\n\t"
        "b .L4571a0_30"
);
}


__attribute__((naked)) void FUN_0044ebc0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        ".inst 0xeb003430\n\t"
        "mov r1, r5\n\t"
        ".inst 0xeb003463\n\t"
        "cmn r0, #1\n\t"
        "beq .L44ebc0_38\n\t"
        "uxth r1, r0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r2, [r0, #4]\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        "bx r2\n\t"
        ".L44ebc0_38:\n\t"
        "mov r0, #0x14\n\t"
        "str r0, [r4, #0x6d4]\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0044a750_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, #0\n\t"
        "b .L44a750_38\n\t"
        ".L44a750_10:\n\t"
        "ldr r0, [r5, #0x14]\n\t"
        "add r0, r0, r4, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        ".inst 0xeb006631\n\t"
        "vmov s0, r0\n\t"
        "ldr r0, [r5, #0x14]\n\t"
        "add r0, r0, r4, lsl #3\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vstr d0, [r0]\n\t"
        "add r4, r4, #1\n\t"
        ".L44a750_38:\n\t"
        "ldr r0, [r5, #0xc]\n\t"
        "cmp r0, r4\n\t"
        "bhi .L44a750_10\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0043a0a8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r1, #1\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb00927f\n\t"
        "ldr r1, [pc, #0x3f8]\n\t"
        "ldr r0, [r4, #0x70]\n\t"
        "ldr r1, [r1]\n\t"
        "add r5, r1, r0, lsl #7\n\t"
        "mov r7, #0\n\t"
        "str r7, [r4, #0x270]\n\t"
        "str r7, [r4, #0x38]\n\t"
        "strh r7, [r4, #0x3c]\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffff42\n\t"
        "mov r8, r0\n\t"
        "mov r6, #1\n\t"
        "cmp r8, #0"
);
}


__attribute__((naked)) void FUN_003e4f7c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x54]\n\t"
        ".inst 0xfa022ac7\n\t"
        "ldr r2, [pc, #0x50]\n\t"
        "ldr r1, [pc, #0x50]\n\t"
        ".inst 0xeb022caf\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x48]\n\t"
        ".inst 0xeafffb41\n\t"
        ".inst 0x81034a19\n\t"
        ".inst 0x444c4f43\n\t"
        ".inst 0x45524946\n\t"
        ".inst 0x73654d20\n\t"
        ".inst 0x65676173\n\t"
        ".inst 0x20642520\n\t"
        ".inst 0x6c697562\n\t"
        ".inst 0x2c726564\n\t"
        ".inst 0x6e656c20"
);
}


__attribute__((naked)) void FUN_003cb858_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r0, #0\n\t"
        "vmov.f64 d0, #1.000000e+00\n\t"
        "vcmpe.f64 d8, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L3cb858_40\n\t"
        "vldr d0, [pc, #0x27c]\n\t"
        "vcmpe.f64 d8, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L3cb858_40\n\t"
        ".inst 0xeb038608\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xebffcbe1\n\t"
        "mov r0, #1\n\t"
        ".L3cb858_40:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003b6178_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        "ldr r0, [pc, #0x88]\n\t"
        ".L3b6178_8:\n\t"
        "ldr r1, [r0]\n\t"
        "str r1, [sp, #4]\n\t"
        "ldr r1, [r0, #4]\n\t"
        "str r1, [sp]\n\t"
        "ldr r1, [sp, #4]\n\t"
        "ldr r2, [r0]\n\t"
        "cmp r1, r2\n\t"
        "bne .L3b6178_8\n\t"
        ".inst 0xebfe1494\n\t"
        "ldr r1, [sp]\n\t"
        "sub r0, r0, r1\n\t"
        "mov r3, r1\n\t"
        "ldr r1, [sp, #4]\n\t"
        "adds r0, r0, r3\n\t"
        "adc r1, r1, #0\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_003a3378_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x5c]\n\t"
        ".inst 0xfa0331c8\n\t"
        "ldr r2, [pc, #0x58]\n\t"
        "ldr r1, [pc, #0x58]\n\t"
        ".inst 0xeb0333b0\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x50]\n\t"
        ".inst 0xeaffffac\n\t"
        "rsbhi r2, sl, r0, ror pc\n\t"
        "stclmi p3, c5, [r3, #-0x13c]\n\t"
        "mcrrmi p4, #4, r4, r5, c15\n\t"
        "andeq r0, r0, r2, asr #32\n\t"
        "addhi r2, r7, r8, ror sb\n\t"
        "rsbshi r3, pc, r8, asr #1\n\t"
        "andeq r0, r0, r0\n\t"
        "rscsmi r0, r0, r0\n\t"
        "stclvs p5, c7, [sb], #-0x108"
);
}


__attribute__((naked)) void FUN_0039351c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, #1\n\t"
        "ldrh r3, [r4, #0xb0]\n\t"
        "ldr r1, [r4, #0xa4]\n\t"
        "ldr r2, [r4, #0xa8]\n\t"
        "ldrh r0, [r4, #0x9c]\n\t"
        ".inst 0xebfffe42\n\t"
        "uxth r0, r0\n\t"
        "strh r0, [r4, #0x9c]\n\t"
        "cmp r0, #0xc00\n\t"
        "blo .L39351c_40\n\t"
        "movw r0, #0xfffe\n\t"
        "strh r0, [r4]\n\t"
        "strh r0, [r4, #0x90]\n\t"
        "mov r5, #0\n\t"
        ".L39351c_40:\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0038aeb0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "vpush {d8}\n\t"
        ".inst 0xf2808010\n\t"
        "mov r4, #0\n\t"
        ".L38aeb0_14:\n\t"
        "ldr r0, [r5, #8]\n\t"
        "add r1, r0, r4\n\t"
        "ldr r0, [r5, #4]\n\t"
        "mov r2, r1\n\t"
        ".inst 0xebfff989\n\t"
        "vadd.f64 d8, d0, d8\n\t"
        "add r4, r4, #1\n\t"
        "cmp r4, #3\n\t"
        "blo .L38aeb0_14\n\t"
        "vmov.f64 d0, d8\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        ".inst 0xea0372a7"
);
}


__attribute__((naked)) void FUN_003896c8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "cmp r1, r2\n\t"
        "blo .L3896c8_28\n\t"
        "add r0, r0, r1, lsl #2\n\t"
        "add r0, r0, #0x3c000\n\t"
        "ldr r0, [r0, #0x228]\n\t"
        "add r0, r0, r2, lsl #3\n\t"
        "vldr d1, [r0]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "vstr d0, [r0]\n\t"
        "bx lr\n\t"
        ".L3896c8_28:\n\t"
        "add r0, r0, r2, lsl #2\n\t"
        "add r0, r0, #0x3c000\n\t"
        "ldr r0, [r0, #0x228]\n\t"
        "add r0, r0, r1, lsl #3\n\t"
        "vldr d1, [r0]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "vstr d0, [r0]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0036de94_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [sp, #0xc]\n\t"
        "ldr r4, [sp, #8]\n\t"
        "vldr d1, [r0]\n\t"
        "vldr d0, [r4]\n\t"
        "vldr d3, [r0, #8]\n\t"
        "vmul.f64 d2, d0, d1\n\t"
        "vldr d1, [r3]\n\t"
        "vmla.f64 d2, d1, d3\n\t"
        "vldr d3, [r0, #0x10]\n\t"
        "vmul.f64 d3, d0, d3\n\t"
        "vldr d0, [r0, #0x18]\n\t"
        "vmla.f64 d3, d1, d0\n\t"
        "vldr d0, [r2]\n\t"
        "vldr d1, [r1]\n\t"
        "vmul.f64 d0, d0, d2\n\t"
        "vmla.f64 d0, d1, d3\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0033c484_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "ldr r2, [r0]\n\t"
        "cmp r2, r1\n\t"
        "bls .L33c484_44\n\t"
        "add r4, r0, r1, lsl #2\n\t"
        "ldr r2, [r4, #0x190]\n\t"
        "cmp r2, #0\n\t"
        "beq .L33c484_44\n\t"
        "add r1, r0, r1, lsl #3\n\t"
        "ldrd r0, r1, [r1, #0x10]\n\t"
        ".inst 0xebfff132\n\t"
        ".inst 0xfaffaedd\n\t"
        "vldr s0, [r4, #0x190]\n\t"
        "vmov d1, r0, r1\n\t"
        "vcvt.f64.u32 d2, s0\n\t"
        "vdiv.f64 d0, d1, d2\n\t"
        ".L33c484_44:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00514540_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "cmp r1, #0\n\t"
        "beq .L514540_30\n\t"
        "vldr s0, [r1]\n\t"
        "vcvt.f64.f32 d0, s0\n\t"
        "vstr d0, [r0]\n\t"
        "vldr s0, [r1, #4]\n\t"
        "vcvt.f64.f32 d0, s0\n\t"
        "vstr d0, [r0, #8]\n\t"
        "vldr s0, [r1, #8]\n\t"
        "vcvt.f64.f32 d0, s0\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "bx lr\n\t"
        ".L514540_30:\n\t"
        ".inst 0xf2800010\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "vstr d0, [r0, #8]\n\t"
        "vstr d0, [r0]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004dc8a8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        ".inst 0xeb00b3d0\n\t"
        "ldr r1, [pc, #0x108]\n\t"
        "add r0, r1, r0, lsl #4\n\t"
        "ldr r1, [pc, #0xcc]\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r1]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r4]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [r1]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r5]\n\t"
        "mov r0, #1\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004c3d14_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, r5, r6, lr}\n\t"
        "mov r6, r0\n\t"
        ".inst 0xebfeac02\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #4]\n\t"
        "blx r1\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        ".inst 0xebfeabfc\n\t"
        "ldr r1, [r6, #0x90]\n\t"
        "mov r3, r5\n\t"
        "ldr r2, [r6, #0x94]\n\t"
        "stm sp, {r1, r2}\n\t"
        "mov r2, r4\n\t"
        ".inst 0xebfbc8c9\n\t"
        "strd r4, r5, [r6, #0x90]\n\t"
        "pop {r2, r3, r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004b3108_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r0, r1\n\t"
        "vpush {d8}\n\t"
        "mov r4, #4\n\t"
        ".inst 0xeb00fe24\n\t"
        "vcvt.f64.f32 d8, s0\n\t"
        ".inst 0xebfedb63\n\t"
        "vmov.f64 d0, d8\n\t"
        "add r0, r0, #0x10000\n\t"
        "add r0, r0, #0x94\n\t"
        ".inst 0xebfc61c8\n\t"
        "cmp r0, #0\n\t"
        "beq .L4b3108_38\n\t"
        "mov r4, #0\n\t"
        ".L4b3108_38:\n\t"
        "vpop {d8}\n\t"
        "mov r0, r4\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004a242c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r4, lr}\n\t"
        "sub sp, sp, #0x10\n\t"
        "add r0, sp, #0x14\n\t"
        ".inst 0xeb003289\n\t"
        "mov r4, r0\n\t"
        ".inst 0xebfdbb51\n\t"
        "mov r1, #0\n\t"
        "mov r2, #0x18\n\t"
        "stmib sp, {r1, r4}\n\t"
        "mov r3, r1\n\t"
        "str r2, [sp]\n\t"
        "movw r2, #0x8ab\n\t"
        "mov r1, #5\n\t"
        ".inst 0xebfdbd56\n\t"
        "add sp, sp, #0x18\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0049f144_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vsub.f64 d0, d1, d0\n\t"
        "ldr r1, [pc, #0x38]\n\t"
        "ldr r0, [pc, #0x38]\n\t"
        "vldr d1, [r1]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L49f144_24\n\t"
        "vldr d1, [r0]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        ".L49f144_24:\n\t"
        "vldr d1, [r1]\n\t"
        "vneg.f64 d1, d1\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L49f144_40\n\t"
        "vldr d1, [r0]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        ".L49f144_40:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0043e74c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vldr d1, [r4, #0x48]\n\t"
        "vldr d0, [r4, #0x40]\n\t"
        ".inst 0xfafba375\n\t"
        "vstr d0, [r5]\n\t"
        "vldr d0, [r4, #0x38]\n\t"
        ".inst 0xfafba758\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r5, #8]\n\t"
        "vldr d1, [r4, #8]\n\t"
        "vldr d0, [r4, #0x20]\n\t"
        ".inst 0xfafba36d\n\t"
        "vstr d0, [r5, #0x10]\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00421130_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "ldr r4, [pc, #0x1f4]\n\t"
        "b .L421130_34\n\t"
        ".L421130_c:\n\t"
        "ldrb r3, [r1], #1\n\t"
        "eor r0, r0, r3, lsl #16\n\t"
        "mov r3, #0\n\t"
        ".L421130_18:\n\t"
        "lsl r0, r0, #1\n\t"
        "tst r0, #0x1000000\n\t"
        "beq .L421130_28\n\t"
        "eor r0, r0, r4\n\t"
        ".L421130_28:\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #8\n\t"
        "blt .L421130_18\n\t"
        ".L421130_34:\n\t"
        "subs r2, r2, #1\n\t"
        "bhs .L421130_c\n\t"
        "bic r0, r0, #0xff000000\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_004120dc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}\n\t"
        "mov r8, r0\n\t"
        "mov sb, r1\n\t"
        "mov r1, #1\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb013271\n\t"
        "mov r0, sb\n\t"
        ".inst 0xebfff942\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r0, #8\n\t"
        ".inst 0xebfff93e\n\t"
        "mov r6, r0\n\t"
        "mov r7, r1\n\t"
        "mov r0, #9\n\t"
        ".inst 0xebfff93a\n\t"
        "orr r6, r6, r0"
);
}


__attribute__((naked)) void FUN_0040eae0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8, d9}\n\t"
        ".inst 0xf2208150\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffadb\n\t"
        "vmov.f64 d0, d2\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffae1\n\t"
        "vneg.f64 d0, d8\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffb1e\n\t"
        "vneg.f64 d0, d9\n\t"
        "vpop {d8, d9}\n\t"
        "mov r0, r4\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafffafd"
);
}


__attribute__((naked)) void FUN_003e8bc0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mvn r4, #0\n\t"
        ".inst 0xeb01d382\n\t"
        "cmp r0, #0\n\t"
        "beq .L3e8bc0_3c\n\t"
        ".inst 0xeb01d363\n\t"
        "ldr r2, [r5, #0x800]\n\t"
        "ldr r3, [r5, #0x804]\n\t"
        "subs r4, r0, r2\n\t"
        "sbcs r1, r1, r3\n\t"
        "bhs .L3e8bc0_38\n\t"
        "subs r4, r2, r0\n\t"
        "b .L3e8bc0_3c\n\t"
        ".L3e8bc0_38:\n\t"
        "mov r4, #0\n\t"
        ".L3e8bc0_3c:\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003e7958_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        ".inst 0xeb01d81b\n\t"
        "cmp r0, #0\n\t"
        "beq .L3e7958_30\n\t"
        ".inst 0xeb01d7fc\n\t"
        "adds r0, r0, r4\n\t"
        "adc r1, r1, r5\n\t"
        "strd r0, r1, [r6]\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L3e7958_30:\n\t"
        "mov r0, #0\n\t"
        "mvn r1, #0\n\t"
        "str r0, [r6, #4]\n\t"
        "str r1, [r6]\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003e19b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, #0\n\t"
        "mov r2, #0\n\t"
        "ldr r1, [r4, #0x40]\n\t"
        "b .L3e19b8_28\n\t"
        ".L3e19b8_18:\n\t"
        "add r3, r4, r2, lsl #2\n\t"
        "ldr r3, [r3, #0x44]\n\t"
        "add r0, r0, r3\n\t"
        "add r2, r2, #1\n\t"
        ".L3e19b8_28:\n\t"
        "cmp r1, r2\n\t"
        "bgt .L3e19b8_18\n\t"
        ".inst 0xeb023a53\n\t"
        "vmov s0, r0\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vstr d0, [r4, #0x38]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003c1354_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, #0\n\t"
        "mov r4, #0\n\t"
        "b .L3c1354_34\n\t"
        ".L3c1354_10:\n\t"
        "ldr r5, [r0, r4, lsl #2]\n\t"
        "subs r5, r2, r5\n\t"
        "bpl .L3c1354_20\n\t"
        "rsb r5, r5, #0\n\t"
        ".L3c1354_20:\n\t"
        "cmp r5, r3\n\t"
        "bge .L3c1354_30\n\t"
        "mov r6, #1\n\t"
        "b .L3c1354_3c\n\t"
        ".L3c1354_30:\n\t"
        "add r4, r4, #1\n\t"
        ".L3c1354_34:\n\t"
        "cmp r4, r1\n\t"
        "blt .L3c1354_10\n\t"
        ".L3c1354_3c:\n\t"
        "mov r0, r6\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003b5fc0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r0\n\t"
        "mov r4, r1\n\t"
        "ldr r0, [r6]\n\t"
        "ldr r2, [r0, #4]\n\t"
        "mov r0, r6\n\t"
        "blx r2\n\t"
        "adds r4, r4, r0\n\t"
        "adc r5, r1, #0\n\t"
        ".L3b5fc0_24:\n\t"
        "ldr r0, [r6]\n\t"
        "ldr r1, [r0, #4]\n\t"
        "mov r0, r6\n\t"
        "blx r1\n\t"
        "subs r0, r0, r4\n\t"
        "sbcs r0, r1, r5\n\t"
        "blo .L3b5fc0_24\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00388d98_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "mov r4, #0\n\t"
        "b .L388d98_38\n\t"
        ".L388d98_10:\n\t"
        "add r5, r1, r4, lsl #3\n\t"
        "vldr d1, [r5]\n\t"
        "ldr r5, [r2, r4, lsl #2]\n\t"
        "add r5, r0, r5, lsl #2\n\t"
        "add r5, r5, #0x3b000\n\t"
        "ldr r5, [r5, #0x198]\n\t"
        "add r5, r0, r5, lsl #3\n\t"
        "vldr d2, [r5, #0x18]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "add r4, r4, #1\n\t"
        ".L388d98_38:\n\t"
        "cmp r4, r3\n\t"
        "blo .L388d98_10\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_00374624_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        "mov r0, r1\n\t"
        ".inst 0xf2800010\n\t"
        "vstr d0, [sp]\n\t"
        "ldr r1, [r0]\n\t"
        "cmp r1, #0x31\n\t"
        "bne .L374624_3c\n\t"
        "mov r2, sp\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        "ldr r1, [pc, #0x21c]\n\t"
        "vldr d0, [r1]\n\t"
        "vsub.f64 d2, d0, d1\n\t"
        "vldr d1, [r1, #8]\n\t"
        "mov r1, #8\n\t"
        ".inst 0xeb03e033\n\t"
        ".L374624_3c:\n\t"
        "vldr d0, [sp]\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_003473f0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "adds r4, r0, r3\n\t"
        "bpl .L3473f0_10\n\t"
        "rsb r4, r4, #0\n\t"
        ".L3473f0_10:\n\t"
        "subs r0, r0, r3\n\t"
        "bpl .L3473f0_1c\n\t"
        "rsb r0, r0, #0\n\t"
        ".L3473f0_1c:\n\t"
        "sub r3, r4, r0\n\t"
        "adds r0, r2, r1\n\t"
        "bpl .L3473f0_2c\n\t"
        "rsb r0, r0, #0\n\t"
        ".L3473f0_2c:\n\t"
        "sub r3, r3, r0\n\t"
        "subs r0, r2, r1\n\t"
        "bpl .L3473f0_3c\n\t"
        "rsb r0, r0, #0\n\t"
        ".L3473f0_3c:\n\t"
        "add r0, r0, r3\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0033e47c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r1, #0x82\n\t"
        "vldr d1, [pc, #-0x160]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vmov.f64 d1, #2.600000e+01\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        ".inst 0xeb04c7a6\n\t"
        "cmp r0, #0\n\t"
        "bge .L33e47c_34\n\t"
        "mov r0, #0\n\t"
        ".L33e47c_30:\n\t"
        "pop {r4, pc}\n\t"
        ".L33e47c_34:\n\t"
        "cmp r0, #0x1a\n\t"
        "blt .L33e47c_30\n\t"
        "mov r0, #0x19\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0052f420_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x18]\n\t"
        ".inst 0xfafd019e\n\t"
        "ldr r2, [pc, #0x14]\n\t"
        "ldr r1, [pc, #0x14]\n\t"
        ".inst 0xebfd0386\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0xc]\n\t"
        ".inst 0xeafffdd8\n\t"
        ".word 0x80e6d6bc\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80e6d6c0\n\t"
        ".inst 0xe92d4010\n\t"
        ".inst 0xebffe8b0\n\t"
        ".inst 0xe59f1118"
);
}


__attribute__((naked)) void FUN_0052ea80_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x88]\n\t"
        ".inst 0xfafd0406\n\t"
        "ldr r2, [pc, #0x84]\n\t"
        "ldr r1, [pc, #0x84]\n\t"
        ".inst 0xebfd05ee\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x7c]\n\t"
        ".inst 0xeaffffa7\n\t"
        "rsbhi r5, sl, r4, lsl lr\n\t"
        "strbpl r4, [r1, #-0x653]\n\t"
        "ldrbpl r4, [r3], #-0xf54\n\t"
        ".inst 0x53555441\n\t"
        "andeq r0, r0, r1, asr #32\n\t"
        "ldclpl p5, c2, [r3, #-0x16c]!\n\t"
        "cdphs p5, #3, c2, c0, c0, #1"
);
}


__attribute__((naked)) void FUN_0052e778_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x68]\n\t"
        ".inst 0xfafd04c8\n\t"
        "ldr r2, [pc, #0x64]\n\t"
        "ldr r1, [pc, #0x64]\n\t"
        ".inst 0xebfd06b0\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x5c]\n\t"
        ".inst 0xeaffffa7\n\t"
        ".inst 0x806a6dd8\n\t"
        ".inst 0x464c4553\n\t"
        ".inst 0x56525553\n\t"
        ".inst 0x54535945\n\t"
        ".inst 0x53555441\n\t"
        ".inst 0x00004131\n\t"
        ".inst 0x5d73255b"
);
}


__attribute__((naked)) void FUN_0052e1e4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x2c]\n\t"
        ".inst 0xfafd062d\n\t"
        "ldr r2, [pc, #0x28]\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        ".inst 0xebfd0815\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        ".inst 0xeaffffa3\n\t"
        "strhthi r5, [sl], #-0x8c\n\t"
        "stmdapl fp, {r1, r4, r6, sl, ip, lr} ^\n\t"
        "strbpl r5, [r1], #-0x453\n\t"
        "eorsmi r5, r1, #0x54000001\n\t"
        "andeq r0, r0, r0\n\t"
        ".word 0x80e683e8\n\t"
        ".word 0x08320000"
);
}


__attribute__((naked)) void FUN_0052bd20_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x24]\n\t"
        ".inst 0xfafd0f5e\n\t"
        "ldr r2, [pc, #0x20]\n\t"
        "ldr r1, [pc, #0x20]\n\t"
        ".inst 0xebfd1146\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x18]\n\t"
        ".inst 0xeaffffc4\n\t"
        "rsbhi lr, sb, ip, lsr fp\n\t"
        ".inst 0x33545650\n\t"
        "andeq r0, r0, r2, asr #32\n\t"
        ".word 0x80e5c358\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80e5c35c"
);
}


__attribute__((naked)) void FUN_00528dd8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x2c]\n\t"
        ".inst 0xfafd1b30\n\t"
        "ldr r2, [pc, #0x28]\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        ".inst 0xebfd1d18\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        ".inst 0xeaffffb4\n\t"
        "rsbhi r5, sl, r4, ror sp\n\t"
        ".inst 0x53534e49\n\t"
        "ldrbpl r4, [r5], #-0xc4f\n\t"
        ".inst 0x314e4f49\n\t"
        ".inst 0x00000042\n\t"
        ".word 0x80e27fa0\n\t"
        ".word 0x08320000"
);
}


__attribute__((naked)) void FUN_00528524_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x40]\n\t"
        ".inst 0xfafd1d5d\n\t"
        "ldr r2, [pc, #0x3c]\n\t"
        "ldr r1, [pc, #0x3c]\n\t"
        ".inst 0xebfd1f45\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x34]\n\t"
        ".inst 0xeafffee1\n\t"
        "andeq r0, r0, r0\n\t"
        "submi r0, sb, r0\n\t"
        "andeq r0, r0, r0\n\t"
        "subsmi r0, sb, r0\n\t"
        ".inst 0x33333333\n\t"
        "sbcmi r8, r3, r3, ror r7\n\t"
        "andeq r0, r0, r0"
);
}


__attribute__((naked)) void FUN_00527d38_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x44]\n\t"
        ".inst 0xfafd1f58\n\t"
        "ldr r2, [pc, #0x40]\n\t"
        "ldr r1, [pc, #0x40]\n\t"
        ".inst 0xebfd2140\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x38]\n\t"
        ".inst 0xeaffffbe\n\t"
        ".inst 0x806a4f98\n\t"
        "cdpmi p6, #4, c5, c5, c5, #2\n\t"
        "strbpl r4, [r1], #-0xc54\n\t"
        "subeq r4, r1, r3, asr #16\n\t"
        "ldclpl p5, c2, [r3, #-0x16c]!\n\t"
        "andeq r0, r0, r0\n\t"
        "rsbshi r1, pc, ip, lsl #24"
);
}


__attribute__((naked)) void FUN_005271ac_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r4, #0\n\t"
        ".inst 0xebfcd9e1\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfcdc8f\n\t"
        "vabs.f64 d0, d0\n\t"
        "vcmpe.f64 d0, d8\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L5271ac_34\n\t"
        "mov r4, #1\n\t"
        ".L5271ac_34:\n\t"
        "vpop {d8}\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_005262c0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x54]\n\t"
        ".inst 0xfafd25f6\n\t"
        "ldr r2, [pc, #0x50]\n\t"
        "ldr r1, [pc, #0x50]\n\t"
        ".inst 0xebfd27de\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x48]\n\t"
        ".inst 0xeaffffa8\n\t"
        "rsbhi r5, sl, ip, asr #15\n\t"
        "ldrbmi r4, [r3, #-0x142]\n\t"
        "ldrbpl r4, [r3], #-0x948\n\t"
        ".inst 0x4159524f\n\t"
        "andeq r0, r0, r0\n\t"
        "ldclpl p5, c2, [r3, #-0x16c]!\n\t"
        "andeq r0, r0, r0"
);
}


__attribute__((naked)) void FUN_00525cd0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x3c]\n\t"
        ".inst 0xfafd2772\n\t"
        "ldr r2, [pc, #0x38]\n\t"
        "ldr r1, [pc, #0x38]\n\t"
        ".inst 0xebfd295a\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x30]\n\t"
        ".inst 0xeaffffc6\n\t"
        "rsbhi lr, sb, ip, ror #18\n\t"
        ".inst 0x53505031\n\t"
        "andeq r0, r0, r1, asr #32\n\t"
        "ldclpl p5, c2, [r3, #-0x16c]!\n\t"
        "andeq r0, r0, r0\n\t"
        "eoreq r6, ip, r5, lsr #8\n\t"
        "ldcvs p14, c2, [sb], #-0x94"
);
}


__attribute__((naked)) void FUN_005243bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x28]\n\t"
        ".inst 0xfafd2db7\n\t"
        "ldr r2, [pc, #0x24]\n\t"
        "ldr r1, [pc, #0x24]\n\t"
        ".inst 0xebfd2f9f\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x1c]\n\t"
        ".inst 0xeaffffae\n\t"
        "rsbhi fp, sb, r4, asr #11\n\t"
        ".inst 0x41454d4e\n\t"
        ".inst 0x33414747\n\t"
        ".inst 0x00000000\n\t"
        ".word 0x80cf5a30\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291"
);
}


__attribute__((naked)) void FUN_00523344_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "sub sp, sp, #0x20\n\t"
        "add r2, sp, #8\n\t"
        "add r3, sp, #0x10\n\t"
        "str r2, [sp]\n\t"
        "ldr r2, [r0]\n\t"
        "ldr r4, [r2, #0x60]\n\t"
        "add r2, sp, #0x18\n\t"
        "blx r4\n\t"
        "vldr d0, [sp, #0x18]\n\t"
        "vldr d1, [sp, #0x10]\n\t"
        "vmul.f64 d0, d0, d0\n\t"
        "vmla.f64 d0, d1, d1\n\t"
        ".inst 0xfafd1188\n\t"
        "add sp, sp, #0x20\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_005149bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "movw r2, #0x29f8\n\t"
        "mov r1, #0\n\t"
        "add r0, r0, r2\n\t"
        "mov r4, r0\n\t"
        ".inst 0xebfd9c86\n\t"
        "vldr d8, [r0]\n\t"
        "mov r1, #1\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfd9c82\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafd4be6"
);
}


__attribute__((naked)) void FUN_00509cd4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r1, r2\n\t"
        "vpush {d8, d9, d10}\n\t"
        "vmov.f64 d10, d2\n\t"
        ".inst 0xf2208150\n\t"
        "add r0, r4, r5, lsl #4\n\t"
        "add r0, r0, #8\n\t"
        ".inst 0xebfd8929\n\t"
        "add r0, r4, r5, lsl #3\n\t"
        "vstr d8, [r0, #0x28]\n\t"
        "vstr d9, [r0, #0x38]\n\t"
        "vstr d10, [r0, #0x48]\n\t"
        "vpop {d8, d9, d10}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_005002ac_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r2\n\t"
        "add r0, r5, r1, lsl #2\n\t"
        "add r0, r0, #0x4000\n\t"
        "ldr r4, [r0, #0x210]\n\t"
        "mov r0, #0\n\t"
        ".inst 0xebfd931c\n\t"
        "add r0, r4, r4, lsl #1\n\t"
        "add r0, r0, r4, lsl #3\n\t"
        "add r0, r5, r0, lsl #5\n\t"
        "vldr d2, [r0, #0x80]\n\t"
        "vdiv.f64 d1, d2, d0\n\t"
        "vldr d0, [r0, #0x78]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004f76e4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9}\n\t"
        "vmov.f64 d8, d0\n\t"
        "vldr d0, [pc, #0x48]\n\t"
        "vcmpe.f64 d8, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4f76e4_20\n\t"
        "vmov.f64 d8, d0\n\t"
        ".L4f76e4_20:\n\t"
        ".inst 0xebfdc4ff\n\t"
        "vmov.f64 d9, d0\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xfafdc0a2\n\t"
        "vdiv.f64 d1, d9, d0\n\t"
        "vpop {d8, d9}\n\t"
        "vmov.f64 d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f5acc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x12c]\n\t"
        "vldr d1, [pc, #0x130]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x130]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x130]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x130]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x80]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfaf8cd08\n\t"
        "vldr d1, [pc, #0x7c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f5a8c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x144]\n\t"
        "vldr d1, [pc, #0x148]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x148]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x148]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x148]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0xc0]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfaf8cd18\n\t"
        "vldr d1, [pc, #0xbc]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f5a4c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x15c]\n\t"
        "vldr d1, [pc, #0x160]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x160]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x160]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x160]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x100]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfaf8cd28\n\t"
        "vldr d1, [pc, #0xfc]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f5a0c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x174]\n\t"
        "vldr d1, [pc, #0x178]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x178]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x178]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x178]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x140]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfaf8cd38\n\t"
        "vldr d1, [pc, #0x13c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f59cc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x17c]\n\t"
        "vldr d1, [pc, #0x180]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x180]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x180]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x180]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x180]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfaf8cd48\n\t"
        "vldr d1, [pc, #0x17c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004e0348_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r6, r1\n\t"
        "mov r4, r3\n\t"
        "vpush {d8}\n\t"
        "mov r1, r6\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebffff42\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r2, r4\n\t"
        "mov r1, r6\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebffff3d\n\t"
        "vsub.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004dd89c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d3, d0\n\t"
        "sub r0, r2, #1\n\t"
        "add r0, r1, r0, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        "sub r0, r2, #2\n\t"
        "cmp r0, #0\n\t"
        "blt .L4dd89c_3c\n\t"
        ".L4dd89c_1c:\n\t"
        "add r2, r1, r0, lsl #3\n\t"
        "vmov.f64 d2, d0\n\t"
        "vldr d1, [r2]\n\t"
        "vmov.f64 d0, d1\n\t"
        "vmla.f64 d0, d2, d3\n\t"
        "sub r0, r0, #1\n\t"
        "cmp r0, #0\n\t"
        "bge .L4dd89c_1c\n\t"
        ".L4dd89c_3c:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004b6eb4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x54]\n\t"
        ".inst 0xfafee2f9\n\t"
        "ldr r2, [pc, #0x50]\n\t"
        "ldr r1, [pc, #0x50]\n\t"
        ".inst 0xebfee4e1\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x48]\n\t"
        ".inst 0xeaffff93\n\t"
        "rsbhi sp, sb, r8, lsl lr\n\t"
        ".inst 0x41554d49\n\t"
        "andeq r0, r0, r0\n\t"
        "strhthi sp, [sl], #-0x5c\n\t"
        "strbtvc r6, [sb], #-0xe69\n\t"
        "stmdbvs ip!, {r0, r3, r5, r6, r8, sp, lr} ^\n\t"
        "rsbeq r6, r4, sl, ror r5"
);
}


__attribute__((naked)) void FUN_00492db0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "add r0, r0, #0x800\n\t"
        "vldr d1, [r1, #0x20]\n\t"
        "vldr d0, [r1, #0x18]\n\t"
        "vldr d2, [r0, #0x2a8]\n\t"
        "vmls.f64 d1, d0, d2\n\t"
        "vstr d1, [r1, #0x20]\n\t"
        "vldr d1, [r1, #0x28]\n\t"
        "vldr d2, [r0, #0x2b0]\n\t"
        "vmls.f64 d1, d0, d2\n\t"
        "vstr d1, [r1, #0x28]\n\t"
        "vldr d1, [r1, #0x30]\n\t"
        "vldr d2, [r0, #0x2b8]\n\t"
        "vmls.f64 d1, d0, d2\n\t"
        "vstr d1, [r1, #0x30]\n\t"
        "mov r0, #1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00486d7c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [r0]\n\t"
        "cmp r0, #0\n\t"
        "beq .L486d7c_28\n\t"
        "ldr r1, [pc, #0x1c]\n\t"
        "ldr r1, [r1]\n\t"
        "cmp r1, #0\n\t"
        "beq .L486d7c_2c\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafdfe68\n\t"
        ".L486d7c_28:\n\t"
        ".inst 0xebffffc2\n\t"
        ".L486d7c_2c:\n\t"
        "pop {r4, pc}\n\t"
        ".inst 0x48200000\n\t"
        ".word 0x806e17d4\n\t"
        ".inst 0x544e5552\n\t"
        ".inst 0x00454d49"
);
}


__attribute__((naked)) void FUN_00485238_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0xd8]\n\t"
        "strb r1, [r0]\n\t"
        "mov r0, #0\n\t"
        "ldr r3, [pc, #-0x6c]\n\t"
        "mov r4, #0\n\t"
        ".L485238_18:\n\t"
        "strb r4, [r3, r0]\n\t"
        "add r0, r0, #1\n\t"
        "cmp r0, #0xa\n\t"
        "blt .L485238_18\n\t"
        "movs r0, r1\n\t"
        "beq .L485238_3c\n\t"
        "cmp r2, #0xa\n\t"
        "bge .L485238_3c\n\t"
        "strb r1, [r3, r2]\n\t"
        ".L485238_3c:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00480b38_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "mov r0, #0\n\t"
        "cmp r4, #0x13\n\t"
        "bhs .L480b38_3c\n\t"
        "mov r1, r4\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfffdb5\n\t"
        "movs r1, r0\n\t"
        "add r0, r5, r4\n\t"
        "bne .L480b38_38\n\t"
        "mov r1, #0\n\t"
        "strb r1, [r0, #0x24]\n\t"
        ".L480b38_38:\n\t"
        "ldrb r0, [r0, #0x24]\n\t"
        ".L480b38_3c:\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0047bc30_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r2\n\t"
        ".inst 0xeb008c98\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r4]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r0]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [r4, #8]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [r4, #0x10]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00468ac8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r2\n\t"
        ".inst 0xeb00d8f2\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r4]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [r4]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [r4]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00468a3c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r2\n\t"
        ".inst 0xeb00d915\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r4]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r0]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [r4, #8]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [r4, #0x10]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004689c8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r1]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "beq .L4689c8_3c\n\t"
        "vldr d1, [r0]\n\t"
        "vdiv.f64 d2, d1, d0\n\t"
        "vstr d2, [r0]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [r1]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [r1]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #0x10]\n\t"
        ".L4689c8_3c:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0045ce64_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r2, #0\n\t"
        ".L45ce64_8:\n\t"
        "mov r1, #0\n\t"
        "add r3, r2, r2, lsl #1\n\t"
        "add r4, r0, r3, lsl #3\n\t"
        ".L45ce64_14:\n\t"
        "add r3, r4, r1, lsl #3\n\t"
        "vldr d1, [r3]\n\t"
        "vdiv.f64 d2, d1, d0\n\t"
        "vstr d2, [r3]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #3\n\t"
        "blo .L45ce64_14\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #3\n\t"
        "blo .L45ce64_8\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045ce24_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r2, #0\n\t"
        ".L45ce24_8:\n\t"
        "mov r1, #0\n\t"
        "add r3, r2, r2, lsl #1\n\t"
        "add r4, r0, r3, lsl #3\n\t"
        ".L45ce24_14:\n\t"
        "add r3, r4, r1, lsl #3\n\t"
        "vldr d1, [r3]\n\t"
        "vmul.f64 d1, d1, d0\n\t"
        "vstr d1, [r3]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #3\n\t"
        "blo .L45ce24_14\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #3\n\t"
        "blo .L45ce24_8\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045cde4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r2, #0\n\t"
        ".L45cde4_8:\n\t"
        "mov r1, #0\n\t"
        "add r3, r2, r2, lsl #1\n\t"
        "add r4, r0, r3, lsl #3\n\t"
        ".L45cde4_14:\n\t"
        "add r3, r4, r1, lsl #3\n\t"
        "vldr d1, [r3]\n\t"
        "vsub.f64 d1, d1, d0\n\t"
        "vstr d1, [r3]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #3\n\t"
        "blo .L45cde4_14\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #3\n\t"
        "blo .L45cde4_8\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045cda4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r2, #0\n\t"
        ".L45cda4_8:\n\t"
        "mov r1, #0\n\t"
        "add r3, r2, r2, lsl #1\n\t"
        "add r4, r0, r3, lsl #3\n\t"
        ".L45cda4_14:\n\t"
        "add r3, r4, r1, lsl #3\n\t"
        "vldr d1, [r3]\n\t"
        "vadd.f64 d1, d1, d0\n\t"
        "vstr d1, [r3]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #3\n\t"
        "blo .L45cda4_14\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #3\n\t"
        "blo .L45cda4_8\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045c4d8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xeb0149fa\n\t"
        "mov r2, #0\n\t"
        ".L45c4d8_18:\n\t"
        "add r1, r4, r2, lsl #3\n\t"
        "vldr d1, [r1]\n\t"
        "add r1, r0, r2, lsl #3\n\t"
        "vsub.f64 d1, d8, d1\n\t"
        "vstr d1, [r1]\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #9\n\t"
        "blo .L45c4d8_18\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00458084_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r3, lr}\n\t"
        "ldr r1, [r0, #0xab4]\n\t"
        "mov r2, sp\n\t"
        "add r0, r0, r1, lsl #2\n\t"
        "ldr r0, [r0, #0xaa0]\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r3, [r1, #0x20]\n\t"
        "mov r1, #0\n\t"
        "blx r3\n\t"
        "cmp r0, #1\n\t"
        "bne .L458084_34\n\t"
        "mov r0, #0\n\t"
        "str r0, [sp]\n\t"
        ".L458084_34:\n\t"
        "ldr r0, [sp]\n\t"
        "uxth r0, r0\n\t"
        "pop {r3, pc}"
);
}


__attribute__((naked)) void FUN_0044fa94_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [r1]\n\t"
        "ldr r1, [r0, #8]\n\t"
        "vldr d2, [r0]\n\t"
        "vmov s0, r1\n\t"
        "add r2, r1, #1\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vmov s0, r2\n\t"
        "vcvt.f64.u32 d2, s0\n\t"
        "vdiv.f64 d0, d1, d2\n\t"
        "vstr d0, [r0]\n\t"
        "ldr r3, [r0, #0xc]\n\t"
        "cmp r1, r3\n\t"
        "bhs .L44fa94_3c\n\t"
        "str r2, [r0, #8]\n\t"
        ".L44fa94_3c:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0044dc74_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        ".inst 0xeb003803\n\t"
        "mov r1, r5\n\t"
        ".inst 0xeb003836\n\t"
        "cmn r0, #1\n\t"
        "beq .L44dc74_30\n\t"
        "uxth r1, r0\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        ".inst 0xeafffb3a\n\t"
        ".L44dc74_30:\n\t"
        "mov r0, #0x14\n\t"
        "str r0, [r4, #0x6d4]\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0044a2d8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "mov r2, #0\n\t"
        "ldr r3, [r0, #0xc]\n\t"
        "b .L44a2d8_34\n\t"
        ".L44a2d8_14:\n\t"
        "ldr r4, [r0, #0x14]\n\t"
        "add r4, r4, r2, lsl #3\n\t"
        "vldr d1, [r4]\n\t"
        "ldr r4, [r1, #0x14]\n\t"
        "add r4, r4, r2, lsl #3\n\t"
        "vldr d2, [r4]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "add r2, r2, #1\n\t"
        ".L44a2d8_34:\n\t"
        "cmp r3, r2\n\t"
        "bhi .L44a2d8_14\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00410554_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r0, #8]\n\t"
        "vldr d3, [r0, #0x10]\n\t"
        "vldr d4, [r1]\n\t"
        "vldr d5, [r1, #8]\n\t"
        "vldr d2, [r1, #0x10]\n\t"
        "vmul.f64 d6, d1, d2\n\t"
        "vmls.f64 d6, d3, d5\n\t"
        "vstr d6, [r2]\n\t"
        "vmul.f64 d3, d3, d4\n\t"
        "vmls.f64 d3, d0, d2\n\t"
        "vstr d3, [r2, #8]\n\t"
        "vmul.f64 d0, d0, d5\n\t"
        "vmls.f64 d0, d1, d4\n\t"
        "vstr d0, [r2, #0x10]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0040df3c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x11c]\n\t"
        "vldr d1, [pc, #0x120]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x120]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x120]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x120]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x70]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfafc6bec\n\t"
        "vldr d1, [pc, #0x6c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0040defc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x134]\n\t"
        "vldr d1, [pc, #0x138]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x138]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x138]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x138]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0xb0]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfafc6bfc\n\t"
        "vldr d1, [pc, #0xac]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0040debc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x14c]\n\t"
        "vldr d1, [pc, #0x150]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x150]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x150]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x150]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0xf0]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfafc6c0c\n\t"
        "vldr d1, [pc, #0xec]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0040de7c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x164]\n\t"
        "vldr d1, [pc, #0x168]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x168]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x168]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x168]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x130]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfafc6c1c\n\t"
        "vldr d1, [pc, #0x12c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0040de3c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d2, [pc, #0x16c]\n\t"
        "vldr d1, [pc, #0x170]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x170]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x170]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x170]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vldr d1, [pc, #0x170]\n\t"
        "vmov.f64 d0, d2\n\t"
        ".inst 0xfafc6c2c\n\t"
        "vldr d1, [pc, #0x16c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003e0668_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [pc, #0x2c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".inst 0xeb026cdb\n\t"
        "cmp r4, #4\n\t"
        "bne .L3e0668_30\n\t"
        "movw r1, #0x36b0\n\t"
        "cmp r0, r1\n\t"
        "blo .L3e0668_34\n\t"
        "sub r0, r0, r1\n\t"
        ".L3e0668_30:\n\t"
        "pop {r4, pc}\n\t"
        ".L3e0668_34:\n\t"
        "ldr r1, [pc, #0xc]\n\t"
        "add r0, r0, r1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003dde54_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, r0\n\t"
        "mov r0, r2\n\t"
        "bfi r0, r1, #0, #2\n\t"
        "subs r1, r0, r2\n\t"
        "bpl .L3dde54_18\n\t"
        "rsb r1, r1, #0\n\t"
        ".L3dde54_18:\n\t"
        "cmp r1, #2\n\t"
        "ble .L3dde54_2c\n\t"
        "cmp r0, r2\n\t"
        "bge .L3dde54_30\n\t"
        "add r0, r0, #4\n\t"
        ".L3dde54_2c:\n\t"
        "bx lr\n\t"
        ".L3dde54_30:\n\t"
        "cmp r0, #2\n\t"
        "blt .L3dde54_2c\n\t"
        "sub r0, r0, #4\n\t"
        "bx lr"
);
}

