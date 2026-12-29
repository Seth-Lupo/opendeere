/* natural C batch r02 (opencode-m5b): raw entries from mcu_cat_c1.c whose
 * reference bytes are plain zero stores, rewritten as ordinary C. Each entry
 * was compiled with the build's gcc -Os flags and byte-compared against the
 * reference image before being moved here (see out/waves/notes/m5b_nat.md);
 * each still lands at its catalog address through its .text.<name> section.
 *
 * The two global register variables below matter: ARMCC's register allocator
 * reaches for r1 when materialising the zero of a small store, while plain
 * gcc -Os picks r3. Reserving r2 and r3 for the whole file makes gcc use r1
 * for those stores, which reproduces the reference bytes exactly.
 */
typedef unsigned int uint32_t;

struct w { volatile uint32_t w[32]; };

/* reserve r2/r3 so gcc -Os materialises store constants in r1 like ARMCC */
register uint32_t od_r2 __asm__("r2");
register uint32_t od_r3 __asm__("r3");

/* 0x08018664: movs r1, #0; str r1, [r0]; bx lr */
void FUN_00018664(struct w *p)
{
    p->w[0] = 0;
}

/* 0x08019cf2: movs r1, #0; str r1, [r0, #8]; bx lr */
void FUN_00019cf2(struct w *p)
{
    p->w[2] = 0;
}
