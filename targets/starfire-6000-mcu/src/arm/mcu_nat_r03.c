/* natural C batch r03 (opencode-m5c): raw entries from mcu_cat_c2.c and
 * mcu_cat_c4.c whose reference bytes gcc -Os only reproduces when r2 and r3
 * are kept out of the register allocator. Compiled with the build's flags and
 * byte-compared against the reference image before being moved here (see
 * out/waves/notes/m5c_nat.md); each function still lands at its catalog
 * address through its .text.<name> section.
 *
 * Reserving r2 and r3 for the whole file makes gcc pick r1 for the value of a
 * small store, which matches the ARMCC-allocated reference bytes.
 */
typedef unsigned int uint32_t;

register uint32_t od_r2 __asm__("r2");
register uint32_t od_r3 __asm__("r3");

/* register blocks addressed by byte offset */
struct w {
    volatile uint32_t w[0x4a];
};

/* 0x081073a6: str.w r1, [r0, #0x124]; bx lr */
void FUN_001073a6(struct w *p, uint32_t v)
{
    p->w[0x49] = v;
}
