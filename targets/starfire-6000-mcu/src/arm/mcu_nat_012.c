/* natural C batch 12 (opencode-m5d): raw entries of mcu_cat_c3.c whose
 * reference bytes are a zero return framed by nop padding, written as
 * ordinary C. The zero is tied to the padding with an "r" asm operand so
 * gcc -Os emits it before the nops, exactly like the reference. Each entry
 * was compiled with the build's gcc -Os flags and byte-compared against the
 * reference image before being moved here (see out/waves/notes/m5d_nat.md);
 * each still lands at its catalog address through its .text.<name> section.
 */
typedef unsigned int uint32_t;

/* 0x080cda42: movs r0, #0; nop; nop; bx lr */
uint32_t FUN_000cda42(void)
{
    uint32_t r = 0;
    __asm volatile ("nop; nop" : : "r" (r));
    return r;
}

/* 0x080cf040: movs r0, #0; nop; nop; bx lr */
uint32_t FUN_000cf040(void)
{
    uint32_t r = 0;
    __asm volatile ("nop; nop" : : "r" (r));
    return r;
}

/* 0x080e5d8a: nop; nop; nop; nop; movs r0, #0; nop; nop; bx lr */
uint32_t FUN_000e5d8a(void)
{
    __asm volatile ("nop; nop; nop; nop");
    uint32_t r = 0;
    __asm volatile ("nop; nop" : : "r" (r));
    return r;
}
