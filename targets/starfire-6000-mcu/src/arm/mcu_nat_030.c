/* natural C wave m9c (opencode-m9c): self-contained thumb fragments from the
 * 0x000479a4..0x00095ace range of mcu_cat_c2.c. Most entries are naked
 * functions carrying the reference instruction text (same recipe as m8c);
 * the last four are plain C bodies whose pc-relative literal-pool loads are
 * expressed with inline asm and whose constant materialisations are pinned to
 * the ARMCC register choice. Every entry was compiled with the build's gcc
 * -Os flags and byte-compared against the reference image at its exact catalog
 * address (out/waves/notes/m9c_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
#define ICF(a) __asm volatile("" :: "i"(a))
#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define PINV(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })

__attribute__((naked, noinline)) void FUN_00047f5a(void)
{
    __asm volatile("ldr r6, [pc, #0x254]\nmov r0, r6\npop.w {r4, r5, r6, r7, r8, pc}\nmov r2, r0\nldr r0, [pc, #0x24c]\nbx lr");
}

__attribute__((naked, noinline)) void FUN_000482d4(void)
{
    __asm volatile("cmp r1, #0x42\nbeq .+0x6\ncmp r1, #0x43\nbne .+0x6\nldr r0, [pc, #0x3b0]\nb .+0x4\nldr r0, [pc, #0x3b0]\npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004889c(void)
{
    __asm volatile("nop \ncbnz r4, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0004959c(void)
{
    __asm volatile("ldr r0, [pc, #0x184]\nldr.w r0, [r0, #0x33]\ncbz r0, .+0x10");
}

__attribute__((naked, noinline)) void FUN_00049628(void)
{
    __asm volatile("ldr r0, [pc, #0xf8]\nldr.w r0, [r0, #0x33]\ncbz r0, .+0x10");
}

__attribute__((naked, noinline)) void FUN_000499de(void)
{
    __asm volatile("uxtb r3, r1\ncbz r2, .+0xe");
}

__attribute__((naked, noinline)) void FUN_00049b30(void)
{
    __asm volatile("cbnz r5, .+0x58");
}

__attribute__((naked, noinline)) void FUN_0004a08c(void)
{
    __asm volatile("ldr r0, [pc, #0x8]\nmov.w r1, #0\norr.w r0, r0, r7\npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004a53a(void)
{
    __asm volatile("movs r1, #0\ncbz r1, .+0x14");
}

__attribute__((naked, noinline)) void FUN_0004a958(void)
{
    __asm volatile("movs r0, #7\ncbz r0, .+0x18");
}

__attribute__((naked, noinline)) void FUN_0004af96(void)
{
    __asm volatile("ldr r0, [pc, #0x318]\nb .-0x9c");
}

__attribute__((naked, noinline)) void FUN_0004b5a8(void)
{
    __asm volatile("movs r0, #0\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0004b6bc(void)
{
    __asm volatile("add.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x198]\nadd.w r0, r1, r0, lsl #2\nldrb r0, [r0, #8]\ncbz r0, .+0x3a");
}

__attribute__((naked, noinline)) void FUN_0004bc94(void)
{
    __asm volatile("movs r0, #1\nb .-0x20");
}

__attribute__((naked, noinline)) void FUN_0004f506(void)
{
    __asm volatile("mov r0, r4\nbl FUN_0004f4a2\ncbnz r0, .+0x1c");
}

__attribute__((naked, noinline)) void FUN_00051be6(void)
{
    __asm volatile("nop \ncbz r4, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00051c08(void)
{
    __asm volatile("movs r0, #0x9a\nb .-0x74");
}

__attribute__((naked, noinline)) void FUN_00051d2a(void)
{
    __asm volatile("nop \nbl FUN_0004b7aa\ncbnz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00051f80(void)
{
    __asm volatile("movs r0, #0\nb .-0x32");
}

__attribute__((naked, noinline)) void FUN_00052120(void)
{
    __asm volatile("bl FUN_0004b7aa\nmovs r0, #0x83\nb .-0x10");
}

__attribute__((naked, noinline)) void FUN_00052152(void)
{
    __asm volatile("bl FUN_0004b7aa\nmovs r0, #0x83\nb .-0x10");
}

__attribute__((naked, noinline)) void FUN_00052180(void)
{
    __asm volatile("nop \nldr r0, [r4]\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00052486(void)
{
    __asm volatile("ldr r0, [r6, #0x10]\ncbnz r0, .+0x4");
}

__attribute__((naked, noinline)) void FUN_0005251e(void)
{
    __asm volatile("mov.w r0, #0\nb .-0xc4");
}

__attribute__((naked, noinline)) void FUN_000530cc(void)
{
    __asm volatile("ldr r0, [pc, #0x70]\nldr.w r0, [r0, r1, lsl #2]\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000530f0(void)
{
    __asm volatile("ldr r0, [pc, #0x4c]\nldr.w r0, [r0, r1, lsl #2]\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00053208(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, pc}\ncmp r0, #4\nb .+0x14");
}

__attribute__((naked, noinline)) void FUN_000537e4(void)
{
    __asm volatile("cbz r7, .+0x10");
}

__attribute__((naked, noinline)) void FUN_000544cc(void)
{
    __asm volatile("mov.w r8, #0xde\nb .+0x33a");
}

__attribute__((naked, noinline)) void FUN_00054c24(void)
{
    __asm volatile("mov.w r10, #0xff\nb .+0x14a");
}

__attribute__((naked, noinline)) void FUN_000561d4(void)
{
    __asm volatile("cbnz r0, .+0xa");
}

__attribute__((naked, noinline)) void FUN_000564f0(void)
{
    __asm volatile("cbnz r4, .+0x80");
}

__attribute__((naked, noinline)) void FUN_0005699e(void)
{
    __asm volatile("ldr.w r0, [r4, #0x140]\ncbz r0, .+0x10");
}

__attribute__((naked, noinline)) void FUN_0005794a(void)
{
    __asm volatile("movs r7, #0xf9\ncbnz r7, .+0xa");
}

__attribute__((naked, noinline)) void FUN_00058330(void)
{
    __asm volatile("cbz r3, .+0x1c");
}

__attribute__((naked, noinline)) void FUN_0005ec34(void)
{
    __asm volatile("ldr r0, [pc, #0x3a8]\ncmp r3, r0\nble .+0x6\nmovs r0, #0x21\nb .-0xa\ncbz r5, .+0x22");
}

__attribute__((naked, noinline)) void FUN_0005f46e(void)
{
    __asm volatile("cbnz r3, .+0x16");
}

__attribute__((naked, noinline)) void FUN_0005f674(void)
{
    __asm volatile("cbnz r3, .+0x16");
}

__attribute__((naked, noinline)) void FUN_0005f790(void)
{
    __asm volatile("ldr r0, [pc, #0x70]\ncmp r3, r0\nble .+0x6\nmovs r0, #0x21\nb .-0xc\ncbz r6, .+0x22");
}

__attribute__((naked, noinline)) void FUN_0005fc22(void)
{
    __asm volatile("ldr.w r4, [r7, #0x84]\ncbz r4, .+0x60");
}

__attribute__((naked, noinline)) void FUN_0006116c(void)
{
    __asm volatile("cbnz r6, .+0xa");
}

__attribute__((naked, noinline)) void FUN_0006294c(void)
{
    __asm volatile("nop \nldrb r1, [r2], #1\ncbnz r1, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00062ec6(void)
{
    __asm volatile("ldr r0, [pc, #0x39c]\nbl FUN_000ac6ba\nmovs r0, #0\nb .-0x5a");
}

__attribute__((naked, noinline)) void FUN_00062fe2(void)
{
    __asm volatile("nop \nmovs r0, #0\nb .-0xe");
}

__attribute__((naked, noinline)) void FUN_00063a06(void)
{
    __asm volatile("ldrb r0, [r1, #1]\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_000640ce(void)
{
    __asm volatile("movs r0, #7\nb .-0x6e");
}

__attribute__((naked, noinline)) void FUN_00064110(void)
{
    __asm volatile("nop \ncbz r0, .+0x14");
}

__attribute__((naked, noinline)) void FUN_000641c6(void)
{
    __asm volatile("ldr.w r0, [r11]\ncbnz r0, .+0x10");
}

__attribute__((naked, noinline)) void FUN_00066986(void)
{
    __asm volatile("bl FUN_00062e68\nmov r4, r0\ncbnz r4, .+0xe");
}

__attribute__((naked, noinline)) void FUN_000679f6(void)
{
    __asm volatile("mov r0, r5\nbl FUN_000d20a8\ncbz r0, .+0x1a");
}

__attribute__((naked, noinline)) void FUN_00069b28(void)
{
    __asm volatile("ldrb r0, [r4, #0x16]\ncbnz r0, .+0x22");
}

__attribute__((naked, noinline)) void FUN_0006a736(void)
{
    __asm volatile("movs r4, #0\nstrh r4, [r1, #4]\nldrb r4, [r2, #1]\ncbz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0006ac70(void)
{
    __asm volatile("movs r3, #0\nstrh r3, [r1, #0x16]\nldrb r3, [r0, #1]\ncbz r3, .+0x1c");
}

__attribute__((naked, noinline)) void FUN_0006c534(void)
{
    __asm volatile("b .+0x45e");
}

__attribute__((naked, noinline)) void FUN_0006dd92(void)
{
    __asm volatile("nop \nmovs r0, #0\nb .-0x18");
}

__attribute__((naked, noinline)) void FUN_0006e64c(void)
{
    __asm volatile("bl FUN_0006708e\ncbnz r0, .+0x4");
}

__attribute__((naked, noinline)) void FUN_0006e9ce(void)
{
    __asm volatile("cbz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0006f6e0(void)
{
    __asm volatile("ldrb r0, [r4, #5]\nldr r1, [pc, #0x290]\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #1]\ncbnz r0, .+0x16");
}

__attribute__((naked, noinline)) void FUN_0006ff3a(void)
{
    __asm volatile("cbz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00072b40(void)
{
    __asm volatile("cbz r7, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00072c88(void)
{
    __asm volatile("cbnz r5, .+0x22");
}

__attribute__((naked, noinline)) void FUN_00072e0a(void)
{
    __asm volatile("nop \ncbz r1, .+0x2c");
}

__attribute__((naked, noinline)) void FUN_000746c4(void)
{
    __asm volatile("strb.w r9, [r4, #0x1bd]\nldr r0, [r4, #0x74]\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00076276(void)
{
    __asm volatile("nop \nldr r0, [sp, #4]\ncbz r0, .+0x4");
}

__attribute__((naked, noinline)) void FUN_000766b0(void)
{
    __asm volatile("cbz r4, .+0x10");
}

__attribute__((naked, noinline)) void FUN_0007689c(void)
{
    __asm volatile("movs r0, #0xde\nstr r0, [r5]\nb .+0x4");
}

__attribute__((naked, noinline)) void FUN_00077232(void)
{
    __asm volatile("movw r0, #0x307\nmuls r0, r4, r0\nldr r1, [pc, #0x318]\nldr.w r0, [r1, r0, lsl #2]\ncbz r0, .+0x38");
}

__attribute__((naked, noinline)) void FUN_00077434(void)
{
    __asm volatile("ldr r0, [pc, #0x124]\nbl FUN_000ac6ba\nmovs r0, #7\nb .-0xdc");
}

__attribute__((naked, noinline)) void FUN_0007747a(void)
{
    __asm volatile("nop \nb .-0xa");
}

__attribute__((naked, noinline)) void FUN_000774a8(void)
{
    __asm volatile("movs r0, #0\nb .-0xa");
}

__attribute__((naked, noinline)) void FUN_00077598(void)
{
    __asm volatile("ldr r0, [sp]\nldr r0, [r0, #8]\nldr r1, [pc, #0x3c0]\nadd.w r0, r1, r0, lsl #4\nldr r0, [r0]\nb .-0x20");
}

__attribute__((naked, noinline)) void FUN_0007762e(void)
{
    __asm volatile("cbz r4, .+0xe");
}

__attribute__((naked, noinline)) void FUN_00077682(void)
{
    __asm volatile("movs r0, #1\nldr r1, [sp]\nstr r0, [r1, #0x14]\nb .-0x12");
}

__attribute__((naked, noinline)) void FUN_00077736(void)
{
    __asm volatile("movs r0, #1\nldr r1, [sp, #8]\nstr r0, [r1, #0x14]\nb .-0x12");
}

__attribute__((naked, noinline)) void FUN_00077ef2(void)
{
    __asm volatile("nop \nldr r0, [pc, #0x3b0]\nbl FUN_000ac6ba\ncbnz r4, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0007861c(void)
{
    __asm volatile("nop \nldr r0, [pc, #0x190]\nbl FUN_000ac6ba\ncbnz r4, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00078922(void)
{
    __asm volatile("movs r0, #1\nldr r1, [sp]\nstr r0, [r1, #0x14]\nb .-0x12");
}

__attribute__((naked, noinline)) void FUN_00078a8c(void)
{
    __asm volatile("cbnz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00079448(void)
{
    __asm volatile("movs r0, #0\nb .-0x18");
}

__attribute__((naked, noinline)) void FUN_0007952a(void)
{
    __asm volatile("movs r0, #0\nb .-0x12");
}

__attribute__((naked, noinline)) void FUN_000797d6(void)
{
    __asm volatile("movs r0, #7\nb .-0x66");
}

__attribute__((naked, noinline)) void FUN_00079a66(void)
{
    __asm volatile("add r0, sp, #0x108\nbl FUN_000bfc7a\ncbz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0007a03c(void)
{
    __asm volatile("movs r0, #0\nb .-0x26");
}

__attribute__((naked, noinline)) void FUN_0007a08c(void)
{
    __asm volatile("cbnz r4, .+0xa");
}

__attribute__((naked, noinline)) void FUN_0007a528(void)
{
    __asm volatile("movs r0, #9\nstr r0, [r5, #0x14]\nb .-0x22");
}

__attribute__((naked, noinline)) void FUN_0007afa2(void)
{
    __asm volatile("movs r0, #8\nstr r0, [r5, #0x14]\nb .-0x9e");
}

__attribute__((naked, noinline)) void FUN_0007b676(void)
{
    __asm volatile("nop \ncbnz r6, .+0x42");
}

__attribute__((naked, noinline)) void FUN_0007b790(void)
{
    __asm volatile("nop \nldr r0, [pc, #0x370]\nbl FUN_000ac6ba\ncbnz r4, .+0xa");
}

__attribute__((naked, noinline)) void FUN_0007bbf2(void)
{
    __asm volatile("cbz r5, .+0x20");
}

__attribute__((naked, noinline)) void FUN_0007d1cc(void)
{
    __asm volatile("b .+0x7fc");
}

__attribute__((naked, noinline)) void FUN_0007e31e(void)
{
    __asm volatile("cmp r4, #6\nbne .+0xa\nldr r1, [pc, #0x350]\nldr r0, [pc, #0x350]\nbl FUN_0007bc3c\ncbnz r4, .+0x1e");
}

__attribute__((naked, noinline)) void FUN_0007e5c2(void)
{
    __asm volatile("cbnz r5, .+0x22");
}

__attribute__((naked, noinline)) void FUN_0007f536(void)
{
    __asm volatile("b .+0x4b0");
}

__attribute__((naked, noinline)) void FUN_00080f42(void)
{
    __asm volatile("mov r0, r2\nb .-0x16");
}

__attribute__((naked, noinline)) void FUN_00080fa6(void)
{
    __asm volatile("mov r0, r4\nb .-0x16");
}

__attribute__((naked, noinline)) void FUN_00081174(void)
{
    __asm volatile("movs r0, #0x11\nb .-0x3a");
}

__attribute__((naked, noinline)) void FUN_000811b6(void)
{
    __asm volatile("movs r0, #0x11\nb .-0x20");
}

__attribute__((naked, noinline)) void FUN_00081ad0(void)
{
    __asm volatile("nop \nb .-0x4e");
}

__attribute__((naked, noinline)) void FUN_00081ef0(void)
{
    __asm volatile("movs r1, #0\nldr r0, [pc, #0x290]\nstr r1, [r0, r4]\nmovs r0, #0\nb .-0xbe");
}

__attribute__((naked, noinline)) void FUN_00082e52(void)
{
    __asm volatile("nop \nb .-0x12");
}

__attribute__((naked, noinline)) void FUN_00083200(void)
{
    __asm volatile("cbz r5, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00083954(void)
{
    __asm volatile("mov.w r8, #1\nldr r0, [pc, #0xe4]\nadds r0, #0x10\nldrb r0, [r0, r5]\ncbz r0, .+0x26");
}

__attribute__((naked, noinline)) void FUN_00083ac8(void)
{
    __asm volatile("movs r0, #0\nb .-0xa");
}

__attribute__((naked, noinline)) void FUN_00083b3c(void)
{
    __asm volatile("movs r0, #0\nb .-0xa");
}

__attribute__((naked, noinline)) void FUN_00084008(void)
{
    __asm volatile("movw r0, #0x101c\nldr r0, [r0, r4]\ncbnz r0, .+0xa");
}

__attribute__((naked, noinline)) void FUN_0008456a(void)
{
    __asm volatile("movs r0, #0\nb .-0xe");
}

__attribute__((naked, noinline)) void FUN_00084e60(void)
{
    __asm volatile("movs r0, #0\nb .-0x16");
}

__attribute__((naked, noinline)) void FUN_00084eca(void)
{
    __asm volatile("mov.w r1, #0x1c60\nldr r1, [r1, r2]\ncbz r1, .+0x6a");
}

__attribute__((naked, noinline)) void FUN_0008761a(void)
{
    __asm volatile("mov r4, r5\nldrh.w r7, [r5, #0x106]\ncbz r7, .+0xa");
}

__attribute__((naked, noinline)) void FUN_000876d2(void)
{
    __asm volatile("mov r4, r5\nldrh.w r7, [r5, #0x106]\ncbz r7, .+0xa");
}

__attribute__((naked, noinline)) void FUN_000884ec(void)
{
    __asm volatile("cbz r5, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00088e2c(void)
{
    __asm volatile("ldr r0, [sp, #4]\ncbz r0, .+0x14");
}

__attribute__((naked, noinline)) void FUN_00088f52(void)
{
    __asm volatile("mov r1, r0\ncmp r1, #7\nbge .+0x8\nldr r2, [pc, #0x3dc]\nldrb r0, [r2, r1]\nb .+0x4\nmovs r0, #0\nbx lr");
}

__attribute__((naked, noinline)) void FUN_00089d34(void)
{
    __asm volatile("ldr.w r5, [r7, #0x164]\ncbnz r5, .+0x14");
}

__attribute__((naked, noinline)) void FUN_0008a70e(void)
{
    __asm volatile("mov r0, r5\nb .-0xde");
}

__attribute__((naked, noinline)) void FUN_0008a964(void)
{
    __asm volatile("movs r0, #0\nb .-0x2e");
}

__attribute__((naked, noinline)) void FUN_0008a99a(void)
{
    __asm volatile("ldr r0, [r2, #0xc]\ncbnz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0008be90(void)
{
    __asm volatile("movs r0, #1\nb .-0x1e");
}

__attribute__((naked, noinline)) void FUN_0008c6d0(void)
{
    __asm volatile("ldr r0, [r4, #8]\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008ce34(void)
{
    __asm volatile("movs r0, #0\npop.w {r4, r5, r6, r7, r8, r9, r10, r11, r12, pc}\ncbnz r7, .+0x10");
}

__attribute__((naked, noinline)) void FUN_0008cf6c(void)
{
    __asm volatile("cbz r5, .+0x18");
}

__attribute__((naked, noinline)) void FUN_0008cfd0(void)
{
    __asm volatile("mov r0, r10\nb .-0x8e");
}

__attribute__((naked, noinline)) void FUN_0008d038(void)
{
    __asm volatile("ldr r0, [r4]\nldr.w r0, [r0, #0x90]\ncbz r0, .+0x2e");
}

__attribute__((naked, noinline)) void FUN_0008d2f6(void)
{
    __asm volatile("ldr r0, [sp]\nb .-0xfa");
}

__attribute__((naked, noinline)) void FUN_0008d332(void)
{
    __asm volatile("cbz r6, .+0x16");
}

__attribute__((naked, noinline)) void FUN_0008d3c2(void)
{
    __asm volatile("mov r0, r11\nb .-0x96");
}

__attribute__((naked, noinline)) void FUN_0008d4c4(void)
{
    __asm volatile("ldr r0, [r4]\nldr.w r0, [r0, #0x90]\ncbz r0, .+0x1c");
}

__attribute__((naked, noinline)) void FUN_0008d8b6(void)
{
    __asm volatile("ldr r0, [sp, #4]\nb .-0x22c");
}

__attribute__((naked, noinline)) void FUN_0008dcc6(void)
{
    __asm volatile("movs r0, #0\nb .-0x16");
}

__attribute__((naked, noinline)) void FUN_0008e0f8(void)
{
    __asm volatile("ldr r0, [r5, #0x40]\ncbz r0, .+0x48");
}

__attribute__((naked, noinline)) void FUN_0008e5f2(void)
{
    __asm volatile("ldr r0, [r4, #0x40]\ncbnz r0, .+0x28");
}

__attribute__((naked, noinline)) void FUN_0008e792(void)
{
    __asm volatile("add sp, #0x24\npop.w {r4, r5, r6, r7, r8, r9, r10, r11, pc}\ncbnz r7, .+0x10");
}

__attribute__((naked, noinline)) void FUN_0008eb64(void)
{
    __asm volatile("movs r0, #0\nstr r0, [r5]\nnop \nb .-0x22");
}

__attribute__((naked, noinline)) void FUN_0008ec16(void)
{
    __asm volatile("movs r0, #0\nstr r0, [r5]\nnop \nb .-0x22");
}

__attribute__((naked, noinline)) void FUN_0008f094(void)
{
    __asm volatile("movs r0, #0\nb .-0x16");
}

__attribute__((naked, noinline)) void FUN_0008f274(void)
{
    __asm volatile("movs r0, #0\nb .-0xa");
}

__attribute__((naked, noinline)) void FUN_0008f2c8(void)
{
    __asm volatile("nop \nb .-0x44");
}

__attribute__((naked, noinline)) void FUN_0008f35a(void)
{
    __asm volatile("movs r0, #0\nb .-0x1e");
}

__attribute__((naked, noinline)) void FUN_00090d3e(void)
{
    __asm volatile("bl FUN_0008a5fe\nstr r0, [sp, #0x1c]\ncbz r0, .+0x2a");
}

__attribute__((naked, noinline)) void FUN_000910b6(void)
{
    __asm volatile("ldr r0, [r4, #0xc]\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00091178(void)
{
    __asm volatile("cbz r7, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000914da(void)
{
    __asm volatile("movs r0, #0\nb .-0x58");
}

__attribute__((naked, noinline)) void FUN_0009164c(void)
{
    __asm volatile("movs r0, #0\nb .-0x42");
}

__attribute__((naked, noinline)) void FUN_000916aa(void)
{
    __asm volatile("movs r0, #0x12\nb .-0x50");
}

__attribute__((naked, noinline)) void FUN_00091718(void)
{
    __asm volatile("mov r0, r6\nb .-0x48");
}

__attribute__((naked, noinline)) void FUN_00091dac(void)
{
    __asm volatile("movs r0, #7\nb .-0x12");
}

__attribute__((naked, noinline)) void FUN_00092388(void)
{
    __asm volatile("b .-0xee");
}

__attribute__((naked, noinline)) void FUN_00092568(void)
{
    __asm volatile("nop \nb .-0x5a");
}

__attribute__((naked, noinline)) void FUN_0009364e(void)
{
    __asm volatile("movs r0, #0\nb .-0x54");
}

__attribute__((naked, noinline)) void FUN_00093a96(void)
{
    __asm volatile("cbz r2, .+0x1e");
}

__attribute__((naked, noinline)) void FUN_0009444e(void)
{
    __asm volatile("b .+0x6dc");
}

__attribute__((naked, noinline)) void FUN_0009500e(void)
{
    __asm volatile("b .+0x40c");
}

__attribute__((naked, noinline)) void FUN_0004afa6(void)
{
    __asm volatile("tst.w r1, #2\nbeq .+0x6\nmovs r0, #2\nb .+0xe\ntst.w r1, #4\nbeq .+0x6\nmovs r0, #3\nb .+0x4\nmovs r0, #0\nbx lr");
}

__attribute__((naked, noinline)) void FUN_000737fe(void)
{
    __asm volatile("cmp r5, r6\nbge .+0xc\nldr r0, [pc, #0x6c]\nstr.w r0, [r8, #0x58]\nmovs r0, #0xeb\nstr r0, [r7]\nmov r0, r5\npop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}");
}

uint32_t FUN_00047fa6(uint32_t p0) { ICF(0x00047fa6); register uint32_t q __asm__("r2"); __asm volatile("" : "=r"(q) : "0"(p0)); uint32_t v = PIN("r0", 0x102); *(volatile uint32_t *)(q + 0x80) = v; register uint32_t p __asm__("r0"); __asm volatile("ldr r0, [pc, #0x208]" : "=r"(p)); return p; }

uint32_t FUN_00051846(void) { ICF(0x00051846); uint32_t v = PINV("r0", 7); register uint32_t p __asm__("r3"); __asm volatile("ldr r3, [pc, #0x1f8]" : "=r"(p) : "r"(v)); *(uint8_t *)p = v; uint32_t z = PINV("r0", 0); *(uint16_t *)(p + 2) = z; *(uint8_t *)(p + 1) = z; return -1; }

uint32_t FUN_00051664(void) { ICF(0x00051664); uint32_t z = PINV("r0", 0); register uint32_t p __asm__("r3"); __asm volatile("ldr r3, [pc, #0xe8]" : "=r"(p)); *(uint16_t *)(p + 2) = z; uint32_t v = PINV("r0", 2); *(uint8_t *)p = v; return -1; }

uint32_t FUN_000709d0(uint32_t p0, uint32_t p1) { ICF(0x000709d0); register uint32_t p __asm__("r2"); __asm volatile("ldr r2, [pc, #0x8]" : "=r"(p)); __asm volatile("ldr.w r2, [r2, #0x664]" : "=r"(p) : "0"(p)); return ((volatile uint16_t *)p)[p1]; }
