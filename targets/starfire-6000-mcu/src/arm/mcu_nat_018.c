/* natural C wave m6e (opencode-m6e): three small self-contained functions
 * from mcu_cat_c3.c, rewritten as ordinary C. Every entry was compiled with
 * the build's gcc -Os flags and byte-compared against the reference image
 * (see out/waves/notes/m6e_nat.md); each still lands at its catalog address
 * through its .text.<name> section.
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

/* ARMCC keeps a dead argument copy in rN before using it; the empty asm
 * pins the value to the same register so gcc reproduces the mov. */
#define PIN0(x) ({ register uint32_t q __asm__("r0"); __asm volatile("" : "=r"(q) : "0"(x)); q; })
#define PIN1(x) ({ register uint32_t q __asm__("r1"); __asm volatile("" : "=r"(q) : "0"(x)); q; })

/* 0x080cd868: b.w #0x805d742 */
extern void FUN_0005d742(void);
void FUN_000cd868(void) { FUN_0005d742(); }

/* 0x080d1b48: mov r1, r0; ldrb r0, [r1, #2]; and.w r0, r0, #0x80; bx lr */
uint32_t FUN_000d1b48(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(volatile uint8_t *)(q + 2) & 0x80;
}

/* 0x080ad20c: mov r1, r0; movs r0, #0; cbz r1, ...; ldr r0, [r1, #0x20]; bx lr */
uint32_t FUN_000ad20c(uint32_t p)
{
    uint32_t q = PIN1(p);
    uint32_t d = PIN0(0u);
    if (q)
        d = *(volatile uint32_t *)(q + 0x20);
    return d;
}
