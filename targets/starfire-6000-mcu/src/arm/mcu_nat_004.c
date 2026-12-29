/* natural C batch 4 (opencode-m4a): raw entries from mcu_auto001.c..mcu_auto005.c
 * whose reference bytes are zero stores or a three-nop body, rewritten as
 * ordinary C. Every entry was compiled with the build's gcc -Os flags and
 * byte-compared against the reference image before being moved here (see
 * out/waves/notes/m4a_nat.md); each still lands at its catalog address through
 * its .text.<name> section.
 *
 * The two global register variables below matter: ARMCC's register allocator
 * reaches for r1 when materialising the zero/constant of a small store, while
 * plain gcc -Os picks r3. Reserving r2 and r3 for the whole file makes gcc use
 * r1 for those stores, which reproduces the reference bytes exactly.
 *
 * Getters, bl wrappers, pool loads and every other ARMCC idiom gcc -Os does not
 * reproduce keep their raw halfword transcription in mcu_auto00*.c.
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

/* register blocks addressed by byte offset */
struct b { volatile uint8_t b[0x100]; };
struct w { volatile uint32_t w[32]; };

/* three consecutive 32-bit words starting at offset 0 */
struct w3 { volatile uint32_t w[3]; };

/* reserve r2/r3 so gcc -Os materialises store constants in r1 like ARMCC */
register uint32_t od_r2 __asm__("r2");
register uint32_t od_r3 __asm__("r3");

/* 0x08016108: movs r1, #0; strb.w r1, [r0, #0x30]; bx lr */
void FUN_00016108(struct b *p)
{
    p->b[0x30] = 0;
}

/* 0x08015fce: movs r1, #0; str r1, [r0]; str r1, [r0, #4]; str r1, [r0, #8]; bx lr */
void FUN_00015fce(struct w3 *p)
{
    p->w[0] = 0;
    p->w[1] = 0;
    p->w[2] = 0;
}

/* 0x0801979e: movs r1, #0; str.w r1, [r0, #0x20]; bx lr */
void FUN_0001979e(struct w *p)
{
    p->w[0x20] = 0;
}

/* 0x08024e2c: nop; nop; nop; bx lr */
void FUN_00024e2c(void)
{
    __asm volatile ("nop; nop; nop");
}
