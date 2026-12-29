/* auto-wave 8: 165 functions, 16312 bytes (asmgen naked-asm) */

__attribute__((naked)) void FUN_00359f08(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vpush {d8, d9}\n\t"
        "vmov.f64 d9, #1.000000e+00\n\t"
        "vmov.f64 d8, d9\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb004948\n\t"
        "cmp r0, #3\n\t"
        "bne .L359f08_64\n\t"
        "movw r0, #0x99c8\n\t"
        "mov r1, r5\n\t"
        "add r0, r0, r4\n\t"
        ".inst 0xeb041132\n\t"
        "add r0, r4, #0x9800\n\t"
        "vldr d1, [r0, #0x1d8]\n\t"
        "vdiv.f64 d8, d0, d1\n\t"
        "vcmpe.f64 d8, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L359f08_54\n\t"
        ".inst 0xf2808010\n\t"
        ".L359f08_54:\n\t"
        "vcmpe.f64 d8, d9\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L359f08_64\n\t"
        "vmov.f64 d8, d9\n\t"
        ".L359f08_64:\n\t"
        "vmov.f64 d0, d8\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0053b0ac(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, lr}\n\t"
        "mov r5, r0\n\t"
        "movw r0, #0x1468\n\t"
        "add r0, r0, r5\n\t"
        ".inst 0xebf9bc91\n\t"
        "mov r0, #0\n\t"
        "str r0, [sp, #8]\n\t"
        ".L53b0ac_1c:\n\t"
        "ldr r0, [sp, #8]\n\t"
        ".inst 0xebfb72f7\n\t"
        "mov r4, r0\n\t"
        "cmp r4, #7\n\t"
        "bhs .L53b0ac_54\n\t"
        "ldr r1, [sp, #8]\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebff64c3\n\t"
        "ldm r0, {r0, r2}\n\t"
        "add r1, r5, r4, lsl #3\n\t"
        "add r1, r1, #0x20000\n\t"
        "add r1, r1, #0x1e00\n\t"
        "str r0, [r1, #0xd4]\n\t"
        "str r2, [r1, #0xd8]\n\t"
        ".L53b0ac_54:\n\t"
        "add r0, sp, #8\n\t"
        ".inst 0xebfcb1f5\n\t"
        "ldr r0, [sp, #8]\n\t"
        "cmp r0, #7\n\t"
        "blt .L53b0ac_1c\n\t"
        "pop {r1, r2, r3, r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0052af30(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r2\n\t"
        "mov r6, r3\n\t"
        ".inst 0xebfd0b5a\n\t"
        "ldr r2, [r4, #0x358]\n\t"
        "add r1, r4, #0x360\n\t"
        ".inst 0xebfc2ee0\n\t"
        "cmp r0, #0\n\t"
        "beq .L52af30_30\n\t"
        "mov r0, #0\n\t"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}\n\t"
        ".L52af30_30:\n\t"
        "ldrb r0, [r4, #0xc]\n\t"
        "add r3, sp, #4\n\t"
        "add r2, r4, #0x368\n\t"
        "mov r1, r5\n\t"
        "str r0, [sp]\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfac19f\n\t"
        "str r0, [sp, #8]\n\t"
        "add r1, r4, #0x360\n\t"
        "add r0, sp, #8\n\t"
        ".inst 0xeb002394\n\t"
        "ldmib sp, {r1, r2}\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfac12f\n\t"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_00524480(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0xa8]\n\t"
        ".inst 0xfafd2d86\n\t"
        "ldr r2, [pc, #0xa4]\n\t"
        "ldr r1, [pc, #0xa4]\n\t"
        ".inst 0xebfd2f6e\n\t"
        "pop {r4, lr}\n\t"
        "ldr r0, [pc, #0x9c]\n\t"
        ".inst 0xeaffffd6\n\t"
        ".inst 0x8069ccf4\n\t"
        ".inst 0x41454d4e\n\t"
        ".inst 0x33414747\n\t"
        ".inst 0x53494450\n\t"
        ".inst 0x00000050\n\t"
        ".inst 0x3230252c\n\t"
        ".inst 0x39302564\n\t"
        ".inst 0x666c362e\n\t"
        ".inst 0x0063252c\n\t"
        ".inst 0x3330252c\n\t"
        ".inst 0x39302564\n\t"
        ".inst 0x666c362e\n\t"
        ".inst 0x0063252c\n\t"
        ".inst 0x3530252c\n\t"
        ".inst 0x666c332e\n\t"
        ".inst 0x252c4d2c\n\t"
        ".inst 0x332e3530\n\t"
        ".inst 0x4d2c666c"
);
}


__attribute__((naked)) void FUN_0051994c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "sub sp, sp, #0x238\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebfb1770\n\t"
        ".inst 0xebfd50d2\n\t"
        "mov r1, sp\n\t"
        ".inst 0xebfc6e12\n\t"
        "ldr r0, [sp, #0x10]\n\t"
        "cmp r0, #1\n\t"
        "beq .L51994c_4c\n\t"
        "ldr r0, [sp, #0x10]\n\t"
        "cmp r0, #2\n\t"
        "beq .L51994c_4c\n\t"
        "mov r0, r4\n\t"
        "vldr s0, [pc, #0x390]\n\t"
        ".inst 0xebffc30a\n\t"
        ".L51994c_44:\n\t"
        "add sp, sp, #0x238\n\t"
        "pop {r4, pc}\n\t"
        ".L51994c_4c:\n\t"
        "ldr r0, [pc, #0x384]\n\t"
        "vldr d0, [sp, #0x188]\n\t"
        "vldr d1, [r0]\n\t"
        "mov r0, r4\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcvt.f32.f64 s0, d0\n\t"
        ".inst 0xebffc301\n\t"
        "b .L51994c_44"
);
}


__attribute__((naked)) void FUN_0050c49c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8, d9}\n\t"
        "sub sp, sp, #0x18\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb00242d\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb002426\n\t"
        "vmov.f64 d9, d0\n\t"
        "vcmpe.f64 d9, d8\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L50c49c_3c\n\t"
        "mov r4, #1\n\t"
        "b .L50c49c_40\n\t"
        ".L50c49c_3c:\n\t"
        "mov r4, #0\n\t"
        ".L50c49c_40:\n\t"
        ".inst 0xebfd818b\n\t"
        "str r4, [sp, #0x10]\n\t"
        "add r2, pc, #0x1dc\n\t"
        "vstr d8, [sp, #8]\n\t"
        "vstr d9, [sp]\n\t"
        "mov r1, #0\n\t"
        ".inst 0xebfd822c\n\t"
        "add sp, sp, #0x18\n\t"
        "mov r0, r4\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00506f44(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "mov r0, #0\n\t"
        ".inst 0xebfd5a77\n\t"
        "uxth r1, r0\n\t"
        "cmp r1, #0\n\t"
        "beq .L506f44_5c\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfd4b60\n\t"
        "mov r2, #0x10\n\t"
        "mov r1, r4\n\t"
        "mov r0, #2\n\t"
        ".inst 0xeb000901\n\t"
        "mov r4, r0\n\t"
        "cmp r4, #0\n\t"
        "beq .L506f44_64\n\t"
        ".inst 0xebfd96e1\n\t"
        "mov r3, r4\n\t"
        "add r2, pc, #0x1d8\n\t"
        "mov r1, #0xd\n\t"
        ".inst 0xebfd9784\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}\n\t"
        ".L506f44_5c:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}\n\t"
        ".L506f44_64:\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_005059ac(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "mov r4, r2\n\t"
        "mov r6, r3\n\t"
        "mov r0, r5\n\t"
        "mov r1, #2\n\t"
        ".inst 0xebfd50d9\n\t"
        "mov r1, #0x99\n\t"
        ".inst 0xebfd50d7\n\t"
        "mov r1, #0x66\n\t"
        ".inst 0xebfd50d5\n\t"
        "mov r1, r6\n\t"
        ".inst 0xebfd50d3\n\t"
        "add r1, r4, #4\n\t"
        "uxth r1, r1\n\t"
        ".inst 0xebfd50bf\n\t"
        "mov r6, r0\n\t"
        "add r1, r4, #4\n\t"
        "add r0, r5, #3\n\t"
        ".inst 0xebff953c\n\t"
        "add r0, r6, r4\n\t"
        "add r0, r0, #1\n\t"
        "mov r1, #3\n\t"
        ".inst 0xebfd50c8\n\t"
        "add r0, r4, #8\n\t"
        "uxth r0, r0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004f8060(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r5, r1\n\t"
        "mov r7, r2\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xebfdbea0\n\t"
        "mov r6, r0\n\t"
        "mov r4, #1\n\t"
        ".L4f8060_20:\n\t"
        "mov r1, r4\n\t"
        "add r0, r5, #0x900\n\t"
        ".inst 0xebfdbe2d\n\t"
        "cmp r0, #0\n\t"
        "beq .L4f8060_58\n\t"
        "add r1, r5, r4, lsl #4\n\t"
        "mov r0, r7\n\t"
        ".inst 0xebfd98da\n\t"
        "vcmpe.f64 d0, d8\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4f8060_58\n\t"
        "mov r1, r4\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfdb1bf\n\t"
        ".L4f8060_58:\n\t"
        "add r4, r4, #1\n\t"
        "cmp r4, #0x90\n\t"
        "blo .L4f8060_20\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_004f5674(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vpush {d8, d9, d10, d11, d12}\n\t"
        "vldr d9, [pc, #0x1c4]\n\t"
        "vldr d10, [pc, #0x1c8]\n\t"
        "vldr d11, [pc, #0x1cc]\n\t"
        "vldr d12, [pc, #0x1d0]\n\t"
        "vldr d1, [pc, #0x1d4]\n\t"
        "vmul.f64 d8, d0, d1\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        ".inst 0xfaf8ce1f\n\t"
        "vldr d1, [pc, #0x1cc]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0x1cc]\n\t"
        "vmla.f64 d11, d12, d8\n\t"
        "vmla.f64 d10, d11, d8\n\t"
        "vmla.f64 d9, d10, d8\n\t"
        "vadd.f64 d0, d9, d0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r4]\n\t"
        "ldr r0, [pc, #0x1b8]\n\t"
        "vldr d0, [r0]\n\t"
        "vstr d0, [r5]\n\t"
        "vldr d0, [r4]\n\t"
        "vpop {d8, d9, d10, d11, d12}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004e84f8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x60]\n\t"
        ".inst 0xfafe1d68\n\t"
        "ldr r2, [pc, #-0x68]\n\t"
        "ldr r1, [pc, #0x58]\n\t"
        ".inst 0xebfe1f50\n\t"
        "ldr r0, [pc, #0x54]\n\t"
        "vldr d1, [pc, #0x54]\n\t"
        "vldr d0, [r0]\n\t"
        "ldr r0, [pc, #-0x90]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #0x28]\n\t"
        "ldr r2, [pc, #0x50]\n\t"
        "add r3, pc, #0x44\n\t"
        "ldr r1, [pc, #0x4c]\n\t"
        "ldr r0, [pc, #-0xa0]\n\t"
        ".inst 0xebfc35ab\n\t"
        "ldr r2, [pc, #-0xa0]\n\t"
        "ldr r1, [pc, #0x40]\n\t"
        ".inst 0xebfe1f42\n\t"
        "ldr r1, [pc, #-0xb4]\n\t"
        "add r0, r1, #0x40\n\t"
        ".inst 0xeb004c15\n\t"
        "pop {r4, lr}\n\t"
        "ldr r2, [pc, #-0xbc]\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        ".inst 0xeafe1f3b"
);
}


__attribute__((naked)) void FUN_004d61ec(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r7, r1\n\t"
        "mov r6, #0\n\t"
        "mov r5, r4\n\t"
        "tst r4, #3\n\t"
        "bne .L4d61ec_64\n\t"
        "ldrd r0, r1, [r4]\n\t"
        "ldr r3, [pc, #0x4b8]\n\t"
        "ldr r2, [pc, #0x4b8]\n\t"
        "eor r0, r0, r3\n\t"
        "eor r1, r1, r2\n\t"
        "orrs r0, r0, r1\n\t"
        "bne .L4d61ec_64\n\t"
        "add r0, r4, #0x18\n\t"
        ".inst 0xebfdd770\n\t"
        "cmp r0, #0\n\t"
        "beq .L4d61ec_64\n\t"
        "ldrh r0, [r4, #0x1a]\n\t"
        "cmp r0, #8\n\t"
        "blo .L4d61ec_64\n\t"
        "add r0, r0, r5\n\t"
        "cmp r0, r7\n\t"
        "bhs .L4d61ec_64\n\t"
        "mov r6, #1\n\t"
        ".L4d61ec_64:\n\t"
        "mov r0, r6\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_004d2458(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3, r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, #0\n\t"
        ".inst 0xebff6a6b\n\t"
        "cmp r0, #0\n\t"
        "beq .L4d2458_60\n\t"
        ".inst 0xebfe2d35\n\t"
        "mov r1, r0\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebff3343\n\t"
        ".inst 0xebfe2d36\n\t"
        "cmp r0, #0\n\t"
        "beq .L4d2458_60\n\t"
        "add r1, r5, #0x40\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebfe3019\n\t"
        "vldr d1, [pc, #-0x1b4]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0x58]\n\t"
        "vabs.f64 d0, d0\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4d2458_60\n\t"
        "mov r4, #1\n\t"
        ".L4d2458_60:\n\t"
        "add sp, sp, #0x10\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004c52a0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        ".inst 0xebf9a94f\n\t"
        ".inst 0xebf9a9bb\n\t"
        ".inst 0xebf9a91a\n\t"
        ".inst 0xebf9a96d\n\t"
        ".inst 0xebf9aa25\n\t"
        ".inst 0xebffffe9\n\t"
        ".inst 0xebfdda2b\n\t"
        ".inst 0xebfb5da9\n\t"
        ".inst 0xebfbf281\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeaf9a957\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x28]\n\t"
        ".inst 0xfafea9f2\n\t"
        "pop {r4, lr}\n\t"
        "ldr r2, [pc, #0x20]\n\t"
        "ldr r1, [pc, #0x20]\n\t"
        ".inst 0xeafeabd9\n\t"
        "addhi r4, r7, r0, lsl r8\n\t"
        "addhi r4, r7, r4, lsl r8\n\t"
        "adchi r3, r7, r4, ror #25\n\t"
        "adchi r3, r7, r8, ror #25\n\t"
        "adchi r0, sb, ip, lsr r4\n\t"
        "adchi r3, r7, r1, asr #27\n\t"
        ".word 0x8134892c\n\t"
        ".word 0x08320000"
);
}


__attribute__((naked)) void FUN_004a3c18(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "ldr r4, [sp, #0x10]\n\t"
        "and r1, r1, #0x1f\n\t"
        "vldr d1, [pc, #0x34c]\n\t"
        "add r6, r0, r1, lsl #1\n\t"
        "add r6, r6, #0x400\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r5, s0\n\t"
        "strh r5, [r6, #0x64]\n\t"
        "mov r5, #1\n\t"
        "ldr r6, [r4]\n\t"
        "lsl r1, r5, r1\n\t"
        "orr r5, r6, r1\n\t"
        "str r5, [r4]\n\t"
        "cmp r3, #0\n\t"
        "bne .L4a3c18_5c\n\t"
        "cmp r2, #0\n\t"
        "beq .L4a3c18_5c\n\t"
        "ldr r2, [r0, #0x460]\n\t"
        "bic r1, r2, r1\n\t"
        "str r1, [r0, #0x460]\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L4a3c18_5c:\n\t"
        "ldr r2, [r0, #0x460]\n\t"
        "orr r1, r1, r2\n\t"
        "str r1, [r0, #0x460]\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0049c1bc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r0, [pc, #0x190]\n\t"
        "vldr d2, [r0]\n\t"
        ".inst 0xeaffffdc\n\t"
        "vmov.f64 d3, d1\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, #0\n\t"
        "ldr r6, [pc, #0x190]\n\t"
        "ldr r0, [r6]\n\t"
        "cmp r4, r0\n\t"
        "blt .L49c1bc_64\n\t"
        "ldr r0, [pc, #0x184]\n\t"
        "ldr r0, [r0]\n\t"
        "cmp r4, r0\n\t"
        "bgt .L49c1bc_64\n\t"
        "vabs.f64 d1, d0\n\t"
        "vmov.f64 d0, d3\n\t"
        "vldr d2, [pc, #0x160]\n\t"
        ".inst 0xebfea822\n\t"
        "cmp r0, #0\n\t"
        "beq .L49c1bc_60\n\t"
        "ldr r0, [r6]\n\t"
        "cmp r0, r4\n\t"
        "bne .L49c1bc_64\n\t"
        ".L49c1bc_60:\n\t"
        "mov r5, #1\n\t"
        ".L49c1bc_64:\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00446dc4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #0\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "beq .L446dc4_38\n\t"
        "sub r0, r0, #0x8000\n\t"
        "ldr r1, [pc, #0x58]\n\t"
        "vldr d1, [pc, #0x74]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L446dc4_3c\n\t"
        "movw r0, #0x7fff\n\t"
        "ldr r2, [r1, #4]\n\t"
        "add r2, r2, #1\n\t"
        "str r2, [r1, #4]\n\t"
        ".L446dc4_38:\n\t"
        "bx lr\n\t"
        ".L446dc4_3c:\n\t"
        "vldr d1, [pc, #0x58]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L446dc4_5c\n\t"
        "ldr r2, [r1, #0xc]\n\t"
        "add r2, r2, #1\n\t"
        "str r2, [r1, #0xc]\n\t"
        "bx lr\n\t"
        ".L446dc4_5c:\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "sxth r0, r0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00446bf8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #0\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "beq .L446bf8_38\n\t"
        "mvn r0, #0x80000000\n\t"
        "mov r1, #0x80000000\n\t"
        "ldr r2, [pc, #0x220]\n\t"
        "vldr d1, [pc, #0x214]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L446bf8_3c\n\t"
        "ldr r1, [r2]\n\t"
        "add r1, r1, #1\n\t"
        "str r1, [r2]\n\t"
        ".L446bf8_38:\n\t"
        "bx lr\n\t"
        ".L446bf8_3c:\n\t"
        "vldr d1, [pc, #0x200]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L446bf8_60\n\t"
        "mov r0, r1\n\t"
        "ldr r1, [r2, #8]\n\t"
        "add r1, r1, #1\n\t"
        "str r1, [r2, #8]\n\t"
        "bx lr\n\t"
        ".L446bf8_60:\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00422fe0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov r1, s0\n\t"
        "ldr r2, [pc, #0x20c]\n\t"
        "cmp r1, r2\n\t"
        "ble .L422fe0_18\n\t"
        "add r1, pc, #0x204\n\t"
        ".inst 0xea0133c2\n\t"
        ".L422fe0_18:\n\t"
        "vmov r1, s0\n\t"
        "ldr r2, [pc, #0x200]\n\t"
        "cmp r1, r2\n\t"
        "bls .L422fe0_30\n\t"
        "add r1, pc, #0x1f8\n\t"
        ".inst 0xea0133bc\n\t"
        ".L422fe0_30:\n\t"
        "vcvt.f64.f32 d1, s0\n\t"
        "vmov r1, s0\n\t"
        "ldr r2, [pc, #0x1f0]\n\t"
        "cmp r1, r2\n\t"
        "bge .L422fe0_54\n\t"
        "vmov r1, s0\n\t"
        "orr r2, r2, r2, lsl #31\n\t"
        "cmp r1, r2\n\t"
        "bls .L422fe0_60\n\t"
        ".L422fe0_54:\n\t"
        "vmov r2, r3, d1\n\t"
        "add r1, pc, #0x1d4\n\t"
        ".inst 0xea0133b0\n\t"
        ".L422fe0_60:\n\t"
        "vmov r2, r3, d1\n\t"
        "add r1, pc, #0x1d0\n\t"
        ".inst 0xea0133ad"
);
}


__attribute__((naked)) void FUN_00410594(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x1c\n\t"
        "mov r5, r1\n\t"
        "mov r2, sp\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffffe7\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebffffde\n\t"
        "vmov.f64 d3, d0\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffffd0\n\t"
        "vmov.f64 d1, d0\n\t"
        "vcmpe.f64 d3, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bne .L410594_54\n\t"
        "vcmpe.f64 d1, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "beq .L410594_64\n\t"
        ".L410594_54:\n\t"
        "vmov.f64 d0, d3\n\t"
        ".inst 0xfafc5bd2\n\t"
        ".L410594_5c:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L410594_64:\n\t"
        ".inst 0xf2800010\n\t"
        "b .L410594_5c"
);
}


__attribute__((naked)) void FUN_003f2064(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r0, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        ".inst 0xeb01cb7d\n\t"
        "cmp r0, #5\n\t"
        "bgt .L3f2064_5c\n\t"
        "ldr r1, [pc, #0x874]\n\t"
        "vneg.f64 d0, d8\n\t"
        "vldr d1, [r1]\n\t"
        "add r1, r0, r0, lsl #1\n\t"
        "ldr r0, [pc, #0x868]\n\t"
        "add r4, r0, r1, lsl #3\n\t"
        "vmul.f64 d1, d0, d1\n\t"
        "vldr d2, [r4, #0x10]\n\t"
        "vdiv.f64 d0, d1, d2\n\t"
        ".inst 0xfafcd330\n\t"
        "vldr d1, [r4]\n\t"
        "vldr d2, [r4, #8]\n\t"
        "vmla.f64 d1, d2, d0\n\t"
        "vmov.f64 d0, #4.000000e+00\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "b .L3f2064_60\n\t"
        ".L3f2064_5c:\n\t"
        "vmov.f64 d0, #1.000000e+00\n\t"
        ".L3f2064_60:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xea01b3c9"
);
}


__attribute__((naked)) void FUN_003e4a2c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r0, #0xfa\n\t"
        "ldr r2, [r1]\n\t"
        "tst r2, #1\n\t"
        "beq .L3e4a2c_64\n\t"
        "tst r2, #8\n\t"
        "beq .L3e4a2c_64\n\t"
        "ldr r2, [r1, #0xb8]\n\t"
        "cmp r2, #7\n\t"
        "beq .L3e4a2c_64\n\t"
        "vldr d0, [r1, #0x158]\n\t"
        "vldr d1, [pc, #0xd8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".inst 0xfafd10b5\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "cmp r0, #0xf\n\t"
        "ble .L3e4a2c_60\n\t"
        "cmp r0, #0x108\n\t"
        "bgt .L3e4a2c_58\n\t"
        "sub r0, r0, #0xf\n\t"
        "b .L3e4a2c_64\n\t"
        ".L3e4a2c_58:\n\t"
        "mov r0, #0xfa\n\t"
        "b .L3e4a2c_64\n\t"
        ".L3e4a2c_60:\n\t"
        "mov r0, #0\n\t"
        ".L3e4a2c_64:\n\t"
        "and r0, r0, #0xff\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003de5d4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x1c\n\t"
        "ldr r5, [pc, #-0x45c]\n\t"
        "cmp r1, #0\n\t"
        "ldr r2, [r5]\n\t"
        "beq .L3de5d4_28\n\t"
        "add r0, pc, #0xf8\n\t"
        "blx r2\n\t"
        "b .L3de5d4_30\n\t"
        ".L3de5d4_28:\n\t"
        "add r0, pc, #0xf4\n\t"
        "blx r2\n\t"
        ".L3de5d4_30:\n\t"
        "vldr d0, [r4, #0x18]\n\t"
        "vstr d0, [sp, #0x10]\n\t"
        "vldr d0, [r4, #0x10]\n\t"
        "vstr d0, [sp, #8]\n\t"
        "ldrb r0, [r4, #0xa]\n\t"
        "ldrb r1, [r4, #9]\n\t"
        "str r0, [sp, #4]\n\t"
        "str r1, [sp]\n\t"
        "ldm r4, {r1, r2}\n\t"
        "ldrb r3, [r4, #8]\n\t"
        "ldr r4, [r5]\n\t"
        "ldr r0, [pc, #0xc8]\n\t"
        "blx r4\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_003d6244(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r0\n\t"
        "vpush {d8}\n\t"
        "vmov s0, r1\n\t"
        "ldr r0, [pc, #0x314]\n\t"
        "vldr d1, [r0]\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0x308]\n\t"
        "vmul.f64 d8, d0, d1\n\t"
        "mov r4, #0\n\t"
        ".L3d6244_2c:\n\t"
        "add r0, r6, r4, lsl #4\n\t"
        "mov r5, r0\n\t"
        ".inst 0xebfe574d\n\t"
        "vadd.f64 d0, d0, d8\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfe552a\n\t"
        "add r4, r4, #1\n\t"
        "cmp r4, #7\n\t"
        "blo .L3d6244_2c\n\t"
        "add r0, r6, #0x70\n\t"
        ".inst 0xebfe5745\n\t"
        "vadd.f64 d0, d0, d8\n\t"
        "vpop {d8}\n\t"
        "add r0, r6, #0x70\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        ".inst 0xeafe5520"
);
}


__attribute__((naked)) void FUN_003d1008(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9}\n\t"
        "vmov.f64 d8, d0\n\t"
        "vsub.f64 d0, d1, d2\n\t"
        ".inst 0xfafd6167\n\t"
        "vmov.f64 d9, d0\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xfa02328c\n\t"
        "vmov.f64 d1, d0\n\t"
        "vdiv.f64 d0, d9, d1\n\t"
        ".inst 0xfafd5ec3\n\t"
        "vldr d1, [pc, #0x280]\n\t"
        "vmov.f64 d2, d0\n\t"
        "vldr d3, [pc, #0x270]\n\t"
        "vmov.f64 d0, d1\n\t"
        "vmla.f64 d0, d2, d3\n\t"
        "vcmpe.f64 d8, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L3d1008_50\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        ".L3d1008_50:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L3d1008_64\n\t"
        "vldr d1, [pc, #0x258]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        ".L3d1008_64:\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003c6420(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x20\n\t"
        "add r0, r1, #2\n\t"
        "str r0, [sp, #0x1c]\n\t"
        "add r0, sp, #0x1c\n\t"
        ".inst 0xeb03a2a1\n\t"
        "str r0, [sp, #0x18]\n\t"
        "add r0, sp, #0x1c\n\t"
        ".inst 0xeb03a2a5\n\t"
        "vmov s0, r0\n\t"
        "vldr d1, [pc, #0x10c]\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [sp, #0x10]\n\t"
        "mov r3, #0\n\t"
        "add r2, sp, #0x10\n\t"
        "add r1, sp, #0x18\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb025e17\n\t"
        "ldr r0, [r4]\n\t"
        "mov r1, sp\n\t"
        "ldr r2, [r0, #0x7c]\n\t"
        "mov r0, r4\n\t"
        "blx r2\n\t"
        "add sp, sp, #0x20\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003a961c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "mov r6, r2\n\t"
        "mov r0, #5\n\t"
        ".inst 0xebffffb8\n\t"
        "ldrd r2, r3, [r4, #8]\n\t"
        "and r0, r0, r2\n\t"
        "and r1, r1, r3\n\t"
        "orrs r0, r0, r1\n\t"
        "beq .L3a961c_34\n\t"
        "ldr r0, [pc, #0xa0]\n\t"
        "b .L3a961c_38\n\t"
        ".L3a961c_34:\n\t"
        "ldr r0, [pc, #0x9c]\n\t"
        ".L3a961c_38:\n\t"
        "ldr r1, [r5, #0x24]\n\t"
        ".inst 0xeb0277b9\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0, #0x24]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "mov r3, r4\n\t"
        "mov r0, r6\n\t"
        "add r1, pc, #0x74\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        ".inst 0xea031a1e"
);
}


__attribute__((naked)) void FUN_0038b2cc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r5, r2\n\t"
        "mov r7, r3\n\t"
        ".inst 0xeb037206\n\t"
        "mov r8, r0\n\t"
        "mov r4, #0\n\t"
        ".L38b2cc_1c:\n\t"
        "mov r1, r4\n\t"
        "mov r0, r6\n\t"
        ".inst 0xeb037193\n\t"
        "cmp r0, #0\n\t"
        "beq .L38b2cc_5c\n\t"
        "add r0, r6, r4, lsl #3\n\t"
        "vldr d0, [r5]\n\t"
        "vldr d1, [r0, #0x18]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vldr d1, [r7]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L38b2cc_5c\n\t"
        "mov r1, r4\n\t"
        "mov r0, r8\n\t"
        ".inst 0xeb036523\n\t"
        ".L38b2cc_5c:\n\t"
        "add r4, r4, #1\n\t"
        "cmp r4, #0x90\n\t"
        "blo .L38b2cc_1c\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_0038b260(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r5, r2\n\t"
        "mov r7, r3\n\t"
        ".inst 0xeb037221\n\t"
        "mov r8, r0\n\t"
        "mov r4, #0\n\t"
        ".L38b260_1c:\n\t"
        "mov r1, r4\n\t"
        "mov r0, r6\n\t"
        ".inst 0xeb0371ae\n\t"
        "cmp r0, #0\n\t"
        "beq .L38b260_5c\n\t"
        "add r0, r6, r4, lsl #3\n\t"
        "vldr d0, [r5]\n\t"
        "vldr d1, [r0, #0x18]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vldr d1, [r7]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L38b260_5c\n\t"
        "mov r1, r4\n\t"
        "mov r0, r8\n\t"
        ".inst 0xeb03653e\n\t"
        ".L38b260_5c:\n\t"
        "add r4, r4, #1\n\t"
        "cmp r4, #0x90\n\t"
        "blo .L38b260_1c\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_0033fb94(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "and r3, r2, #3\n\t"
        "and r4, r0, #3\n\t"
        "and r5, r1, #0xff\n\t"
        "orrs r3, r3, r4\n\t"
        "beq .L33fb94_24\n\t"
        "mov r3, r0\n\t"
        "mov r1, #0\n\t"
        "b .L33fb94_60\n\t"
        ".L33fb94_24:\n\t"
        "mov r4, r0\n\t"
        "lsr r2, r2, #2\n\t"
        "lsl r3, r1, #0x18\n\t"
        "orr r3, r3, r1, lsl #16\n\t"
        "orr r1, r3, r1, lsl #8\n\t"
        "orr r3, r1, r5\n\t"
        "mov r1, #0\n\t"
        "b .L33fb94_4c\n\t"
        ".L33fb94_44:\n\t"
        "str r3, [r4], #4\n\t"
        "add r1, r1, #1\n\t"
        ".L33fb94_4c:\n\t"
        "cmp r1, r2\n\t"
        "blo .L33fb94_44\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L33fb94_58:\n\t"
        "strb r5, [r3], #1\n\t"
        "add r1, r1, #1\n\t"
        ".L33fb94_60:\n\t"
        "cmp r1, r2\n\t"
        "blo .L33fb94_58\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_005108b0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r2\n\t"
        "add r0, r0, r1, lsl #6\n\t"
        "add r4, r0, #0x18\n\t"
        "ldrb r0, [r4, #0x38]\n\t"
        "cmp r0, #0\n\t"
        "beq .L5108b0_4c\n\t"
        "mov r1, r4\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfd36cc\n\t"
        "vldr d1, [r4, #0x30]\n\t"
        "vsub.f64 d0, d1, d0\n\t"
        "vstr d0, [r4, #0x30]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L5108b0_54\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb0012c2\n\t"
        "b .L5108b0_60\n\t"
        ".L5108b0_4c:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L5108b0_54:\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfd6e24\n\t"
        ".L5108b0_60:\n\t"
        "mov r0, #1\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0050a2d8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfd7592\n\t"
        "cmp r0, #0\n\t"
        "beq .L50a2d8_58\n\t"
        "add r0, r4, r5, lsl #2\n\t"
        "ldr r1, [r0, #0x28]\n\t"
        "cmp r1, #0x100\n\t"
        "beq .L50a2d8_60\n\t"
        "add r0, r4, r1, lsl #3\n\t"
        "add r0, r0, #0x5400\n\t"
        "vldr d1, [r0, #0x3f0]\n\t"
        "vadd.f64 d0, d1, d8\n\t"
        "vstr d0, [r0, #0x3f0]\n\t"
        "mov r0, #1\n\t"
        ".L50a2d8_50:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L50a2d8_58:\n\t"
        "mov r0, #0\n\t"
        "b .L50a2d8_50\n\t"
        ".L50a2d8_60:\n\t"
        "mov r0, #0\n\t"
        "b .L50a2d8_50"
);
}


__attribute__((naked)) void FUN_00509794(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9, d10, d11}\n\t"
        "vmov.f64 d10, d0\n\t"
        "vmov.f64 d9, d1\n\t"
        "vmov.f64 d8, d2\n\t"
        "vmov.f64 d0, d10\n\t"
        ".inst 0xfaf87f82\n\t"
        "vmul.f64 d8, d0, d8\n\t"
        "vmov.f64 d0, d9\n\t"
        ".inst 0xfafd50d5\n\t"
        "vmul.f64 d11, d8, d0\n\t"
        "vmov.f64 d0, d9\n\t"
        ".inst 0xfafd50a4\n\t"
        "vmov.f64 d8, d0\n\t"
        "vmov.f64 d0, d9\n\t"
        ".inst 0xfafd50a1\n\t"
        "vmul.f64 d8, d8, d0\n\t"
        "vmov.f64 d0, d10\n\t"
        ".inst 0xfaf87f76\n\t"
        "vmov.f64 d9, d0\n\t"
        "vmov.f64 d0, d10\n\t"
        ".inst 0xfaf87f73\n\t"
        "vmla.f64 d8, d9, d0\n\t"
        "vdiv.f64 d0, d11, d8\n\t"
        "vpop {d8, d9, d10, d11}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004d8760(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, sb, sl, fp, lr}\n\t"
        "mov r7, r0\n\t"
        "sub sp, sp, #0x5c\n\t"
        "mov r8, r1\n\t"
        "add fp, sp, #0x80\n\t"
        "mov sb, r2\n\t"
        "ldr r5, [sp, #0x8c]\n\t"
        "mov sl, r3\n\t"
        "ldm fp, {r4, r6, fp}\n\t"
        "add r0, sp, #0x10\n\t"
        ".inst 0xebff5952\n\t"
        "add r3, sp, #0x10\n\t"
        "mov r2, r6\n\t"
        "mov r1, r4\n\t"
        "mov r0, fp\n\t"
        ".inst 0xebffff30\n\t"
        "add r6, sp, #0x10\n\t"
        "mov r3, sl\n\t"
        "stm sp, {r4, r6}\n\t"
        "mov r2, sb\n\t"
        "str r5, [sp, #8]\n\t"
        "mov r1, r8\n\t"
        "mov r0, r7\n\t"
        ".inst 0xebffffa1\n\t"
        "add sp, sp, #0x5c\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, fp, pc}"
);
}


__attribute__((naked)) void FUN_004c8c60(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r1\n\t"
        "mov r5, r2\n\t"
        ".inst 0xebfe7f0f\n\t"
        "vldr d0, [r4, #8]\n\t"
        "vldr d1, [r5, #0x10]\n\t"
        "vldr d2, [r5, #8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r4, #0x10]\n\t"
        "vmls.f64 d0, d1, d2\n\t"
        "vstr d0, [r0]\n\t"
        "vldr d0, [r4, #0x10]\n\t"
        "vldr d1, [r5]\n\t"
        "vldr d2, [r5, #0x10]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r4]\n\t"
        "vmls.f64 d0, d1, d2\n\t"
        "vstr d0, [r0, #8]\n\t"
        "vldr d0, [r4]\n\t"
        "vldr d1, [r5, #8]\n\t"
        "vldr d2, [r5]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vldr d1, [r4, #8]\n\t"
        "vmls.f64 d0, d1, d2\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004b9910(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r7, r1\n\t"
        "mov r5, r2\n\t"
        "mov r1, r3\n\t"
        "mov r6, #0\n\t"
        "mov r0, r7\n\t"
        ".inst 0xeb003e5c\n\t"
        "cmp r0, #0\n\t"
        "beq .L4b9910_58\n\t"
        "sub r0, r0, r7\n\t"
        "uxth r4, r0\n\t"
        "add r6, r4, #1\n\t"
        ".L4b9910_30:\n\t"
        "cmp r5, #0\n\t"
        "beq .L4b9910_50\n\t"
        "mov r2, r4\n\t"
        "mov r1, r7\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebff91db\n\t"
        "mov r0, #0\n\t"
        "strb r0, [r5, r4]\n\t"
        ".L4b9910_50:\n\t"
        "mov r0, r6\n\t"
        "pop {r4, r5, r6, r7, r8, pc}\n\t"
        ".L4b9910_58:\n\t"
        "mov r0, r7\n\t"
        ".inst 0xfafeda5f\n\t"
        "uxth r4, r0\n\t"
        "b .L4b9910_30"
);
}


__attribute__((naked)) void FUN_004b537c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3, r4, r5, r6, lr}\n\t"
        "mov r4, #5\n\t"
        "movw r0, #0x1048\n\t"
        "add r0, r0, r1\n\t"
        "str r0, [sp, #0xc]\n\t"
        "add r0, sp, #0xc\n\t"
        ".inst 0xeb004f26\n\t"
        "mov r5, r0\n\t"
        ".inst 0xeb0034a6\n\t"
        "mov r1, r5\n\t"
        ".inst 0xeb0034bc\n\t"
        "cmp r0, #0\n\t"
        "beq .L4b537c_5c\n\t"
        ".inst 0xebfd6f75\n\t"
        "mov r2, #0\n\t"
        "mov r1, #0x18\n\t"
        "stm sp, {r1, r2}\n\t"
        "mov r3, r5\n\t"
        "str r2, [sp, #8]\n\t"
        "movw r2, #0x89b\n\t"
        "mov r1, #5\n\t"
        ".inst 0xebfd717a\n\t"
        "mov r4, #0\n\t"
        ".L4b537c_5c:\n\t"
        "add sp, sp, #0x10\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0049e0c8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "tst r0, #3\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "tsteq r1, #3\n\t"
        "bne .L49e0c8_40\n\t"
        "ldr lr, [pc, #0x4c]\n\t"
        ".L49e0c8_18:\n\t"
        "subs r2, r2, #4\n\t"
        "blt .L49e0c8_3c\n\t"
        "ldr r3, [r1], #4\n\t"
        "sub ip, r3, lr\n\t"
        "bic ip, ip, r3\n\t"
        "ands ip, ip, lr, lsl #7\n\t"
        "streq r3, [r0], #4\n\t"
        "beq .L49e0c8_18\n\t"
        "sub r1, r1, #4\n\t"
        ".L49e0c8_3c:\n\t"
        "add r2, r2, #4\n\t"
        ".L49e0c8_40:\n\t"
        "subs r2, r2, #1\n\t"
        "blt .L49e0c8_60\n\t"
        "ldrb r3, [r1], #1\n\t"
        "cmp r3, #0\n\t"
        "strb r3, [r0], #1\n\t"
        "bne .L49e0c8_40\n\t"
        "mov r1, r2\n\t"
        ".inst 0xfafa2d79\n\t"
        ".L49e0c8_60:\n\t"
        "mov r0, r4\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0049b5b0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9, d10, d11, d12}\n\t"
        "vmov.f64 d10, d1\n\t"
        "vmov.f64 d11, d3\n\t"
        "vldr d4, [pc, #0x1e0]\n\t"
        "vsub.f64 d8, d4, d0\n\t"
        "vsub.f64 d9, d4, d2\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xfaff094f\n\t"
        "vmov.f64 d12, d0\n\t"
        "vmov.f64 d0, d9\n\t"
        ".inst 0xfaff094c\n\t"
        "vmul.f64 d12, d12, d0\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xfaff091b\n\t"
        "vmov.f64 d8, d0\n\t"
        "vmov.f64 d0, d9\n\t"
        ".inst 0xfaff0918\n\t"
        "vmul.f64 d8, d8, d0\n\t"
        "vsub.f64 d0, d11, d10\n\t"
        ".inst 0xfaff0943\n\t"
        "vmla.f64 d12, d8, d0\n\t"
        "vmov.f64 d0, d12\n\t"
        "vpop {d8, d9, d10, d11, d12}\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafe60bc"
);
}


__attribute__((naked)) void FUN_0048e20c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r5, r1\n\t"
        "mov r6, r2\n\t"
        "mov r4, r3\n\t"
        "vpush {d8}\n\t"
        "sub sp, sp, #4\n\t"
        "ldr r0, [sp, #0x20]\n\t"
        "ldr r7, [sp, #0x24]\n\t"
        ".inst 0xeb0083df\n\t"
        "mov r3, r0\n\t"
        "add r0, r4, #0xd8\n\t"
        "str r0, [sp]\n\t"
        "mov r2, r6\n\t"
        "mov r1, r5\n\t"
        "mov r0, r7\n\t"
        ".inst 0xebfd179f\n\t"
        "vmov.f64 d8, d0\n\t"
        "vldr d0, [r4, #0xb8]\n\t"
        "mov r2, r6\n\t"
        "mov r1, r5\n\t"
        "mov r0, r7\n\t"
        ".inst 0xebfd1795\n\t"
        "add sp, sp, #4\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0045f960(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, lr}\n\t"
        "mov r5, #0\n\t"
        "str r5, [sp, #8]\n\t"
        "mov r3, #1\n\t"
        "ldr r2, [r1, #0x1c]\n\t"
        "mvn r4, #0x3f00000\n\t"
        "and r4, r4, r2, lsr #6\n\t"
        "ldr r2, [r1, #0x18]\n\t"
        "and r6, r2, #0xf\n\t"
        "orr r4, r4, r6, lsl #20\n\t"
        "bic r2, r2, #0xf\n\t"
        "str r2, [r1, #0x18]\n\t"
        "str r5, [r1, #0x1c]\n\t"
        "mov r5, #6\n\t"
        "mov r2, #0xf4\n\t"
        "stm sp, {r1, r3}\n\t"
        "add r3, sp, #8\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfffebc\n\t"
        "ldr r0, [sp, #8]\n\t"
        "cmp r0, r4\n\t"
        "bne .L45f960_60\n\t"
        "mov r0, #1\n\t"
        "pop {r1, r2, r3, r4, r5, r6, pc}\n\t"
        ".L45f960_60:\n\t"
        "mov r0, #0\n\t"
        "pop {r1, r2, r3, r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004526b8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r5, r0\n\t"
        "sub sp, sp, #0x14\n\t"
        "mov r4, r3\n\t"
        "ldr r6, [sp, #0x30]\n\t"
        "ldr r7, [sp, #0x2c]\n\t"
        "ldr ip, [sp, #0x28]\n\t"
        "mov r0, #0\n\t"
        "ldrb r3, [r4]\n\t"
        "cmp r3, #1\n\t"
        "beq .L4526b8_44\n\t"
        "cmp r3, #2\n\t"
        "beq .L4526b8_44\n\t"
        "ldr r1, [r4, #4]\n\t"
        "ubfx r1, r1, #0x12, #6\n\t"
        ".L4526b8_3c:\n\t"
        "add sp, sp, #0x14\n\t"
        "pop {r4, r5, r6, r7, pc}\n\t"
        ".L4526b8_44:\n\t"
        "movw r0, #0x5a60\n\t"
        "ldr r0, [r0, r5]\n\t"
        "str r0, [sp, #0x10]\n\t"
        "mov r0, r5\n\t"
        "stm sp, {r4, ip}\n\t"
        "str r6, [sp, #0xc]\n\t"
        "str r7, [sp, #8]\n\t"
        ".inst 0xebffff71\n\t"
        "b .L4526b8_3c"
);
}


__attribute__((naked)) void FUN_00447aac(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfffede\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffff64\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "b .L447aac_58\n\t"
        ".L447aac_40:\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "add r1, r1, r0, lsl #3\n\t"
        "vldr d1, [r1]\n\t"
        "vmul.f64 d1, d1, d8\n\t"
        "vstr d1, [r1]\n\t"
        "add r0, r0, #1\n\t"
        ".L447aac_58:\n\t"
        "cmp r0, r2\n\t"
        "blo .L447aac_40\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004377cc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r7, r1\n\t"
        "mov r6, r2\n\t"
        "add r5, r4, #0x80000\n\t"
        "add r5, r5, #0x13400\n\t"
        "ldrh r0, [r5, #0xb0]\n\t"
        "cmp r0, #0\n\t"
        "beq .L4377cc_60\n\t"
        "mov r1, #7\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfff079\n\t"
        "ldr r0, [pc, #0xb40]\n\t"
        "add r1, r4, r0\n\t"
        "mov r0, r7\n\t"
        ".inst 0xeb0097cf\n\t"
        "vldr d0, [r5, #0x2d0]\n\t"
        "vcvt.f32.f64 s0, d0\n\t"
        "vstr s0, [r6]\n\t"
        "mov r1, #7\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfff079\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, r7, r8, pc}\n\t"
        ".L4377cc_60:\n\t"
        "mov r0, #1\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_00411220(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r2, r0\n\t"
        "push {r4, lr}\n\t"
        "mov r0, #0\n\t"
        "mov r1, r0\n\t"
        "add r4, r2, #0x4000\n\t"
        "ldr r2, [r4, #0x49c]\n\t"
        "cmn r2, #1\n\t"
        "beq .L411220_54\n\t"
        ".inst 0xeb012a93\n\t"
        "ldr r1, [r4, #0x49c]\n\t"
        ".inst 0xeb012abc\n\t"
        "ldr r2, [pc, #0x90]\n\t"
        "mvn r3, #0\n\t"
        "ldr r1, [pc, #0x8c]\n\t"
        ".inst 0xfafc5e0f\n\t"
        "cmp r0, #0\n\t"
        "bne .L411220_4c\n\t"
        ".inst 0xfbfc5db5\n\t"
        "mov r0, #0\n\t"
        ".L411220_4c:\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xeafcb0b0\n\t"
        ".L411220_54:\n\t"
        "pop {r4, pc}\n\t"
        "stclmi p3, c7, [r7, #-0x134]!\n\t"
        "strbvs r6, [r1, -r1, ror #28]!\n\t"
        ".inst 0x53517265\n\t"
        "rsbvc r6, r1, r5, ror #26"
);
}


__attribute__((naked)) void FUN_0040ea38(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8, d9}\n\t"
        ".inst 0xf2208150\n\t"
        "sub sp, sp, #0x58\n\t"
        "add r0, sp, #0x10\n\t"
        "vmov.f64 d1, d9\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xebffffda\n\t"
        "mov r2, sp\n\t"
        "add r1, sp, #8\n\t"
        "add r0, sp, #0x10\n\t"
        ".inst 0xebfffc85\n\t"
        "vmov.f64 d1, d9\n\t"
        "vmov.f64 d0, d8\n\t"
        "vldr d3, [sp]\n\t"
        "vldr d2, [sp, #8]\n\t"
        ".inst 0xebfffd82\n\t"
        "vmov.f64 d2, d0\n\t"
        "vldr d1, [sp]\n\t"
        "vldr d0, [sp, #8]\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffcb4\n\t"
        "add sp, sp, #0x58\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0040378c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [pc, #0xc4]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L40378c_18\n\t"
        "mov r0, #6\n\t"
        "bx lr\n\t"
        ".L40378c_18:\n\t"
        "vldr d1, [pc, #0xb4]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L40378c_30\n\t"
        "mov r0, #5\n\t"
        "bx lr\n\t"
        ".L40378c_30:\n\t"
        "vldr d1, [pc, #0xa4]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L40378c_48\n\t"
        "mov r0, #4\n\t"
        "bx lr\n\t"
        ".L40378c_48:\n\t"
        "vldr d1, [pc, #0x94]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L40378c_60\n\t"
        "mov r0, #3\n\t"
        "bx lr\n\t"
        ".L40378c_60:\n\t"
        "mov r0, #2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_003d7218(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vsub.f64 d8, d0, d1\n\t"
        "vmov.f64 d0, #5.000000e-01\n\t"
        "vldr d1, [pc, #0x6c]\n\t"
        "vmul.f64 d0, d8, d0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        ".inst 0xeb02337f\n\t"
        "vmov s0, r0\n\t"
        "vldr d1, [pc, #0x60]\n\t"
        "vcvt.f64.s32 d2, s0\n\t"
        "vmov.f64 d0, d8\n\t"
        "vmls.f64 d0, d2, d1\n\t"
        "vldr d2, [pc, #0x58]\n\t"
        "vcmpe.f64 d0, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L3d7218_50\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        ".L3d7218_48:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}\n\t"
        ".L3d7218_50:\n\t"
        "vldr d2, [pc, #0x44]\n\t"
        "vcmpe.f64 d0, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L3d7218_48\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "b .L3d7218_48"
);
}


__attribute__((naked)) void FUN_003b6010(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, sb, sl, lr}\n\t"
        "mov r7, r0\n\t"
        "mov r8, r1\n\t"
        "mov r6, r2\n\t"
        "ldr r0, [r7]\n\t"
        "ldr r1, [r0, #4]\n\t"
        "mov r0, r7\n\t"
        "blx r1\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "asr sb, r6, #0x1f\n\t"
        ".L3b6010_2c:\n\t"
        "ldrb r0, [r8]\n\t"
        "cmp r0, #0\n\t"
        "bne .L3b6010_60\n\t"
        "ldr r0, [r7]\n\t"
        "ldr r1, [r0, #4]\n\t"
        "mov r0, r7\n\t"
        "blx r1\n\t"
        "mov r2, r4\n\t"
        "mov r3, r5\n\t"
        ".inst 0xebffffe7\n\t"
        "subs r0, r0, r6\n\t"
        "sbcs r0, r1, sb\n\t"
        "blt .L3b6010_2c\n\t"
        ".L3b6010_60:\n\t"
        "ldrb r0, [r8]\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, pc}"
);
}


__attribute__((naked)) void FUN_003a9390(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3, r4, r5, r6, r7, r8, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r7, r2\n\t"
        "mov r0, #0\n\t"
        "cmp r5, #0\n\t"
        "beq .L3a9390_60\n\t"
        "ldr r6, [pc, #0x44]\n\t"
        "ldr r1, [r6]\n\t"
        "cmp r1, #0\n\t"
        "beq .L3a9390_60\n\t"
        ".inst 0xebffff32\n\t"
        "adds r0, r0, r4\n\t"
        "adc r1, r1, r4, asr #31\n\t"
        "strd r0, r1, [sp]\n\t"
        "str r5, [sp, #8]\n\t"
        "str r7, [sp, #0xc]\n\t"
        "mov r2, sp\n\t"
        "ldr r0, [r6]\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r3, [r1, #0x9c]\n\t"
        "mov r1, #5\n\t"
        "blx r3\n\t"
        "mov r0, #1\n\t"
        ".L3a9390_60:\n\t"
        "add sp, sp, #0x10\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_003a9194(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r0, #0\n\t"
        "mov r1, #1\n\t"
        "ldr r3, [pc, #0x254]\n\t"
        ".L3a9194_10:\n\t"
        "add r2, r3, r1, lsl #4\n\t"
        "ldrd r4, r5, [r2]\n\t"
        "add r2, r3, r0, lsl #4\n\t"
        "ldr r6, [r2]\n\t"
        "ldr r2, [r2, #4]\n\t"
        "subs r4, r4, r6\n\t"
        "sbcs r2, r5, r2\n\t"
        "bhs .L3a9194_34\n\t"
        "mov r0, r1\n\t"
        ".L3a9194_34:\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #0xa\n\t"
        "blo .L3a9194_10\n\t"
        "add r1, r3, r0, lsl #4\n\t"
        "mvn r4, #0\n\t"
        "ldr r2, [r1]\n\t"
        "ldr r1, [r1, #4]\n\t"
        "eor r2, r2, r4\n\t"
        "eor r1, r1, r4\n\t"
        "orrs r1, r1, r2\n\t"
        "bne .L3a9194_64\n\t"
        "mvn r0, #0\n\t"
        ".L3a9194_64:\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003923ac(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, r5, r6, r7, r8, lr}\n\t"
        "mov r7, r0\n\t"
        "mov r5, r1\n\t"
        "mov r0, #2\n\t"
        "cmp r5, #0xc00\n\t"
        "bhs .L3923ac_64\n\t"
        "add r1, r5, #0x64\n\t"
        "ldr r0, [pc, #0xe3c]\n\t"
        ".inst 0xeb042add\n\t"
        "ldr r1, [pc, #0xe34]\n\t"
        "ldr r1, [r1, #0x20]\n\t"
        "sub r4, r1, #1\n\t"
        "mov r6, #1\n\t"
        "b .L3923ac_54\n\t"
        ".L3923ac_38:\n\t"
        "ldr r0, [pc, #0xe20]\n\t"
        "mov r3, r4\n\t"
        "stm sp, {r4, r6}\n\t"
        "add r2, r7, #0x64\n\t"
        "add r1, r5, #0x64\n\t"
        ".inst 0xeb042aa6\n\t"
        "sub r4, r4, #1\n\t"
        ".L3923ac_54:\n\t"
        "cmp r0, #0\n\t"
        "bne .L3923ac_64\n\t"
        "cmp r4, #0\n\t"
        "bge .L3923ac_38\n\t"
        ".L3923ac_64:\n\t"
        "pop {r2, r3, r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_0037a3f4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [sp, #8]\n\t"
        "bfc r2, #0xb, #0x15\n\t"
        "add r3, r3, r3, lsl #3\n\t"
        "cmp r2, #0x400\n\t"
        "add r4, r1, r3, lsl #6\n\t"
        "add r3, r0, r0, lsl #1\n\t"
        "add r0, r4, r3, lsl #3\n\t"
        "beq .L37a3f4_50\n\t"
        "ble .L37a3f4_2c\n\t"
        "sub r2, r2, #0x800\n\t"
        ".L37a3f4_2c:\n\t"
        "vmov s0, r2\n\t"
        "vldr d1, [pc, #0x68]\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #0x18]\n\t"
        "add r1, r1, r3, lsl #3\n\t"
        "vldr d0, [r1, #0x20]\n\t"
        "vstr d0, [r0, #0x20]\n\t"
        "pop {r4, pc}\n\t"
        ".L37a3f4_50:\n\t"
        "ldr r1, [pc, #0x3c]\n\t"
        "vldr d0, [r1]\n\t"
        "vstr d0, [r0, #0x20]\n\t"
        ".inst 0xf2800010\n\t"
        "vstr d0, [r0, #0x18]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0036c338(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "sub sp, sp, #0x48\n\t"
        "add r1, r0, #0x16000\n\t"
        "add r1, r1, #0xa10\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb007aa6\n\t"
        "mov r4, sp\n\t"
        "mov r1, #0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb043e23\n\t"
        "vldr d8, [r0]\n\t"
        "mov r1, #1\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb043e1f\n\t"
        "vldr d0, [r0, #8]\n\t"
        "mov r1, #2\n\t"
        "mov r0, r4\n\t"
        "vadd.f64 d8, d8, d0\n\t"
        ".inst 0xeb043e1a\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vadd.f64 d0, d8, d0\n\t"
        ".inst 0xfa03ed82\n\t"
        "add sp, sp, #0x48\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00367fe8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r1, [r1]\n\t"
        "cmp r1, #1\n\t"
        "beq .L367fe8_18\n\t"
        "cmp r1, #2\n\t"
        "bne .L367fe8_60\n\t"
        ".L367fe8_18:\n\t"
        "ldr r1, [r0, #0x2c]\n\t"
        "ldrb r1, [r1]\n\t"
        "cmp r1, #0\n\t"
        "beq .L367fe8_60\n\t"
        "add r0, r0, #0x14000\n\t"
        "vmov.f64 d1, #1.000000e+01\n\t"
        "vldr d0, [r3]\n\t"
        "add r0, r0, #0x790\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L367fe8_50\n\t"
        "vldr d0, [pc, #0x1c8]\n\t"
        ".inst 0xeb050db8\n\t"
        "b .L367fe8_58\n\t"
        ".L367fe8_50:\n\t"
        "vldr d0, [pc, #0x1c4]\n\t"
        ".inst 0xeb050db5\n\t"
        ".L367fe8_58:\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}\n\t"
        ".L367fe8_60:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003572bc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        "vabs.f64 d0, d8\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L3572bc_2c\n\t"
        "vmov.f64 d0, d8\n\t"
        ".L3572bc_24:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}\n\t"
        ".L3572bc_2c:\n\t"
        "vldr d0, [pc, #0x204]\n\t"
        "vmul.f64 d0, d8, d0\n\t"
        ".inst 0xeb043350\n\t"
        "vldr d0, [pc, #0x200]\n\t"
        "cmp r0, #0\n\t"
        "beq .L3572bc_54\n\t"
        "vmov s2, r0\n\t"
        "vcvt.f64.s32 d1, s2\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "b .L3572bc_24\n\t"
        ".L3572bc_54:\n\t"
        "vcmpe.f64 d8, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bge .L3572bc_24\n\t"
        "vldr d0, [pc, #0x1e0]\n\t"
        "b .L3572bc_24"
);
}


__attribute__((naked)) void FUN_0033fb2c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "and r3, r2, #3\n\t"
        "and r4, r0, #3\n\t"
        "orr r3, r3, r4\n\t"
        "and r4, r1, #3\n\t"
        "orrs r3, r3, r4\n\t"
        "beq .L33fb2c_28\n\t"
        "mov r4, r0\n\t"
        "mov r5, #0\n\t"
        "b .L33fb2c_5c\n\t"
        ".L33fb2c_28:\n\t"
        "mov r3, r0\n\t"
        "lsr r4, r2, #2\n\t"
        "mov r2, #0\n\t"
        "b .L33fb2c_44\n\t"
        ".L33fb2c_38:\n\t"
        "ldr r5, [r1], #4\n\t"
        "str r5, [r3], #4\n\t"
        "add r2, r2, #1\n\t"
        ".L33fb2c_44:\n\t"
        "cmp r2, r4\n\t"
        "blo .L33fb2c_38\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L33fb2c_50:\n\t"
        "ldrb r3, [r1], #1\n\t"
        "strb r3, [r4], #1\n\t"
        "add r5, r5, #1\n\t"
        ".L33fb2c_5c:\n\t"
        "cmp r5, r2\n\t"
        "blo .L33fb2c_50\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0051c3cc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r6, r3\n\t"
        "mov r3, #0\n\t"
        "ldr r0, [r4, #0x358]\n\t"
        "add r2, sp, #4\n\t"
        "uxth r1, r0\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfccb17\n\t"
        "mov r5, r0\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfb260d\n\t"
        "add r1, r0, r5\n\t"
        "ldr r2, [sp, #4]\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfccb33\n\t"
        "mov r5, r0\n\t"
        ".inst 0xebfd41be\n\t"
        "str r5, [sp]\n\t"
        "add r2, pc, #0x2c\n\t"
        "ldr r3, [r4, #0x358]\n\t"
        "mov r1, #3\n\t"
        ".inst 0xebfd4260\n\t"
        "mov r0, r5\n\t"
        "pop {r2, r3, r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0051be2c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r6, r1\n\t"
        "mov r5, r3\n\t"
        "ldr r0, [r4, #0x358]\n\t"
        "mov r3, #0\n\t"
        "add r2, sp, #8\n\t"
        "uxth r1, r0\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfccc7e\n\t"
        "mov r1, r0\n\t"
        "ldr r2, [sp, #8]\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfccc9d\n\t"
        "mov r5, r0\n\t"
        ".inst 0xebfd4328\n\t"
        "ldrh r1, [r6, #2]\n\t"
        "add r2, pc, #0x34\n\t"
        "str r5, [sp]\n\t"
        "str r1, [sp, #4]\n\t"
        "mov r1, #3\n\t"
        "ldr r3, [r4, #0x358]\n\t"
        ".inst 0xebfd43c8\n\t"
        "mov r0, r5\n\t"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0051bd54(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r6, r1\n\t"
        "mov r5, r3\n\t"
        "ldr r0, [r4, #0x358]\n\t"
        "mov r3, #0\n\t"
        "add r2, sp, #8\n\t"
        "uxth r1, r0\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfcccb4\n\t"
        "mov r1, r0\n\t"
        "ldr r2, [sp, #8]\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfcccd3\n\t"
        "mov r5, r0\n\t"
        ".inst 0xebfd435e\n\t"
        "ldrh r1, [r6, #2]\n\t"
        "add r2, pc, #0x34\n\t"
        "str r5, [sp]\n\t"
        "str r1, [sp, #4]\n\t"
        "mov r1, #3\n\t"
        "ldr r3, [r4, #0x358]\n\t"
        ".inst 0xebfd43fe\n\t"
        "mov r0, r5\n\t"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_004eb800(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r2\n\t"
        "sub sp, sp, #0x18\n\t"
        "mov r2, r1\n\t"
        "mov r1, r0\n\t"
        "add r0, sp, #0xc\n\t"
        ".inst 0xeb007c00\n\t"
        "mvn r3, #0\n\t"
        "mov r2, #0xc\n\t"
        "add r1, sp, #8\n\t"
        "add r0, sp, #0xc\n\t"
        ".inst 0xeb007fd6\n\t"
        "mvn r3, #0\n\t"
        "mov r2, #0x14\n\t"
        "add r1, sp, #4\n\t"
        "add r0, sp, #0xc\n\t"
        ".inst 0xeb007f8e\n\t"
        "vldr s0, [sp, #4]\n\t"
        "ldrh r1, [sp, #8]\n\t"
        "mov r2, #0\n\t"
        "mov r0, r4\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        ".inst 0xebfdc8da\n\t"
        "add sp, sp, #0x18\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004c94c8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r2, [r0, #0x10]\n\t"
        "mov r0, r4\n\t"
        "blx r2\n\t"
        "cmp r0, #0\n\t"
        "beq .L4c94c8_38\n\t"
        "ldr r0, [r4, #0xb0]\n\t"
        "add r0, r0, #1\n\t"
        "str r0, [r4, #0xb0]\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L4c94c8_38:\n\t"
        "ldr r0, [r4, #0xa4]\n\t"
        "ldm r5, {r1, r2}\n\t"
        "add r0, r4, r0, lsl #3\n\t"
        "stmib r0, {r1, r2}\n\t"
        "add r1, r4, #0xa4\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r2, [r0, #0x28]\n\t"
        "mov r0, r4\n\t"
        "blx r2\n\t"
        "mov r0, #1\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004c0444(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r0\n\t"
        "mov r4, r2\n\t"
        "mov r5, r3\n\t"
        "mov r0, #0\n\t"
        ".inst 0xeb0001cf\n\t"
        ".inst 0xeb00c992\n\t"
        "movw r0, #0x2710\n\t"
        "subs r0, r0, r4\n\t"
        "rscs r0, r5, #0\n\t"
        "blo .L4c0444_50\n\t"
        "ldrb r0, [r6, #4]\n\t"
        "cmp r0, #0\n\t"
        "bne .L4c0444_50\n\t"
        "mvn r2, #0\n\t"
        "mov r1, #5\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfffd3d\n\t"
        "cmp r0, #0\n\t"
        "beq .L4c0444_60\n\t"
        ".L4c0444_50:\n\t"
        "mov r0, r6\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        "mov r1, #1\n\t"
        ".inst 0xea00c769\n\t"
        ".L4c0444_60:\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004a6474(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r6, r0\n\t"
        "mov r4, r1\n\t"
        "mov r5, r2\n\t"
        "vpush {d8, d9, d10}\n\t"
        "vmov.f64 d10, d0\n\t"
        "vmov.f64 d9, d2\n\t"
        "ldr r0, [sp, #0x30]\n\t"
        "ldr r7, [sp, #0x34]\n\t"
        "vmov s0, r3\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        ".inst 0xebfe814c\n\t"
        "vmov.f64 d8, d0\n\t"
        "vmov s0, r4\n\t"
        "vmov.f64 d1, d10\n\t"
        "mov r0, r5\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        ".inst 0xebfe8146\n\t"
        "vmov.f64 d2, d9\n\t"
        "vmov.f64 d1, d8\n\t"
        "vpop {d8, d9, d10}\n\t"
        "mov r1, r7\n\t"
        "mov r0, r6\n\t"
        "pop {r4, r5, r6, r7, r8, lr}\n\t"
        ".inst 0xeaffffb7"
);
}


__attribute__((naked)) void FUN_0049e2a4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d0, [r1, #0x20]\n\t"
        "vldr d1, [r1, #0x18]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #0x150]\n\t"
        "vldr d0, [r1, #0x28]\n\t"
        "vldr d1, [r1, #0x18]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #0x158]\n\t"
        "vldr d0, [r1, #0x30]\n\t"
        "vldr d1, [r1, #0x18]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #0x160]\n\t"
        "vldr d0, [r1, #0x38]\n\t"
        "vldr d1, [r1, #0x18]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #0x168]\n\t"
        "vldr d0, [r1, #0x40]\n\t"
        "vldr d1, [r1, #0x18]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #0x170]\n\t"
        "vldr d0, [r1, #0x48]\n\t"
        "vldr d1, [r1, #0x18]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vstr d2, [r0, #0x178]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0048aaec(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r6, r1\n\t"
        "mov r5, r2\n\t"
        "ldr r0, [r4, #0x10]\n\t"
        "add r0, r0, r0, lsl #4\n\t"
        "add r0, r4, r0, lsl #3\n\t"
        "add r4, r0, #0x78\n\t"
        "ldrb r0, [r4]\n\t"
        "cmp r0, #0\n\t"
        "beq .L48aaec_5c\n\t"
        "ldrh r0, [r4, #0x14]\n\t"
        "strh r0, [r3]\n\t"
        "mov r1, #0\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebff4bbb\n\t"
        "vmov.f64 d1, d0\n\t"
        "vldr d0, [r4, #8]\n\t"
        ".inst 0xeb005182\n\t"
        "vabs.f64 d0, d0\n\t"
        "vstr d0, [r5]\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}\n\t"
        ".L48aaec_5c:\n\t"
        "mov r0, #0x40\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0046e7b8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3}\n\t"
        "push {r1, r2, r3, r4, r5, lr}\n\t"
        "add r2, sp, #0x1c\n\t"
        "mov r5, #0\n\t"
        "mov r0, #1\n\t"
        "ldr r4, [pc, #0x39c]\n\t"
        "stm sp, {r0, r5}\n\t"
        "ldr r0, [pc, #0x398]\n\t"
        "ldr r3, [r4]\n\t"
        "ldr r1, [sp, #0x18]\n\t"
        ".inst 0xebffff8f\n\t"
        "str r5, [sp, #8]\n\t"
        "cmp r0, #0\n\t"
        "ble .L46e7b8_54\n\t"
        "sub r0, r4, #0x78\n\t"
        "mov r1, #0\n\t"
        "str r1, [r0]\n\t"
        "str r1, [r0, #4]\n\t"
        "str r5, [r4]\n\t"
        ".L46e7b8_4c:\n\t"
        "pop {r1, r2, r3, r4, r5}\n\t"
        "ldr pc, [sp], #0x14\n\t"
        ".L46e7b8_54:\n\t"
        "ldr r0, [r4]\n\t"
        "add r0, r0, #1\n\t"
        "str r0, [r4]\n\t"
        "b .L46e7b8_4c"
);
}


__attribute__((naked)) void FUN_0046a260(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "add r4, r1, r1, lsl #3\n\t"
        "add r4, r4, r0\n\t"
        "add r4, r4, r2\n\t"
        "ldrb r5, [r4, #0x294]\n\t"
        "cmp r5, r3\n\t"
        "beq .L46a260_40\n\t"
        "cmn r1, #1\n\t"
        "beq .L46a260_40\n\t"
        "cmp r1, #2\n\t"
        "beq .L46a260_44\n\t"
        "orrs r1, r1, r2\n\t"
        "beq .L46a260_58\n\t"
        "strb r3, [r4, #0x294]\n\t"
        ".L46a260_38:\n\t"
        "mov r1, #1\n\t"
        "strb r1, [r0, #0x28c]\n\t"
        ".L46a260_40:\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L46a260_44:\n\t"
        "add r3, r0, #0x12\n\t"
        "mov r1, #0\n\t"
        "add r2, r2, r3\n\t"
        "strb r1, [r2, #0x294]\n\t"
        "b .L46a260_38\n\t"
        ".L46a260_58:\n\t"
        "strb r3, [r0, #0x294]\n\t"
        "strb r3, [r0, #0x295]\n\t"
        "b .L46a260_38"
);
}


__attribute__((naked)) void FUN_0045f528(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, lr}\n\t"
        "mov r4, #0\n\t"
        "str r4, [sp, #8]\n\t"
        "mov r3, #1\n\t"
        "ldr r2, [r1, #0x20]\n\t"
        "mvn r5, #0xff000000\n\t"
        "ldr r6, [r1, #0x24]\n\t"
        "and r5, r5, r2, lsl #12\n\t"
        "ubfx r6, r6, #8, #0xc\n\t"
        "orr r5, r5, r6\n\t"
        "str r4, [r1, #0x24]\n\t"
        "bfc r2, #0, #0xc\n\t"
        "str r2, [r1, #0x20]\n\t"
        "mov r2, #0x12c\n\t"
        "stm sp, {r1, r3}\n\t"
        "add r3, sp, #8\n\t"
        "mov r1, r4\n\t"
        ".inst 0xebffffcb\n\t"
        "ldr r0, [sp, #8]\n\t"
        "cmp r0, r5\n\t"
        "bne .L45f528_5c\n\t"
        "mov r0, #1\n\t"
        "pop {r1, r2, r3, r4, r5, r6, pc}\n\t"
        ".L45f528_5c:\n\t"
        "mov r0, #0\n\t"
        "pop {r1, r2, r3, r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00458e7c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3, r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, #0\n\t"
        "ldrb r0, [r4, #0x108]\n\t"
        "cmp r0, #0\n\t"
        "beq .L458e7c_58\n\t"
        ".inst 0xeb0012ac\n\t"
        "mov r1, r0\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb0118ba\n\t"
        "add r1, r4, #0xf8\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb001593\n\t"
        "vmov.f64 d2, d0\n\t"
        ".inst 0xebffff01\n\t"
        "vldr d1, [pc, #0x70]\n\t"
        "vmov.f64 d3, d1\n\t"
        "vmla.f64 d3, d0, d1\n\t"
        "vcmpe.f64 d2, d3\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L458e7c_58\n\t"
        "mov r5, #1\n\t"
        ".L458e7c_58:\n\t"
        "add sp, sp, #0x10\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004330a4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r4, r2\n\t"
        "vpush {d8}\n\t"
        "add r0, r0, #0x1a8000\n\t"
        "mov r2, r6\n\t"
        "add r0, r0, #0x2dc0\n\t"
        "mov r1, r6\n\t"
        "mov r5, r0\n\t"
        ".inst 0xeb01f03e\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r2, r4\n\t"
        "mov r1, r4\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb01f039\n\t"
        "vadd.f64 d8, d0, d8\n\t"
        "mov r2, r6\n\t"
        "mov r1, r4\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb01f034\n\t"
        "vmov.f64 d1, #2.000000e+00\n\t"
        "vmls.f64 d8, d0, d1\n\t"
        "vmov.f64 d0, d8\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003e7b50(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3, r4, r5, r6, lr}\n\t"
        ".inst 0xeb0208d6\n\t"
        "movw r1, #0xab18\n\t"
        "add r0, r0, r1\n\t"
        ".inst 0xeb024a0b\n\t"
        "mov r5, r0\n\t"
        ".inst 0xeb00a587\n\t"
        "mov r4, #0\n\t"
        "mov r1, #5\n\t"
        "stm sp, {r1, r4}\n\t"
        "mov r3, r4\n\t"
        "str r4, [sp, #8]\n\t"
        "mov r2, r5\n\t"
        "str r4, [sp, #0xc]\n\t"
        "mov r1, r4\n\t"
        ".inst 0xeb00a721\n\t"
        ".inst 0xeb00a57d\n\t"
        "mov r1, #0x18\n\t"
        "mov r3, #0\n\t"
        "stm sp, {r1, r4}\n\t"
        "movw r2, #0x8e9\n\t"
        "str r4, [sp, #8]\n\t"
        "mov r1, #5\n\t"
        ".inst 0xeb00a783\n\t"
        "pop {r0, r1, r2, r3, r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00389188(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "movw r1, #0x7b8\n\t"
        "add r1, r1, r0\n\t"
        "add r5, r0, #0x3bc00\n\t"
        "add r5, r5, #0x108\n\t"
        "mov r4, #0\n\t"
        "b .L389188_54\n\t"
        ".L389188_1c:\n\t"
        "add r2, r0, #0x3b400\n\t"
        "add r2, r2, #0x168\n\t"
        "vldr d0, [r5]\n\t"
        "mov r3, #0\n\t"
        "b .L389188_44\n\t"
        ".L389188_30:\n\t"
        "vldmia r2!, {d2}\n\t"
        "vldr d1, [r1]\n\t"
        "vmls.f64 d1, d0, d2\n\t"
        "vstmia r1!, {d1}\n\t"
        "add r3, r3, #1\n\t"
        ".L389188_44:\n\t"
        "cmp r3, r4\n\t"
        "bls .L389188_30\n\t"
        "add r4, r4, #1\n\t"
        "add r5, r5, #8\n\t"
        ".L389188_54:\n\t"
        "ldr r2, [r0, #8]\n\t"
        "cmp r2, r4\n\t"
        "bhi .L389188_1c\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0037a898(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x34\n\t"
        "mov r5, r2\n\t"
        ".inst 0xeb019da5\n\t"
        "add r1, sp, #0x10\n\t"
        ".inst 0xeb019ded\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0, #0x24]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "vldr d1, [sp, #0x20]\n\t"
        "vldr d0, [pc, #0x78]\n\t"
        "mov r2, r0\n\t"
        "add r1, pc, #0x78\n\t"
        "mov r0, r5\n\t"
        "vmul.f64 d1, d1, d0\n\t"
        "vstr d1, [sp, #8]\n\t"
        "vldr d1, [sp, #0x18]\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "vstr d0, [sp]\n\t"
        "ldr r3, [sp, #0x10]\n\t"
        ".inst 0xfa03d585\n\t"
        "add sp, sp, #0x34\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0036efd0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "mov r8, r2\n\t"
        "ldr r7, [sp, #0x18]\n\t"
        "mov r6, r3\n\t"
        "vldr d1, [pc, #0x280]\n\t"
        "vmla.f64 d1, d0, d0\n\t"
        "vmov.f64 d0, d1\n\t"
        ".inst 0xfa03e269\n\t"
        "vldr d2, [pc, #0x278]\n\t"
        "vdiv.f64 d1, d2, d0\n\t"
        "vstr d1, [r6]\n\t"
        "vstr d1, [r7]\n\t"
        "vldr d0, [r5, #0x38]\n\t"
        "vldr d1, [r6]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r4]\n\t"
        "vldr d0, [r5, #0x40]\n\t"
        "vldr d1, [r7]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r8]\n\t"
        "vldr d1, [r4]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_00363aa0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "add r0, r4, #0x10\n\t"
        ".inst 0xeb011ef8\n\t"
        "add r0, r4, #0x324\n\t"
        ".inst 0xeb009d40\n\t"
        "add r0, r4, #0x24\n\t"
        ".inst 0xeb000048\n\t"
        "ldr r0, [r4, #0x57c]\n\t"
        "ldr r1, [r0, #0x110]\n\t"
        "add r0, r4, #0x324\n\t"
        ".inst 0xeb009d51\n\t"
        "mov r0, r4\n\t"
        "pop {r4, lr}\n\t"
        ".inst 0xea00007d\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [pc, #0x10]\n\t"
        ".inst 0xfa042fef\n\t"
        "pop {r4, lr}\n\t"
        "ldr r2, [pc, #8]\n\t"
        "ldr r1, [pc, #8]\n\t"
        ".inst 0xea0431d6\n\t"
        ".word 0x813ce4ff\n\t"
        ".inst 0x08320000\n\t"
        ".inst 0x80328291"
);
}


__attribute__((naked)) void FUN_0035a7e0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d0, [pc, #0x5c]\n\t"
        "vldr d1, [pc, #0x60]\n\t"
        "vldr d2, [pc, #0x64]\n\t"
        "vldr d3, [pc, #0x68]\n\t"
        ".inst 0xf280c811\n\t"
        ".inst 0xf280d811\n\t"
        "mov r4, #0x10\n\t"
        ".L35a7e0_20:\n\t"
        "vld1.16 {d4[], d5[]}, [r0]!\n\t"
        ".inst 0xf2246154\n\t"
        "vld1.16 {d8[], d9[]}, [r1]!\n\t"
        ".inst 0xf228a158\n\t"
        ".inst 0xf2144850\n\t"
        ".inst 0xf2166852\n\t"
        ".inst 0xf204415c\n\t"
        ".inst 0xf206615c\n\t"
        "vstmia r2!, {d4, d5, d6, d7}\n\t"
        ".inst 0xf2188850\n\t"
        ".inst 0xf21aa852\n\t"
        ".inst 0xf208815c\n\t"
        ".inst 0xf20aa15c\n\t"
        "vstmia r3!, {d8, d9, d10, d11}\n\t"
        "subs r4, r4, #1\n\t"
        "bne .L35a7e0_20\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00351d14(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r7, r1\n\t"
        "mov r6, r2\n\t"
        "mov r5, r3\n\t"
        "vpush {d8}\n\t"
        "mov r1, r4\n\t"
        "mov r0, r7\n\t"
        ".inst 0xeb0431b4\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r7\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb046916\n\t"
        "vldr d0, [r6]\n\t"
        ".inst 0xeb0434a9\n\t"
        "vldr d1, [r4, #0x18]\n\t"
        "vmla.f64 d1, d0, d8\n\t"
        "vstr d1, [r4, #0x18]\n\t"
        "vldr d0, [r5]\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L351d14_5c\n\t"
        "vstr d0, [r4, #0x18]\n\t"
        ".L351d14_5c:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_0052f364(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r4, r1\n\t"
        "sub sp, sp, #0x1c\n\t"
        "mov r5, r2\n\t"
        "ldr r1, [pc, #-0x3f4]\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfd02d4\n\t"
        "movw r1, #0xed8b\n\t"
        "smulbb r1, r0, r1\n\t"
        "add r1, r4, r1, lsl #7\n\t"
        "vmov s0, r1\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vstr d0, [sp, #0x10]\n\t"
        "str r0, [sp, #0x18]\n\t"
        "mov r3, #0\n\t"
        "add r2, sp, #0x10\n\t"
        "add r1, sp, #0x18\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebfcba47\n\t"
        "mov r1, r5\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebfaaa91\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_005185bc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        ".inst 0xebfd0db1\n\t"
        "ldrh r1, [r4]\n\t"
        ".inst 0xebfd0dda\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #0x24]\n\t"
        "blx r1\n\t"
        "mov r6, r0\n\t"
        "ldr r4, [pc, #0x94]\n\t"
        "mov r1, #0x64\n\t"
        "ldr r0, [r4, #0x10]\n\t"
        ".inst 0xebfd5f51\n\t"
        "ldr r2, [r4, #0xc]\n\t"
        "ldr r1, [r4, #8]\n\t"
        "stm sp, {r0, r2}\n\t"
        "mov r2, r6\n\t"
        "str r1, [sp, #8]\n\t"
        "add r1, pc, #0x78\n\t"
        "ldr r3, [r4, #4]\n\t"
        "mov r0, r5\n\t"
        ".inst 0xfafd5e3c\n\t"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0050a78c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, lr}\n\t"
        "mov sb, r0\n\t"
        "mov r4, r1\n\t"
        "mov r7, r2\n\t"
        "ldr r8, [sp, #0x30]\n\t"
        "mov r6, #0\n\t"
        "str r6, [sp, #8]\n\t"
        "str r6, [sp, #0xc]\n\t"
        "mov r2, r7\n\t"
        "add r1, sp, #8\n\t"
        "mov r0, sb\n\t"
        ".inst 0xeb00280b\n\t"
        "cmp r0, #0\n\t"
        "beq .L50a78c_58\n\t"
        "stm sp, {r7, r8}\n\t"
        "ldrd r2, r3, [sp, #8]\n\t"
        "mov r0, sb\n\t"
        ".inst 0xeb002830\n\t"
        "strd r0, r1, [r4]\n\t"
        "mov r0, #1\n\t"
        ".L50a78c_50:\n\t"
        "add sp, sp, #0x10\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, pc}\n\t"
        ".L50a78c_58:\n\t"
        "mov r0, #0\n\t"
        "b .L50a78c_50"
);
}


__attribute__((naked)) void FUN_0050a138(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r1, [pc, #0x50]\n\t"
        "add r0, r0, r1\n\t"
        ".inst 0xeb0019d3\n\t"
        "ldr r1, [pc, #0x48]\n\t"
        "add r0, r0, r1\n\t"
        "add r0, r0, #0x178000\n\t"
        "add r0, r0, #0xe50\n\t"
        ".inst 0xeb002953\n\t"
        "ldr r1, [pc, #0x38]\n\t"
        "sub r0, r0, #0x178000\n\t"
        "sub r0, r0, #0xe50\n\t"
        "add r0, r0, r1\n\t"
        ".inst 0xeb00294e\n\t"
        "ldr r1, [pc, #0x28]\n\t"
        "add r0, r0, r1\n\t"
        "ldr r1, [pc, #0x24]\n\t"
        "add r0, r0, r1\n\t"
        ".inst 0xeb002949\n\t"
        "pop {r4, lr}\n\t"
        "ldr r1, [pc, #0x18]\n\t"
        "add r0, r0, r1\n\t"
        ".inst 0xea002934\n\t"
        ".word 0x00187750"
);
}


__attribute__((naked)) void FUN_005029d0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r6, r1\n\t"
        "mov r4, r2\n\t"
        "vpush {d8}\n\t"
        "mov r2, r6\n\t"
        "mov r1, r6\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb002671\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r2, r4\n\t"
        "mov r1, r4\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb00266c\n\t"
        "vadd.f64 d8, d0, d8\n\t"
        "mov r2, r6\n\t"
        "mov r1, r4\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb002667\n\t"
        "vmov.f64 d1, #2.000000e+00\n\t"
        "vmls.f64 d8, d0, d1\n\t"
        "vmov.f64 d0, d8\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00502708(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r2, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "movw r0, #0x5978\n\t"
        "ldrb r0, [r0, r4]\n\t"
        "cmp r0, #0\n\t"
        "beq .L502708_50\n\t"
        "movw r0, #0x5980\n\t"
        "add r1, r4, r0\n\t"
        "mov r0, r2\n\t"
        ".inst 0xebfd6f33\n\t"
        "vcmpe.f64 d0, d8\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L502708_58\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffffd2\n\t"
        ".L502708_48:\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}\n\t"
        ".L502708_50:\n\t"
        "mov r0, #0\n\t"
        "b .L502708_48\n\t"
        ".L502708_58:\n\t"
        "mov r0, #0\n\t"
        "b .L502708_48"
);
}


__attribute__((naked)) void FUN_004f8a7c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r7, r1\n\t"
        "mov r0, r7\n\t"
        ".inst 0xebfd3c69\n\t"
        "mov r4, #0\n\t"
        "add r6, r5, #0xc00\n\t"
        "b .L4f8a7c_4c\n\t"
        ".L4f8a7c_20:\n\t"
        "mov r1, r4\n\t"
        "mov r0, r7\n\t"
        ".inst 0xebfd7c31\n\t"
        "add r1, r5, r4, lsl #3\n\t"
        "add r0, r0, r4, lsl #3\n\t"
        "add r1, r1, #0x400\n\t"
        "vldr d1, [r6, #0x2a0]\n\t"
        "vldr d0, [r1, #0x200]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r0]\n\t"
        "add r4, r4, #1\n\t"
        ".L4f8a7c_4c:\n\t"
        "mov r0, r7\n\t"
        ".inst 0xebfb1918\n\t"
        "cmp r0, r4\n\t"
        "bhi .L4f8a7c_20\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_004f0198(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr s0, [r1]\n\t"
        "add r0, r0, #0x50000\n\t"
        "add r0, r0, #0xdf00\n\t"
        "ldrh r4, [r0, #0xa6]\n\t"
        "cmp r4, #0\n\t"
        "bne .L4f0198_20\n\t"
        "vldr s0, [pc, #0x264]\n\t"
        ".L4f0198_20:\n\t"
        "cmp r4, r3\n\t"
        "bhs .L4f0198_34\n\t"
        "add r3, r4, #1\n\t"
        "strh r3, [r0, #0xa6]\n\t"
        "b .L4f0198_38\n\t"
        ".L4f0198_34:\n\t"
        "strh r3, [r0, #0xa6]\n\t"
        ".L4f0198_38:\n\t"
        "vldr s1, [r2]\n\t"
        "ldrh r0, [r0, #0xa6]\n\t"
        "vsub.f32 s1, s1, s0\n\t"
        "vmov s0, r0\n\t"
        "vcvt.f32.u32 s2, s0\n\t"
        "vdiv.f32 s0, s1, s2\n\t"
        "vldr s1, [r1]\n\t"
        "vadd.f32 s0, s0, s1\n\t"
        "vstr s0, [r1]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004e4334(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, r5, r6, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r5, r2\n\t"
        ".inst 0xf2800010\n\t"
        "movw r3, #0x9ea0\n\t"
        "mov r1, sp\n\t"
        "add r0, r0, r3\n\t"
        "mov r4, r0\n\t"
        "vstr d0, [sp]\n\t"
        ".inst 0xebfde7cc\n\t"
        "cmp r0, #0\n\t"
        "bne .L4e4334_50\n\t"
        "mov r1, r4\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfde826\n\t"
        "vmov s2, r5\n\t"
        "vcvt.f64.u32 d1, s2\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4e4334_58\n\t"
        ".L4e4334_50:\n\t"
        "mov r0, #0\n\t"
        "pop {r2, r3, r4, r5, r6, pc}\n\t"
        ".L4e4334_58:\n\t"
        "mov r0, #1\n\t"
        "pop {r2, r3, r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004dde7c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vldr d1, [pc, #0x118]\n\t"
        "vmul.f64 d1, d0, d1\n\t"
        "vldr d0, [pc, #0x118]\n\t"
        "vldr d2, [pc, #0x11c]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vldr d0, [pc, #0x11c]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d2, [pc, #0x11c]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vldr d0, [pc, #0x11c]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d2, [pc, #0x11c]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vldr d0, [pc, #0x11c]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d2, [pc, #0x11c]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vldr d0, [pc, #0x11c]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d2, [pc, #0x11c]\n\t"
        "vmla.f64 d2, d1, d0\n\t"
        "vldr d0, [pc, #0x11c]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004b1d90(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "sub sp, sp, #0x18\n\t"
        ".inst 0xebfea35f\n\t"
        "mov r3, #0\n\t"
        "mov r2, sp\n\t"
        "mov r1, #1\n\t"
        ".inst 0xebfea51f\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb010307\n\t"
        "vmov s0, r0\n\t"
        "vldr d1, [pc, #0x158]\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [sp]\n\t"
        ".inst 0xebfee038\n\t"
        "movw r1, #0x79d4\n\t"
        "mov r2, sp\n\t"
        "add r0, r0, r1\n\t"
        "mov r1, #0x18\n\t"
        ".inst 0xebfc4913\n\t"
        "add sp, sp, #0x18\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004b1d30(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "sub sp, sp, #0x18\n\t"
        ".inst 0xebfea377\n\t"
        "mov r3, #0\n\t"
        "mov r2, sp\n\t"
        "mov r1, #1\n\t"
        ".inst 0xebfea537\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb01031f\n\t"
        "vmov s0, r0\n\t"
        "vldr d1, [pc, #0x1b8]\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [sp, #8]\n\t"
        ".inst 0xebfee050\n\t"
        "movw r1, #0x79d4\n\t"
        "mov r2, sp\n\t"
        "add r0, r0, r1\n\t"
        "mov r1, #0x18\n\t"
        ".inst 0xebfc492b\n\t"
        "add sp, sp, #0x18\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004b1cd0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "sub sp, sp, #0x18\n\t"
        ".inst 0xebfea38f\n\t"
        "mov r3, #0\n\t"
        "mov r2, sp\n\t"
        "mov r1, #1\n\t"
        ".inst 0xebfea54f\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb010337\n\t"
        "vmov s0, r0\n\t"
        "vldr d1, [pc, #0x218]\n\t"
        "vcvt.f64.s32 d0, s0\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [sp, #0x10]\n\t"
        ".inst 0xebfee068\n\t"
        "movw r1, #0x79d4\n\t"
        "mov r2, sp\n\t"
        "add r0, r0, r1\n\t"
        "mov r1, #0x18\n\t"
        ".inst 0xebfc4943\n\t"
        "add sp, sp, #0x18\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004aa168(void)
{
    __asm__(
        ".syntax unified\n\t"
        "add r2, r0, #0xe000\n\t"
        "str r0, [r2, #0x100]\n\t"
        "ldr r1, [pc, #0x580]\n\t"
        "ldr r1, [r1, r0]\n\t"
        "add r1, r1, r1, lsl #3\n\t"
        "add r1, r0, r1, lsl #7\n\t"
        "sub r1, r1, #0x480\n\t"
        "b .L4aa168_48\n\t"
        ".L4aa168_20:\n\t"
        "ldr r3, [r2, #0x100]\n\t"
        "add r3, r3, #0x400\n\t"
        "vldr d0, [r3, #0x70]\n\t"
        "add r3, r1, #0x400\n\t"
        "vldr d1, [r3, #0x70]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4aa168_44\n\t"
        "str r1, [r2, #0x100]\n\t"
        ".L4aa168_44:\n\t"
        "sub r1, r1, #0x480\n\t"
        ".L4aa168_48:\n\t"
        "cmp r1, r0\n\t"
        "bne .L4aa168_20\n\t"
        "ldr r0, [r2, #0x100]\n\t"
        "add r0, r0, #0x400\n\t"
        "vldr d0, [r0, #0x70]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004a9578(void)
{
    __asm__(
        ".syntax unified\n\t"
        "ldr r2, [r0]\n\t"
        "ldr r3, [r1]\n\t"
        "cmp r2, r3\n\t"
        "bne .L4a9578_58\n\t"
        "mov r2, #0\n\t"
        "vldr d0, [pc, #0x90]\n\t"
        ".L4a9578_18:\n\t"
        "add r3, r0, r2, lsl #3\n\t"
        "vldr d1, [r3, #8]\n\t"
        "add r3, r1, r2, lsl #3\n\t"
        "vldr d2, [r3, #8]\n\t"
        "vsub.f64 d1, d1, d2\n\t"
        "vabs.f64 d1, d1\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L4a9578_44\n\t"
        "mov r0, #0\n\t"
        "bx lr\n\t"
        ".L4a9578_44:\n\t"
        "add r2, r2, #1\n\t"
        "cmp r2, #0x10\n\t"
        "blo .L4a9578_18\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L4a9578_58:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_00490bdc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r6, r2\n\t"
        "mov r2, r3\n\t"
        "cmp r2, #0\n\t"
        "bne .L490bdc_3c\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebff311e\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L490bdc_38\n\t"
        "mov r2, #2\n\t"
        "b .L490bdc_3c\n\t"
        ".L490bdc_38:\n\t"
        "mov r2, #1\n\t"
        ".L490bdc_3c:\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffffb3\n\t"
        "mov r5, r0\n\t"
        "mov r1, r6\n\t"
        "add r0, r4, #0x38\n\t"
        ".inst 0xebfcb740\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0048536c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r2, r3, r4, r5, r6, r7, r8, sb, sl, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r7, r1\n\t"
        "mov r8, r2\n\t"
        "ldr sb, [sp, #0x28]\n\t"
        "mov r6, r3\n\t"
        ".inst 0xebffa7f5\n\t"
        "mov r4, r0\n\t"
        "stm sp, {r6, sb}\n\t"
        "ldr r1, [r5, #8]\n\t"
        "mov r3, r8\n\t"
        "ldr r0, [r4]\n\t"
        "mov r2, r7\n\t"
        "ldr r6, [r0, #0xc]\n\t"
        "mov r0, r4\n\t"
        "blx r6\n\t"
        "str r0, [r5, #4]\n\t"
        "ldr r1, [r4]\n\t"
        "ldr r2, [r1, #0x10]\n\t"
        "add sp, sp, #8\n\t"
        "mov r1, r0\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, lr}\n\t"
        "bx r2"
);
}


__attribute__((naked)) void FUN_0047a260(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "asrs r4, r1, #1\n\t"
        "eor r4, r4, r3, lsr #1\n\t"
        "bpl .L47a260_1c\n\t"
        "rsbs r0, r0, #0\n\t"
        "rsb r1, r1, #0\n\t"
        "sublo r1, r1, #1\n\t"
        ".L47a260_1c:\n\t"
        "tst r3, r3\n\t"
        "bpl .L47a260_30\n\t"
        "rsbs r2, r2, #0\n\t"
        "rsb r3, r3, #0\n\t"
        "sublo r3, r3, #1\n\t"
        ".L47a260_30:\n\t"
        ".inst 0xebfcbe89\n\t"
        "tst r4, #0x40000000\n\t"
        "beq .L47a260_48\n\t"
        "rsbs r0, r0, #0\n\t"
        "rsb r1, r1, #0\n\t"
        "sublo r1, r1, #1\n\t"
        ".L47a260_48:\n\t"
        "tst r4, #0x80000000\n\t"
        "beq .L47a260_5c\n\t"
        "rsbs r2, r2, #0\n\t"
        "rsb r3, r3, #0\n\t"
        "sublo r3, r3, #1\n\t"
        ".L47a260_5c:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00470bb8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "ldrb r0, [r1]\n\t"
        "ldrb r2, [r4, #0x68]\n\t"
        "cmp r0, r2\n\t"
        "bne .L470bb8_48\n\t"
        "vldr d0, [r1, #8]\n\t"
        "vldr d1, [r4, #0x70]\n\t"
        "vcmp.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bne .L470bb8_48\n\t"
        "vldr d0, [r1, #0x10]\n\t"
        "vldr d1, [r4, #0x78]\n\t"
        "vcmp.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bne .L470bb8_48\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}\n\t"
        ".L470bb8_48:\n\t"
        "mov r2, #0x18\n\t"
        "add r0, r4, #0x68\n\t"
        ".inst 0xebfffc74\n\t"
        "mov r0, #1\n\t"
        "strb r0, [r4, #0xb8]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_004707b4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x1c\n\t"
        "mov r5, r1\n\t"
        "mov r2, r4\n\t"
        "mov r1, r5\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb002d16\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebffe0ca\n\t"
        "vldr d1, [pc, #0x98]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4707b4_44\n\t"
        "mov r0, #0\n\t"
        ".L4707b4_3c:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L4707b4_44:\n\t"
        "mov r1, r5\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffee60\n\t"
        "mov r1, #1\n\t"
        "strb r1, [r4, #0xb8]\n\t"
        "mov r0, #1\n\t"
        "b .L4707b4_3c"
);
}


__attribute__((naked)) void FUN_0045e578(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vpush {d8}\n\t"
        "vldr d8, [r4, #8]\n\t"
        "vldr d0, [pc, #0x19c]\n\t"
        "vmul.f64 d0, d8, d0\n\t"
        ".inst 0xfafb2a25\n\t"
        "vldr d1, [pc, #0x19c]\n\t"
        "vmls.f64 d8, d0, d1\n\t"
        "vldr d1, [pc, #0x19c]\n\t"
        "vmul.f64 d1, d8, d1\n\t"
        "ldrh r0, [r4]\n\t"
        "vldr d3, [pc, #0x198]\n\t"
        "rsb r0, r0, r0, lsl #3\n\t"
        "vmov s4, r0\n\t"
        "vcvt.f64.u32 d2, s4\n\t"
        "vsub.f64 d2, d2, d3\n\t"
        "vadd.f64 d0, d2, d0\n\t"
        "vldr d2, [pc, #0x188]\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0x188]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vpop {d8}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0044eed4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r1\n\t"
        "mov r5, r2\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #0x7c]\n\t"
        "blx r1\n\t"
        "mov r6, r0\n\t"
        "add r4, r4, r5\n\t"
        "mov r1, r6\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb00850e\n\t"
        "sub r0, r6, r1\n\t"
        "cmp r0, r6\n\t"
        "bge .L44eed4_58\n\t"
        "add r5, r5, r0\n\t"
        "mov r1, #0xff\n\t"
        "b .L44eed4_4c\n\t"
        ".L44eed4_44:\n\t"
        "strb r1, [r4]\n\t"
        "add r4, r4, #1\n\t"
        ".L44eed4_4c:\n\t"
        "subs r2, r0, #0\n\t"
        "sub r0, r0, #1\n\t"
        "bgt .L44eed4_44\n\t"
        ".L44eed4_58:\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00449468(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r6, r1\n\t"
        "mov r7, r2\n\t"
        "vpush {d8}\n\t"
        ".inst 0xf2808010\n\t"
        "mov r4, #0\n\t"
        "b .L449468_48\n\t"
        ".L449468_20:\n\t"
        "mov r1, r4\n\t"
        "mov r0, r7\n\t"
        ".inst 0xeb0157bb\n\t"
        "ldr r1, [r5, #0x10]\n\t"
        "ldr r0, [r5, #0x14]\n\t"
        "mla r1, r6, r1, r4\n\t"
        "add r0, r0, r1, lsl #3\n\t"
        "vldr d1, [r0]\n\t"
        "vmla.f64 d8, d1, d0\n\t"
        "add r4, r4, #1\n\t"
        ".L449468_48:\n\t"
        "ldr r0, [r5, #0x10]\n\t"
        "cmp r0, r4\n\t"
        "bhi .L449468_20\n\t"
        "vmov.f64 d0, d8\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_00448218(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r4, r2\n\t"
        "mov r1, r6\n\t"
        ".inst 0xebfffd04\n\t"
        "mov r5, r0\n\t"
        "ldr r0, [r6]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r6\n\t"
        "blx r1\n\t"
        "mov r1, #0\n\t"
        "b .L448218_54\n\t"
        ".L448218_30:\n\t"
        "ldr r2, [r5, #0x14]\n\t"
        "add r3, r2, r1, lsl #3\n\t"
        "ldr r2, [r4, #0x14]\n\t"
        "add r2, r2, r1, lsl #3\n\t"
        "vldr d0, [r3]\n\t"
        "vldr d1, [r2]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r3]\n\t"
        "add r1, r1, #1\n\t"
        ".L448218_54:\n\t"
        "cmp r1, r0\n\t"
        "blo .L448218_30\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004481b8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r4, r2\n\t"
        "mov r1, r6\n\t"
        ".inst 0xebfffd1c\n\t"
        "mov r5, r0\n\t"
        "ldr r0, [r6]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r6\n\t"
        "blx r1\n\t"
        "mov r1, #0\n\t"
        "b .L4481b8_54\n\t"
        ".L4481b8_30:\n\t"
        "ldr r2, [r5, #0x14]\n\t"
        "add r3, r2, r1, lsl #3\n\t"
        "ldr r2, [r4, #0x14]\n\t"
        "add r2, r2, r1, lsl #3\n\t"
        "vldr d0, [r3]\n\t"
        "vldr d1, [r2]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r3]\n\t"
        "add r1, r1, #1\n\t"
        ".L4481b8_54:\n\t"
        "cmp r1, r0\n\t"
        "blo .L4481b8_30\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00448158(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfffd33\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "b .L448158_50\n\t"
        ".L448158_38:\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "add r1, r1, r0, lsl #3\n\t"
        "vldr d1, [r1]\n\t"
        "vdiv.f64 d2, d1, d8\n\t"
        "vstr d2, [r1]\n\t"
        "add r0, r0, #1\n\t"
        ".L448158_50:\n\t"
        "cmp r0, r2\n\t"
        "blo .L448158_38\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004480f8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfffd4b\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "b .L4480f8_50\n\t"
        ".L4480f8_38:\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "add r1, r1, r0, lsl #3\n\t"
        "vldr d1, [r1]\n\t"
        "vmul.f64 d1, d1, d8\n\t"
        "vstr d1, [r1]\n\t"
        "add r0, r0, #1\n\t"
        ".L4480f8_50:\n\t"
        "cmp r0, r2\n\t"
        "blo .L4480f8_38\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00448098(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfffd63\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "b .L448098_50\n\t"
        ".L448098_38:\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "add r1, r1, r0, lsl #3\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d1, d1, d8\n\t"
        "vstr d1, [r1]\n\t"
        "add r0, r0, #1\n\t"
        ".L448098_50:\n\t"
        "cmp r0, r2\n\t"
        "blo .L448098_38\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00448038(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebfffd7b\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "b .L448038_50\n\t"
        ".L448038_38:\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "add r1, r1, r0, lsl #3\n\t"
        "vldr d1, [r1]\n\t"
        "vadd.f64 d1, d1, d8\n\t"
        "vstr d1, [r1]\n\t"
        "add r0, r0, #1\n\t"
        ".L448038_50:\n\t"
        "cmp r0, r2\n\t"
        "blo .L448038_38\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004477d8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebffff93\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "b .L4477d8_50\n\t"
        ".L4477d8_38:\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "add r1, r1, r0, lsl #3\n\t"
        "vldr d1, [r1]\n\t"
        "vmul.f64 d1, d1, d8\n\t"
        "vstr d1, [r1]\n\t"
        "add r0, r0, #1\n\t"
        ".L4477d8_50:\n\t"
        "cmp r0, r2\n\t"
        "blo .L4477d8_38\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004476a8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "mov r1, r5\n\t"
        ".inst 0xebffffdf\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "mov r0, #0\n\t"
        "b .L4476a8_50\n\t"
        ".L4476a8_38:\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "add r1, r1, r0, lsl #3\n\t"
        "vldr d1, [r1]\n\t"
        "vadd.f64 d1, d1, d8\n\t"
        "vstr d1, [r1]\n\t"
        "add r0, r0, #1\n\t"
        ".L4476a8_50:\n\t"
        "cmp r0, r2\n\t"
        "blo .L4476a8_38\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004104b0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r0\n\t"
        "mov r4, r1\n\t"
        "mov r5, r2\n\t"
        "vpush {d8, d9}\n\t"
        ".inst 0xf2208150\n\t"
        "sub sp, sp, #0x48\n\t"
        "mov r0, sp\n\t"
        "vmov.f64 d1, d9\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xebfff93a\n\t"
        "mov r2, r4\n\t"
        "mov r1, r6\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebfff5e5\n\t"
        "vmov.f64 d1, d9\n\t"
        "vmov.f64 d0, d8\n\t"
        "vldr d3, [r4]\n\t"
        "vldr d2, [r6]\n\t"
        ".inst 0xebfff6e2\n\t"
        "vstr d0, [r5]\n\t"
        "add sp, sp, #0x48\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00410450(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r6, r0\n\t"
        "mov r4, r1\n\t"
        "mov r5, r2\n\t"
        "vpush {d8, d9}\n\t"
        ".inst 0xf2208150\n\t"
        "sub sp, sp, #0x48\n\t"
        "mov r0, sp\n\t"
        "vmov.f64 d1, d9\n\t"
        "vmov.f64 d0, d8\n\t"
        ".inst 0xebfffe0a\n\t"
        "mov r2, r4\n\t"
        "mov r1, r6\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebfff5fd\n\t"
        "vmov.f64 d1, d9\n\t"
        "vmov.f64 d0, d8\n\t"
        "vldr d3, [r4]\n\t"
        "vldr d2, [r6]\n\t"
        ".inst 0xebfffe11\n\t"
        "vstr d0, [r5]\n\t"
        "add sp, sp, #0x48\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003f6534(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffa147\n\t"
        "cmp r0, #0x14\n\t"
        "bhi .L3f6534_20\n\t"
        "mov r0, #3\n\t"
        "pop {r4, pc}\n\t"
        ".L3f6534_20:\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffff92\n\t"
        "vldr d1, [pc, #0x288]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L3f6534_40\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}\n\t"
        ".L3f6534_40:\n\t"
        "vldr d1, [pc, #0x278]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L3f6534_58\n\t"
        "mov r0, #2\n\t"
        "pop {r4, pc}\n\t"
        ".L3f6534_58:\n\t"
        "mov r0, #3\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_003e8c04(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mvn r4, #0\n\t"
        "cmp r1, #0x32\n\t"
        "bhi .L3e8c04_58\n\t"
        "add r1, r1, r1, lsl #2\n\t"
        "add r5, r0, r1, lsl #3\n\t"
        "ldrb r0, [r5, #0x24]\n\t"
        "cmp r0, #0xff\n\t"
        "beq .L3e8c04_58\n\t"
        ".inst 0xeb01d36b\n\t"
        "cmp r0, #0\n\t"
        "beq .L3e8c04_58\n\t"
        ".inst 0xeb01d34c\n\t"
        "ldr r2, [r5, #0x28]\n\t"
        "mov r3, #0xe10\n\t"
        "umull r2, r3, r2, r3\n\t"
        "subs r4, r0, r2\n\t"
        "sbcs r1, r1, r3\n\t"
        "bhs .L3e8c04_54\n\t"
        "subs r4, r2, r0\n\t"
        "b .L3e8c04_58\n\t"
        ".L3e8c04_54:\n\t"
        "mov r4, #0\n\t"
        ".L3e8c04_58:\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003deec4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vldr d1, [r4, #0x130]\n\t"
        "vldr d0, [r5, #0x20]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r4, #0x130]\n\t"
        "vldr d0, [r5, #0x28]\n\t"
        "vldr d1, [r4, #0x138]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r4, #0x138]\n\t"
        "vldr d0, [r5, #0x30]\n\t"
        "vldr d1, [r4, #0x140]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r4, #0x140]\n\t"
        "mov r2, #0x18\n\t"
        "add r1, r5, #0x20\n\t"
        "add r0, r4, #0x118\n\t"
        ".inst 0xeb0243b3\n\t"
        "add r1, r5, #0x38\n\t"
        "add r0, r4, #0x148\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        "mov r2, #0x18\n\t"
        ".inst 0xea0243ae"
);
}


__attribute__((naked)) void FUN_003c0bb4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "adds r5, r0, r3\n\t"
        "bpl .L3c0bb4_10\n\t"
        "rsb r5, r5, #0\n\t"
        ".L3c0bb4_10:\n\t"
        "subs r4, r0, r3\n\t"
        "bpl .L3c0bb4_1c\n\t"
        "rsb r4, r4, #0\n\t"
        ".L3c0bb4_1c:\n\t"
        "sub r5, r5, r4\n\t"
        "adds r4, r2, r1\n\t"
        "bpl .L3c0bb4_2c\n\t"
        "rsb r4, r4, #0\n\t"
        ".L3c0bb4_2c:\n\t"
        "sub r5, r5, r4\n\t"
        "subs r4, r2, r1\n\t"
        "bpl .L3c0bb4_3c\n\t"
        "rsb r4, r4, #0\n\t"
        ".L3c0bb4_3c:\n\t"
        "add r4, r4, r5\n\t"
        "mul r0, r0, r2\n\t"
        "mla r0, r1, r3, r0\n\t"
        "cmp r0, #0\n\t"
        "bge .L3c0bb4_58\n\t"
        "rsb r0, r4, #0\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L3c0bb4_58:\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_003b6d18(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "movs r4, r1\n\t"
        "beq .L3b6d18_58\n\t"
        "mov r1, #0\n\t"
        ".L3b6d18_10:\n\t"
        "cmp r1, #0\n\t"
        "beq .L3b6d18_30\n\t"
        "ldr r4, [pc, #0x108]\n\t"
        "ldr r1, [r4]\n\t"
        "str r1, [r0]\n\t"
        "add r0, r0, #4\n\t"
        ".inst 0xeb02d524\n\t"
        "sub r0, r0, #4\n\t"
        ".L3b6d18_30:\n\t"
        "mov r3, #0\n\t"
        "add r2, pc, #0xf0\n\t"
        "add r1, r4, #4\n\t"
        ".inst 0xebffca9a\n\t"
        "ldr r1, [r4]\n\t"
        "str r1, [r0]\n\t"
        "ldr r1, [r1, #-0xc]\n\t"
        "ldr r2, [r4, #0xc]\n\t"
        "str r2, [r0, r1]\n\t"
        "pop {r4, pc}\n\t"
        ".L3b6d18_58:\n\t"
        "mov r1, #1\n\t"
        "b .L3b6d18_10"
);
}


__attribute__((naked)) void FUN_003b6118(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0, #4]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        ".inst 0xfafdc7bc\n\t"
        "vmov d8, r0, r1\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0, #0xc]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "vmov s0, r0\n\t"
        "vmov s2, r5\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vcvt.f64.s32 d1, s2\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vdiv.f64 d1, d8, d0\n\t"
        "vcvt.s32.f64 s0, d1\n\t"
        "vmov r0, s0\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003a9134(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r6, #0\n\t"
        "mov r1, #0\n\t"
        "ldr r3, [pc, #0x2b4]\n\t"
        ".L3a9134_10:\n\t"
        "mvn r7, #0\n\t"
        "add r2, r3, r1, lsl #4\n\t"
        "ldr r4, [r2]\n\t"
        "ldr r2, [r2, #4]\n\t"
        "eor r4, r4, r7\n\t"
        "eor r2, r2, r7\n\t"
        "orrs r2, r2, r4\n\t"
        "beq .L3a9134_44\n\t"
        "add r1, r1, #1\n\t"
        "cmp r1, #0xa\n\t"
        "blo .L3a9134_10\n\t"
        ".L3a9134_3c:\n\t"
        "mov r0, r6\n\t"
        "pop {r4, r5, r6, r7, pc}\n\t"
        ".L3a9134_44:\n\t"
        "add r1, r3, r1, lsl #4\n\t"
        "ldm r0, {r2, r3, r4}\n\t"
        "ldr r0, [r0, #0xc]\n\t"
        "str r0, [r1, #0xc]\n\t"
        "stm r1, {r2, r3, r4}\n\t"
        "mov r6, #1\n\t"
        "b .L3a9134_3c"
);
}


__attribute__((naked)) void FUN_0039ce6c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "movs r4, r1\n\t"
        "beq .L39ce6c_58\n\t"
        "mov r1, #0\n\t"
        ".L39ce6c_10:\n\t"
        "cmp r1, #0\n\t"
        "beq .L39ce6c_30\n\t"
        "ldr r4, [pc, #0xd0]\n\t"
        "ldr r1, [r4]\n\t"
        "str r1, [r0]\n\t"
        "add r0, r0, #4\n\t"
        ".inst 0xeb033ccf\n\t"
        "sub r0, r0, #4\n\t"
        ".L39ce6c_30:\n\t"
        "mov r3, #0\n\t"
        "add r2, pc, #0xb8\n\t"
        "add r1, r4, #4\n\t"
        ".inst 0xeb003245\n\t"
        "ldr r1, [r4]\n\t"
        "str r1, [r0]\n\t"
        "ldr r1, [r1, #-0xc]\n\t"
        "ldr r2, [r4, #0xc]\n\t"
        "str r2, [r0, r1]\n\t"
        "pop {r4, pc}\n\t"
        ".L39ce6c_58:\n\t"
        "mov r1, #1\n\t"
        "b .L39ce6c_10"
);
}


__attribute__((naked)) void FUN_00392ea8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, #1\n\t"
        "ldrh r0, [r4]\n\t"
        "strh r0, [r4, #0x24]\n\t"
        "ldrh r0, [r4, #0x22]\n\t"
        "ldr r1, [r4, #0x14]\n\t"
        "ldr r2, [r4, #0x1c]\n\t"
        "add r3, r0, #1\n\t"
        "ldrh r0, [r4, #0x26]\n\t"
        ".inst 0xebffffdc\n\t"
        "uxth r0, r0\n\t"
        "strh r0, [r4]\n\t"
        "cmp r0, #0xc00\n\t"
        "bhs .L392ea8_58\n\t"
        "add r0, r0, #1\n\t"
        "strh r0, [r4, #0x26]\n\t"
        "ldrh r0, [r4, #0x22]\n\t"
        "add r0, r0, #1\n\t"
        "strh r0, [r4, #0x22]\n\t"
        "ldrb r0, [r4, #0x88]\n\t"
        "strb r0, [r4, #2]\n\t"
        ".L392ea8_58:\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003892ac(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        ".inst 0xf2801010\n\t"
        "vstr d1, [r0, #0x10]\n\t"
        "mov r4, #0\n\t"
        "b .L3892ac_48\n\t"
        ".L3892ac_14:\n\t"
        "add r5, r1, r4, lsl #3\n\t"
        "vldr d1, [r0, #0x10]\n\t"
        "vldr d2, [r5]\n\t"
        "ldr r5, [r2, r4, lsl #2]\n\t"
        "add r5, r0, r5, lsl #2\n\t"
        "add r5, r5, #0x3b000\n\t"
        "ldr r5, [r5, #0x198]\n\t"
        "add r5, r0, r5, lsl #3\n\t"
        "add r5, r5, #0x3b400\n\t"
        "vldr d3, [r5, #0x168]\n\t"
        "vmla.f64 d1, d2, d3\n\t"
        "vstr d1, [r0, #0x10]\n\t"
        "add r4, r4, #1\n\t"
        ".L3892ac_48:\n\t"
        "cmp r4, r3\n\t"
        "blo .L3892ac_14\n\t"
        "vldr d1, [r0, #0x10]\n\t"
        "vadd.f64 d0, d1, d0\n\t"
        "vstr d0, [r0, #0x10]\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0037a49c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "ldr r0, [sp, #8]\n\t"
        "bfc r2, #0xa, #0x16\n\t"
        "add r3, r3, r3, lsl #3\n\t"
        "cmp r2, #0x200\n\t"
        "add r4, r1, r3, lsl #6\n\t"
        "add r3, r0, r0, lsl #1\n\t"
        "add r0, r4, r3, lsl #3\n\t"
        "beq .L37a49c_48\n\t"
        "ble .L37a49c_2c\n\t"
        "sub r2, r2, #0x400\n\t"
        ".L37a49c_2c:\n\t"
        "vmov s0, r2\n\t"
        "vcvt.f64.s32 d0, d0, #0xa\n\t"
        "vstr d0, [r0, #0x18]\n\t"
        "add r1, r1, r3, lsl #3\n\t"
        "vldr d0, [r1, #0x260]\n\t"
        "vstr d0, [r0, #0x20]\n\t"
        "pop {r4, pc}\n\t"
        ".L37a49c_48:\n\t"
        "ldr r1, [pc, #-0x64]\n\t"
        "vldr d0, [r1]\n\t"
        "vstr d0, [r0, #0x20]\n\t"
        ".inst 0xf2800010\n\t"
        "vstr d0, [r0, #0x18]\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00372a94(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r6, r2\n\t"
        "ldr r4, [pc, #0x64]\n\t"
        "ldrb r0, [r4, #0x39]\n\t"
        "cmp r0, #1\n\t"
        "beq .L372a94_20\n\t"
        "mov r0, #0\n\t"
        ".L372a94_20:\n\t"
        ".inst 0xeb03e7de\n\t"
        "mov r7, r0\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0, #0x24]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "ldrb r0, [r4, #0x3a]\n\t"
        "ldrb r1, [r4, #0x38]\n\t"
        "str r0, [sp, #8]\n\t"
        "mov r0, r6\n\t"
        "stm sp, {r1, r7}\n\t"
        "add r1, pc, #0x24\n\t"
        "ldrb r3, [r4, #0x37]\n\t"
        ".inst 0xfa03f506\n\t"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_00366518(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, r6, r7, lr}\n\t"
        "mov r4, r1\n\t"
        "mov r5, r2\n\t"
        "mov r6, r3\n\t"
        "ldr r1, [sp, #0x2c]\n\t"
        "ldr r2, [sp, #0x28]\n\t"
        "ldr r3, [sp, #0x24]\n\t"
        "ldr r7, [sp, #0x20]\n\t"
        "str r2, [sp]\n\t"
        "stmib sp, {r1, r4}\n\t"
        "mov r2, r7\n\t"
        "mov r1, r6\n\t"
        ".inst 0xebfffedb\n\t"
        "cmp r0, #0\n\t"
        "bne .L366518_50\n\t"
        "cmp r4, #0\n\t"
        "beq .L366518_54\n\t"
        "mov r0, #1\n\t"
        "str r0, [r5]\n\t"
        ".L366518_4c:\n\t"
        "mov r0, #0\n\t"
        ".L366518_50:\n\t"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}\n\t"
        ".L366518_54:\n\t"
        "mov r0, #0\n\t"
        "str r0, [r5]\n\t"
        "b .L366518_4c"
);
}


__attribute__((naked)) void FUN_0033e048(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "vldr d0, [r4]\n\t"
        ".inst 0xebfffff5\n\t"
        "cmp r0, #0\n\t"
        "beq .L33e048_5c\n\t"
        "ldr r1, [pc, #-0xdc]\n\t"
        "vldr d0, [r4]\n\t"
        "ldr r0, [pc, #0x2b4]\n\t"
        "vldr d1, [r1, #0x38]\n\t"
        "vsub.f64 d3, d0, d1\n\t"
        "vldr d0, [r0, #8]\n\t"
        "vdiv.f64 d2, d3, d0\n\t"
        "vadd.f64 d1, d2, d1\n\t"
        "vstr d1, [r1, #0x38]\n\t"
        "vstr d1, [r4]\n\t"
        "vmov.f64 d1, #1.000000e+01\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L33e048_5c\n\t"
        "vmov.f64 d1, #1.000000e+00\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r0, #8]\n\t"
        ".L33e048_5c:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00339f34(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r5, r0\n\t"
        "sub sp, sp, #0x1c\n\t"
        "mov r0, #2\n\t"
        "str r2, [sp, #0x18]\n\t"
        "sub r4, r2, #1\n\t"
        "cmp r4, #0x3f\n\t"
        "bhi .L339f34_58\n\t"
        "mov r3, #1\n\t"
        "str r4, [sp, #0x14]\n\t"
        "mov r0, #0\n\t"
        "add r4, sp, #0x18\n\t"
        "str r0, [sp, #0x10]\n\t"
        "mov r0, #3\n\t"
        "stm sp, {r0, r1, r4}\n\t"
        "mov r1, #0xd2\n\t"
        "str r2, [sp, #0xc]\n\t"
        "add r2, sp, #0x14\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r4, [r0, #4]\n\t"
        "mov r0, r5\n\t"
        "blx r4\n\t"
        ".L339f34_58:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_005257fc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r6, r2\n\t"
        "ldr r0, [r4]\n\t"
        "mov r1, r6\n\t"
        "ldr r3, [r0, #0x64]\n\t"
        "mov r0, r4\n\t"
        "blx r3\n\t"
        "ldr r0, [pc, #0x88]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L5257fc_44\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfff76a\n\t"
        "vstr d0, [r4, #0x370]\n\t"
        ".L5257fc_44:\n\t"
        "vldr d0, [r4, #0x370]\n\t"
        "vmov r2, r3, d0\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        "add r1, pc, #0x5c\n\t"
        ".inst 0xeafd29aa"
);
}


__attribute__((naked)) void FUN_00524fac(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r6, r2\n\t"
        "ldr r0, [r4]\n\t"
        "mov r1, r6\n\t"
        "ldr r3, [r0, #0x64]\n\t"
        "mov r0, r4\n\t"
        "blx r3\n\t"
        "ldr r0, [pc, #0xb0]\n\t"
        "vldr d1, [r0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L524fac_44\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfff97e\n\t"
        "vstr d0, [r4, #0x370]\n\t"
        ".L524fac_44:\n\t"
        "vldr d0, [r4, #0x370]\n\t"
        "vmov r2, r3, d0\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        "add r1, pc, #0x84\n\t"
        ".inst 0xeafd2bbe"
);
}


__attribute__((naked)) void FUN_00523e80(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r6, r1\n\t"
        "mov r5, r2\n\t"
        "vpush {d8}\n\t"
        "sub sp, sp, #8\n\t"
        ".inst 0xebfe2a20\n\t"
        "vcvt.f64.f32 d8, s0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0, #0x7c]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "vldr d1, [r5, #0x20]\n\t"
        "vstr d8, [sp]\n\t"
        "ldr r1, [r4, #0x36c]\n\t"
        "mov r0, r6\n\t"
        "vsub.f64 d1, d1, d8\n\t"
        "vsub.f64 d0, d1, d0\n\t"
        "vmov r2, r3, d0\n\t"
        ".inst 0xfafd300e\n\t"
        "add sp, sp, #8\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00522c44(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r3, r4, r5, r6, r7, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r6, r3\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb006438\n\t"
        "uxth r1, r0\n\t"
        "mov r3, #0\n\t"
        "mov r2, sp\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfcb0f8\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [r5]\n\t"
        "ldr r1, [r0, #0x20]\n\t"
        "mov r0, r5\n\t"
        "blx r1\n\t"
        "mov r1, r0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfcb4b2\n\t"
        "mov r1, r0\n\t"
        "ldr r2, [sp]\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfcb10f\n\t"
        "pop {r3, r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0051ede8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r3, r4, r5, lr}\n\t"
        "mov r4, r1\n\t"
        "mov r5, r3\n\t"
        ".inst 0xeb0073d0\n\t"
        "uxth r1, r0\n\t"
        "mov r3, #0\n\t"
        "mov r2, sp\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfcc090\n\t"
        "ldrb r1, [r4, #2]\n\t"
        ".inst 0xebfcc450\n\t"
        "mov r1, r0\n\t"
        "ldr r2, [sp]\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfcc0ad\n\t"
        "mov r5, r0\n\t"
        ".inst 0xebfd3738\n\t"
        "ldrh r3, [r4, #2]\n\t"
        "add r2, pc, #0x28\n\t"
        "mov r1, #0x40\n\t"
        ".inst 0xebfd37db\n\t"
        "mov r0, r5\n\t"
        "pop {r3, r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_004e875c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r0, #0\n\t"
        "lsr r3, r1, #3\n\t"
        "and r1, r1, #7\n\t"
        "rsb r1, r1, #7\n\t"
        "mov r4, #0\n\t"
        "b .L4e875c_50\n\t"
        ".L4e875c_20:\n\t"
        "mov r6, r0\n\t"
        "ldrb r0, [r5, r3]\n\t"
        "lsr r0, r0, r1\n\t"
        "bfi r0, r6, #1, #0x1f\n\t"
        "sub r1, r1, #1\n\t"
        "sxtb r1, r1\n\t"
        "cmp r1, #0\n\t"
        "bge .L4e875c_4c\n\t"
        "mov r1, #7\n\t"
        "add r3, r3, #1\n\t"
        "sxtb r3, r3\n\t"
        ".L4e875c_4c:\n\t"
        "add r4, r4, #1\n\t"
        ".L4e875c_50:\n\t"
        "cmp r4, r2\n\t"
        "blt .L4e875c_20\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004e6fa4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, lr}\n\t"
        "vpush {d0}\n\t"
        "sub sp, sp, #8\n\t"
        "add r1, sp, #8\n\t"
        ".inst 0xebfda2b6\n\t"
        "vldr d1, [sp, #8]\n\t"
        "vldr d2, [pc, #0x208]\n\t"
        "vcmpe.f64 d1, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bgt .L4e6fa4_38\n\t"
        "vldr d2, [pc, #-0x194]\n\t"
        "vcmpe.f64 d0, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L4e6fa4_54\n\t"
        ".L4e6fa4_38:\n\t"
        "vmov r2, r3, d1\n\t"
        "ldr r0, [pc, #0x1ec]\n\t"
        "vstr d0, [sp]\n\t"
        ".inst 0xebfdd9f7\n\t"
        "mov r0, #1\n\t"
        ".L4e6fa4_4c:\n\t"
        "add sp, sp, #0x14\n\t"
        "pop {pc}\n\t"
        ".L4e6fa4_54:\n\t"
        "mov r0, #0\n\t"
        "b .L4e6fa4_4c"
);
}


__attribute__((naked)) void FUN_004e0018(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L4e0018_24\n\t"
        "ldr r2, [pc, #0x808]\n\t"
        "add r0, r2, r0, lsl #5\n\t"
        "vldr d0, [r0, #0x18]\n\t"
        "vcmpe.f64 d0, d3\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bge .L4e0018_4c\n\t"
        ".L4e0018_24:\n\t"
        "vcmpe.f64 d1, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bge .L4e0018_4c\n\t"
        "mov r0, #0x32\n\t"
        "mul r0, r1, r0\n\t"
        "vmov s0, r0\n\t"
        "vcvt.f64.u32 d0, s0\n\t"
        "vcmpe.f64 d0, d4\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L4e0018_54\n\t"
        ".L4e0018_4c:\n\t"
        "mov r0, #1\n\t"
        "bx lr\n\t"
        ".L4e0018_54:\n\t"
        "mov r0, #0\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004cad90(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r3, r4, r5, r6, r7, lr}\n\t"
        "mov r6, r0\n\t"
        "mov r4, r1\n\t"
        "add r5, r6, r4\n\t"
        "mov r1, r4\n\t"
        "mov r0, r6\n\t"
        ".inst 0xebfc3ba9\n\t"
        "str r0, [sp]\n\t"
        "mov r1, r0\n\t"
        "mov r2, #2\n\t"
        "mov r0, r5\n\t"
        ".inst 0xeb0101c8\n\t"
        "mov r5, r0\n\t"
        "ldrb r0, [sp]\n\t"
        "ldrb r1, [sp, #1]\n\t"
        "strb r1, [sp]\n\t"
        "strb r0, [sp, #1]\n\t"
        "mov r1, r6\n\t"
        "uxth r2, r4\n\t"
        "ldrh r0, [sp]\n\t"
        ".inst 0xeb009766\n\t"
        "mov r0, r5\n\t"
        "pop {r3, r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_00491038(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9, d10}\n\t"
        "vmov.f64 d10, d2\n\t"
        ".inst 0xf2208150\n\t"
        "mov r1, #0xa\n\t"
        "ldr r0, [pc, #0x9c0]\n\t"
        "ldr r0, [r0, #4]\n\t"
        ".inst 0xebff7cb8\n\t"
        "ldr r1, [pc, #0x9b8]\n\t"
        "sub r3, r1, #0xc0\n\t"
        "ldr r2, [r3, #4]\n\t"
        "add r1, r1, r2, lsl #3\n\t"
        "vstr d8, [r1]\n\t"
        "vstr d9, [r1, #0x190]\n\t"
        "vstr d10, [r1, #0x320]\n\t"
        "add r1, r2, #1\n\t"
        "cmp r1, r0\n\t"
        "str r1, [r3, #4]\n\t"
        "blt .L491038_54\n\t"
        "mov r0, #0\n\t"
        "str r0, [r3, #4]\n\t"
        ".L491038_54:\n\t"
        "vpop {d8, d9, d10}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00489494(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov s2, r0\n\t"
        "vcvt.f64.s32 d1, s2\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "ldr r0, [pc, #0xe4]\n\t"
        "vldr d1, [r0]\n\t"
        "vdiv.f64 d2, d0, d1\n\t"
        "vcvt.s32.f64 s2, d2\n\t"
        "vldr d2, [r0]\n\t"
        "vcvt.f64.s32 d1, s2\n\t"
        "vmls.f64 d0, d1, d2\n\t"
        "vldr d1, [pc, #0xcc]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0xcc]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L489494_48\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        ".L489494_44:\n\t"
        "bx lr\n\t"
        ".L489494_48:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L489494_44\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004789f0(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r4, r1\n\t"
        "sub sp, sp, #0x1c\n\t"
        "add r2, r0, #0x1d4000\n\t"
        "add r2, r2, #0xeb0\n\t"
        "mov r1, r4\n\t"
        "mov r5, r2\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb000c86\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebffc03a\n\t"
        "vldr d1, [pc, #0x134]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L4789f0_54\n\t"
        "mov r1, r4\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebffcdd3\n\t"
        "mov r0, #1\n\t"
        ".L4789f0_4c:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L4789f0_54:\n\t"
        "mov r0, #0\n\t"
        "b .L4789f0_4c"
);
}


__attribute__((naked)) void FUN_00470894(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x1c\n\t"
        "mov r5, r1\n\t"
        "add r2, r4, #0x30\n\t"
        "mov r1, r5\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb002cde\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebffe092\n\t"
        "vldr d1, [pc, #-0x48]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L470894_44\n\t"
        "mov r0, #0\n\t"
        ".L470894_3c:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L470894_44:\n\t"
        "mov r1, r5\n\t"
        "add r0, r4, #0x30\n\t"
        ".inst 0xebffee28\n\t"
        "mov r0, #1\n\t"
        "strb r0, [r4, #0xb8]\n\t"
        "b .L470894_3c"
);
}


__attribute__((naked)) void FUN_00470814(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x1c\n\t"
        "mov r5, r1\n\t"
        "add r2, r4, #0x18\n\t"
        "mov r1, r5\n\t"
        "mov r0, sp\n\t"
        ".inst 0xeb002cfe\n\t"
        "mov r0, sp\n\t"
        ".inst 0xebffe0b2\n\t"
        "vldr d1, [pc, #0x38]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L470814_44\n\t"
        "mov r0, #0\n\t"
        ".L470814_3c:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L470814_44:\n\t"
        "mov r1, r5\n\t"
        "add r0, r4, #0x18\n\t"
        ".inst 0xebffee48\n\t"
        "mov r0, #1\n\t"
        "strb r0, [r4, #0xb8]\n\t"
        "b .L470814_3c"
);
}


__attribute__((naked)) void FUN_00446530(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vmov.f64 d3, d0\n\t"
        "vmov.f64 d4, d1\n\t"
        "str lr, [sp, #-4]!\n\t"
        "vmov.f64 d0, d3\n\t"
        ".inst 0xebffff7d\n\t"
        "cmp r0, #0\n\t"
        "bne .L446530_2c\n\t"
        "vmov.f64 d0, d3\n\t"
        ".inst 0xebffff80\n\t"
        "cmp r0, #0\n\t"
        "beq .L446530_34\n\t"
        ".L446530_2c:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}\n\t"
        ".L446530_34:\n\t"
        "vcmpe.f64 d3, d4\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blo .L446530_4c\n\t"
        "vcmpe.f64 d3, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L446530_54\n\t"
        ".L446530_4c:\n\t"
        "mov r0, #0\n\t"
        "pop {pc}\n\t"
        ".L446530_54:\n\t"
        "mov r0, #1\n\t"
        "pop {pc}"
);
}


__attribute__((naked)) void FUN_0042dfe8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vldr d1, [pc, #0x1d8]\n\t"
        "vldr d2, [pc, #0x1d4]\n\t"
        "vsub.f64 d1, d0, d1\n\t"
        "vcmpe.f64 d0, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhi .L42dfe8_3c\n\t"
        "vldr d0, [pc, #0x1c8]\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "vneg.f64 d1, d0\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        ".inst 0xfafbe354\n\t"
        "vldr d1, [pc, #0x1bc]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "pop {r4, pc}\n\t"
        ".L42dfe8_3c:\n\t"
        "vldr d0, [pc, #0x1b8]\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        "vneg.f64 d1, d0\n\t"
        "vmul.f64 d0, d1, d0\n\t"
        ".inst 0xfafbe34c\n\t"
        "vldr d1, [pc, #0x1ac]\n\t"
        "vadd.f64 d0, d0, d1\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00429ebc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "vpush {d8}\n\t"
        "vmov.f64 d8, d0\n\t"
        "add r0, r4, #0x1a8000\n\t"
        "mov r1, r5\n\t"
        "add r0, r0, #0x2dc0\n\t"
        ".inst 0xeb00b723\n\t"
        "add r0, r0, r5, lsl #3\n\t"
        "vldr d0, [r0]\n\t"
        "vadd.f64 d0, d0, d8\n\t"
        "vstr d0, [r0]\n\t"
        "ldr r0, [pc, #0x61c]\n\t"
        "add r0, r0, r4\n\t"
        ".inst 0xeb0323e6\n\t"
        "ldr r1, [r0, r5, lsl #2]\n\t"
        "add r0, r4, #0x1c000\n\t"
        "vmov.f64 d0, d8\n\t"
        "add r0, r0, #0x330\n\t"
        "vpop {d8}\n\t"
        "pop {r4, r5, r6, lr}\n\t"
        ".inst 0xeafd7dfd"
);
}


__attribute__((naked)) void FUN_004234e8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, #0x56\n\t"
        ".inst 0xeb0129ed\n\t"
        "ldrb r0, [r5]\n\t"
        "tst r0, #1\n\t"
        "beq .L4234e8_54\n\t"
        "ldr r0, [r5, #0x1fc]\n\t"
        "cmp r0, #0\n\t"
        "beq .L4234e8_48\n\t"
        ".inst 0xebfffd3b\n\t"
        "vcvt.f64.f32 d0, s0\n\t"
        "vldr d1, [r5, #0x1e8]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L4234e8_50\n\t"
        "mov r4, #0x53\n\t"
        "b .L4234e8_54\n\t"
        ".L4234e8_48:\n\t"
        "mov r4, #0x43\n\t"
        "b .L4234e8_54\n\t"
        ".L4234e8_50:\n\t"
        "mov r4, #0x55\n\t"
        ".L4234e8_54:\n\t"
        "mov r0, r4\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_00411818(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x1c\n\t"
        "add r7, sp, #0x34\n\t"
        "ldr ip, [sp, #0x30]\n\t"
        "ldm r7, {r5, r6, r7}\n\t"
        "mvn r0, #5\n\t"
        "cmp r2, #0\n\t"
        "blt .L411818_54\n\t"
        "strb r1, [sp, #0x10]\n\t"
        "strh r2, [sp]\n\t"
        "strh r3, [sp, #2]\n\t"
        "mov r0, ip\n\t"
        ".inst 0xebfffb6d\n\t"
        "strd r0, r1, [sp, #8]\n\t"
        "strb r5, [sp, #0x13]\n\t"
        "str r6, [sp, #0x14]\n\t"
        "str r7, [sp, #4]\n\t"
        "mov r1, sp\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffff55\n\t"
        ".L411818_54:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_0040d348(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "lsr r0, r2, #6\n\t"
        "lsr r2, r1, #6\n\t"
        "mov r1, #0\n\t"
        "str r1, [r3]\n\t"
        ".L40d348_14:\n\t"
        "tst r2, #1\n\t"
        "beq .L40d348_34\n\t"
        "cmp r1, #0\n\t"
        "beq .L40d348_50\n\t"
        "ldr r4, [r3]\n\t"
        "and r5, r0, #1\n\t"
        "eor r4, r4, r5\n\t"
        "str r4, [r3]\n\t"
        ".L40d348_34:\n\t"
        "lsr r2, r2, #1\n\t"
        "lsr r0, r0, #1\n\t"
        "add r1, r1, #1\n\t"
        "sxth r1, r1\n\t"
        "cmp r1, #0x1a\n\t"
        "blt .L40d348_14\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L40d348_50:\n\t"
        "and r4, r0, #1\n\t"
        "str r4, [r3]\n\t"
        "b .L40d348_34"
);
}


__attribute__((naked)) void FUN_003c570c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x20\n\t"
        "mov r5, r2\n\t"
        ".inst 0xeb0249f7\n\t"
        "add r1, sp, #0x10\n\t"
        ".inst 0xeb024b2d\n\t"
        "ldrb r0, [sp, #0x1c]\n\t"
        ".inst 0xeb029cc0\n\t"
        "mov r6, r0\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0, #0x24]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "ldrd r0, r1, [sp, #0x14]\n\t"
        "stm sp, {r0, r1, r6}\n\t"
        "add r1, pc, #0x38\n\t"
        "ldr r3, [sp, #0x10]\n\t"
        "mov r0, r5\n\t"
        ".inst 0xfa02a9ea\n\t"
        "add sp, sp, #0x20\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003a91fc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mvn r5, #0\n\t"
        ".inst 0xebffffe2\n\t"
        "mov r4, r0\n\t"
        "cmp r4, #0\n\t"
        "blt .L3a91fc_54\n\t"
        ".inst 0xebffff9c\n\t"
        "ldr r2, [pc, #0x1dc]\n\t"
        "ldr r4, [r2, r4, lsl #4]!\n\t"
        "ldr r5, [r2, #4]\n\t"
        "subs r2, r0, r4\n\t"
        "sbcs r2, r1, r5\n\t"
        "bhs .L3a91fc_4c\n\t"
        "mov r2, r0\n\t"
        "mov r3, r1\n\t"
        "mov r0, r4\n\t"
        "mov r1, r5\n\t"
        ".inst 0xeb00336f\n\t"
        "b .L3a91fc_50\n\t"
        ".L3a91fc_4c:\n\t"
        "mov r0, #0\n\t"
        ".L3a91fc_50:\n\t"
        "mov r5, r0\n\t"
        ".L3a91fc_54:\n\t"
        "mov r0, r5\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_003a90d8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        ".inst 0xebffffea\n\t"
        "mov r4, r0\n\t"
        "mov r5, r1\n\t"
        "mov r6, #0\n\t"
        "ldr r7, [pc, #0x308]\n\t"
        ".L3a90d8_18:\n\t"
        "add r0, r7, r6, lsl #4\n\t"
        "ldr r2, [r0]\n\t"
        "ldr r1, [r0, #4]\n\t"
        "subs r2, r4, r2\n\t"
        "sbcs r1, r5, r1\n\t"
        "blo .L3a90d8_4c\n\t"
        "mvn r2, #0\n\t"
        "str r2, [r0]\n\t"
        "str r2, [r0, #4]\n\t"
        "ldr r2, [r0, #8]\n\t"
        "ldr r1, [r0, #0xc]\n\t"
        "mov r0, #1\n\t"
        "blx r2\n\t"
        ".L3a90d8_4c:\n\t"
        "add r6, r6, #1\n\t"
        "cmp r6, #0xa\n\t"
        "blo .L3a90d8_18\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_00396518(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, r4, r5, lr}\n\t"
        "mov r4, r0\n\t"
        "mov r5, r2\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r1, [r0, #0x24]\n\t"
        "mov r0, r4\n\t"
        "blx r1\n\t"
        "mov r2, r0\n\t"
        "ldr r0, [r4, #0x30]\n\t"
        "ldr r1, [r4, #0x24]\n\t"
        "ldr r3, [r4, #0x28]\n\t"
        "str r0, [sp, #8]\n\t"
        "stm sp, {r1, r3}\n\t"
        "ldrb r0, [r4, #0x2c]\n\t"
        "cmp r0, #0\n\t"
        "beq .L396518_48\n\t"
        "mov r3, #0x57\n\t"
        "b .L396518_4c\n\t"
        ".L396518_48:\n\t"
        "mov r3, #0x52\n\t"
        ".L396518_4c:\n\t"
        "add r1, pc, #0x80\n\t"
        "mov r0, r5\n\t"
        ".inst 0xfa036666\n\t"
        "pop {r1, r2, r3, r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_00373428(void)
{
    __asm__(
        ".syntax unified\n\t"
        "mov r0, #1\n\t"
        "str r0, [r1, #4]\n\t"
        "ldr r3, [r1, #0xc]\n\t"
        "cmp r3, #0\n\t"
        "beq .L373428_3c\n\t"
        "vldr d0, [r1, #0xe8]\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blo .L373428_34\n\t"
        "vldr d1, [pc, #0x1f0]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "blt .L373428_48\n\t"
        ".L373428_34:\n\t"
        "str r0, [r1]\n\t"
        "bx lr\n\t"
        ".L373428_3c:\n\t"
        "mov r0, #2\n\t"
        "str r0, [r1]\n\t"
        "bx lr\n\t"
        ".L373428_48:\n\t"
        "ldr r0, [pc, #0x1d4]\n\t"
        "vldr d1, [r0]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vstr d0, [r2]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_0036b754(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, lr}\n\t"
        "mov r4, r0\n\t"
        "ldr r5, [r4, #8]\n\t"
        "cmp r5, #0\n\t"
        "ble .L36b754_4c\n\t"
        "ldrd r0, r1, [r4]\n\t"
        ".inst 0xfafef7b7\n\t"
        "vmov s2, r5\n\t"
        "vmov d0, r0, r1\n\t"
        "vcvt.f64.s32 d2, s2\n\t"
        "vdiv.f64 d1, d0, d2\n\t"
        "vstr d1, [r4, #0x10]\n\t"
        "vldr d0, [r4, #0x18]\n\t"
        "vldr d2, [r4, #0x20]\n\t"
        "vsub.f64 d1, d1, d0\n\t"
        "vmla.f64 d0, d1, d2\n\t"
        "vstr d0, [r4, #0x18]\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb0017f4\n\t"
        ".L36b754_4c:\n\t"
        "vldr d0, [r4, #0x18]\n\t"
        "vcvt.s32.f64 s0, d0\n\t"
        "vmov r0, s0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_0036730c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r5, r2\n\t"
        "mov r7, r3\n\t"
        "mov r4, #0\n\t"
        "b .L36730c_40\n\t"
        ".L36730c_18:\n\t"
        "mov r1, r4\n\t"
        "mov r0, r6\n\t"
        ".inst 0xeb03c214\n\t"
        "add r1, r5, r4, lsl #3\n\t"
        "vldr d0, [r1]\n\t"
        "add r1, r7, r4, lsl #3\n\t"
        "vldr d1, [r1]\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vstr d0, [r0]\n\t"
        "add r4, r4, #1\n\t"
        ".L36730c_40:\n\t"
        "ldr r0, [r6]\n\t"
        "ldr r1, [r0]\n\t"
        "mov r0, r6\n\t"
        "blx r1\n\t"
        "cmp r0, r4\n\t"
        "bhi .L36730c_18\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_0033fc00(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "and r2, r1, #3\n\t"
        "and r3, r0, #3\n\t"
        "mov r5, #0\n\t"
        "orrs r2, r2, r3\n\t"
        "beq .L33fc00_24\n\t"
        "mov r2, r0\n\t"
        "mov r4, #0\n\t"
        "b .L33fc00_50\n\t"
        ".L33fc00_24:\n\t"
        "mov r3, r0\n\t"
        "lsr r2, r1, #2\n\t"
        "mov r1, #0\n\t"
        "b .L33fc00_3c\n\t"
        ".L33fc00_34:\n\t"
        "str r5, [r3], #4\n\t"
        "add r1, r1, #1\n\t"
        ".L33fc00_3c:\n\t"
        "cmp r1, r2\n\t"
        "blo .L33fc00_34\n\t"
        "pop {r4, r5, pc}\n\t"
        ".L33fc00_48:\n\t"
        "strb r5, [r2], #1\n\t"
        "add r4, r4, #1\n\t"
        ".L33fc00_50:\n\t"
        "cmp r4, r1\n\t"
        "blo .L33fc00_48\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0033e420(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "vpush {d8, d9}\n\t"
        "vmov.f64 d9, d0\n\t"
        ".inst 0xf2808010\n\t"
        ".inst 0xeb04c288\n\t"
        "ldr r1, [r0]\n\t"
        "ldr r1, [r1, #0xc]\n\t"
        "blx r1\n\t"
        "cmp r0, #3\n\t"
        "beq .L33e420_50\n\t"
        "ldr r0, [pc, #0x284]\n\t"
        "vldr d0, [r0, #0x20]\n\t"
        "vsub.f64 d1, d9, d0\n\t"
        "vldr d0, [r0, #0x10]\n\t"
        "vldr d2, [r0, #0x18]\n\t"
        "vldr d8, [r0]\n\t"
        "vmla.f64 d0, d2, d1\n\t"
        "vldr d2, [r0, #8]\n\t"
        "vmla.f64 d2, d0, d1\n\t"
        "vmla.f64 d8, d2, d1\n\t"
        ".L33e420_50:\n\t"
        "vmov.f64 d0, d8\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00339e6c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, lr}\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x1c\n\t"
        "mov r0, #2\n\t"
        "mov r3, #1\n\t"
        "str r3, [sp, #0x18]\n\t"
        "cmp r1, #0x20\n\t"
        "bge .L339e6c_54\n\t"
        "str r1, [sp, #0x14]\n\t"
        "mov r1, #0\n\t"
        "add r5, sp, #0x18\n\t"
        "str r1, [sp, #0x10]\n\t"
        "mov r1, #0xaa\n\t"
        "stmib sp, {r2, r5}\n\t"
        "add r2, sp, #0x14\n\t"
        "str r3, [sp, #0xc]\n\t"
        "str r3, [sp]\n\t"
        "ldr r0, [r4]\n\t"
        "ldr r5, [r0, #4]\n\t"
        "mov r0, r4\n\t"
        "blx r5\n\t"
        ".L339e6c_54:\n\t"
        "add sp, sp, #0x1c\n\t"
        "pop {r4, r5, pc}"
);
}


__attribute__((naked)) void FUN_0053f6bc(void)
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
        "bhi .L53f6bc_30\n\t"
        ".inst 0xebfc9254\n\t"
        "sxth r0, r0\n\t"
        "b .L53f6bc_44\n\t"
        ".L53f6bc_30:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L53f6bc_44\n\t"
        "rsb r0, r4, #0\n\t"
        "sxth r0, r0\n\t"
        ".L53f6bc_44:\n\t"
        "mov r1, #1\n\t"
        "orr r1, r1, r4, lsl #1\n\t"
        "and r0, r0, r1\n\t"
        "sxth r0, r0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0053f5c4(void)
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
        "bhi .L53f5c4_30\n\t"
        ".inst 0xebfc9292\n\t"
        "sxtb r0, r0\n\t"
        "b .L53f5c4_44\n\t"
        ".L53f5c4_30:\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L53f5c4_44\n\t"
        "rsb r0, r4, #0\n\t"
        "sxtb r0, r0\n\t"
        ".L53f5c4_44:\n\t"
        "mov r1, #1\n\t"
        "orr r1, r1, r4, lsl #1\n\t"
        "and r0, r0, r1\n\t"
        "sxtb r0, r0\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_00537ab8(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r1\n\t"
        "cmp r4, #0xbf\n\t"
        "bhi .L537ab8_18\n\t"
        "mov r0, #1\n\t"
        "b .L537ab8_1c\n\t"
        ".L537ab8_18:\n\t"
        "mov r0, #0\n\t"
        ".L537ab8_1c:\n\t"
        "cmp r0, #0\n\t"
        "beq .L537ab8_54\n\t"
        "mov r0, r4\n\t"
        ".inst 0xeb001a73\n\t"
        "mov r1, #1\n\t"
        "lsl r3, r1, r0\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebfffd73\n\t"
        "mov r1, #0x64\n\t"
        ".inst 0xebfffd53\n\t"
        ".inst 0xebfffd93\n\t"
        "ands r0, r0, r3\n\t"
        "beq .L537ab8_54\n\t"
        "mov r0, #1\n\t"
        ".L537ab8_54:\n\t"
        "pop {r4, pc}"
);
}


__attribute__((naked)) void FUN_0052311c(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r1, r2, r3, lr}\n\t"
        "mov r0, r3\n\t"
        "ldr r3, [sp, #0x10]\n\t"
        "vldr d1, [pc, #0x100]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "vcmpe.f64 d0, #0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L52311c_28\n\t"
        "vneg.f64 d0, d0\n\t"
        "mov r1, r2\n\t"
        ".L52311c_28:\n\t"
        "vcvt.s32.f64 s2, d0\n\t"
        "vmov r2, s2\n\t"
        "vmov s2, r2\n\t"
        "vcvt.f64.s32 d1, s2\n\t"
        "vsub.f64 d0, d0, d1\n\t"
        "vldr d1, [pc, #0xd8]\n\t"
        "vmul.f64 d0, d0, d1\n\t"
        "str r1, [sp, #8]\n\t"
        "mov r1, r3\n\t"
        "vstr d0, [sp]\n\t"
        ".inst 0xfafd3366\n\t"
        "pop {r1, r2, r3, pc}"
);
}


__attribute__((naked)) void FUN_00514104(void)
{
    __asm__(
        ".syntax unified\n\t"
        "vcmpe.f64 d0, d2\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L514104_2c\n\t"
        "ldm r0, {r1, r2}\n\t"
        "cmp r1, r2\n\t"
        "bhs .L514104_20\n\t"
        "str r2, [r0]\n\t"
        "b .L514104_50\n\t"
        ".L514104_20:\n\t"
        "add r1, r1, #1\n\t"
        "str r1, [r0]\n\t"
        "b .L514104_50\n\t"
        ".L514104_2c:\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L514104_48\n\t"
        "ldr r1, [r0]\n\t"
        "add r1, r1, #1\n\t"
        "str r1, [r0]\n\t"
        "b .L514104_50\n\t"
        ".L514104_48:\n\t"
        "mov r1, #0\n\t"
        "str r1, [r0]\n\t"
        ".L514104_50:\n\t"
        "ldr r0, [r0]\n\t"
        "bx lr"
);
}


__attribute__((naked)) void FUN_004dd9e4(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, r5, r6, r7, r8, lr}\n\t"
        "mov r6, r1\n\t"
        "mov r7, r2\n\t"
        "vpush {d8, d9}\n\t"
        "vmov.f64 d9, d0\n\t"
        ".inst 0xf2808010\n\t"
        "mov r4, #0\n\t"
        "b .L4dd9e4_44\n\t"
        ".L4dd9e4_20:\n\t"
        "add r0, r4, r4, lsl #1\n\t"
        "add r5, r6, r0, lsl #3\n\t"
        "vldr d0, [r5, #8]\n\t"
        "vldr d1, [r5, #0x10]\n\t"
        "vmla.f64 d0, d1, d9\n\t"
        ".inst 0xfafe003d\n\t"
        "vldr d1, [r5]\n\t"
        "vmla.f64 d8, d1, d0\n\t"
        "add r4, r4, #1\n\t"
        ".L4dd9e4_44:\n\t"
        "cmp r4, r7\n\t"
        "blo .L4dd9e4_20\n\t"
        "vmov.f64 d0, d8\n\t"
        "vpop {d8, d9}\n\t"
        "pop {r4, r5, r6, r7, r8, pc}"
);
}


__attribute__((naked)) void FUN_004cadec(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r3, r4, r5, r6, r7, lr}\n\t"
        "mov r5, r0\n\t"
        "mov r4, r1\n\t"
        "mov r0, r5\n\t"
        "uxth r1, r4\n\t"
        ".inst 0xeb009742\n\t"
        "sub r1, r4, #2\n\t"
        "mov r0, r5\n\t"
        ".inst 0xebfc3b90\n\t"
        "mov r6, r0\n\t"
        "add r0, r5, r4\n\t"
        "sub r0, r0, #2\n\t"
        "mov r2, #2\n\t"
        "mov r1, sp\n\t"
        ".inst 0xebff51be\n\t"
        "ldrh r0, [sp]\n\t"
        "cmp r6, r0\n\t"
        "bne .L4cadec_50\n\t"
        "mov r0, #1\n\t"
        "pop {r3, r4, r5, r6, r7, pc}\n\t"
        ".L4cadec_50:\n\t"
        "mov r0, #0\n\t"
        "pop {r3, r4, r5, r6, r7, pc}"
);
}


__attribute__((naked)) void FUN_004b54dc(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r0, r1, r2, r3, r4, r5, r6, lr}\n\t"
        "movw r0, #0x1048\n\t"
        "add r0, r0, r1\n\t"
        "str r0, [sp, #0xc]\n\t"
        "add r0, sp, #0xc\n\t"
        ".inst 0xeb004ecf\n\t"
        "mov r5, r0\n\t"
        "add r0, sp, #0xc\n\t"
        ".inst 0xeb004ec7\n\t"
        "mov r4, r0\n\t"
        ".inst 0xebfd6f20\n\t"
        "mov r2, #0x18\n\t"
        "mov r1, #0\n\t"
        "stm sp, {r2, r4}\n\t"
        "mov r3, r5\n\t"
        "str r1, [sp, #8]\n\t"
        "movw r2, #0x8a1\n\t"
        "mov r1, #5\n\t"
        ".inst 0xebfd7125\n\t"
        "add sp, sp, #0x10\n\t"
        "mov r0, #0\n\t"
        "pop {r4, r5, r6, pc}"
);
}


__attribute__((naked)) void FUN_004aa430(void)
{
    __asm__(
        ".syntax unified\n\t"
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "ldr r0, [pc, #0x2b8]\n\t"
        "ldr r0, [r0, r4]\n\t"
        "cmp r0, #2\n\t"
        "bhs .L4aa430_20\n\t"
        ".inst 0xf2800010\n\t"
        "pop {r4, pc}\n\t"
        ".L4aa430_20:\n\t"
        "mov r0, r4\n\t"
        ".inst 0xebffff17\n\t"
        "add r0, r4, #0x400\n\t"
        "vldr d0, [pc, #0x2a8]\n\t"
        "vldr d1, [r0, #0x70]\n\t"
        "vcmpe.f64 d1, d0\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "bhs .L4aa430_44\n\t"
        "vstr d0, [r0, #0x70]\n\t"
        ".L4aa430_44:\n\t"
        "add r1, r4, #0x800\n\t"
        "vldr d2, [r0, #0x70]\n\t"
        "vldr d1, [r1, #0xf0]\n\t"
        "vdiv.f64 d0, d1, d2\n\t"
        "pop {r4, pc}"
);
}

