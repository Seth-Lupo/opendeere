/* natural C batch r4 (opencode-m5d): raw entries of mcu_cat_c3.c whose
 * reference bytes are a zero store through r1, rewritten as ordinary C.
 * ARMCC materialises the zero in r1; plain gcc -Os picks r3, so r2 and r3
 * are reserved for the whole file (technique of mcu_nat_004.c, see
 * out/waves/notes/m4a_nat.md). Each entry was compiled with the build's
 * gcc -Os flags and byte-compared against the reference image before being
 * moved here (see out/waves/notes/m5d_nat.md); each still lands at its
 * catalog address through its .text.<name> section.
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

/* register blocks addressed by byte offset */
struct b { volatile uint8_t b[0x100]; };
struct w { volatile uint32_t w[32]; };

/* reserve r2/r3 so gcc -Os materialises store constants in r1 like ARMCC */
register uint32_t od_r2 __asm__("r2");
register uint32_t od_r3 __asm__("r3");

/* 0x080bd678: movs r1, #0; str r1, [r0]; bx lr */
void FUN_000bd678(struct w *p)
{
    p->w[0] = 0;
}

/* 0x080e0f44: movs r1, #0; strb r1, [r0, #0x19]; bx lr */
void FUN_000e0f44(struct b *p)
{
    p->b[0x19] = 0;
}
