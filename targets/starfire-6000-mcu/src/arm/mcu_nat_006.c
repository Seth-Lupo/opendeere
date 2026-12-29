/* natural C batch 6 (opencode-m4c): 42 of the smallest catalog-growth entries
 * from mcu_cat_c1.c (sizes 2-40 bytes) whose reference bytes are empty bodies,
 * constant returns, 64-bit pack arithmetic, register-block stores, a nop or a
 * single push/bkpt, rewritten as ordinary C. Every entry was compiled with the
 * build's gcc -Os flags and byte-compared against the reference image before
 * being moved here (see out/waves/notes/m4c_nat.md); each still lands at its
 * catalog address through its .text.<name> section.
 *
 * Fragments of larger functions (pop-only epilogues, `bx lr` followed by a
 * branch), getters, literal-pool loads and ARMCC register idioms that gcc -Os
 * does not reproduce keep their raw halfword transcription in mcu_cat_c1.c.
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;

struct b { volatile uint8_t b[0x100]; };
struct h { volatile uint16_t h[64]; };
struct w { volatile uint32_t w[32]; };

/* 0x080091d0: bx lr */
void FUN_000091d0(void) {}


/* 0x0800c7a2: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_0000c7a2(uint32_t x) { return (uint64_t)x << 32; }


/* 0x08014a0a: movs r0, #0; bx lr */
uint32_t FUN_00014a0a(void) { return 0; }


/* 0x08016e2c: bx lr */
void FUN_00016e2c(void) {}


/* 0x080171cc: bx lr */
void FUN_000171cc(void) {}


/* 0x0801824e: bx lr */
void FUN_0001824e(void) {}


/* 0x08019120: bx lr */
void FUN_00019120(void) {}


/* 0x0801954c: push {r0, r1, r2, r3} */
__attribute__((naked, target("thumb"))) void FUN_0001954c(void)
{
    __asm volatile ("push {r0, r1, r2, r3}");
}


/* 0x08019798: str.w r1, [r0, #0x80]; bx lr */
void FUN_00019798(struct w *p, uint32_t v) { p->w[32] = v; }


/* 0x08019dc0: movs r0, #1; bx lr */
uint32_t FUN_00019dc0(void) { return 1; }


/* 0x0801a404: movs r0, #1; bx lr */
uint32_t FUN_0001a404(void) { return 1; }


/* 0x0801b1c4: nop; bx lr */
void FUN_0001b1c4(void) { __asm volatile ("nop"); }


/* 0x0801d5be: bx lr */
void FUN_0001d5be(void) {}


/* 0x0801dc4e: movs r0, #1; bx lr */
uint32_t FUN_0001dc4e(void) { return 1; }


/* 0x080201f8: mov r0, r2; bx lr */
uint32_t FUN_000201f8(uint32_t a, uint32_t b, uint32_t c) { return c; }


/* 0x080209c4: bx lr */
void FUN_000209c4(void) {}


/* 0x080226bc: bkpt #1 */
__attribute__((naked, target("thumb"))) void FUN_000226bc(void)
{
    __asm volatile ("bkpt #1");
}


/* 0x08023524: bx lr */
void FUN_00023524(void) {}


/* 0x08023680: movs r0, #1; bx lr */
uint32_t FUN_00023680(void) { return 1; }


/* 0x08024e34: nop; bx lr */
void FUN_00024e34(void) { __asm volatile ("nop"); }


/* 0x0802520c: bx lr */
void FUN_0002520c(void) {}


/* 0x080262d0: bx lr */
void FUN_000262d0(void) {}


/* 0x08027764: bx lr */
void FUN_00027764(void) {}


/* 0x08028952: bx lr */
void FUN_00028952(void) {}


/* 0x0802e236: strb.w r1, [r0, #0x28]; bx lr */
void FUN_0002e236(struct b *p, uint8_t v) { p->b[40] = v; }


/* 0x080312ec: bx lr */
void FUN_000312ec(void) {}


/* 0x08031336: movs r0, #1; bx lr */
uint32_t FUN_00031336(void) { return 1; }


/* 0x08032638: bx lr */
void FUN_00032638(void) {}


/* 0x0803c35e: strh r1, [r0]; bx lr */
void FUN_0003c35e(struct h *p, uint16_t v) { p->h[0] = v; }


/* 0x0803c960: bx lr */
void FUN_0003c960(void) {}


/* 0x0803db58: bx lr */
void FUN_0003db58(void) {}


/* 0x0803db64: bx lr */
void FUN_0003db64(void) {}


/* 0x0803db70: bx lr */
void FUN_0003db70(void) {}


/* 0x0803e182: nop; bx lr */
void FUN_0003e182(void) { __asm volatile ("nop"); }


/* 0x0803ea50: nop; bx lr */
void FUN_0003ea50(void) { __asm volatile ("nop"); }


/* 0x0803f9fe: movs r0, #0; bx lr */
uint32_t FUN_0003f9fe(void) { return 0; }


/* 0x0803fc08: bx lr */
void FUN_0003fc08(void) {}


/* 0x0803fc14: bx lr */
void FUN_0003fc14(void) {}


/* 0x0804016e: bx lr */
void FUN_0004016e(void) {}


/* 0x08040c5a: strb r1, [r0, #1]; bx lr */
void FUN_00040c5a(struct b *p, uint8_t v) { p->b[1] = v; }


/* 0x0804181e: bx lr */
void FUN_0004181e(void) {}


/* 0x080456ee: bx lr */
void FUN_000456ee(void) {}

