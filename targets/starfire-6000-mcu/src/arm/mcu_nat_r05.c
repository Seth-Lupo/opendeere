/* natural C wave m5e (opencode-m5e), register-reserved variant: ARMCC parks the
 * first argument in a callee-saved scratch register (r2/r3) and materialises
 * small store constants in r1, which plain gcc -Os does not. Reserving r2 and
 * r3 for the whole file reproduces the reference bytes exactly (technique from
 * mcu_nat_004.c, see out/waves/notes/m4a_nat.md and m5e_nat.md).
 *
 * Only functions re-verified under this header may live here.
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

/* register blocks addressed by byte offset */
struct b { volatile uint8_t b[0x100]; };
struct h { volatile uint16_t h[0x80]; };
struct w { volatile uint32_t w[32]; };

/* reserve r2/r3 so gcc -Os uses r1 like ARMCC for these small shapes */
register uint32_t od_r2 __asm__("r2");
register uint32_t od_r3 __asm__("r3");

/* 0x080858b8: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_000858b8(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x08110b94: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_00110b94(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x08110e00: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_00110e00(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x081111b2: mov r2, r0; movs r0, #0; bx lr */
uint32_t FUN_001111b2(uint32_t p0) { od_r2 = p0; return 0u; }
/* 0x081114a2: mov r2, r0; movs r0, #1; bx lr */
uint32_t FUN_001114a2(uint32_t p0) { od_r2 = p0; return 1u; }
/* 0x0812384a: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_0012384a(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x08123856: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_00123856(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x0812385c: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_0012385c(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x08123870: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_00123870(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x08123918: mov r2, r0; movs r0, #0; bx lr */
uint32_t FUN_00123918(uint32_t p0) { od_r2 = p0; return 0u; }
/* 0x0812392a: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_0012392a(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x081239ee: mov r2, r0; movs r0, #0; bx lr */
uint32_t FUN_001239ee(uint32_t p0) { od_r2 = p0; return 0u; }
/* 0x081239f4: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_001239f4(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x081239fa: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_001239fa(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x08123a26: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_00123a26(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x08123a2c: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_00123a2c(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x08123c4c: mov r2, r0; movs r0, #0; bx lr */
uint32_t FUN_00123c4c(uint32_t p0) { od_r2 = p0; return 0u; }
/* 0x08123c80: mov r3, r0; movs r0, #0; bx lr */
uint32_t FUN_00123c80(uint32_t p0) { od_r3 = p0; return 0u; }
/* 0x0804a4ca: movs r1, #0; str r1, [r0]; bx lr */
void FUN_0004a4ca(struct w *p) { p->w[0x0] = 0; }
/* 0x080e0d88: movs r1, #0; strb r1, [r0, #0x15]; bx lr */
void FUN_000e0d88(struct b *p) { p->b[0x15] = 0; }
