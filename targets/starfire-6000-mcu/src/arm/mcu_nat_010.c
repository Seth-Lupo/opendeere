/* natural C batch 010 (opencode-m5b): plain C conversions from mcu_cat_c1.c
 * that reproduce the reference bytes without any register reservation. Each
 * entry was compiled with the build's gcc -Os flags and byte-compared against
 * the reference image before being moved here (see out/waves/notes/m5b_nat.md);
 * it still lands at its catalog address through its .text.<name> section.
 */
typedef unsigned int uint32_t;

/* 0x080117b8: movs r0, #3; nop; nop; bx lr
 * The local register variable keeps the constant in r0 (the return register,
 * as ARMCC allocated it) and pins the nops after it; plain gcc emits the
 * nops first. */
uint32_t FUN_000117b8(void)
{
    register uint32_t r0 __asm__("r0") = 3;
    __asm volatile ("nop; nop" : "+r"(r0));
    return r0;
}
