/* natural C wave m6d (opencode-m6d): ARMCC "pointer forwarders" - the argument
 * pointer is copied to r1 and then used as the base of a load or simply
 * dropped. A statement-expression asm pins the copy into r1 so gcc -Os emits
 * the reference mov r1,r0 before the load. Every entry was compiled with the
 * build's gcc -Os flags and byte-compared against the reference image
 * (out/waves/notes/m6d_nat.md).
 *
 * Only functions re-verified under this header may live here.
 */
typedef unsigned int uint32_t;

/* register block addressed by word offset */
struct w { volatile uint32_t w[32]; };

#define PIN1(p) ({ register const struct w *q __asm__("r1"); __asm volatile("" : "=r"(q) : "0"(p)); q; })

/* 0x0808f3ac: mov r1, r0; ldr r0, [r1]; bx lr */
uint32_t FUN_0008f3ac(const struct w *p) { return PIN1(p)->w[0]; }
/* 0x080f5fa4: mov r1, r0; movs r0, #0; bx lr */
uint32_t FUN_000f5fa4(const struct w *p) { PIN1(p); return 0u; }
