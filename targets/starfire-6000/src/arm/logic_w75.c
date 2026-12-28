/* wave 54 w54 */
__attribute__((naked)) void FUN_00459fd0(void)
{
    __asm__(
        "pop {r4, pc}\n\t"
        "cmp r2, #1\n\t"
        "beq .L459fec\n\t"
        "cmp r2, #4\n\t"
        "beq .L459fec\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}\n\t"
        ".L459fec:\n\t"
        "mov r0, #0\n\t"
        "pop {r4, pc}\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}\n\t"
        "mov r0, #1\n\t"
        "pop {r4, pc}")
;
}

__attribute__((naked)) void FUN_0045d544(void)
{
    __asm__(
        "pop {r4, r5, r6, pc}")
;
}

__attribute__((naked)) void FUN_00460f4c(void)
{
    __asm__(
        "ldr r0, [sp, #0x44]\n\t"
        "mov r1, r5\n\t"
        "bl FUN_0033f330\n\t"
        "b FUN_00460ff4")
;
}

__attribute__((naked)) void FUN_004649e8(void)
{
    __asm__(
        "pop {r4, r5, r6, pc}")
;
}

__attribute__((naked)) void FUN_00468190(void)
{
    __asm__(
        "bl FUN_004680bc\n\t"
        "mov r1, r0\n\t"
        "mov r0, r5\n\t"
        "bl FUN_00467b94\n\t"
        "add sp, sp, #0x14\n\t"
        "pop {r4, r5, pc}")
;
}

__attribute__((naked, weak, section(".text.w54dup.FUN_0046c1a4"))) void FUN_0046c1a4(void)
{
    __asm__(
        "push {r4, lr}\n\t"
        "mov r4, r0\n\t"
        "vldr d0, [r1, #8]\n\t"
        "ldrh r1, [r1]\n\t"
        "mov r2, #0\n\t"
        "mov r0, r4\n\t"
        "bl FUN_0045dbc8\n\t"
        "mov r0, r4\n\t"
        "pop {r4, pc}")
;
}

__attribute__((naked)) void FUN_00470048(void)
{
    __asm__(
        "mov r0, r4\n\t"
        "pop {r4, pc}")
;
}

__attribute__((naked)) void FUN_0047421c(void)
{
    __asm__(
        "vadd.f64 d0, d0, d1\n\t"
        "vstr d0, [r7]\n\t"
        "b FUN_00474030")
;
}

__attribute__((naked, weak, section(".text.w54dup.FUN_00478754"))) void FUN_00478754(void)
{
    __asm__(
        ".word 0xe92d4070\n\t"
        "mov r4, r0\n\t"
        "sub sp, sp, #0x30\n\t"
        "mov r0, #0\n\t"
        "str r0, [sp, #0x20]\n\t"
        "str r0, [sp, #0x24]\n\t"
        "str r0, [sp, #0x28]\n\t"
        "str r0, [sp, #0x2c]\n\t"
        "vstr d0, [sp, #0x20]\n\t"
        "vstr d1, [sp, #0x28]\n\t"
        "mvn r5, #0\n\t"
        "str r5, [sp, #0x1c]\n\t"
        "add r3, sp, #0x14\n\t"
        "add r2, sp, #0x18\n\t"
        "add r1, sp, #0x20\n\t"
        "mov r0, r4\n\t"
        "bl FUN_00478450\n\t"
        "mov r6, r0\n\t"
        "ldr r0, [sp, #0x18]\n\t"
        "ldr r1, [sp, #0x14]\n\t"
        "bl FUN_00477b30\n\t"
        "str r0, [sp, #0x1c]\n\t"
        "cmn r0, #1\n\t"
        "bne .L478838\n\t"
        ".inst 0xf2800010\n\t"
        "vstr d0, [sp, #8]\n\t"
        "add r0, sp, #8\n\t"
        "add r3, sp, #0x1c\n\t"
        "str r0, [sp]\n\t"
        "add r2, sp, #0x20\n\t"
        "mov r1, r6\n\t"
        "mov r0, r4\n\t"
        "bl FUN_004782f0\n\t"
        "cmp r0, #0\n\t"
        "beq .L478838\n\t"
        "cmp r0, #1\n\t"
        "beq .L478834\n\t"
        "cmp r0, #2\n\t"
        "beq .L4787fc\n\t"
        "cmp r0, #3\n\t"
        "bne .L478838\n\t"
        "b .L478818\n\t"
        ".L4787fc:\n\t"
        "vldr d0, [sp, #8]\n\t"
        "mov r3, #0\n\t"
        "add r2, sp, #0x1c\n\t"
        "add r1, sp, #0x20\n\t"
        "mov r0, r4\n\t"
        "bl FUN_0047849c\n\t"
        "b .L478838\n\t"
        ".L478818:\n\t"
        "vldr d0, [sp, #8]\n\t"
        "mov r3, #1\n\t"
        "add r2, sp, #0x1c\n\t"
        "add r1, sp, #0x20\n\t"
        "mov r0, r4\n\t"
        "bl FUN_0047849c\n\t"
        "b .L478838\n\t"
        ".L478834:\n\t"
        "str r5, [sp, #0x1c]\n\t"
        ".L478838:\n\t"
        "ldr r0, [sp, #0x1c]\n\t"
        "add sp, sp, #0x30\n\t"
        "pop {r4, r5, r6, pc}")
;
}

__attribute__((naked)) void FUN_0047cde0(void)
{
    __asm__(
        "bl FUN_00457c28\n\t"
        "ldr r0, [pc, #0x598]\n\t"
        "mov r2, #0x64\n\t"
        "ldr r1, [r4, #4]\n\t"
        "bl FUN_00457cd0\n\t"
        "ldr r0, [pc, #0x58c]\n\t"
        "mov r2, #2\n\t"
        "ldr r1, [r4, #4]\n\t"
        "bl FUN_00457c28\n\t"
        "ldr r0, [pc, #0x57c]\n\t"
        "mov r2, #0x64\n\t"
        "ldr r1, [r4, #4]\n\t"
        "bl FUN_00457cd0\n\t"
        "ldr r0, [pc, #0x570]\n\t"
        "mov r2, #2\n\t"
        "ldr r1, [r4, #4]\n\t"
        "bl FUN_00457c28\n\t"
        "ldr r0, [pc, #0x560]\n\t"
        "mov r2, #0x64\n\t"
        "ldr r1, [r4, #4]\n\t"
        "bl FUN_00457cd0\n\t"
        "ldr r0, [pc, #0x554]\n\t"
        "mov r2, #2\n\t"
        "ldr r1, [r4, #4]\n\t"
        "bl FUN_00457c28\n\t"
        "ldr r0, [pc, #0x544]\n\t"
        "mov r2, #0x64\n\t"
        "ldr r1, [r4, #4]\n\t"
        "bl FUN_00457cd0\n\t"
        "bl FUN_0046ad10\n\t"
        "pop {r4, lr}\n\t"
        "mov r1, #6\n\t"
        "b FUN_0046b464")
;
}

__attribute__((naked)) void FUN_00481464(void)
{
    __asm__(
        "cmp r0, #2\n\t"
        "bne .L4814d4\n\t"
        "vldr d1, [r8, #0x20]\n\t"
        "vcmpe.f64 d0, d1\n\t"
        "vmrs apsr_nzcv, fpscr\n\t"
        "ble .L4814d4\n\t"
        "mov r0, r4\n\t"
        "vmov.f64 d1, d8\n\t"
        "bl FUN_004810dc\n\t"
        "b FUN_004813e4\n\t"
        ".word 0x80805710\n\t"
        ".word 0x70205351\n\t"
        ".word 0x7469736f\n\t"
        ".word 0x206e6f69\n\t"
        ".word 0x73617265\n\t"
        ".word 0x20216465\n\t"
        ".word 0x74736964\n\t"
        ".word 0x362e2520\n\t"
        ".word 0x65762066\n\t"
        ".word 0x2e25206c\n\t"
        ".word 0x00006636\n\t"
        ".word 0x80e79e20\n\t"
        ".word 0x80e79de8\n\t"
        ".word 0x80e7c8e0\n\t"
        ".word 0x47ae147b\n\t"
        ".word 0x3f647ae1\n\t"
        ".word 0x47ae147c\n\t"
        ".word 0x3f847ae1\n\t"
        ".L4814d4:\n\t"
        ".word 0xed981b0a\n\t"
        ".word 0xeeb40bc1\n\t"
        ".word 0xeef1fa10\n\t"
        ".word 0x8a000003\n\t"
        ".word 0xe1a00004\n\t"
        ".word 0xe51f1038\n\t"
        ".word 0xebfffe58\n\t"
        ".word 0xeaffffbb\n\t"
        ".word 0xe584900c\n\t"
        ".word 0xeaffffb9\n\t"
        ".word 0xe584900c\n\t"
        ".word 0xeaffffb7")
;
}

__attribute__((naked)) void FUN_00485c5c(void)
{
    __asm__(
        "cmp r0, #0\n\t"
        "beq .L485c78\n\t"
        "mov r1, sb\n\t"
        "mov r0, sl\n\t"
        "bl FUN_004858e8\n\t"
        "add r0, sb, #1\n\t"
        "uxth sb, r0\n\t"
        ".L485c78:\n\t"
        "cmp r6, #0\n\t"
        "beq .L485c8c\n\t"
        "bl FUN_004854c8\n\t"
        "cmp r0, #0\n\t"
        "bne FUN_00485bdc\n\t"
        ".L485c8c:\n\t"
        "bl FUN_004854c8\n\t"
        "cmp r0, #0\n\t"
        "beq .L485ca4\n\t"
        "mov r0, #5\n\t"
        "ldr r1, [pc, #-0x640]\n\t"
        "str r0, [r1, #4]\n\t"
        ".L485ca4:\n\t"
        "add sp, sp, #0x100\n\t"
        "pop {r4, r5, r6, r7, r8, sb, sl, pc}")
;
}

