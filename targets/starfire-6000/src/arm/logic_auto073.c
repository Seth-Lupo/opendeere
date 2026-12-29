/* auto-wave 10: 295 functions, 12316 bytes (asmgen naked-asm) */

__attribute__((naked)) void FUN_003dde14_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, r0\n\t"
        "mov r0, r2\n\t"
        "bfi r0, r1, #0, #8\n\t"
        "subs r1, r0, r2\n\t"
        "bpl .L3dde14_18\n\t"
        "rsb r1, r1, #0\n\t"
        ".L3dde14_18:\n\t"
        "cmp r1, #0x7f\n\t"
        "ble .L3dde14_2c\n\t"
        "cmp r0, r2\n\t"
        "bge .L3dde14_30\n\t"
        "add r0, r0, #0x100\n\t"
        ".L3dde14_2c:\n\t"
        "bx lr\n\t"
        ".L3dde14_30:\n\t"
        "cmp r0, #0x100\n\t"
        "blt .L3dde14_2c\n\t"
        "sub r0, r0, #0x100\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003d9f64_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r0, r2\n\t"
        ".inst 0xebffff6a\n\t"
        "ldr r2, [pc, #0x34c]\n\t"
        "movs r3, r0\n\t"
        "sub r0, r5, #1\n\t"
        "beq .L3d9f64_34\n\t"
        "add r0, r2, r0, lsl #2\n\t"
        "ldr r0, [r0, #0x30]\n\t"
        "add r0, r0, r4\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L3d9f64_34:\n\t"
        "ldr r0, [r2, r0, lsl #2]\n\t"
        "add r0, r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003d9c94_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "movw r2, #0xffff\n\t"
        "ldr r3, [pc, #0x34]\n\t"
        "b .L3d9c94_28\n\t"
        ".L3d9c94_10:\n\t"
        "ldrb r4, [r0], #1\n\t"
        "eor r4, r4, r2, lsr #8\n\t"
        "and r4, r4, #0xff\n\t"
        "add r4, r3, r4, lsl #1\n\t"
        "ldrh r4, [r4]\n\t"
        "eor r2, r4, r2, lsl #8\n\t"
        ".L3d9c94_28:\n\t"
        "subs r1, r1, #1\n\t"
        "bhs .L3d9c94_10\n\t"
        "ubfx r0, r2, #8, #8\n\t"
        "add r0, r0, r2, lsl #8\n\t"
        "uxth r0, r0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003d9c54_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, r0\n\t"
        "push {r4, lr}\n\t"
        "mov r0, #0\n\t"
        "ldr r3, [pc, #0x70]\n\t"
        "b .L3d9c54_34\n\t"
        ".L3d9c54_14:\n\t"
        "ldrb r4, [r2]\n\t"
        "eor r4, r4, r0, lsr #8\n\t"
        "add r4, r3, r4, lsl #1\n\t"
        "ldrh r4, [r4]\n\t"
        "eor r0, r4, r0, lsl #8\n\t"
        "uxth r0, r0\n\t"
        "sub r1, r1, #1\n\t"
        "add r2, r2, #1\n\t"
        ".L3d9c54_34:\n\t"
        "cmp r1, #0\n\t"
        "bne .L3d9c54_14\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003ce3f0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "movw r2, #0xffff\n\t"
        "ldr r4, [pc, #0x30]\n\t"
        "b .L3ce3f0_28\n\t"
        ".L3ce3f0_10:\n\t"
        "ldrb r3, [r0], #1\n\t"
        "eor r3, r3, r2, lsr #8\n\t"
        "add r3, r4, r3, lsl #1\n\t"
        "ldrh r3, [r3]\n\t"
        "eor r2, r3, r2, lsl #8\n\t"
        "uxth r2, r2\n\t"
        ".L3ce3f0_28:\n\t"
        "subs r1, r1, #1\n\t"
        "bhs .L3ce3f0_10\n\t"
        "lsr r0, r2, #8\n\t"
        "add r0, r0, r2, lsl #8\n\t"
        "uxth r0, r0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003a2ca8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #1\n\t"
        "cmp r3, #5\n\t"
        "beq .L3a2ca8_3c\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        "vsub.f64 d1, d0, d1\n\t"
        "vmov s0, r1\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L3a2ca8_3c\n\t"
        "mov r0, #0\n\t"
        "mov r1, #0x19\n\t"
        "str r1, [r2]\n\t"
        "mov r1, #0\n\t"
        "str r1, [r2, #4]\n\t"
        ".L3a2ca8_3c:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a688_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "pld [r0]\n\t"
        "vldmia r1, {d0, d1}\n\t"
        ".inst 0xf2904a10\n\t"
        ".inst 0xf2906a11\n\t"
        "teq r2, #0\n\t"
        "beq .L35a688_28\n\t"
        ".inst 0xf2a44554\n\t"
        ".inst 0xf2804158\n\t"
        ".inst 0xf2a46556\n\t"
        ".inst 0xf2806158\n\t"
        ".L35a688_28:\n\t"
        "vldmia r0, {d0, d1, d2, d3}\n\t"
        ".inst 0xf3200844\n\t"
        ".inst 0xf3222846\n\t"
        "vstmia r0, {d0, d1, d2, d3}\n\t"
        "vmov.32 r0, d4[0]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a604_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "pld [r0]\n\t"
        "vldmia r1, {d0, d1}\n\t"
        ".inst 0xf2904a10\n\t"
        ".inst 0xf2906a11\n\t"
        "teq r2, #0\n\t"
        "beq .L35a604_28\n\t"
        ".inst 0xf2a44554\n\t"
        ".inst 0xf2804158\n\t"
        ".inst 0xf2a46556\n\t"
        ".inst 0xf2806158\n\t"
        ".L35a604_28:\n\t"
        "vldmia r0, {d0, d1, d2, d3}\n\t"
        ".inst 0xf2200844\n\t"
        ".inst 0xf2222846\n\t"
        "vstmia r0, {d0, d1, d2, d3}\n\t"
        "vmov.32 r0, d4[0]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003300d4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r3, lr}\n\t"
        "mov r1, #0\n\t"
        "str r1, [sp]\n\t"
        "ldr r2, [r0]\n\t"
        "ldrb r1, [r0, #0x44]\n\t"
        "ldr r3, [r2]\n\t"
        "mov r2, sp\n\t"
        "blx r3\n\t"
        "ldr r0, [sp]\n\t"
        "ands r0, r0, #0x400\n\t"
        "str r0, [sp]\n\t"
        "beq .L3300d4_38\n\t"
        "mov r0, #0\n\t"
        "pop {r3, pc}\n\t"
        ".L3300d4_38:\n\t"
        "mov r0, #1\n\t"
        "pop {r3, pc}"
);
}


__attribute__((naked)) void FUN_00528938_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x2c]\n\t"
        ".inst 0xfafd1c58\n\t"
        "ldr r2, [pc, #0x28]\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        ".inst 0xebfd1e40\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        ".inst 0xeaffff0c\n\t"
        ".inst 0x8069ebd4\n\t"
        ".inst 0x81034a50\n\t"
        ".inst 0x8277f960\n\t"
        ".inst 0x8278cc34\n\t"
        ".inst 0x8279cb28\n\t"
        ".word 0x80e26754"
);
}


__attribute__((naked)) void FUN_00525514_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xfaf80807\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vldr d1, [pc, #0x54]\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L525514_20\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "b .L525514_30\n\t"
        ".L525514_20:\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L525514_30\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        ".L525514_30:\n\t"
        "vldr d1, [pc, #0x38]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00510690_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "mov r1, #7\n\t"
        ".inst 0xebfd5ed1\n\t"
        "cmp r0, #0x15\n\t"
        "bls .L510690_1c\n\t"
        "mov r0, #0x15\n\t"
        ".L510690_1c:\n\t"
        "vmov s2, r4\n\t"
        "ldr r2, [pc, #0xac]\n\t"
        "vldr d2, [pc, #0x88]\n\t"
        "add r0, r2, r0, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        "vcvt.f64.u32 d1, s2\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00505a18_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r0, #0\n\t"
        "ldr r3, [pc, #0x3d8]\n\t"
        "b .L505a18_30\n\t"
        ".L505a18_10:\n\t"
        "ldrb r4, [r1]\n\t"
        "eor r4, r4, r0, lsr #8\n\t"
        "add r4, r3, r4, lsl #1\n\t"
        "ldrh r4, [r4]\n\t"
        "eor r0, r4, r0, lsl #8\n\t"
        "uxth r0, r0\n\t"
        "sub r2, r2, #1\n\t"
        "add r1, r1, #1\n\t"
        ".L505a18_30:\n\t"
        "cmp r2, #0\n\t"
        "bne .L505a18_10\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f64b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xfaf8ca94\n\t"
        "vldr d1, [pc, #0x210]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0x210]\n\t"
        "vmla.f64 d0, d8, d1\n\t"
        "vldr d1, [pc, #0x1f8]\n\t"
        "vpop {d8}\n\t"
        "pop {r4, lr}\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".inst 0xeaffffe5"
);
}


__attribute__((naked)) void FUN_004f2eb0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r1, [r0]\n\t"
        "vldr d1, [pc, #0x30]\n\t"
        "rsb r1, r1, r1, lsl #3\n\t"
        "vmov s0, r1\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vldr d1, [r0, #8]\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        "vldr d2, [r0]\n\t"
        "vadd.f64 d1, d1, d2\n\t"
        "vldr d2, [pc, #0x18]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0x18]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004f2bcc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "movw r2, #0x26e0\n\t"
        "mov r1, #0\n\t"
        "add r0, r0, r2\n\t"
        "mov r4, r0\n\t"
        ".inst 0xebfe2402\n\t"
        "vldr d8, [r0]\n\t"
        "mov r1, #1\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfe23fe\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004e662c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x40]\n\t"
        ".inst 0xfafe251b\n\t"
        "ldr r2, [pc, #0x3c]\n\t"
        "ldr r1, [pc, #0x3c]\n\t"
        ".inst 0xebfe2703\n\t"
        "ldr r0, [pc, #0x38]\n\t"
        "vldr d1, [pc, #0x38]\n\t"
        "vldr d0, [r0]\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "pop {r4, lr}\n\t"
        "add r0, r0, #0x10\n\t"
        ".inst 0xeaff219b"
);
}


__attribute__((naked)) void FUN_004c44c4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xebfeaa17\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #8]\n\t"
        "blx r1\n\t"
        "ldr r2, [pc, #-0x34]\n\t"
        "ldr r3, [r2, #8]\n\t"
        "ldr r2, [r2, #0xc]\n\t"
        "subs r0, r3, r0\n\t"
        "sbcs r0, r2, r1\n\t"
        "bhs .L4c44c4_34\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}\n\t"
        ".L4c44c4_34:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004a9428_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "add r0, r4, r4, lsl #4\n\t"
        "add r0, r5, r0, lsl #3\n\t"
        ".inst 0xeb0186eb\n\t"
        "movs r1, r0\n\t"
        "add r0, r5, r4, lsl #2\n\t"
        "beq .L4a9428_30\n\t"
        "mov r1, #1\n\t"
        "str r1, [r0, #0x880]\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L4a9428_30:\n\t"
        "mov r1, #0\n\t"
        "str r1, [r0, #0x880]\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0047b1f8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r3, [r0, #0x18]\n\t"
        "ldr r4, [r0, #0x1c]\n\t"
        "adds r3, r3, r1\n\t"
        "adc r2, r4, #0\n\t"
        "str r2, [r0, #0x1c]\n\t"
        "str r3, [r0, #0x18]\n\t"
        "ldr r2, [r0, #0x50]\n\t"
        "cmp r2, r1\n\t"
        "bls .L47b1f8_38\n\t"
        "str r1, [r0, #0x50]\n\t"
        "ldr r1, [pc, #8]\n\t"
        "ldr r1, [r1]\n\t"
        "str r1, [r0, #0x54]\n\t"
        ".L47b1f8_38:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00468b08_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "vldr d0, [r4]\n\t"
        ".inst 0xebffd936\n\t"
        "vmov.f64 d8, d0\n\t"
        "vldr d0, [r4, #8]\n\t"
        ".inst 0xebffd933\n\t"
        "vadd.f64 d8, d8, d0\n\t"
        "vldr d0, [r4, #0x10]\n\t"
        ".inst 0xebffd930\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafffb94"
);
}


__attribute__((naked)) void FUN_0045edf0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r4, #0x2c]\n\t"
        "cmp r0, #0\n\t"
        "blt .L45edf0_30\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffffcd\n\t"
        "ldr r0, [r4, #0x14]\n\t"
        "add r0, r0, #1\n\t"
        "str r0, [r4, #0x14]\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffffe0\n\t"
        ".L45edf0_30:\n\t"
        "dmb st\n\t"
        "ldr r0, [r4, #0x20]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045e1c4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebfffec9\n\t"
        "vmov.f64 d3, d0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebfffec6\n\t"
        "vsub.f64 d0, d3, d0\n\t"
        "vldr d1, [pc, #-0x10c]\n\t"
        "vabs.f64 d0, d0\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L45e1c4_34\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e1c4_34:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0045e188_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebfffed8\n\t"
        "vmov.f64 d3, d0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebfffed5\n\t"
        "vsub.f64 d0, d3, d0\n\t"
        "vldr d1, [pc, #-0xd0]\n\t"
        "vabs.f64 d0, d0\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L45e188_34\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e188_34:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0044873c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "mov r1, #0\n\t"
        "ldr r2, [r0, #0xc]\n\t"
        "b .L44873c_30\n\t"
        ".L44873c_14:\n\t"
        "ldr r4, [r0, #0x10]\n\t"
        "ldr r3, [r0, #0x14]\n\t"
        "mla r4, r1, r4, r1\n\t"
        "add r3, r3, r4, lsl #3\n\t"
        "vldr d1, [r3]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "add r1, r1, #1\n\t"
        ".L44873c_30:\n\t"
        "cmp r2, r1\n\t"
        "bhi .L44873c_14\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00448700_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "mov r2, #0\n\t"
        "ldr r3, [r0, #0xc]\n\t"
        "b .L448700_30\n\t"
        ".L448700_14:\n\t"
        "ldr r5, [r0, #0x10]\n\t"
        "ldr r4, [r0, #0x14]\n\t"
        "mla r5, r2, r5, r1\n\t"
        "add r4, r4, r5, lsl #3\n\t"
        "vldr d1, [r4]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "add r2, r2, #1\n\t"
        ".L448700_30:\n\t"
        "cmp r3, r2\n\t"
        "bhi .L448700_14\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0043d978_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, lr}\n\t"
        "mov r4, r0\n\t"
        ".inst 0xebfbc754\n\t"
        "mov r1, r0\n\t"
        "ldr r0, [r4, #0x70]\n\t"
        "add r1, r1, r0, lsl #4\n\t"
        "ldrh r6, [r1, #0xe]\n\t"
        "ldr r1, [r4, #0x108]\n\t"
        "cmp r1, r6\n\t"
        ".inst 0xda000021\n\t"
        "cmp r0, #0xc8\n\t"
        ".inst 0xda000008\n\t"
        ".inst 0xeb00bc58\n\t"
        "ldrh r1, [r4, #0xe0]\n\t"
        "ldr r2, [r4, #0x70]"
);
}


__attribute__((naked)) void FUN_00411748_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r6, r1\n\t"
        "mvn r4, #6\n\t"
        "mov r1, r6\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfffee1\n\t"
        "orrs r0, r0, r1\n\t"
        "beq .L411748_34\n\t"
        "mov r1, r6\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebffffda\n\t"
        "mov r4, r0\n\t"
        ".L411748_34:\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0040f4d0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #-0x70]\n\t"
        "vsub.f64 d0, d0, d2\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #-0x74]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d2, [pc, #0x320]\n\t"
        "vldr d1, [pc, #0x324]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x324]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vldr d1, [pc, #0x324]\n\t"
        "vmla.f64 d1, d2, d0\n\t"
        "vldr d0, [pc, #-0x68]\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003fe674_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vsub.f64 d8, d0, d1\n\t"
        "vmov.f64 d0, #5.000000e-01\n\t"
        "vldr d1, [pc, #0x4c]\n\t"
        "vmul.f64 d0, d8, d0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".inst 0xeb019668\n\t"
        "vmov s0, r0\n\t"
        "vldr d2, [pc, #0x40]\n\t"
        "vcvt.f64.s32 d1, s0\n\t"
        "vmov.f64 d0, d8\n\t"
        "vmls.f64 d0, d1, d2\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003e035c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "movw r2, #0x2538\n\t"
        "mov r1, #0\n\t"
        "add r0, r0, r2\n\t"
        "mov r4, r0\n\t"
        ".inst 0xeb026e1e\n\t"
        "vldr d8, [r0]\n\t"
        "mov r1, #1\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb026e1a\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003d7a80_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "mov r1, #7\n\t"
        ".inst 0xeb0241d5\n\t"
        "cmp r0, #0x15\n\t"
        "bls .L3d7a80_1c\n\t"
        "mov r0, #0x15\n\t"
        ".L3d7a80_1c:\n\t"
        "vmov s2, r4\n\t"
        "ldr r2, [pc, #0x7c]\n\t"
        "vldr d2, [pc, #0x50]\n\t"
        "add r0, r2, r0, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        "vcvt.f64.u32 d1, s2\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003ab7ec_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r2, [pc, #0x30]\n\t"
        "ldrb r3, [r2, r0]\n\t"
        "add r2, r0, r1, lsl #3\n\t"
        "add r4, r2, #0x1400\n\t"
        "cmp r3, #0\n\t"
        "beq .L3ab7ec_34\n\t"
        "add r0, r0, #0x3c400\n\t"
        "add r0, r0, #0x1f8\n\t"
        ".inst 0xebffc042\n\t"
        "vldr d1, [r4, #0x78]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "pop {r4, pc}\n\t"
        ".L3ab7ec_34:\n\t"
        "vldr d0, [r4, #0x78]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0036c26c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffff0\n\t"
        "vabs.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb000003\n\t"
        "vdiv.f64 d1, d8, d0\n\t"
        "vpop {d8}\n\t"
        "vmov.f64 d0, d1\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0035a8e0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "pld [r0]\n\t"
        "pld [r0, #0x200]\n\t"
        "add r2, r0, #0x200\n\t"
        "vld1.32 {d0, d1}, [r0]!\n\t"
        "vld1.32 {d6, d7}, [r2]!\n\t"
        "mov r3, #0x1f\n\t"
        ".L35a8e0_18:\n\t"
        "vld1.32 {d2, d3}, [r0]!\n\t"
        ".inst 0xf2000152\n\t"
        "vld1.32 {d4, d5}, [r2]!\n\t"
        ".inst 0xf2066154\n\t"
        "subs r3, r3, #1\n\t"
        "bne .L35a8e0_18\n\t"
        ".inst 0xf2000156\n\t"
        "vst1.32 {d0, d1}, [r1]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0033bfb0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "mov r0, r2\n\t"
        "mov r1, r3\n\t"
        ".inst 0xfaffb019\n\t"
        "vmov d0, r0, r1\n\t"
        "vldr d1, [pc, #0x2ec]\n\t"
        "vmul.f64 d8, d0, d1\n\t"
        "ldrd r0, r1, [r4, #8]\n\t"
        ".inst 0xfaffb014\n\t"
        "vmov d1, r0, r1\n\t"
        "vdiv.f64 d0, d8, d1\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0033107c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r0, #0\n\t"
        "ldr r3, [pc, #0x1dc]\n\t"
        "b .L33107c_30\n\t"
        ".L33107c_10:\n\t"
        "ldrb r4, [r1]\n\t"
        "eor r4, r4, r0, lsr #8\n\t"
        "add r4, r3, r4, lsl #1\n\t"
        "ldrh r4, [r4]\n\t"
        "eor r0, r4, r0, lsl #8\n\t"
        "uxth r0, r0\n\t"
        "sub r2, r2, #1\n\t"
        "add r1, r1, #1\n\t"
        ".L33107c_30:\n\t"
        "cmp r2, #0\n\t"
        "bne .L33107c_10\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00523384_dup(void)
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
        "vldr d0, [sp, #8]\n\t"
        "vmul.f64 d0, d0, d0\n\t"
        ".inst 0xfafd117a\n\t"
        "add sp, sp, #0x20\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0050af70_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "cmp r1, #0\n\t"
        "beq .L50af70_18\n\t"
        "ldr r2, [pc, #0x28]\n\t"
        "ldr r1, [r2, r1, lsl #2]\n\t"
        "ldrb r0, [r0, r1]\n\t"
        "bx lr\n\t"
        ".L50af70_18:\n\t"
        "ldrb r1, [r0]\n\t"
        "ldrb r0, [r0, #5]\n\t"
        "orrs r0, r0, r1\n\t"
        "beq .L50af70_30\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L50af70_30:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0050a94c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb000057\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb000020\n\t"
        "vmov s0, r0\n\t"
        "vcvt.f64.u32 d1, s0\n\t"
        "vdiv.f64 d0, d8, d1\n\t"
        "vpop {d8}\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafd7404"
);
}


__attribute__((naked)) void FUN_004ddd9c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        ".inst 0xf2800010\n\t"
        "mov r3, #0\n\t"
        "add r1, r1, r1, lsl #2\n\t"
        "add r0, r0, r1, lsl #3\n\t"
        ".L4ddd9c_10:\n\t"
        "add r1, r0, r3, lsl #3\n\t"
        "add r1, r1, #0x5800\n\t"
        "vldr d1, [r1, #0xf8]\n\t"
        "add r1, r2, r3, lsl #3\n\t"
        "vldr d2, [r1]\n\t"
        "vmla.f64 d0, d2, d1\n\t"
        "add r3, r3, #1\n\t"
        "cmp r3, #5\n\t"
        "blo .L4ddd9c_10\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004b7be0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r0, [pc, #0x50]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L4b7be0_30\n\t"
        "ldr r0, [pc, #0x40]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L4b7be0_30\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L4b7be0_30:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004b7ba8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r0, [pc, #0x80]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L4b7ba8_30\n\t"
        "ldr r0, [pc, #0x70]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L4b7ba8_30\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L4b7ba8_30:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004aed58_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9, d10}\n\t"
        "vmov.f64 d10, d2\n\t"
        ".inst 0xf2208150\n\t"
        ".inst 0xebffffda\n\t"
        "mov r4, r0\n\t"
        "vmov.f64 d2, d10\n\t"
        "vmov.f64 d1, d9\n\t"
        "vmov.f64 d0, d8\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffffe7\n\t"
        "vpop {d8, d9, d10}\n\t"
        "mov r0, r4\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0049c0d0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r0, [pc, #0x280]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L49c0d0_30\n\t"
        "ldr r0, [pc, #0x270]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L49c0d0_30\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L49c0d0_30:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0049c098_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r0, [pc, #0x2b0]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L49c098_30\n\t"
        "ldr r0, [pc, #0x2a0]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L49c098_30\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L49c098_30:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00496710_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r1, #0\n\t"
        "ldr r2, [r0, #0x10]\n\t"
        "cmp r2, #3\n\t"
        "bhs .L496710_18\n\t"
        "mov r0, r1\n\t"
        "bx lr\n\t"
        ".L496710_18:\n\t"
        "vmov.f64 d2, #1.000000e+00\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vdiv.f64 d1, d2, d0\n\t"
        "vmov.f64 d0, #5.000000e-01\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00489154_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r2\n\t"
        "vpush {d8, d9, d10}\n\t"
        "vmov.f64 d10, d2\n\t"
        ".inst 0xf2208150\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebff8c0b\n\t"
        "vstr d8, [r4, #0x18]\n\t"
        "vstr d9, [r4, #0x20]\n\t"
        "str r5, [r4, #0x28]\n\t"
        "vstr d10, [r4, #0x30]\n\t"
        "vpop {d8, d9, d10}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0047b764_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "add r0, r0, #0x24c00\n\t"
        "vldr d2, [pc, #0x30]\n\t"
        "vldr d0, [r0, #0x98]\n\t"
        "ldr r0, [pc, #0x24]\n\t"
        "vabs.f64 d0, d0\n\t"
        "vldr d1, [r0]\n\t"
        "vmul.f64 d1, d1, d2\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L47b764_30\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L47b764_30:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0047077c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [r0, #0x48]\n\t"
        "vldr d2, [pc, #0xf4]\n\t"
        "vsub.f64 d1, d0, d1\n\t"
        "vabs.f64 d1, d1\n\t"
        "vcmpe.f64 d1, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L47077c_24\n\t"
        "mov r0, #0\n\t"
        "bx lr\n\t"
        ".L47077c_24:\n\t"
        "vstr d0, [r0, #0x48]\n\t"
        "mov r1, #1\n\t"
        "strb r1, [r0, #0xb8]\n\t"
        "mov r0, #1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0045e150_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebfffee6\n\t"
        "vmov.f64 d3, d0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebfffee3\n\t"
        "vsub.f64 d0, d3, d0\n\t"
        "vldr d1, [pc, #-0x98]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L45e150_30\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e150_30:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0045e118_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebfffef4\n\t"
        "vmov.f64 d3, d0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebfffef1\n\t"
        "vsub.f64 d0, d3, d0\n\t"
        "vldr d1, [pc, #0x1bc]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L45e118_30\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e118_30:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0045e0e0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebffff02\n\t"
        "vmov.f64 d3, d0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebfffeff\n\t"
        "vsub.f64 d0, d3, d0\n\t"
        "vldr d1, [pc, #0x1f4]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L45e0e0_30\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e0e0_30:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0045e044_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebffff29\n\t"
        "vmov.f64 d3, d0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebffff26\n\t"
        "vsub.f64 d0, d3, d0\n\t"
        "vldr d1, [pc, #0x74]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L45e044_30\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e044_30:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0045cc48_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xebfc3c01\n\t"
        "mov r1, #0\n\t"
        ".L45cc48_14:\n\t"
        "add r2, r0, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vdiv.f64 d2, d1, d8\n\t"
        "vstr d2, [r2]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #9\n\t"
        "blo .L45cc48_14\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045cc10_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xebfc3c0f\n\t"
        "mov r1, #0\n\t"
        ".L45cc10_14:\n\t"
        "add r2, r0, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vmul.f64 d1, d1, d8\n\t"
        "vstr d1, [r2]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #9\n\t"
        "blo .L45cc10_14\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045cbd8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xebfc3c1d\n\t"
        "mov r1, #0\n\t"
        ".L45cbd8_14:\n\t"
        "add r2, r0, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vsub.f64 d1, d1, d8\n\t"
        "vstr d1, [r2]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #9\n\t"
        "blo .L45cbd8_14\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045cba0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xebfc3c2b\n\t"
        "mov r1, #0\n\t"
        ".L45cba0_14:\n\t"
        "add r2, r0, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vadd.f64 d1, d1, d8\n\t"
        "vstr d1, [r2]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #9\n\t"
        "blo .L45cba0_14\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045c518_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xebfc3dcd\n\t"
        "mov r1, #0\n\t"
        ".L45c518_14:\n\t"
        "add r2, r0, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vmul.f64 d1, d1, d8\n\t"
        "vstr d1, [r2]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #9\n\t"
        "blo .L45c518_14\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045c470_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xebfc3df7\n\t"
        "mov r1, #0\n\t"
        ".L45c470_14:\n\t"
        "add r2, r0, r1, lsl #3\n\t"
        "vldr d1, [r2]\n\t"
        "vadd.f64 d1, d1, d8\n\t"
        "vstr d1, [r2]\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #9\n\t"
        "blo .L45c470_14\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004486c8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "mov r2, #0\n\t"
        "ldr r3, [r0, #0x10]\n\t"
        "b .L4486c8_2c\n\t"
        ".L4486c8_14:\n\t"
        "mla r5, r1, r3, r2\n\t"
        "ldr r4, [r0, #0x14]\n\t"
        "add r4, r4, r5, lsl #3\n\t"
        "vldr d1, [r4]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "add r2, r2, #1\n\t"
        ".L4486c8_2c:\n\t"
        "cmp r3, r2\n\t"
        "bhi .L4486c8_14\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_00417d78_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #0xff\n\t"
        "lsr r0, r0, r1\n\t"
        "ldrb r3, [r2]\n\t"
        "and r0, r0, r3\n\t"
        "add r3, r1, #8\n\t"
        "lsl r0, r0, r3\n\t"
        "ldrb r3, [r2, #1]\n\t"
        "add r0, r0, r3, lsl r1\n\t"
        "ldrb r2, [r2, #2]\n\t"
        "rsb r1, r1, #8\n\t"
        "lsr r1, r2, r1\n\t"
        "add r0, r0, r1\n\t"
        "uxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003fe52c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "movw r0, #0x724\n\t"
        "ldr r1, [r4, #0x664]\n\t"
        "add r0, r0, r4\n\t"
        "mov r5, r0\n\t"
        ".inst 0xeb016588\n\t"
        "ldr r1, [r4, #0x664]\n\t"
        "vldr d8, [pc, #0x174]\n\t"
        "add r0, r0, r1, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        "vcmpe.f64 d0, d8\n\t"
        "vmrs apsr_nzcv, fpscr"
);
}


__attribute__((naked)) void FUN_003eba18_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, r0\n\t"
        "ldr r0, [pc, #0xbc]\n\t"
        "add r1, r2, #0x23000\n\t"
        "ldr r3, [r1, #0x3d0]\n\t"
        "cmp r3, #9\n\t"
        "bne .L3eba18_34\n\t"
        "vldr d1, [r2, #0x1d0]\n\t"
        "vldr d2, [pc, #0xa8]\n\t"
        "vldr d0, [r1, #0x3e0]\n\t"
        "vsub.f64 d1, d2, d1\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        ".L3eba18_34:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003b60e0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        "ldrd r6, r7, [sp, #0x18]\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #0xc]\n\t"
        "blx r1\n\t"
        "subs r4, r4, r6\n\t"
        "mov r2, r0\n\t"
        "sbc r1, r5, r7\n\t"
        "mov r3, #0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffcee9\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_003b60a8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        "ldrd r6, r7, [sp, #0x18]\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #0x14]\n\t"
        "blx r1\n\t"
        "subs r4, r4, r6\n\t"
        "mov r2, r0\n\t"
        "sbc r1, r5, r7\n\t"
        "mov r3, #0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffcef7\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_00335f94_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, lr}\n\t"
        "mov r5, r1\n\t"
        "mov r6, r2\n\t"
        "ldr r1, [r0, #0x14c]\n\t"
        "ldr r3, [r0, #0x144]\n\t"
        "ldr r4, [r0, #0x148]\n\t"
        "str r1, [sp, #8]\n\t"
        "mov r1, r6\n\t"
        "stm sp, {r3, r4}\n\t"
        "ldr r2, [pc, #0x94]\n\t"
        "ldr r3, [r0, #0x140]\n\t"
        "mov r0, r5\n\t"
        ".inst 0xfaffc12a\n\t"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_00530170_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x18]\n\t"
        ".inst 0xfafcfe4a\n\t"
        "ldr r2, [pc, #0x14]\n\t"
        "ldr r1, [pc, #0x14]\n\t"
        ".inst 0xebfd0032\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0xc]\n\t"
        ".inst 0xeaffff4c\n\t"
        ".word 0x80e6e390\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80e6e394"
);
}


__attribute__((naked)) void FUN_00523b64_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x18]\n\t"
        ".inst 0xfafd2fcd\n\t"
        "ldr r2, [pc, #0x14]\n\t"
        "ldr r1, [pc, #0x14]\n\t"
        ".inst 0xebfd31b5\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0xc]\n\t"
        ".inst 0xeafffed2\n\t"
        ".word 0x80cf4f98\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80cf4fa0"
);
}


__attribute__((naked)) void FUN_0051e82c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x18]\n\t"
        ".inst 0xfafd449b\n\t"
        "ldr r2, [pc, #0x14]\n\t"
        "ldr r1, [pc, #0x14]\n\t"
        ".inst 0xebfd4683\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0xc]\n\t"
        ".inst 0xeaffff34\n\t"
        ".word 0x80ce7734\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80ce7738"
);
}


__attribute__((naked)) void FUN_005199b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #0\n\t"
        "ldr r3, [pc, #0x364]\n\t"
        "b .L5199b8_18\n\t"
        ".L5199b8_c:\n\t"
        "cmp r2, r1\n\t"
        "beq .L5199b8_24\n\t"
        "add r0, r0, #1\n\t"
        ".L5199b8_18:\n\t"
        "ldr r2, [r3, r0, lsl #3]\n\t"
        "cmp r2, #8\n\t"
        "bne .L5199b8_c\n\t"
        ".L5199b8_24:\n\t"
        "add r0, r3, r0, lsl #3\n\t"
        "ldrb r0, [r0, #4]\n\t"
        "sxtb r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00519918_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, r1\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r2\n\t"
        "vldr d0, [r4, #0x150]\n\t"
        "vcvt.f32.f64 s0, d0\n\t"
        ".inst 0xebffc322\n\t"
        "vldr d0, [r4, #0x158]\n\t"
        "vcvt.f32.f64 s0, d0\n\t"
        ".inst 0xebffc31f\n\t"
        "vldr d0, [r4, #0x160]\n\t"
        "pop {r4, lr}\n\t"
        "vcvt.f32.f64 s0, d0\n\t"
        ".inst 0xeaffc31b"
);
}


__attribute__((naked)) void FUN_00519774_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, r1\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r2\n\t"
        "vldr d0, [r4, #0x168]\n\t"
        "vcvt.f32.f64 s0, d0\n\t"
        ".inst 0xebffc38b\n\t"
        "vldr d0, [r4, #0x170]\n\t"
        "vcvt.f32.f64 s0, d0\n\t"
        ".inst 0xebffc388\n\t"
        "vldr d0, [r4, #0x178]\n\t"
        "pop {r4, lr}\n\t"
        "vcvt.f32.f64 s0, d0\n\t"
        ".inst 0xeaffc384"
);
}


__attribute__((naked)) void FUN_00512894_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x28]\n\t"
        ".inst 0xfafd7481\n\t"
        "ldr r2, [pc, #0x24]\n\t"
        "ldr r1, [pc, #0x24]\n\t"
        ".inst 0xebfd7669\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        "vldr d1, [pc, #0x20]\n\t"
        "vldr d0, [r0]\n\t"
        "ldr r0, [pc, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00511138_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x28]\n\t"
        ".inst 0xfafd7a58\n\t"
        "ldr r2, [pc, #0x24]\n\t"
        "ldr r1, [pc, #0x24]\n\t"
        ".inst 0xebfd7c40\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        "vldr d1, [pc, #0x20]\n\t"
        "vldr d0, [r0]\n\t"
        "ldr r0, [pc, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0050b034_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r1, [r0]\n\t"
        "vldr d3, [pc, #0x2c]\n\t"
        "rsb r1, r1, r1, lsl #3\n\t"
        "vmov s2, r1\n\t"
        "ldr r1, [pc, #0x1c]\n\t"
        "vldr d2, [r1]\n\t"
        "vcvt.f64.u32 d1, s2\n\t"
        "vadd.f64 d1, d1, d2\n\t"
        "vldr d2, [r0, #8]\n\t"
        "vsub.f64 d2, d2, d0\n\t"
        "vmov.f64 d0, d1\n\t"
        "vmla.f64 d0, d2, d3\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00509760_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9}\n\t"
        "vmov.f64 d9, d0\n\t"
        "vmov.f64 d0, d1\n\t"
        ".inst 0xfafd50b9\n\t"
        "vmov.f64 d8, d0\n\t"
        "vmov.f64 d0, d9\n\t"
        ".inst 0xfaf87f8e\n\t"
        "vmov.f64 d1, d8\n\t"
        "vpop {d8, d9}\n\t"
        "vneg.f64 d0, d0\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafca859"
);
}


__attribute__((naked)) void FUN_0050124c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x2c]\n\t"
        ".inst 0xfafdba13\n\t"
        "ldr r2, [pc, #0x28]\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        ".inst 0xebfdbbfb\n\t"
        "ldr r0, [pc, #0x24]\n\t"
        "vldr d1, [pc, #0x24]\n\t"
        "vldr d0, [r0]\n\t"
        "ldr r0, [pc, #0xc]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f6730_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9, d10}\n\t"
        "vmov.f64 d10, d1\n\t"
        "vmov.f64 d9, d2\n\t"
        ".inst 0xebffff8a\n\t"
        "vmov.f64 d8, d0\n\t"
        "vmov.f64 d0, d10\n\t"
        ".inst 0xfafd9cf0\n\t"
        "vmov.f64 d1, d0\n\t"
        "vmov.f64 d0, d8\n\t"
        "vmla.f64 d0, d9, d1\n\t"
        "vpop {d8, d9, d10}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f28c8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, #0\n\t"
        "b .L4f28c8_1c\n\t"
        ".L4f28c8_8:\n\t"
        "add r3, r1, r2, lsl #3\n\t"
        "vldr d0, [r3]\n\t"
        "add r3, r0, r2, lsl #3\n\t"
        "vstr d0, [r3, #0x18]\n\t"
        "add r2, r2, #1\n\t"
        ".L4f28c8_1c:\n\t"
        "ldr r3, [r0, #8]\n\t"
        "cmp r3, r2\n\t"
        "bhi .L4f28c8_8\n\t"
        "vldr s0, [r0, #8]\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004f0adc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r3, [pc, #0x100]\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "mov r1, r0\n\t"
        ".L4f0adc_10:\n\t"
        "ldrb ip, [r3, r1, lsl #1]\n\t"
        "lsr ip, r2, ip\n\t"
        "and ip, ip, #1\n\t"
        "add r0, r0, ip, lsl r1\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #0x10\n\t"
        "uxth r0, r0\n\t"
        "blt .L4f0adc_10\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004e33fc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x50]\n\t"
        ".inst 0xfafe31a7\n\t"
        "ldr r2, [pc, #0x4c]\n\t"
        "ldr r1, [pc, #0x4c]\n\t"
        ".inst 0xebfe338f\n\t"
        "ldr r0, [pc, #0x48]\n\t"
        "vldr d1, [pc, #0x48]\n\t"
        "vldr d0, [r0]\n\t"
        "ldr r0, [pc, #0x30]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004dd7b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x28]\n\t"
        ".inst 0xfafe48b8\n\t"
        "ldr r2, [pc, #0x24]\n\t"
        "ldr r1, [pc, #0x24]\n\t"
        ".inst 0xebfe4aa0\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        "vldr d1, [pc, #0x20]\n\t"
        "vldr d0, [r0]\n\t"
        "ldr r0, [pc, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004c3ce0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        "ldr r1, [r0, #0x40]\n\t"
        "ldr r2, [r0, #0x38]\n\t"
        "sub r3, r1, r2\n\t"
        "str r3, [r0, #0x30]\n\t"
        "cmp r3, #0xc\n\t"
        "ble .L4c3ce0_30\n\t"
        "stm sp, {r1, r2}\n\t"
        "add r2, pc, #0x314\n\t"
        "mov r1, #4\n\t"
        "mov r0, #0x1f4\n\t"
        ".inst 0xebfeab01\n\t"
        ".L4c3ce0_30:\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_004b75ac_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x18]\n\t"
        ".inst 0xfafee13b\n\t"
        "ldr r2, [pc, #0x14]\n\t"
        "ldr r1, [pc, #0x14]\n\t"
        ".inst 0xebfee323\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0xc]\n\t"
        ".inst 0xeaffff42\n\t"
        ".word 0x80e271bc\n\t"
        ".word 0x08320000\n\t"
        ".word 0x80328291\n\t"
        ".word 0x80e271c0"
);
}


__attribute__((naked)) void FUN_0049d860_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r4, [r0]\n\t"
        "cmp r4, #0\n\t"
        "beq .L49d860_2c\n\t"
        "ldr r1, [r0, #0x10]\n\t"
        "ldr r0, [r0, #0x14]\n\t"
        "orrs r0, r0, r1\n\t"
        "beq .L49d860_2c\n\t"
        "adds r0, r1, r4\n\t"
        "subs r0, r0, r2\n\t"
        "pop {r4, pc}\n\t"
        ".L49d860_2c:\n\t"
        "mov r0, r4\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0049c5ac_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5}\n\t"
        "and r3, r0, #3\n\t"
        "and r4, r1, #3\n\t"
        "orrs r3, r3, r4\n\t"
        "bne .L49c5ac_24\n\t"
        "pop {r4, r5}\n\t"
        ".inst 0xeaff4e05\n\t"
        ".L49c5ac_1c:\n\t"
        "ldrb r3, [r1], #1\n\t"
        "strb r3, [r0], #1\n\t"
        ".L49c5ac_24:\n\t"
        "subs r2, r2, #1\n\t"
        "bhs .L49c5ac_1c\n\t"
        "pop {r4, r5}\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00495314_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r1, #0x38]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r1, #0x38]\n\t"
        "vldr d0, [r1, #0x20]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r1, #0x20]\n\t"
        "vldr d0, [r1, #0x40]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r1, #0x40]\n\t"
        "vldr d0, [r1, #0x28]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r1, #0x28]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00489460_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [pc, #0x108]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r1]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [pc, #0x100]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r1, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [pc, #0xf8]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r1, #0x10]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0047bd58_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r2, [r0]\n\t"
        "vmov.f64 d2, #7.000000e+00\n\t"
        "vmov s0, r2\n\t"
        "vcvt.f64.u32 d1, s0\n\t"
        "vldr d0, [pc, #0x1c]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vmov s2, r1\n\t"
        "vldr d2, [r0, #8]\n\t"
        "vcvt.f64.s32 d1, s2\n\t"
        "vsub.f64 d1, d2, d1\n\t"
        "vldr d2, [pc, #0xc]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0046d334_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r2, #0x5e\n\t"
        "ldr r1, [pc, #0x38]\n\t"
        "ldr r0, [pc, #0x20]\n\t"
        ".inst 0xebff6855\n\t"
        "pop {r4, lr}\n\t"
        "mov r3, #0x5e\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        "mov r2, #8\n\t"
        "ldr r0, [pc]\n\t"
        ".inst 0xea0004a5\n\t"
        "rsbshi r0, r8, #0x30\n\t"
        "umullhi r2, r1, r0, r1"
);
}


__attribute__((naked)) void FUN_0046b2ec_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        ".inst 0xeb010696\n\t"
        "movs r2, r0\n\t"
        "mov r0, #1\n\t"
        "beq .L46b2ec_28\n\t"
        "eor r1, r5, #1\n\t"
        "strb r1, [r4, #0xc6]\n\t"
        "b .L46b2ec_2c\n\t"
        ".L46b2ec_28:\n\t"
        "strb r0, [r4, #0xc6]\n\t"
        ".L46b2ec_2c:\n\t"
        "strb r0, [r4, #0x28c]\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00468994_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r0]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [r1, #8]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [r1, #0x10]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00468960_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r1]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r0]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [r1, #8]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [r1, #0x10]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0045e2fc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebfffe7b\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #-0x23c]\n\t"
        "vabs.f64 d0, d0\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L45e2fc_2c\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e2fc_2c:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0045e2c0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebfffe8a\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #-0x200]\n\t"
        "vabs.f64 d0, d0\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L45e2c0_2c\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e2c0_2c:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0045d018_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r1\n\t"
        "mov r1, #3\n\t"
        ".inst 0xeb004ba9\n\t"
        "add r0, r1, r1, lsl #1\n\t"
        "add r0, r4, r0, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r0, #8]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [r0, #0x10]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0044faf0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r1]\n\t"
        "vldr d1, [r2]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L44faf0_24\n\t"
        "ldr r1, [r0]\n\t"
        "add r1, r1, #1\n\t"
        "str r1, [r0]\n\t"
        "b .L44faf0_2c\n\t"
        ".L44faf0_24:\n\t"
        "mov r1, #0\n\t"
        "str r1, [r0]\n\t"
        ".L44faf0_2c:\n\t"
        "ldr r0, [r0]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0040ee14_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9, d10}\n\t"
        "vmov.f64 d10, d2\n\t"
        "vmov.f64 d9, d3\n\t"
        ".inst 0xebffff90\n\t"
        "vmov.f64 d8, d0\n\t"
        "vmov.f64 d0, d10\n\t"
        ".inst 0xfa013b37\n\t"
        "vmov.f64 d1, d0\n\t"
        "vmov.f64 d0, d8\n\t"
        "vmla.f64 d0, d9, d1\n\t"
        "vpop {d8, d9, d10}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00403658_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        "ldr r3, [pc, #-0xf00]\n\t"
        "vldr d1, [pc, #0x1e0]\n\t"
        "ldr r3, [r3, r0]\n\t"
        "vldr d0, [r3, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".inst 0xebffffa9\n\t"
        "vmov s2, r0\n\t"
        "vcvt.f64.s32 d1, s2\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_003ea57c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, #0\n\t"
        ".inst 0xeb01b65d\n\t"
        ".inst 0xeb037a46\n\t"
        "cmp r0, #0\n\t"
        "beq .L3ea57c_2c\n\t"
        "ldr r0, [pc, #-0x6b0]\n\t"
        "ldr r1, [r0, #8]\n\t"
        "cmp r1, #0x6e\n\t"
        "bge .L3ea57c_2c\n\t"
        "uxth r4, r1\n\t"
        ".L3ea57c_2c:\n\t"
        "mov r0, r4\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003de80c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r3, [pc, #0x108]\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "mov r1, r0\n\t"
        ".L3de80c_10:\n\t"
        "ldrb ip, [r3, r1, lsl #1]\n\t"
        "lsr ip, r2, ip\n\t"
        "and ip, ip, #1\n\t"
        "add r0, r0, ip, lsl r1\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #0x10\n\t"
        "uxth r0, r0\n\t"
        "blt .L3de80c_10\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003da2f4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r0, r1\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        ".inst 0xebfffff6\n\t"
        "and r0, r0, r4\n\t"
        "and r1, r1, r5\n\t"
        "orrs r0, r0, r1\n\t"
        "beq .L3da2f4_2c\n\t"
        "mov r0, #1\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L3da2f4_2c:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003da0b0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebffff18\n\t"
        "ldr r1, [pc, #0x214]\n\t"
        "movs r2, r0\n\t"
        "sub r0, r4, #1\n\t"
        "beq .L3da0b0_2c\n\t"
        "add r0, r1, r0, lsl #2\n\t"
        "ldr r0, [r0, #0x30]\n\t"
        "pop {r4, pc}\n\t"
        ".L3da0b0_2c:\n\t"
        "ldr r0, [r1, r0, lsl #2]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003d9c20_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "cmp r1, #0\n\t"
        "beq .L3d9c20_30\n\t"
        "ldr r3, [pc, #0xa0]\n\t"
        "b .L3d9c20_28\n\t"
        ".L3d9c20_14:\n\t"
        "ldrb r4, [r1], #1\n\t"
        "eor r4, r4, r0\n\t"
        "and r4, r4, #0xff\n\t"
        "ldr r4, [r3, r4, lsl #2]\n\t"
        "eor r0, r4, r0, lsr #8\n\t"
        ".L3d9c20_28:\n\t"
        "subs r2, r2, #1\n\t"
        "bhs .L3d9c20_14\n\t"
        ".L3d9c20_30:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003d7c00_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffffde\n\t"
        "vmov.f64 d2, d0\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        "vdiv.f64 d0, d1, d2\n\t"
        ".inst 0xebffffea\n\t"
        "vmov.f64 d0, d2\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003d7b34_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r2]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [r1, #8]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r2, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [r1, #0x10]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r2, #0x10]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003d1e1c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r1, [pc, #-0xb58]\n\t"
        "ldrb r1, [r1, #2]\n\t"
        "cmp r1, #0\n\t"
        "beq .L3d1e1c_2c\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vldr d1, [pc, #-0x16c]\n\t"
        "ldr r0, [pc, #0x254]\n\t"
        "vmul.f64 d2, d0, d1\n\t"
        "vldr d1, [r0, #8]\n\t"
        "vldr d0, [r0]\n\t"
        ".inst 0xeafffc59\n\t"
        ".L3d1e1c_2c:\n\t"
        ".inst 0xf2800010\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003b4cd0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        ".L3b4cd0_4:\n\t"
        "add r1, r0, #0x18\n\t"
        "ldrd r2, r3, [r1]\n\t"
        "strd r2, r3, [sp]\n\t"
        "add r1, r0, #0x18\n\t"
        "ldrd r2, r3, [r1]\n\t"
        "ldm sp, {r1, r4}\n\t"
        "eor r1, r1, r2\n\t"
        "eor r2, r4, r3\n\t"
        "orrs r1, r1, r2\n\t"
        "bne .L3b4cd0_4\n\t"
        "ldrd r0, r1, [sp]\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_00359f88_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r2, r1\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb004a10\n\t"
        "add r0, r4, r0, lsl #3\n\t"
        "vldr d1, [r0]\n\t"
        "vadd.f64 d0, d1, d8\n\t"
        "vstr d0, [r0]\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0033c450_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "ldr r2, [r0]\n\t"
        "cmp r2, r1\n\t"
        "bls .L33c450_30\n\t"
        "add r1, r0, r1, lsl #3\n\t"
        "ldrd r0, r1, [r1, #0x10]\n\t"
        ".inst 0xebfff143\n\t"
        ".inst 0xfaffaeee\n\t"
        "vmov d0, r0, r1\n\t"
        "vldr d1, [pc, #0x54]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".L33c450_30:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00339e38_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "sub sp, sp, #0x18\n\t"
        "mov r3, #0\n\t"
        "stmib sp, {r1, r2, r3}\n\t"
        "mov r2, r3\n\t"
        "str r3, [sp, #0x10]\n\t"
        "str r3, [sp]\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r4, [r1, #4]\n\t"
        "mov r1, #0x5a\n\t"
        "blx r4\n\t"
        "add sp, sp, #0x18\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003368b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r3, r1\n\t"
        "mov r4, r2\n\t"
        "b .L3368b8_20\n\t"
        ".L3368b8_14:\n\t"
        "ldrb r1, [r3], #1\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebffffbf\n\t"
        ".L3368b8_20:\n\t"
        "subs r1, r4, #0\n\t"
        "sub r4, r4, #1\n\t"
        "bgt .L3368b8_14\n\t"
        "mov r0, #1\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_00540d98_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r0, #0x38\n\t"
        ".inst 0xfaf79361\n\t"
        "subs r4, r0, #0\n\t"
        "beq .L540d98_2c\n\t"
        ".inst 0xebffff9e\n\t"
        "mov r2, r0\n\t"
        "mov r0, r4\n\t"
        "pop {r4, lr}\n\t"
        "mov r1, #0\n\t"
        ".inst 0xea00049d\n\t"
        ".L540d98_2c:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00515384_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "cmp r2, #0\n\t"
        "and r3, r1, #0xff\n\t"
        "beq .L515384_28\n\t"
        ".L515384_c:\n\t"
        "ldrb r1, [r0], #1\n\t"
        "subs r2, r2, #1\n\t"
        "cmpne r3, r1\n\t"
        "bne .L515384_c\n\t"
        "cmp r3, r1\n\t"
        "subeq r0, r0, #1\n\t"
        "bxeq lr\n\t"
        ".L515384_28:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0050b074_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r1, [r0]\n\t"
        "vldr d2, [pc, #0x24]\n\t"
        "vldr d3, [pc, #0x28]\n\t"
        "rsb r1, r1, r1, lsl #3\n\t"
        "vmov s2, r1\n\t"
        "vcvt.f64.u32 d1, s2\n\t"
        "vsub.f64 d1, d1, d2\n\t"
        "vldr d2, [r0, #8]\n\t"
        "vsub.f64 d2, d2, d0\n\t"
        "vmov.f64 d0, d1\n\t"
        "vmla.f64 d0, d2, d3\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004de054_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9}\n\t"
        ".inst 0xf2208150\n\t"
        "ldr r0, [pc, #-0x59c]\n\t"
        "vldr d0, [r0]\n\t"
        "vmul.f64 d0, d2, d0\n\t"
        ".inst 0xfafdfea8\n\t"
        "vmov.f64 d2, d0\n\t"
        "vmov.f64 d0, d8\n\t"
        "vmla.f64 d0, d9, d2\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004d7b4c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        ".inst 0xebffff92\n\t"
        "cmp r0, #0\n\t"
        "beq .L4d7b4c_2c\n\t"
        "sub r1, r4, #4\n\t"
        "add r2, r5, #3\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        "uxth r1, r1\n\t"
        ".inst 0xeaffe298\n\t"
        ".L4d7b4c_2c:\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004d2104_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L4d2104_28\n\t"
        "ldr r0, [pc, #0x1dc]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4d2104_28\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L4d2104_28:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004b7b78_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        "vldr d1, [pc, #0xa4]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L4b7b78_28\n\t"
        ".inst 0xebffffeb\n\t"
        "cmp r0, #0\n\t"
        "beq .L4b7b78_28\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L4b7b78_28:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_004ad988_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [r0, #0x10]\n\t"
        "ldr r1, [pc, #0xac]\n\t"
        "vsub.f64 d1, d0, d1\n\t"
        "vldr d2, [r1]\n\t"
        "vabs.f64 d1, d1\n\t"
        "vcmpe.f64 d1, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L4ad988_2c\n\t"
        "mvn r1, #0\n\t"
        "str r1, [r0, #0x18]\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        ".L4ad988_2c:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00496600_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xebfa63e1\n\t"
        "vmov s0, r0\n\t"
        "vldr d2, [pc, #0x20]\n\t"
        "vcvt.f64.s32 d1, s0\n\t"
        "vmov.f64 d0, d8\n\t"
        "vpop {d8}\n\t"
        "pop {r4, lr}\n\t"
        "vmul.f64 d1, d1, d2\n\t"
        ".inst 0xea0022c4"
);
}


__attribute__((naked)) void FUN_0047bb58_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "add r0, r0, #0xe800\n\t"
        "vldr d0, [r0, #0x208]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L47bb58_1c\n\t"
        ".inst 0xf2800010\n\t"
        "bx lr\n\t"
        ".L47bb58_1c:\n\t"
        "vldr d1, [r0, #0x220]\n\t"
        "vdiv.f64 d2, d1, d0\n\t"
        "vldr d0, [pc, #4]\n\t"
        "vmul.f64 d0, d2, d0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0047b9f0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, #5.000000e-01\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L47b9f0_20\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "bx lr\n\t"
        ".L47b9f0_20:\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0046fed4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "movs r2, #0\n\t"
        "rsbs r3, r1, r0, lsr #2\n\t"
        ".inst 0x3a000158\n\t"
        "rsbs r3, r1, r0, lsr #5\n\t"
        ".inst 0x3a00014d\n\t"
        "rsbs r3, r1, r0, lsr #8\n\t"
        ".inst 0x3a000142\n\t"
        "rsbs r3, r1, r0, lsr #12\n\t"
        ".inst 0x3a000133\n\t"
        "rsbs r3, r1, r0, lsr #16\n\t"
        ".inst 0x3a000125\n\t"
        ".inst 0xea00011a"
);
}


__attribute__((naked)) void FUN_00464038_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, #5.000000e-01\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L464038_20\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "bx lr\n\t"
        ".L464038_20:\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0045e40c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r2, [r0]\n\t"
        "ldrh r3, [r1]\n\t"
        "sub r2, r2, r3\n\t"
        "vmov s0, r2\n\t"
        "vcvt.f64.s32 d1, s0\n\t"
        "vldr d0, [r0, #8]\n\t"
        "ldr r0, [pc, #-0x3b0]\n\t"
        "vldr d2, [r0]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [r1, #8]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0045e360_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffe60\n\t"
        "vldr d1, [r1]\n\t"
        "mov r2, #0\n\t"
        "mov r0, r4\n\t"
        "mov r1, r2\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        ".inst 0xebfffe0f\n\t"
        "mov r0, r4\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045e330_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffe6c\n\t"
        "vldr d1, [r1]\n\t"
        "mov r2, #0\n\t"
        "mov r0, r4\n\t"
        "mov r1, r2\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        ".inst 0xebfffe1b\n\t"
        "mov r0, r4\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045e290_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebfffe96\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #-0x1d0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L45e290_28\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e290_28:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0045e200_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebfffeba\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #-0x140]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L45e200_28\n\t"
        "mov r0, #1\n\t"
        "pop {pc}\n\t"
        ".L45e200_28:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0045da1c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0, #8]\n\t"
        "cmp r1, #4\n\t"
        "bne .L45da1c_2c\n\t"
        "vmov.f64 d1, #1.400000e+01\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L45da1c_2c\n\t"
        "ldr r0, [pc, #8]\n\t"
        "vldr d1, [r0]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        ".L45da1c_2c:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0045d04c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r1\n\t"
        "mov r1, #3\n\t"
        ".inst 0xeb004b9c\n\t"
        "add r0, r4, r1, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r0, #0x18]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [r0, #0x30]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0044a3a0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        ".inst 0xf2800010\n\t"
        "mov r1, #0\n\t"
        "ldr r2, [r0, #0xc]\n\t"
        "b .L44a3a0_24\n\t"
        ".L44a3a0_10:\n\t"
        "ldr r3, [r0, #0x14]\n\t"
        "add r3, r3, r1, lsl #3\n\t"
        "vldr d1, [r3]\n\t"
        "vmla.f64 d0, d1, d1\n\t"
        "add r1, r1, #1\n\t"
        ".L44a3a0_24:\n\t"
        "cmp r2, r1\n\t"
        "bhi .L44a3a0_10\n\t"
        ".inst 0xea007571"
);
}


__attribute__((naked)) void FUN_0040d7fc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x1e0]\n\t"
        "vsub.f64 d0, d0, d2\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0x1dc]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0x1dc]\n\t"
        "vmul.f64 d1, d0, d1\n\t"
        "vstr d1, [r0]\n\t"
        "vldr d1, [pc, #0x1d8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r1]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003dee94_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r2, #0\n\t"
        ".L3dee94_8:\n\t"
        "add r3, r0, r2, lsl #3\n\t"
        "add r4, r1, r2, lsl #3\n\t"
        "vldr d0, [r3, #0x1d0]\n\t"
        "vldr d1, [r4]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r3, #0x1d0]\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #3\n\t"
        "blo .L3dee94_8\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003bef90_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r1, [r0]\n\t"
        "vmov.f64 d3, #7.000000e+00\n\t"
        "vmov s2, r1\n\t"
        "vcvt.f64.u32 d2, s2\n\t"
        "vldr d1, [pc, #0x18]\n\t"
        "vmla.f64 d1, d2, d3\n\t"
        "vldr d2, [r0, #8]\n\t"
        "vldr d3, [pc, #0x14]\n\t"
        "vsub.f64 d2, d2, d0\n\t"
        "vmov.f64 d0, d1\n\t"
        "vmla.f64 d0, d2, d3\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003b6078_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r3\n\t"
        "mov r4, r2\n\t"
        "ldr r5, [sp, #0x10]\n\t"
        "ldr r6, [sp, #0x14]\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #0x14]\n\t"
        "blx r1\n\t"
        "mov r1, r0\n\t"
        "subs r0, r4, r5\n\t"
        ".inst 0xeb02e8a5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0037d928_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r0, [pc, #0x240]\n\t"
        "ldr r1, [pc, #0x240]\n\t"
        "ldrb r0, [r0]\n\t"
        "ldr r1, [r1]\n\t"
        "sub r0, r0, #1\n\t"
        "orrs r0, r0, r1\n\t"
        "beq .L37d928_2c\n\t"
        "mov r2, #0\n\t"
        "mov r1, r2\n\t"
        "mov r0, #1\n\t"
        ".inst 0xeaff064f\n\t"
        ".L37d928_2c:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0036e96c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        "vldr d1, [pc, #0x138]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L36e96c_1c\n\t"
        ".inst 0xf2800010\n\t"
        "pop {pc}\n\t"
        ".L36e96c_1c:\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        "vdiv.f64 d7, d1, d0\n\t"
        ".inst 0xebffffe0\n\t"
        "vsub.f64 d0, d7, d0\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0036b560_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "movw r1, #0x5b10\n\t"
        "ldr r1, [r1, r0]\n\t"
        "cmp r1, #0\n\t"
        "beq .L36b560_28\n\t"
        "add r0, r0, #0x5800\n\t"
        "vmov s0, r1\n\t"
        "vldr d2, [r0, #0x308]\n\t"
        "vcvt.f64.u32 d1, s0\n\t"
        "vdiv.f64 d0, d2, d1\n\t"
        ".inst 0xea03f103\n\t"
        ".L36b560_28:\n\t"
        ".inst 0xf2800010\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a5d4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "pld [r0]\n\t"
        "vldmia r1!, {d4, d5, d6, d7}\n\t"
        "vldmia r0, {d0, d1, d2, d3}\n\t"
        ".inst 0xf3200844\n\t"
        ".inst 0xf3222846\n\t"
        "vstmia r0!, {d0, d1, d2, d3}\n\t"
        "vldmia r1!, {d4, d5, d6, d7}\n\t"
        "vldmia r0, {d0, d1, d2, d3}\n\t"
        ".inst 0xf3200844\n\t"
        ".inst 0xf3222846\n\t"
        "vstmia r0!, {d0, d1, d2, d3}\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a5a4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "pld [r0]\n\t"
        "vldmia r1!, {d4, d5, d6, d7}\n\t"
        "vldmia r0, {d0, d1, d2, d3}\n\t"
        ".inst 0xf2200844\n\t"
        ".inst 0xf2222846\n\t"
        "vstmia r0!, {d0, d1, d2, d3}\n\t"
        "vldmia r1!, {d4, d5, d6, d7}\n\t"
        "vldmia r0, {d0, d1, d2, d3}\n\t"
        ".inst 0xf2200844\n\t"
        ".inst 0xf2222846\n\t"
        "vstmia r0!, {d0, d1, d2, d3}\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a1ac_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb004988\n\t"
        "add r0, r4, r0, lsl #3\n\t"
        "vldr d1, [r0]\n\t"
        "vadd.f64 d0, d1, d8\n\t"
        "vstr d0, [r0]\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0051ba04_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r0, r1\n\t"
        "mov r5, r2\n\t"
        "mov r4, r3\n\t"
        "b .L51ba04_1c\n\t"
        ".L51ba04_14:\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfcd14d\n\t"
        ".L51ba04_1c:\n\t"
        "subs r1, r4, #0\n\t"
        "sub r4, r4, #1\n\t"
        "bgt .L51ba04_14\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00514c18_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "add r0, r0, #0x2c00\n\t"
        "vmul.f64 d0, d0, d0\n\t"
        "vldr d2, [r0, #0x130]\n\t"
        "vmul.f64 d1, d2, d1\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L514c18_24\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L514c18_24:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0050cd18_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r0, [pc, #-0x3c]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vstr s0, [r1]\n\t"
        "vldr d0, [r0, #0x18]\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vstr s0, [r2]\n\t"
        "vldr d0, [r0, #0x20]\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vstr s0, [r3]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004de028_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x23c]\n\t"
        "vldr d3, [pc, #0x240]\n\t"
        "vldr d4, [pc, #0x24c]\n\t"
        "vsub.f64 d2, d0, d2\n\t"
        "vldr d0, [pc, #0x23c]\n\t"
        "vmla.f64 d0, d2, d3\n\t"
        "vldr d2, [pc, #0x244]\n\t"
        "vmul.f64 d3, d1, d1\n\t"
        "vmls.f64 d2, d1, d4\n\t"
        "vmla.f64 d0, d3, d2\n\t"
        ".inst 0xeafffe01"
);
}


__attribute__((naked)) void FUN_004dd85c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vldr d8, [pc, #0x258]\n\t"
        "vmov.f64 d1, d8\n\t"
        ".inst 0xfaf92dac\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4dd85c_24\n\t"
        "vadd.f64 d0, d0, d8\n\t"
        ".L4dd85c_24:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0049da0c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r2, [pc, #0x540]\n\t"
        "ldrb r3, [r2, #1]\n\t"
        "cmp r3, #0\n\t"
        "beq .L49da0c_1c\n\t"
        "lsl r1, r1, #6\n\t"
        "orr r1, r1, r0, lsr #26\n\t"
        "lsl r0, r0, #6\n\t"
        ".L49da0c_1c:\n\t"
        "ldr r2, [r2, #0x1c]\n\t"
        "adds r0, r0, r2\n\t"
        "adc r1, r1, #0\n\t"
        ".inst 0xeafa6bd1"
);
}


__attribute__((naked)) void FUN_0049d9e0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r2, [pc, #0x56c]\n\t"
        "ldrb r3, [r2, #1]\n\t"
        "cmp r3, #0\n\t"
        "beq .L49d9e0_1c\n\t"
        "lsl r1, r1, #6\n\t"
        "orr r1, r1, r0, lsr #26\n\t"
        "lsl r0, r0, #6\n\t"
        ".L49d9e0_1c:\n\t"
        "ldr r2, [r2, #0x18]\n\t"
        "adds r0, r0, r2\n\t"
        "adc r1, r1, #0\n\t"
        ".inst 0xeafa6bd7"
);
}


__attribute__((naked)) void FUN_0046c118_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r3, r0\n\t"
        "mov r0, #0\n\t"
        "cmp r2, #0x20\n\t"
        "bhs .L46c118_28\n\t"
        "add r0, r3, r1, lsl #2\n\t"
        "mov r1, #1\n\t"
        "ldr r0, [r0, #0x250]\n\t"
        "ands r0, r0, r1, lsl r2\n\t"
        "beq .L46c118_28\n\t"
        "mov r0, #1\n\t"
        ".L46c118_28:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0046bf9c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r3, r0\n\t"
        "mov r0, #0\n\t"
        "cmp r2, #0x20\n\t"
        "bhs .L46bf9c_28\n\t"
        "add r0, r3, r1, lsl #2\n\t"
        "mov r1, #1\n\t"
        "ldr r0, [r0, #0x220]\n\t"
        "ands r0, r0, r1, lsl r2\n\t"
        "beq .L46bf9c_28\n\t"
        "mov r0, #1\n\t"
        ".L46bf9c_28:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0046a64c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vstr d0, [r4, #0xf8]\n\t"
        "ldr r0, [pc, #0x64c]\n\t"
        "vldr d1, [r0]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".inst 0xfaffccfc\n\t"
        "vstr d0, [r4, #0x100]\n\t"
        "mov r0, #1\n\t"
        "strb r0, [r4, #0x28c]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0045ea70_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        "mov r3, r0\n\t"
        "mov r0, r2\n\t"
        ".inst 0xebfffc9c\n\t"
        "vldr d1, [r1]\n\t"
        "mov r1, sp\n\t"
        "mov r0, r3\n\t"
        "vsub.f64 d0, d1, d0\n\t"
        "vstr d0, [sp]\n\t"
        ".inst 0xebfffc84\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_0045ea44_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        "mov r3, r0\n\t"
        "mov r0, r2\n\t"
        ".inst 0xebfffca7\n\t"
        "vldr d1, [r1]\n\t"
        "mov r1, sp\n\t"
        "mov r0, r3\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [sp]\n\t"
        ".inst 0xebfffc8f\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_0045e3bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        "mov r3, r0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebfffe49\n\t"
        "vldr d1, [r2]\n\t"
        "mov r1, sp\n\t"
        "mov r0, r3\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [sp]\n\t"
        ".inst 0xebfffe31\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_0045e390_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        "mov r3, r0\n\t"
        "mov r0, r1\n\t"
        ".inst 0xebfffe54\n\t"
        "vldr d1, [r2]\n\t"
        "mov r1, sp\n\t"
        "mov r0, r3\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [sp]\n\t"
        ".inst 0xebfffe3c\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_00446f64_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "movw r1, #0xffff\n\t"
        "cmp r0, r1\n\t"
        "bls .L446f64_24\n\t"
        "movw r0, #0xffff\n\t"
        "ldr r1, [pc, #-0x144]\n\t"
        "ldr r2, [r1, #0x20]\n\t"
        "add r2, r2, #1\n\t"
        "str r2, [r1, #0x20]\n\t"
        "bx lr\n\t"
        ".L446f64_24:\n\t"
        "uxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0040d504_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vldr d8, [pc, #0x1e8]\n\t"
        "vmov.f64 d1, d8\n\t"
        ".inst 0xfafc6e82\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L40d504_24\n\t"
        "vadd.f64 d0, d0, d8\n\t"
        ".L40d504_24:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003e2090_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, #0\n\t"
        ".inst 0xeb01ee27\n\t"
        "ldr r1, [r4, #0x2c]\n\t"
        "vldr d1, [pc, #0x38]\n\t"
        "sub r0, r0, r1\n\t"
        "vmov s0, r0\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0036c4bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "add r0, r0, #0x400\n\t"
        "vmul.f64 d0, d0, d0\n\t"
        "vldr d2, [r0, #0x28]\n\t"
        "vmul.f64 d1, d2, d1\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L36c4bc_24\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L36c4bc_24:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a3a8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r3, r0\n\t"
        "dmb st\n\t"
        ".L35a3a8_8:\n\t"
        "ldrex r0, [r3]\n\t"
        "cmp r0, r1\n\t"
        "bne .L35a3a8_28\n\t"
        "strex r0, r2, [r3]\n\t"
        "cmp r0, #0\n\t"
        "bne .L35a3a8_8\n\t"
        "dmb st\n\t"
        "mov r0, r1\n\t"
        ".L35a3a8_28:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0033bd00_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "cmp r0, #0x1a\n\t"
        "bhs .L33bd00_28\n\t"
        "ldr r1, [pc, #0x1c]\n\t"
        "add r0, r1, r0, lsl #5\n\t"
        "ldr r0, [r0, #0x1c]\n\t"
        ".inst 0xebffebcd\n\t"
        "vmov s0, r0\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        ".L33bd00_28:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0033bcd4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xf2800010\n\t"
        "cmp r0, #0x1a\n\t"
        "bhs .L33bcd4_28\n\t"
        "ldr r1, [pc, #0x48]\n\t"
        "add r0, r1, r0, lsl #5\n\t"
        "ldr r0, [r0, #0x18]\n\t"
        ".inst 0xebffebd4\n\t"
        "vmov s0, r0\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        ".L33bcd4_28:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00336c08_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "sub r1, r0, #0xa\n\t"
        "sub r0, r0, r0, lsr #2\n\t"
        "add r0, r0, r0, lsr #4\n\t"
        "add r0, r0, r0, lsr #8\n\t"
        "add r0, r0, r0, lsr #16\n\t"
        "lsr r0, r0, #3\n\t"
        "add r2, r0, r0, lsl #2\n\t"
        "subs r1, r1, r2, lsl #1\n\t"
        "addpl r0, r0, #1\n\t"
        "addmi r1, r1, #0xa\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0032eaa4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r3, lr\n\t"
        "mrs r1, apsr\n\t"
        "bic r1, r1, #0x1f\n\t"
        "orr r1, r1, r0\n\t"
        "msr cpsr_fsc, r1\n\t"
        "mov sp, r2\n\t"
        "bic r1, r1, #0x1f\n\t"
        "mov r0, #0x13\n\t"
        "orr r1, r1, r0\n\t"
        "msr cpsr_fsc, r1\n\t"
        "bx r3"
);
}


__attribute__((naked)) void FUN_005155e0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfe663b\n\t"
        "mov r4, r0\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfd1487\n\t"
        "sxtb r1, r0\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00510774_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrb r1, [r0, #0x38]\n\t"
        "cmp r1, #0\n\t"
        "beq .L510774_20\n\t"
        "vldr d1, [r0, #0x28]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "vstr d0, [r0, #0x28]\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L510774_20:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0050a4bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r0]\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r0, #8]\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vneg.f64 d0, d0\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004f6188_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x274]\n\t"
        "vldr d1, [pc, #0x278]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vldr d2, [pc, #0x278]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vldr d1, [pc, #0x278]\n\t"
        "vmla.f64 d1, d2, d0\n\t"
        "vldr d0, [pc, #0x278]\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0047bc08_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r1]\n\t"
        "vldr d1, [r0]\n\t"
        "vldr d2, [r0, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r1, #8]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [r1, #0x10]\n\t"
        "vldr d2, [r0, #0x10]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0047a3ac_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x1c]\n\t"
        "ldr r1, [r0, #4]\n\t"
        "ldr r2, [r0]\n\t"
        "ldr r0, [pc, #0x14]\n\t"
        "ldm r0, {r3, r4}\n\t"
        "mvn r0, r3\n\t"
        "bic r1, r1, r4\n\t"
        "and r0, r0, r2\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00410510_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r1]\n\t"
        "vldr d2, [r1, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r0, #8]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [r0, #0x10]\n\t"
        "vldr d2, [r1, #0x10]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0040eb24_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x20]\n\t"
        "vsub.f64 d0, d0, d2\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0x1c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0x2c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #-0x300]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003e8b98_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str r2, [r0, #0x800]\n\t"
        "str r3, [r0, #0x804]\n\t"
        "adds r1, r2, #1\n\t"
        "sbcs r1, r3, #0\n\t"
        "blo .L3e8b98_24\n\t"
        "mov r1, #0\n\t"
        "mvn r2, #0\n\t"
        "str r1, [r0, #0x804]\n\t"
        "str r2, [r0, #0x800]\n\t"
        ".L3e8b98_24:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003d9cfc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "add r6, sp, #0x10\n\t"
        "ldm r6, {r4, r5, r6}\n\t"
        "str r1, [r0]\n\t"
        "str r2, [r0, #4]\n\t"
        "str r3, [r0, #8]\n\t"
        "str r4, [r0, #0xc]\n\t"
        "str r5, [r0, #0x10]\n\t"
        "str r6, [r0, #0x14]\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003d7bd8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [r0]\n\t"
        "vmul.f64 d1, d1, d0\n\t"
        "vstr d1, [r1]\n\t"
        "vldr d1, [r0, #8]\n\t"
        "vmul.f64 d1, d1, d0\n\t"
        "vstr d1, [r1, #8]\n\t"
        "vldr d1, [r0, #0x10]\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "vstr d0, [r1, #0x10]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003d7b68_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r1]\n\t"
        "vldr d2, [r1, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r0, #8]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [r0, #0x10]\n\t"
        "vldr d2, [r1, #0x10]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003a0e28_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "add r6, sp, #0x10\n\t"
        "ldm r6, {r0, r4, r5, r6}\n\t"
        "strh r2, [r1]\n\t"
        "strb r3, [r1, #2]\n\t"
        "strb r0, [r1, #3]\n\t"
        "strb r4, [r1, #4]\n\t"
        "strb r5, [r1, #5]\n\t"
        "strb r6, [r1, #6]\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00389238_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [r0, #0x10]\n\t"
        "vmul.f64 d0, d0, d0\n\t"
        "vmul.f64 d1, d2, d1\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L389238_20\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L389238_20:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0036b7b0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r2, [r0, #8]\n\t"
        "add r2, r2, #1\n\t"
        "str r2, [r0, #8]\n\t"
        "asr r4, r1, #0x1f\n\t"
        "ldrd r2, r3, [r0]\n\t"
        "adds r1, r1, r2\n\t"
        "adc r2, r3, r4\n\t"
        "stm r0, {r1, r2}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00361408_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r1, #0\n\t"
        "cmp r0, #0\n\t"
        "bne .L361408_14\n\t"
        "b .L361408_20\n\t"
        ".L361408_10:\n\t"
        "add r1, r1, r2\n\t"
        ".L361408_14:\n\t"
        "ldrb r2, [r0], #1\n\t"
        "cmp r2, #0\n\t"
        "bne .L361408_10\n\t"
        ".L361408_20:\n\t"
        "sxth r0, r1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a334_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r2, r0\n\t"
        "dmb st\n\t"
        ".L35a334_c:\n\t"
        "ldrex r0, [r2]\n\t"
        "orr r3, r0, r1\n\t"
        "strex r4, r3, [r2]\n\t"
        "teq r4, #0\n\t"
        "bne .L35a334_c\n\t"
        "dmb st\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00351c20_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8, d9}\n\t"
        ".inst 0xf2208150\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb04695a\n\t"
        "vstr d8, [r4, #0x10]\n\t"
        "vstr d9, [r4, #0x18]\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0033fcdc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r1, #0\n\t"
        "cmp r0, #0\n\t"
        "bne .L33fcdc_14\n\t"
        "b .L33fcdc_20\n\t"
        ".L33fcdc_10:\n\t"
        "add r1, r1, r2\n\t"
        ".L33fcdc_14:\n\t"
        "ldrb r2, [r0], #1\n\t"
        "cmp r2, #0\n\t"
        "bne .L33fcdc_10\n\t"
        ".L33fcdc_20:\n\t"
        "sxth r0, r1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00331714_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, lr}\n\t"
        "mov r4, r0\n\t"
        ".inst 0xeb04f582\n\t"
        "ldr r1, [r4, #0x58]\n\t"
        "ldr r2, [r4, #0x5c]\n\t"
        "stm sp, {r1, r2}\n\t"
        "ldrd r2, r3, [r4, #0x60]\n\t"
        ".inst 0xeb021250\n\t"
        "str r0, [r4, #0x68]\n\t"
        "pop {r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_0050cbd8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [r1]\n\t"
        "vldr d0, [pc, #0x110]\n\t"
        "vmls.f64 d1, d2, d0\n\t"
        "vldr d3, [pc, #0x110]\n\t"
        "vmul.f64 d0, d1, d3\n\t"
        "vmla.f64 d0, d2, d3\n\t"
        "vstr d1, [r1]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0050b0e0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        ".inst 0xeb0026c0\n\t"
        "mov r2, r0\n\t"
        "mov r1, r4\n\t"
        "mov r0, #0\n\t"
        ".inst 0xebfe50c8\n\t"
        "uxth r0, r0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f27b0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, lr}\n\t"
        "mvn r3, #0\n\t"
        "mov r4, #4\n\t"
        "mov r2, r1\n\t"
        "str r3, [sp]\n\t"
        "mov r1, #0x18\n\t"
        "stmib sp, {r3, r4}\n\t"
        ".inst 0xebfe33dc\n\t"
        "pop {r1, r2, r3, r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0049b58c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vsub.f64 d0, d1, d0\n\t"
        "vabs.f64 d0, d0\n\t"
        "vcmpe.f64 d0, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L49b58c_1c\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L49b58c_1c:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00464184_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r0, [r0]\n\t"
        "tst r0, #2\n\t"
        "beq .L464184_1c\n\t"
        "tst r0, #0x80\n\t"
        "bne .L464184_1c\n\t"
        "ands r0, r0, #0x200\n\t"
        "beq .L464184_20\n\t"
        ".L464184_1c:\n\t"
        "mov r0, #1\n\t"
        ".L464184_20:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00455c50_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "add r0, r0, r2, lsl #4\n\t"
        "ldm r1, {r2, r3, r4}\n\t"
        "add r0, r0, #0x8800\n\t"
        "ldr r1, [r1, #0xc]\n\t"
        "str r1, [r0, #0x2c]\n\t"
        "add r1, r0, #0x20\n\t"
        "stm r1, {r2, r3, r4}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00446358_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vabs.f64 d0, d0\n\t"
        "vldr d1, [pc, #0x22c]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L446358_1c\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L446358_1c:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004073f0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "movw r1, #0x1770\n\t"
        "vldr d1, [pc, #0x140]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcvt.u32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        ".inst 0xeb01a2b1\n\t"
        "mov r0, r1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00405acc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "mov r2, #1\n\t"
        "mov r1, r4\n\t"
        ".inst 0xebffffe8\n\t"
        "ldmib r4, {r0, r2}\n\t"
        "mvn r1, #0\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafce828"
);
}


__attribute__((naked)) void FUN_003e0400_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d0, [r0, #0x18]\n\t"
        "vldr d1, [r0, #8]\n\t"
        "vldr d2, [r0, #0x28]\n\t"
        "vsub.f64 d1, d0, d1\n\t"
        "vdiv.f64 d0, d1, d2\n\t"
        ".inst 0xeb020f06\n\t"
        "add r0, r0, #1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003e03dc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d1, [r0]\n\t"
        "vldr d2, [r0, #0x20]\n\t"
        "vsub.f64 d1, d0, d1\n\t"
        "vdiv.f64 d0, d1, d2\n\t"
        ".inst 0xeb020f0f\n\t"
        "add r0, r0, #1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003d8288_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vabs.f64 d0, d0\n\t"
        "vldr d1, [pc, #0x164]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L3d8288_1c\n\t"
        "mov r0, #0xb\n\t"
        "bx lr\n\t"
        ".L3d8288_1c:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003bf5c8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "cmp r0, #0xb4\n\t"
        "ble .L3bf5c8_10\n\t"
        "sub r0, r0, #0x168\n\t"
        "b .L3bf5c8_1c\n\t"
        ".L3bf5c8_10:\n\t"
        "cmn r0, #0xb4\n\t"
        "bge .L3bf5c8_1c\n\t"
        "add r0, r0, #0x168\n\t"
        ".L3bf5c8_1c:\n\t"
        "sxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a384_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, r0\n\t"
        "dmb st\n\t"
        ".L35a384_8:\n\t"
        "ldrex r0, [r2]\n\t"
        "add r0, r0, r1\n\t"
        "strex r3, r0, [r2]\n\t"
        "teq r3, #0\n\t"
        "bne .L35a384_8\n\t"
        "dmb st\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003389dc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r2, #0x19\n\t"
        "mov r3, #0\n\t"
        "umull r4, r5, r0, r2\n\t"
        "mla r1, r1, r2, r5\n\t"
        "mla r0, r0, r3, r1\n\t"
        "lsrs r1, r0, #1\n\t"
        "rrx r0, r4\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0053e68c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "ldrd r2, r3, [r0, #0x14]\n\t"
        "ldrd r4, r5, [r0, #0x1c]\n\t"
        "stm r1, {r2, r3, r4, r5}\n\t"
        "mov r1, #0\n\t"
        "str r1, [r0, #0x14]\n\t"
        "str r1, [r0, #0x1c]\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_00523448_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr s0, [r1, #0x28]\n\t"
        "vldr s1, [r1, #0x2c]\n\t"
        "vmul.f32 s0, s0, s0\n\t"
        "vmla.f32 s0, s1, s1\n\t"
        ".inst 0xebfa6ee9\n\t"
        "vcvt.f64.f32 d0, s0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00514bf8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, lr}\n\t"
        "ldm r0, {r2, r3, r4}\n\t"
        "stm sp, {r2, r3, r4}\n\t"
        "ldm r1, {r2, r3, r4}\n\t"
        "stm r0, {r2, r3, r4}\n\t"
        "ldm sp, {r0, r2, r3}\n\t"
        "stm r1, {r0, r2, r3}\n\t"
        "pop {r1, r2, r3, r4, pc}"
);
}


__attribute__((naked)) void FUN_00514b44_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0, #0x20]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bne .L514b44_18\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L514b44_18:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0050b104_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L50b104_18\n\t"
        "mvn r0, #0\n\t"
        "bx lr\n\t"
        ".L50b104_18:\n\t"
        "mov r0, #1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004ddcfc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [pc, #0x1e8]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #-0x248]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L4ddcfc_1c\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        ".L4ddcfc_1c:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004ab718_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        ".inst 0xfaf9f70f\n\t"
        "vmov.f64 d1, #-2.000000e+00\n\t"
        "add r0, r4, #0x38000\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #0x1d0]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0049d894_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r1, [r0, #0x10]\n\t"
        "ldr r3, [r0, #0x14]\n\t"
        "ldr r0, [r0, #4]\n\t"
        "orrs r3, r3, r1\n\t"
        "beq .L49d894_1c\n\t"
        "adds r0, r0, r1\n\t"
        "subs r0, r0, r2\n\t"
        ".L49d894_1c:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0049c9cc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r3, [r0, #0x70]\n\t"
        "lsr r0, r2, #2\n\t"
        "b .L49c9cc_14\n\t"
        ".L49c9cc_c:\n\t"
        "ldr r2, [r3]\n\t"
        "str r2, [r1], #4\n\t"
        ".L49c9cc_14:\n\t"
        "subs r0, r0, #1\n\t"
        "bpl .L49c9cc_c\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0049c58c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r3, lr}\n\t"
        "lsl r0, r0, #1\n\t"
        "str r0, [sp]\n\t"
        ".L49c58c_c:\n\t"
        "ldr r0, [sp]\n\t"
        "subs r1, r0, #1\n\t"
        "str r1, [sp]\n\t"
        "bhs .L49c58c_c\n\t"
        "pop {r3, pc}"
);
}


__attribute__((naked)) void FUN_0045dcf4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0, #8]\n\t"
        "ldrh r0, [r0]\n\t"
        "vmov s2, r0\n\t"
        "ldr r0, [pc, #0x374]\n\t"
        "vldr d2, [r0]\n\t"
        "vcvt.f64.u32 d1, s2\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0044631c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vabs.f64 d0, d0\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L44631c_18\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L44631c_18:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004290f4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        "vldr d3, [pc, #0x238]\n\t"
        "vadd.f64 d2, d0, d1\n\t"
        "vdiv.f64 d0, d3, d2\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0x230]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004037f4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "str lr, [sp, #-4]!\n\t"
        ".inst 0xebffff47\n\t"
        "vmov s0, r0\n\t"
        "vcvt.f64.s32 d1, s0\n\t"
        "ldr r0, [pc, #0x6c]\n\t"
        "vldr d2, [r0]\n\t"
        "vdiv.f64 d0, d2, d1\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_003d8268_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [pc, #0x180]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L3d8268_18\n\t"
        "mov r0, #0xc\n\t"
        "bx lr\n\t"
        ".L3d8268_18:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00389710_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "add r0, r0, r1, lsl #2\n\t"
        "add r0, r0, #0x3c000\n\t"
        "ldr r0, [r0, #0x228]\n\t"
        "add r0, r0, r1, lsl #3\n\t"
        "vldr d1, [r0]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "vstr d0, [r0]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a7c0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vld2.16 {d0, d1, d2, d3}, [r0]!\n\t"
        ".inst 0xf3b52340\n\t"
        ".inst 0xf3b402c2\n\t"
        ".inst 0xf2202b11\n\t"
        "vmov r2, r3, d2\n\t"
        "add r1, r2, r3\n\t"
        "lsr r0, r1, #3\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0032f194_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "bkpt #0xb\n\t"
        "mov r0, #0x24\n\t"
        ".inst 0xebfffff6\n\t"
        "ldr r1, [pc, #0x2e8]\n\t"
        "add r0, r0, #1\n\t"
        "str r0, [r1, #0x68]\n\t"
        "cpsie i\n\t"
        ".L32f194_1c:\n\t"
        "b .L32f194_1c"
);
}


__attribute__((naked)) void FUN_004f616c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [pc, #0x280]\n\t"
        "vmul.f64 d1, d0, d1\n\t"
        "vstr d1, [r0]\n\t"
        "vldr d1, [pc, #0x27c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r1]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004b7b40_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #0\n\t"
        "vldr d1, [pc, #0xcc]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L4b7b40_18\n\t"
        "mov r0, #1\n\t"
        ".L4b7b40_18:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00446390_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmul.f64 d1, d0, d0\n\t"
        "vldr d0, [pc, #0x1fc]\n\t"
        "vldr d2, [pc, #0x200]\n\t"
        "vmls.f64 d2, d1, d0\n\t"
        "vmov.f64 d0, #1.000000e+00\n\t"
        "vmls.f64 d0, d1, d2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0044633c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vcmp.f64 d0, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "beq .L44633c_14\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L44633c_14:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00410538_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r0, #8]\n\t"
        "vmul.f64 d0, d0, d0\n\t"
        "vmla.f64 d0, d1, d1\n\t"
        "vldr d1, [r0, #0x10]\n\t"
        "vmla.f64 d0, d1, d1\n\t"
        ".inst 0xea015d10"
);
}


__attribute__((naked)) void FUN_003f64b4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebffa167\n\t"
        "mov r4, r0\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebffffb5"
);
}


__attribute__((naked)) void FUN_003d1e50_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vstr d0, [r0, #8]\n\t"
        "str r1, [r0, #0x10]\n\t"
        "vldr d1, [pc, #0x234]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vstr s0, [r0, #0x14]\n\t"
        ".inst 0xeafffca1"
);
}


__attribute__((naked)) void FUN_00371b14_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L371b14_14\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L371b14_14:\n\t"
        "mvn r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0036b8b0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrb r1, [r0, #0x24]\n\t"
        "tst r1, #2\n\t"
        "beq .L36b8b0_18\n\t"
        "vldr d1, [r0, #8]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "vstr d0, [r0, #8]\n\t"
        ".L36b8b0_18:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a588_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "pld [r0]\n\t"
        "vldmia r1, {d4, d5, d6, d7}\n\t"
        "vldmia r0, {d0, d1, d2, d3}\n\t"
        ".inst 0xf2200844\n\t"
        ".inst 0xf2222846\n\t"
        "vstmia r0, {d0, d1, d2, d3}\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003593bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d2, #5.000000e-01\n\t"
        "vabs.f64 d1, d0\n\t"
        "vcmpe.f64 d1, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L3593bc_18\n\t"
        "vstr d0, [r0, #0x48]\n\t"
        ".L3593bc_18:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0033bb74_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xebfff380\n\t"
        ".inst 0xfaffb12b\n\t"
        "vmov d0, r0, r1\n\t"
        "vldr d1, [pc, #0x1c4]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0033bb58_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xebfff387\n\t"
        ".inst 0xfaffb132\n\t"
        "vmov d0, r0, r1\n\t"
        "vldr d1, [pc, #0x1d8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00338980_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "adds r0, r0, r0\n\t"
        "adc r1, r1, r1\n\t"
        "mov r2, #0x19\n\t"
        "mov r3, #0\n\t"
        ".inst 0xeb01c4c8\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003357b4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r1, [r0, #0x1c]\n\t"
        "ldr r0, [r0, #0xc]\n\t"
        "add r0, r0, r0, lsl #2\n\t"
        "add r0, r1, r0, lsl #2\n\t"
        "ldr r0, [r0, #0x3c]\n\t"
        "uxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0053e6ac_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldmib r0, {r2, r3, r4}\n\t"
        "ldr r0, [r0, #0x10]\n\t"
        "str r0, [r1, #0xc]\n\t"
        "stm r1, {r2, r3, r4}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0050ada8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r1, [pc, #4]\n\t"
        "add r0, r0, r1\n\t"
        ".inst 0xea00278b\n\t"
        "andseq sb, sb, r0, lsl r6\n\t"
        "add r0, r0, #0x10400\n\t"
        "add r0, r0, #0x198"
);
}


__attribute__((naked)) void FUN_0050a98c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr s0, [r0, #0x24]\n\t"
        "add r1, r0, #0x400\n\t"
        "vcvt.f64.u32 d1, s0\n\t"
        "vldr d2, [r1, #0x98]\n\t"
        "vdiv.f64 d0, d2, d1\n\t"
        ".inst 0xeafd73fc"
);
}


__attribute__((naked)) void FUN_004f5ca4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x3b8]\n\t"
        "vldr d0, [pc, #0x3bc]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #-0x3f0]\n\t"
        ".inst 0xeaf8cc97"
);
}


__attribute__((naked)) void FUN_004f5c8c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x3c0]\n\t"
        "vldr d0, [pc, #0x3c4]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #-0x3d8]\n\t"
        ".inst 0xeaf8cc9d"
);
}


__attribute__((naked)) void FUN_004f5c74_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x3c8]\n\t"
        "vldr d0, [pc, #0x3cc]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #-0x3c0]\n\t"
        ".inst 0xeaf8cca3"
);
}


__attribute__((naked)) void FUN_004f5c5c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x3d0]\n\t"
        "vldr d0, [pc, #0x3d4]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #-0x3a8]\n\t"
        ".inst 0xeaf8cca9"
);
}


__attribute__((naked)) void FUN_004f5b3c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x104]\n\t"
        "vldr d0, [pc, #0x108]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #-0x288]\n\t"
        ".inst 0xeaf8ccf1"
);
}


__attribute__((naked)) void FUN_004f5b24_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x10c]\n\t"
        "vldr d0, [pc, #0x110]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #-0x270]\n\t"
        ".inst 0xeaf8ccf7"
);
}


__attribute__((naked)) void FUN_004f5b0c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x114]\n\t"
        "vldr d0, [pc, #0x118]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #-0x258]\n\t"
        ".inst 0xeaf8ccfd"
);
}


__attribute__((naked)) void FUN_0045d07c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0]\n\t"
        "vldr d1, [r0, #0x20]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [r0, #0x40]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0040eedc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x334]\n\t"
        "vldr d0, [pc, #0x338]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #-0xf8]\n\t"
        ".inst 0xeafc6809"
);
}


__attribute__((naked)) void FUN_0040e444_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x3b8]\n\t"
        "vldr d0, [pc, #0x3bc]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0x374]\n\t"
        ".inst 0xeafc6aaf"
);
}


__attribute__((naked)) void FUN_0040e42c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x3c0]\n\t"
        "vldr d0, [pc, #0x3c4]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0x38c]\n\t"
        ".inst 0xeafc6ab5"
);
}


__attribute__((naked)) void FUN_0040e414_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x3c8]\n\t"
        "vldr d0, [pc, #0x3cc]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0x3a4]\n\t"
        ".inst 0xeafc6abb"
);
}


__attribute__((naked)) void FUN_0040e3fc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x3d0]\n\t"
        "vldr d0, [pc, #0x3d4]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0x3bc]\n\t"
        ".inst 0xeafc6ac1"
);
}


__attribute__((naked)) void FUN_0040e3e4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x3d0]\n\t"
        "vldr d0, [pc, #0x3d4]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0x3d4]\n\t"
        ".inst 0xeafc6ac7"
);
}


__attribute__((naked)) void FUN_0040de24_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x174]\n\t"
        "vldr d0, [pc, #0x178]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0x160]\n\t"
        ".inst 0xeafc6c37"
);
}


__attribute__((naked)) void FUN_0040de0c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d2, [pc, #0x174]\n\t"
        "vldr d0, [pc, #0x178]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0x178]\n\t"
        ".inst 0xeafc6c3d"
);
}


__attribute__((naked)) void FUN_00389730_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "add r0, r0, r1, lsl #3\n\t"
        "add r0, r0, #0x1400\n\t"
        "vldr d1, [r0, #0x78]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "vstr d0, [r0, #0x78]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0036b73c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bgt .L36b73c_10\n\t"
        "vmov.f64 d0, #1.000000e+00\n\t"
        ".L36b73c_10:\n\t"
        "vstr d0, [r0, #0x20]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0053e330_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r1, #0\n\t"
        ".inst 0xebffffd8\n\t"
        "uxth r0, r0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0053d7cc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r2, #0\n\t"
        ".inst 0xfaf7b420\n\t"
        "uxth r0, r0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004f5cbc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x3b4]\n\t"
        "vldr d1, [pc, #0x3b8]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004de008_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [pc, #0x24c]\n\t"
        "vldr d2, [pc, #0x250]\n\t"
        "vmul.f64 d1, d0, d1\n\t"
        "vdiv.f64 d0, d2, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004af248_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bgt .L4af248_10\n\t"
        "vmov.f64 d0, d1\n\t"
        ".L4af248_10:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00464164_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r0, [r0]\n\t"
        "ands r0, r0, #0xc00\n\t"
        "beq .L464164_10\n\t"
        "mov r0, #1\n\t"
        ".L464164_10:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00446a2c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xebffffe8\n\t"
        "vldr d1, [pc, #0x19c]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0040ddf8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x17c]\n\t"
        "vldr d1, [pc, #0x180]\n\t"
        "vmla.f64 d1, d0, d2\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003f5414_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "add r0, r0, #0x930\n\t"
        ".inst 0xeb0219f9\n\t"
        "vneg.f64 d0, d0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003dee04_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [r0, #0x1c8]\n\t"
        "vldr d0, [r1, #0x18]\n\t"
        "vmla.f64 d1, d0, d0\n\t"
        "vstr d1, [r0, #0x1c8]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003bf028_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blo .L3bf028_10\n\t"
        "vmov.f64 d0, d1\n\t"
        ".L3bf028_10:\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00371aa0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov s0, r2\n\t"
        "add r0, r0, r1, lsl #3\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a8a4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vld1.32 {d0, d1}, [r0]\n\t"
        "vld1.32 {d2, d3}, [r1]\n\t"
        ".inst 0xf2100152\n\t"
        "vst1.32 {d0, d1}, [r2]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a890_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vld1.32 {d0, d1}, [r0]\n\t"
        "vld1.32 {d2, d3}, [r1]\n\t"
        ".inst 0xf3000152\n\t"
        "vst1.32 {d0, d1}, [r2]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a87c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vld1.32 {d0, d1}, [r0]\n\t"
        "vld1.32 {d2, d3}, [r1]\n\t"
        ".inst 0xf2000152\n\t"
        "vst1.32 {d0, d1}, [r2]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a868_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vld1.32 {d0, d1}, [r0]\n\t"
        "vld1.32 {d2, d3}, [r1]\n\t"
        ".inst 0xf2200152\n\t"
        "vst1.32 {d0, d1}, [r2]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a488_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        ".inst 0xf2800050\n\t"
        ".inst 0xf2202150\n\t"
        "vstmia r0!, {d0, d1, d2, d3}\n\t"
        "vstmia r0, {d0, d1, d2, d3}\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004b8988_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x9c]\n\t"
        "vmul.f64 d1, d1, d2\n\t"
        "vmul.f64 d0, d0, d2\n\t"
        ".inst 0xeaffff4d"
);
}


__attribute__((naked)) void FUN_004a6464_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d3, [pc, #-0xf4]\n\t"
        "vmul.f64 d1, d1, d3\n\t"
        "vmul.f64 d0, d0, d3\n\t"
        ".inst 0xeaffffd0"
);
}


__attribute__((naked)) void FUN_0049ed3c_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r1, [r0, #0x18]\n\t"
        "ldr r0, [r0, #0x10]\n\t"
        "subs r0, r1, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004956c0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0, #0x28]\n\t"
        "vldr d1, [r0, #0x20]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003d40bc_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r3, [pc, #-0x12c]\n\t"
        "vldr d1, [r3]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".inst 0xeaffffcb"
);
}


__attribute__((naked)) void FUN_003ab780_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r1, r0\n\t"
        "ldr r0, [pc]\n\t"
        ".inst 0xea004dae\n\t"
        ".inst 0x8102fb58"
);
}


__attribute__((naked)) void FUN_0035a8d0_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vld1.32 {d2, d3}, [r0]\n\t"
        ".inst 0xf3b005c2\n\t"
        "vst1.32 {d0, d1}, [r1]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a478_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        ".inst 0xf2800050\n\t"
        ".inst 0xf2202150\n\t"
        "vstmia r0, {d0, d1, d2, d3}\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003593d8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r0, #0x38]\n\t"
        "vldr d1, [r0, #0x40]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004de01c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vadd.f64 d0, d0, d2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004ddffc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d2, [pc, #0x250]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004aed08_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldrh r0, [r0, #0x98]\n\t"
        "uxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004ae624_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmul.f64 d0, d0, d0\n\t"
        "vmla.f64 d0, d1, d1\n\t"
        ".inst 0xeafee4d9"
);
}


__attribute__((naked)) void FUN_0049f3e8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov s2, r0\n\t"
        "vcvt.f64.s32 d1, s2\n\t"
        ".inst 0xeafe5143"
);
}


__attribute__((naked)) void FUN_003b6004_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "subs r0, r0, r2\n\t"
        "sbc r1, r1, r3\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a8c4_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vld1.32 {d0, d1}, [r0]\n\t"
        "vst1.32 {d0, d1}, [r1]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0035a8b8_dup(void)
{
    __asm__(
        ".syntax unified\n\t"
        ".inst 0xeea00b10\n\t"
        "vst1.32 {d0, d1}, [r1]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004ddd1c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vneg.f64 d0, d0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004c92b4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmul.f32 s0, s0, s0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0045eff8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmul.f64 d0, d0, d0\n\t"
        "bx lr"
);
}

