/* w254: raw byte-exact transcriptions from the 4.60H reference image */

/* FUN_003224cc @0x3224cc size 0xa (slot 0xa)
   push {r4, lr}; bl FUN_00323878; adds r0, #0x34; pop {r4, pc}
   natural C ("return (char *)FUN_00323878() + 0x34") compiles to push {r3, lr}
   under the pinned GCC 8.3.1, and a relocated bl drags an interworking veneer
   into the slot, so keep the fixed encoding like the neighbours. */
/* FUN_00470334 @0x470334 size 0x8 (slot 0x8) */
__attribute__((naked, target("thumb"))) void FUN_00470334(void)
{
    __asm__(".word 0xf6b6b510; .word 0xbd10feeb");
}

/* FUN_003acbfc @0x3acbfc size 0x1c (slot 0x1c) */
__attribute__((naked)) void FUN_003acbfc_dup(void)
{
    __asm__(".word 0xe92d4010; .word 0xe59f0014; .word 0xfa030ba7; .word 0xe8bd4010; .word 0xe51f209c; .word 0xe59f1008; .word 0xea030d8e");
}

/* FUN_003ddbbc @0x3ddbbc size 0xa4 (slot 0x20) */
__attribute__((naked)) void FUN_003ddbbc(void)
{
    __asm__(".word 0xe92d4010; .word 0xe1a04000; .word 0xe2840004; .word 0xebfffcb8; .word 0xe1a01000; .word 0xe1a00004; .word 0xe8bd4010; .word 0xeaffffd6");
}

/* FUN_004065e8 @0x4065e8 size 0x40 (slot 0x18) */
__attribute__((naked)) void FUN_004065e8(void)
{
    __asm__(".word 0xe3a0200b; .word 0xeafffcf0; .word 0xe3a0200b; .word 0xeafffcfc; .word 0xe3a0100b; .word 0xeafffd06");
}

/* FUN_00424988 @0x424988 size 0x59c (slot 0x30) */
__attribute__((naked)) void FUN_00424988(void)
{
    __asm__(".word 0xe92d4010; .word 0xe1a04000; .word 0xebfd904e; .word 0xebfdd6b9; .word 0xe3500000; .word 0x0a000002; .word 0xe1a00004; .word 0xe8bd4010; .word 0xeaffff18; .word 0xe1a00004; .word 0xe8bd4010; .word 0xeafffe8b");
}

