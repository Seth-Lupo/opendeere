/* Natural C wave m6c (opencode-m6c).
 *
 * ARMCC frequently copies the first argument into r1 and then uses r1 as
 * the base register; gcc -Os never does that on its own.  PIN1 reproduces the
 * copy with an empty volatile asm (same technique as PIN4 in
 * out/waves/notes/m5a_nat.md).
 *
 * Some catalog entries cover two consecutive ARMCC functions.  Both halves
 * are placed in the entry's section so the layout tool sees a single block.
 */

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct w { volatile uint32_t w[32]; };

#define PIN1(x) ({ register uint32_t _q __asm__("r1"); __asm volatile("" : "=r"(_q) : "0"(x)); _q; })

/* 0x08019f50: mov r1, r0 ; ldr r0, [r1, #4] ; bx lr */
uint32_t FUN_00019f50(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint32_t *)(q + 4);
}

/* 0x08025d08: mov r1, r0 ; ldr r0, [r1] ; bx lr */
uint32_t FUN_00025d08(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint32_t *)q;
}

/* 0x08031402: mov r1, r0 ; adds r0, r1, #4 ; bx lr */
uint32_t FUN_00031402(uint32_t p)
{
    uint32_t q = PIN1(p);
    return q + 4;
}

/* 0x0801614e: mov r1, r0 ; ldrb.w r0, [r1, #0x30] ; bx lr */
uint8_t FUN_0001614e(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint8_t *)(q + 0x30);
}

/* 0x08015980: str r1, [r0, #4] ; bx lr | mov r1, r0 ; ldr r0, [r1, #4] ; bx lr */
__attribute__((section(".text.FUN_00015980"))) void FUN_00015980(struct w *p, uint32_t v)
{
    p->w[1] = v;
}

__attribute__((section(".text.FUN_00015980"))) uint32_t FUN_00015986(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint32_t *)(q + 4);
}

/* 0x0802e6aa: bx lr | bx lr */
__attribute__((section(".text.FUN_0002e6aa"))) void FUN_0002e6aa(void)
{
}

__attribute__((section(".text.FUN_0002e6aa"))) void FUN_0002e6ac(void)
{
}

/* 0x08031e5a: mov r1, r0 ; add.w r0, r1, #0x3c ; bx lr | mov r1, r0 ; ldr r0, [r1, #0x10] ; bx lr */
__attribute__((section(".text.FUN_00031e5a"))) void *FUN_00031e5a(void *p)
{
    uint32_t q = PIN1((uint32_t)p);
    return (void *)(q + 0x3c);
}

__attribute__((section(".text.FUN_00031e5a"))) uint32_t FUN_00031e62(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint32_t *)(q + 0x10);
}

/* 0x080462e4: mov r1, r0 ; movs r0, #0 ; bx lr | mov r1, r0 ; movs r0, #0 ; bx lr */
__attribute__((section(".text.FUN_000462e4"))) uint32_t FUN_000462e4(uint32_t p)
{
    PIN1(p);
    return 0u;
}

__attribute__((section(".text.FUN_000462e4"))) uint32_t FUN_000462ea(uint32_t p)
{
    PIN1(p);
    return 0u;
}
