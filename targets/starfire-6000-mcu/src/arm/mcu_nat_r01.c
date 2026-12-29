/* natural C wave m5a (opencode-m5a), register-reserved variant: ARMCC parks the
 * first argument in a callee-saved scratch register (r2/r3) and materialises
 * small store constants in r1, which plain gcc -Os does not. Reserving r2 and
 * r3 for the whole file reproduces the reference bytes exactly (technique from
 * mcu_nat_004.c, see out/waves/notes/m4a_nat.md and m5a_nat.md).
 *
 * Only functions re-verified under this header may live here.
 */
typedef unsigned char uint8_t; typedef unsigned short uint16_t; typedef unsigned int uint32_t; typedef unsigned long long uint64_t;
struct b { volatile uint8_t b[0x100]; };
struct h1 { volatile uint16_t h[2]; };
struct w2 { volatile uint32_t w[2]; };
struct w3 { volatile uint32_t w[3]; };
struct w6 { volatile uint32_t w[6]; };

register uint32_t od_r2 __asm__("r2"); register uint32_t od_r3 __asm__("r3");
void FUN_0002a828(struct b *p) { p->b[0x24] = 1; }

void FUN_0002a830(struct b *p) { p->b[0x24] = 0; }

void FUN_0003c74a(struct h1 *p) { p->h[1] = 0; }

void FUN_0003db20(struct w2 *p) { p->w[0] = 0; p->w[1] = 0; }

void FUN_00031298(struct w3 *p) { p->w[0] = 0; p->w[1] = 0; p->w[2] = 0; }

void FUN_00032210(struct w6 *p) { p->w[1] = 0; p->w[2] = 0; p->w[3] = 0; p->w[4] = 0; p->w[5] = 0; }
