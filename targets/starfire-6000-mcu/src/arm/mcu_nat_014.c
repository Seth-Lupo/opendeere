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

/* natural C wave m6a (opencode-m6a): remaining ARMCC "call wrapper" functions
 * from mcu_auto001.c..mcu_auto007.c rewritten as ordinary C. ARMCC parks the
 * arguments in callee-saved registers, then feeds the call from copies in
 * reverse argument order; the PIN statement-expression asms reproduce the
 * register parking, PINF reproduces the call-argument copies (its unpinned
 * output lets gcc place the copy directly in the argument register), and the
 * KEEP clobbers force the push/pop frame. Every entry was compiled with the
 * build's gcc -Os flags and byte-compared against the reference image
 * (bl/b encodings masked, see out/waves/notes/m6a_nat.md). The per-function
 * empty asm carries a unique constant so gcc's identical-code folding cannot
 * merge two wrappers that happen to share a callee.
 *
 * Only functions re-verified under this header may live here.
 */
typedef unsigned long long uint64_t;
#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define PINF(x) ({ uint32_t f; __asm volatile("" : "=r"(f) : "0"(x)); f; })
#define KEEP(...) __asm volatile("" ::: __VA_ARGS__)
struct s0 { uint32_t p[0]; uint32_t f; };
struct s12 { uint32_t p[3]; uint32_t f; };
struct s20 { uint32_t p[5]; uint32_t f; };
struct s92 { uint32_t p[23]; uint32_t f; };
extern uint64_t FUN_000abaa0();
extern uint32_t FUN_00024fc8();
extern uint32_t FUN_000254b6();
extern uint32_t FUN_0002a6ba();
extern uint32_t FUN_0002a7be();
extern uint32_t FUN_000408a6();
extern uint32_t FUN_00040a0e();
extern uint32_t FUN_00040ae0();
extern uint32_t FUN_00070942();
extern uint32_t FUN_000abb0c();
extern uint32_t FUN_000abcc8();
extern uint32_t FUN_000c22ce();
extern uint32_t FUN_000ca9f4();
extern uint32_t FUN_000d512e();
extern void FUN_00004dac();
extern void FUN_00018c1c();
extern void FUN_0001a1fa();
extern void FUN_000246dc();
extern void FUN_00025c04();
extern void FUN_000275fa();
extern void FUN_00033708();
extern void FUN_00039bd2();
extern void FUN_0003c3b6();
extern void FUN_00040fe4();
extern void FUN_00048994();
extern void FUN_0004a128();
extern void FUN_0004a1b4();
extern void FUN_0005fb78();
extern void FUN_00070d82();
extern void FUN_000a22b2();
extern void FUN_000a2392();
extern void FUN_000a23b0();
extern void FUN_000a2528();
extern void FUN_000a3cf2();
extern void FUN_000a3cf8();
extern void FUN_000ac130();
extern void FUN_000c1ad4();
extern void FUN_000d6340();
extern void FUN_000d635e();
extern void FUN_000d767a();
extern void FUN_000e22f0();
extern void FUN_000e7d82();
extern void FUN_000ecd32();
extern void FUN_000f8fa0();
extern void FUN_000f902a();
extern void FUN_000f9034();
extern void FUN_000f9134();
extern void FUN_000f91c6();
extern void FUN_000f933e();
extern void FUN_000f95fc();
extern void FUN_000fbb44();

void FUN_000004b8() { __asm volatile("" :: "i"(0x4b8)); FUN_0003c3b6(0); KEEP("r4"); }

uint64_t FUN_000004ce(uint32_t a0) { __asm volatile("" :: "i"(0x4ce)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000005ac(uint32_t a0) { __asm volatile("" :: "i"(0x5ac)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00000c54(uint32_t a0) { __asm volatile("" :: "i"(0xc54)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00000dd0(uint32_t a0) { __asm volatile("" :: "i"(0xdd0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000115c(uint32_t a0) { __asm volatile("" :: "i"(0x115c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000013c8(uint32_t a0) { __asm volatile("" :: "i"(0x13c8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00001b3c(uint32_t a0) { __asm volatile("" :: "i"(0x1b3c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00001e8c(uint32_t a0) { __asm volatile("" :: "i"(0x1e8c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000219c(uint32_t a0) { __asm volatile("" :: "i"(0x219c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000028b0(uint32_t a0) { __asm volatile("" :: "i"(0x28b0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00002bcc(uint32_t a0) { __asm volatile("" :: "i"(0x2bcc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00002de8(uint32_t a0) { __asm volatile("" :: "i"(0x2de8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00002f30(uint32_t a0) { __asm volatile("" :: "i"(0x2f30)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00003320(uint32_t a0) { __asm volatile("" :: "i"(0x3320)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00003bf0(uint32_t a0) { __asm volatile("" :: "i"(0x3bf0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00003fb8(uint32_t a0) { __asm volatile("" :: "i"(0x3fb8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00004198(uint32_t a0) { __asm volatile("" :: "i"(0x4198)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000448c(uint32_t a0) { __asm volatile("" :: "i"(0x448c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000477c(uint32_t a0) { __asm volatile("" :: "i"(0x477c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00004920(uint32_t a0) { __asm volatile("" :: "i"(0x4920)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00004a04(uint32_t a0) { __asm volatile("" :: "i"(0x4a04)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00004d8c(uint32_t a0) { __asm volatile("" :: "i"(0x4d8c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_00004ddc(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x4ddc)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r6 = PIN("r6", a1); uint32_t p_r5 = PIN("r5", p_r4); uint32_t w0 = PINF(p_r5); FUN_00004dac(w0); KEEP("r4", "r5", "r6"); }

uint64_t FUN_00004edc(uint32_t a0) { __asm volatile("" :: "i"(0x4edc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00005084(uint32_t a0) { __asm volatile("" :: "i"(0x5084)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00005194(uint32_t a0) { __asm volatile("" :: "i"(0x5194)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00005c1c(uint32_t a0) { __asm volatile("" :: "i"(0x5c1c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00005f84(uint32_t a0) { __asm volatile("" :: "i"(0x5f84)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00006978(uint32_t a0) { __asm volatile("" :: "i"(0x6978)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00007764(uint32_t a0) { __asm volatile("" :: "i"(0x7764)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00008434(uint32_t a0) { __asm volatile("" :: "i"(0x8434)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000084e8(uint32_t a0) { __asm volatile("" :: "i"(0x84e8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00008730(uint32_t a0) { __asm volatile("" :: "i"(0x8730)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000089a0(uint32_t a0) { __asm volatile("" :: "i"(0x89a0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00008a50(uint32_t a0) { __asm volatile("" :: "i"(0x8a50)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00008adc(uint32_t a0) { __asm volatile("" :: "i"(0x8adc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00008cb0(uint32_t a0) { __asm volatile("" :: "i"(0x8cb0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000090f4(uint32_t a0) { __asm volatile("" :: "i"(0x90f4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000091b0(uint32_t a0) { __asm volatile("" :: "i"(0x91b0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00009758(uint32_t a0) { __asm volatile("" :: "i"(0x9758)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000984c(uint32_t a0) { __asm volatile("" :: "i"(0x984c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000098f8(uint32_t a0) { __asm volatile("" :: "i"(0x98f8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00009a50(uint32_t a0) { __asm volatile("" :: "i"(0x9a50)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00009ad8(uint32_t a0) { __asm volatile("" :: "i"(0x9ad8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00009be8(uint32_t a0) { __asm volatile("" :: "i"(0x9be8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00009c64(uint32_t a0) { __asm volatile("" :: "i"(0x9c64)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00009ea4(uint32_t a0) { __asm volatile("" :: "i"(0x9ea4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000a464(uint32_t a0) { __asm volatile("" :: "i"(0xa464)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000aee8(uint32_t a0) { __asm volatile("" :: "i"(0xaee8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000b558(uint32_t a0) { __asm volatile("" :: "i"(0xb558)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000b944(uint32_t a0) { __asm volatile("" :: "i"(0xb944)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000ba7c(uint32_t a0) { __asm volatile("" :: "i"(0xba7c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000bbf0(uint32_t a0) { __asm volatile("" :: "i"(0xbbf0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000bd90(uint32_t a0) { __asm volatile("" :: "i"(0xbd90)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000be44(uint32_t a0) { __asm volatile("" :: "i"(0xbe44)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000c6f4(uint32_t a0) { __asm volatile("" :: "i"(0xc6f4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000cc14(uint32_t a0) { __asm volatile("" :: "i"(0xcc14)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000cd94(uint32_t a0) { __asm volatile("" :: "i"(0xcd94)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000d110(uint32_t a0) { __asm volatile("" :: "i"(0xd110)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000d22c(uint32_t a0) { __asm volatile("" :: "i"(0xd22c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000d380(uint32_t a0) { __asm volatile("" :: "i"(0xd380)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000d61c(uint32_t a0) { __asm volatile("" :: "i"(0xd61c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000d868(uint32_t a0) { __asm volatile("" :: "i"(0xd868)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000dd5c(uint32_t a0) { __asm volatile("" :: "i"(0xdd5c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000df20(uint32_t a0) { __asm volatile("" :: "i"(0xdf20)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000e234(uint32_t a0) { __asm volatile("" :: "i"(0xe234)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000e3e4(uint32_t a0) { __asm volatile("" :: "i"(0xe3e4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000e938(uint32_t a0) { __asm volatile("" :: "i"(0xe938)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000eeac(uint32_t a0) { __asm volatile("" :: "i"(0xeeac)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000f1cc(uint32_t a0) { __asm volatile("" :: "i"(0xf1cc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000f9d4(uint32_t a0) { __asm volatile("" :: "i"(0xf9d4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000fb2c(uint32_t a0) { __asm volatile("" :: "i"(0xfb2c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000fc9c(uint32_t a0) { __asm volatile("" :: "i"(0xfc9c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000fde0(uint32_t a0) { __asm volatile("" :: "i"(0xfde0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0000ff1c(uint32_t a0) { __asm volatile("" :: "i"(0xff1c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001043c(uint32_t a0) { __asm volatile("" :: "i"(0x1043c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000104cc(uint32_t a0) { __asm volatile("" :: "i"(0x104cc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00010784(uint32_t a0) { __asm volatile("" :: "i"(0x10784)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00010a18(uint32_t a0) { __asm volatile("" :: "i"(0x10a18)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00010d0c(uint32_t a0) { __asm volatile("" :: "i"(0x10d0c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00010efc(uint32_t a0) { __asm volatile("" :: "i"(0x10efc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00011100(uint32_t a0) { __asm volatile("" :: "i"(0x11100)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001124c(uint32_t a0) { __asm volatile("" :: "i"(0x1124c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_00011290(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) { __asm volatile("" :: "i"(0x11290)); uint32_t p_r7 = PIN("r7", a0); uint32_t p_r4 = PIN("r4", a1); uint32_t p_r6 = PIN("r6", a2); uint32_t p_r5 = PIN("r5", a3); uint32_t w3 = PINF(0); uint32_t w2 = PINF(p_r6); uint32_t w0 = PINF(p_r5); FUN_000abcc8(w0, ((struct s0 *)p_r4)->f, w2, w3); KEEP("r4", "r5", "r6", "r7", "r8"); return 44; }

uint64_t FUN_00011474(uint32_t a0) { __asm volatile("" :: "i"(0x11474)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00011720(uint32_t a0) { __asm volatile("" :: "i"(0x11720)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00011ae0(uint32_t a0) { __asm volatile("" :: "i"(0x11ae0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00011fec(uint32_t a0) { __asm volatile("" :: "i"(0x11fec)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001215c(uint32_t a0) { __asm volatile("" :: "i"(0x1215c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000122dc(uint32_t a0) { __asm volatile("" :: "i"(0x122dc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00012594(uint32_t a0) { __asm volatile("" :: "i"(0x12594)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00012778(uint32_t a0) { __asm volatile("" :: "i"(0x12778)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00013064(uint32_t a0) { __asm volatile("" :: "i"(0x13064)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00013198(uint32_t a0) { __asm volatile("" :: "i"(0x13198)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00013480(uint32_t a0) { __asm volatile("" :: "i"(0x13480)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000135d8(uint32_t a0) { __asm volatile("" :: "i"(0x135d8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001380c(uint32_t a0) { __asm volatile("" :: "i"(0x1380c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000139a4(uint32_t a0) { __asm volatile("" :: "i"(0x139a4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00013ad8(uint32_t a0) { __asm volatile("" :: "i"(0x13ad8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00013cac(uint32_t a0) { __asm volatile("" :: "i"(0x13cac)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00013e00(uint32_t a0) { __asm volatile("" :: "i"(0x13e00)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00013fd0(uint32_t a0) { __asm volatile("" :: "i"(0x13fd0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000141f4(uint32_t a0) { __asm volatile("" :: "i"(0x141f4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00014584(uint32_t a0) { __asm volatile("" :: "i"(0x14584)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000147a0(uint32_t a0) { __asm volatile("" :: "i"(0x147a0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00015004(uint32_t a0) { __asm volatile("" :: "i"(0x15004)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_0001544c(uint32_t a0) { __asm volatile("" :: "i"(0x1544c)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_000abb0c(p_r4); uint32_t dead = PIN("r4", res); return res; }

uint32_t FUN_0001545a(uint32_t a0) { __asm volatile("" :: "i"(0x1545a)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_000abb0c(p_r4); uint32_t dead = PIN("r4", res); return res; }

uint32_t FUN_00015468(uint32_t a0) { __asm volatile("" :: "i"(0x15468)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_000abb0c(p_r4); uint32_t dead = PIN("r4", res); return res; }

uint64_t FUN_00015960(uint32_t a0) { __asm volatile("" :: "i"(0x15960)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_00015a56(uint32_t a0) { __asm volatile("" :: "i"(0x15a56)); uint32_t p_r4 = PIN("r4", a0); FUN_000d6340(((struct s12 *)p_r4)->f); KEEP("r4"); }

void FUN_00015a62(uint32_t a0) { __asm volatile("" :: "i"(0x15a62)); uint32_t p_r4 = PIN("r4", a0); FUN_000d635e(((struct s12 *)p_r4)->f); KEEP("r4"); }

uint64_t FUN_00015a70(uint32_t a0) { __asm volatile("" :: "i"(0x15a70)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00015fa8(uint32_t a0) { __asm volatile("" :: "i"(0x15fa8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000160e8(uint32_t a0) { __asm volatile("" :: "i"(0x160e8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000162ec(uint32_t a0) { __asm volatile("" :: "i"(0x162ec)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000163c0(uint32_t a0) { __asm volatile("" :: "i"(0x163c0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000164c0(uint32_t a0) { __asm volatile("" :: "i"(0x164c0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00016788(uint32_t a0) { __asm volatile("" :: "i"(0x16788)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00016b28(uint32_t a0) { __asm volatile("" :: "i"(0x16b28)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_00016de8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) { __asm volatile("" :: "i"(0x16de8)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t p_r6 = PIN("r6", a2); uint32_t p_r7 = PIN("r7", a3); uint32_t w3 = PINF(p_r7); uint32_t w2 = PINF(p_r6); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a22b2(w0, w1, w2, w3); KEEP("r4", "r5", "r6", "r7", "r8"); }

void FUN_00016edc(uint32_t a0, uint32_t a1, uint32_t a2) { __asm volatile("" :: "i"(0x16edc)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t p_r6 = PIN("r6", a2); uint32_t w2 = PINF(p_r6); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_00039bd2(w0, w1, w2); KEEP("r4", "r5", "r6"); }

void FUN_00016ef0(uint32_t a0) { __asm volatile("" :: "i"(0x16ef0)); uint32_t p_r4 = PIN("r4", a0); FUN_000a3cf2(p_r4); KEEP("r4"); }

void FUN_00016efc(uint32_t a0) { __asm volatile("" :: "i"(0x16efc)); uint32_t p_r4 = PIN("r4", a0); FUN_000a3cf8(p_r4); KEEP("r4"); }

void FUN_00016f08(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x16f08)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000f933e(w0, w1); KEEP("r4", "r5", "r6"); }

void FUN_00016f18(uint32_t a0) { __asm volatile("" :: "i"(0x16f18)); uint32_t p_r4 = PIN("r4", a0); FUN_000e7d82(p_r4); KEEP("r4"); }

void FUN_00016f24(uint32_t a0) { __asm volatile("" :: "i"(0x16f24)); uint32_t p_r4 = PIN("r4", a0); FUN_000f95fc(p_r4); KEEP("r4"); }

void FUN_00016f30(uint32_t a0) { __asm volatile("" :: "i"(0x16f30)); uint32_t p_r4 = PIN("r4", a0); FUN_000f9134(p_r4); KEEP("r4"); }

void FUN_00016f3c(uint32_t a0) { __asm volatile("" :: "i"(0x16f3c)); uint32_t p_r4 = PIN("r4", a0); FUN_000f91c6(p_r4); KEEP("r4"); }

void FUN_00016fe8(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x16fe8)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a2392(w0, w1); KEEP("r4", "r5", "r6"); }

void FUN_00016ff8(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x16ff8)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a23b0(w0, w1); KEEP("r4", "r5", "r6"); }

void FUN_00017008(uint32_t a0, uint32_t a1, uint32_t a2) { __asm volatile("" :: "i"(0x17008)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t p_r6 = PIN("r6", a2); uint32_t w2 = PINF(p_r6); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_00018c1c(w0, w1, w2); KEEP("r4", "r5", "r6"); }

void FUN_00017142(uint32_t a0) { __asm volatile("" :: "i"(0x17142)); uint32_t p_r4 = PIN("r4", a0); FUN_000fbb44(p_r4); KEEP("r4"); }

void FUN_0001726e(uint32_t a0) { __asm volatile("" :: "i"(0x1726e)); uint32_t p_r4 = PIN("r4", a0); FUN_000a2528(p_r4); KEEP("r4"); }

void FUN_00017282() { __asm volatile("" :: "i"(0x17282)); FUN_000ecd32(1); KEEP("r4"); }

void FUN_0001734e(uint32_t a0) { __asm volatile("" :: "i"(0x1734e)); uint32_t p_r4 = PIN("r4", a0); FUN_000d767a(p_r4); KEEP("r4"); }

void FUN_0001735a(uint32_t a0, uint32_t a1, uint32_t a2) { __asm volatile("" :: "i"(0x1735a)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t p_r6 = PIN("r6", a2); FUN_000246dc(p_r6, p_r4, p_r5); KEEP("r4", "r5", "r6"); }

void FUN_00017378() { __asm volatile("" :: "i"(0x17378)); FUN_000e22f0(3); KEEP("r4"); }

void FUN_00017382(uint32_t a0) { __asm volatile("" :: "i"(0x17382)); uint32_t p_r4 = PIN("r4", a0); FUN_000f8fa0(p_r4); KEEP("r4"); }

void FUN_000173a6(uint32_t a0) { __asm volatile("" :: "i"(0x173a6)); uint32_t p_r4 = PIN("r4", a0); FUN_000f902a(((struct s0 *)p_r4)->f); KEEP("r4"); }

void FUN_000173b2(uint32_t a0) { __asm volatile("" :: "i"(0x173b2)); uint32_t p_r4 = PIN("r4", a0); FUN_000f9034(((struct s0 *)p_r4)->f); KEEP("r4"); }

uint64_t FUN_00017464(uint32_t a0) { __asm volatile("" :: "i"(0x17464)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_00017610(uint32_t a0, uint32_t a1, uint32_t a2) { __asm volatile("" :: "i"(0x17610)); uint32_t p_r6 = PIN("r6", a0); uint32_t p_r4 = PIN("r4", a1); uint32_t p_r5 = PIN("r5", a2); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_0001a1fa(w0, w1); KEEP("r4", "r5", "r6"); }

uint64_t FUN_000178c8(uint32_t a0) { __asm volatile("" :: "i"(0x178c8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001796c(uint32_t a0) { __asm volatile("" :: "i"(0x1796c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00017a7c(uint32_t a0) { __asm volatile("" :: "i"(0x17a7c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00017b00(uint32_t a0) { __asm volatile("" :: "i"(0x17b00)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00018644(uint32_t a0) { __asm volatile("" :: "i"(0x18644)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_000198e4(uint32_t a0) { __asm volatile("" :: "i"(0x198e4)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_000abb0c(p_r4); uint32_t dead = PIN("r4", res); return res; }

uint64_t FUN_00019acc(uint32_t a0) { __asm volatile("" :: "i"(0x19acc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00019c18(uint32_t a0) { __asm volatile("" :: "i"(0x19c18)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00019d38(uint32_t a0) { __asm volatile("" :: "i"(0x19d38)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00019dc4(uint32_t a0) { __asm volatile("" :: "i"(0x19dc4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001a2b4(uint32_t a0) { __asm volatile("" :: "i"(0x1a2b4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_0001aa70(uint32_t a0) { __asm volatile("" :: "i"(0x1aa70)); uint32_t p_r4 = PIN("r4", a0); FUN_00070d82(((struct s20 *)p_r4)->f); KEEP("r4"); }

uint64_t FUN_0001af84(uint32_t a0) { __asm volatile("" :: "i"(0x1af84)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001bdac(uint32_t a0) { __asm volatile("" :: "i"(0x1bdac)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001c294(uint32_t a0) { __asm volatile("" :: "i"(0x1c294)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001c4fc(uint32_t a0) { __asm volatile("" :: "i"(0x1c4fc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001d4c0(uint32_t a0) { __asm volatile("" :: "i"(0x1d4c0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001df48(uint32_t a0) { __asm volatile("" :: "i"(0x1df48)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0001e1ec(uint32_t a0) { __asm volatile("" :: "i"(0x1e1ec)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_0001e220(uint32_t a0) { __asm volatile("" :: "i"(0x1e220)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_000c22ce(p_r4); return PIN("r4", res); }

uint64_t FUN_0001e654(uint32_t a0) { __asm volatile("" :: "i"(0x1e654)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_0001e73c(uint32_t a0) { __asm volatile("" :: "i"(0x1e73c)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_000d512e(p_r4); return PIN("r4", res); }

uint32_t FUN_0001f2c8(uint32_t a0) { __asm volatile("" :: "i"(0x1f2c8)); uint32_t p_r4 = PIN("r4", a0); FUN_00070942(112); KEEP("r4"); return 1; }

uint64_t FUN_0001f718(uint32_t a0) { __asm volatile("" :: "i"(0x1f718)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_0001facc(uint32_t a0) { __asm volatile("" :: "i"(0x1facc)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_0002a6ba(p_r4); return PIN("r4", res); }

uint64_t FUN_0001fb18(uint32_t a0) { __asm volatile("" :: "i"(0x1fb18)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_0001fb56(uint32_t a0) { __asm volatile("" :: "i"(0x1fb56)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_0002a7be(p_r4); return PIN("r4", res); }

uint64_t FUN_0001fccc(uint32_t a0) { __asm volatile("" :: "i"(0x1fccc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00020154(uint32_t a0) { __asm volatile("" :: "i"(0x20154)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000209a4(uint32_t a0) { __asm volatile("" :: "i"(0x209a4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00021e1c(uint32_t a0) { __asm volatile("" :: "i"(0x21e1c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000225d0(uint32_t a0) { __asm volatile("" :: "i"(0x225d0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002341c(uint32_t a0) { __asm volatile("" :: "i"(0x2341c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002357c(uint32_t a0) { __asm volatile("" :: "i"(0x2357c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000235f8(uint32_t a0) { __asm volatile("" :: "i"(0x235f8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_00024d90(uint32_t a0) { __asm volatile("" :: "i"(0x24d90)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_000abb0c(p_r4); uint32_t dead = PIN("r4", res); return res; }

uint32_t FUN_00024de6(uint32_t a0) { __asm volatile("" :: "i"(0x24de6)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_00024fc8(p_r4); uint32_t dead = PIN("r4", res); return res; }

uint64_t FUN_00024f90(uint32_t a0) { __asm volatile("" :: "i"(0x24f90)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00025080(uint32_t a0) { __asm volatile("" :: "i"(0x25080)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000251dc(uint32_t a0) { __asm volatile("" :: "i"(0x251dc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_000253b8(uint32_t a0) { __asm volatile("" :: "i"(0x253b8)); uint32_t p_r4 = PIN("r4", a0); FUN_000ac130((p_r4 + 24), 40); KEEP("r4"); }

uint64_t FUN_0002547c(uint32_t a0) { __asm volatile("" :: "i"(0x2547c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00025568(uint32_t a0) { __asm volatile("" :: "i"(0x25568)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000258fc(uint32_t a0) { __asm volatile("" :: "i"(0x258fc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_00025b4a(uint32_t a0) { __asm volatile("" :: "i"(0x25b4a)); uint32_t p_r4 = PIN("r4", a0); FUN_000ac130(p_r4, 32); KEEP("r4"); }

uint64_t FUN_00026444(uint32_t a0) { __asm volatile("" :: "i"(0x26444)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000268bc(uint32_t a0) { __asm volatile("" :: "i"(0x268bc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00026c10(uint32_t a0) { __asm volatile("" :: "i"(0x26c10)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_00026c7e(uint32_t a0) { __asm volatile("" :: "i"(0x26c7e)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_00040a0e(p_r4); return PIN("r4", res); }

uint32_t FUN_00026e72(uint32_t a0) { __asm volatile("" :: "i"(0x26e72)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_00040ae0(p_r4); return PIN("r4", res); }

uint64_t FUN_00027374(uint32_t a0) { __asm volatile("" :: "i"(0x27374)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_000275e8(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x275e8)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); FUN_00025c04(((struct s92 *)p_r4)->f, p_r5, 2); KEEP("r4", "r5", "r6"); }

void FUN_00027680(uint32_t a0, uint32_t a1, uint32_t a2) { __asm volatile("" :: "i"(0x27680)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t p_r6 = PIN("r6", a2); uint32_t w3 = PINF(0); uint32_t w2 = PINF(p_r6); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000275fa(w0, w1, w2, w3); KEEP("r4", "r5", "r6"); }

uint64_t FUN_000277f0(uint32_t a0) { __asm volatile("" :: "i"(0x277f0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00027af4(uint32_t a0) { __asm volatile("" :: "i"(0x27af4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000280ec(uint32_t a0) { __asm volatile("" :: "i"(0x280ec)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_00028192(uint32_t a0) { __asm volatile("" :: "i"(0x28192)); uint32_t p_r4 = PIN("r4", a0); uint32_t res = FUN_000254b6(p_r4); return PIN("r4", res); }

uint64_t FUN_0002879c(uint32_t a0) { __asm volatile("" :: "i"(0x2879c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_000294ac(uint32_t a0) { __asm volatile("" :: "i"(0x294ac)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00029644(uint32_t a0) { __asm volatile("" :: "i"(0x29644)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00029918(uint32_t a0) { __asm volatile("" :: "i"(0x29918)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002a400(uint32_t a0) { __asm volatile("" :: "i"(0x2a400)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002a4d8(uint32_t a0) { __asm volatile("" :: "i"(0x2a4d8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002a6c0(uint32_t a0) { __asm volatile("" :: "i"(0x2a6c0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002aa0c(uint32_t a0) { __asm volatile("" :: "i"(0x2aa0c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint32_t FUN_0002b12c(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x2b12c)); uint32_t p_r5 = PIN("r5", a0); uint32_t p_r4 = PIN("r4", a1); FUN_000ca9f4(p_r4, (p_r5 + 64), 32); KEEP("r4", "r5", "r6"); return 1; }

uint64_t FUN_0002b9c0(uint32_t a0) { __asm volatile("" :: "i"(0x2b9c0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002ba18(uint32_t a0) { __asm volatile("" :: "i"(0x2ba18)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_0002d3b4(uint32_t a0) { __asm volatile("" :: "i"(0x2d3b4)); uint32_t p_r4 = PIN("r4", a0); FUN_0004a1b4((p_r4 + 3428)); KEEP("r4"); }

void FUN_0002d3ce(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x2d3ce)); uint32_t p_r5 = PIN("r5", a0); uint32_t p_r4 = PIN("r4", a1); uint32_t w2 = PINF(150); uint32_t w1 = PINF((p_r4 + 5216)); uint32_t w0 = PINF(p_r5); FUN_0005fb78(w0, w1, w2); KEEP("r4", "r5", "r6"); }

uint64_t FUN_0002d6cc(uint32_t a0) { __asm volatile("" :: "i"(0x2d6cc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002dd74(uint32_t a0) { __asm volatile("" :: "i"(0x2dd74)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002df58(uint32_t a0) { __asm volatile("" :: "i"(0x2df58)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_0002e22a(uint32_t a0) { __asm volatile("" :: "i"(0x2e22a)); uint32_t p_r4 = PIN("r4", a0); FUN_00040fe4(p_r4); KEEP("r4"); }

uint64_t FUN_0002ea3c(uint32_t a0) { __asm volatile("" :: "i"(0x2ea3c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0002fed0(uint32_t a0) { __asm volatile("" :: "i"(0x2fed0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00031416(uint32_t a0) { __asm volatile("" :: "i"(0x31416)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00031e68(uint32_t a0) { __asm volatile("" :: "i"(0x31e68)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00031f96(uint32_t a0) { __asm volatile("" :: "i"(0x31f96)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_00032110(uint32_t a0) { __asm volatile("" :: "i"(0x32110)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

void FUN_000322e4(uint32_t a0) { __asm volatile("" :: "i"(0x322e4)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF((p_r4 + 12)); uint32_t w0 = PINF(p_r4); FUN_0004a128(w0, w1); KEEP("r4"); }

void FUN_00033784(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x33784)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w3 = PINF(0); uint32_t w2 = PINF(1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_00033708(w0, w1, w2, w3); KEEP("r4", "r5", "r6"); }

void FUN_00038bc2(uint32_t a0) { __asm volatile("" :: "i"(0x38bc2)); uint32_t p_r4 = PIN("r4", a0); FUN_00048994(0); KEEP("r4"); }

void FUN_0003b3c4(uint32_t a0, uint32_t a1, uint32_t a2) { __asm volatile("" :: "i"(0x3b3c4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t p_r6 = PIN("r6", a2); uint32_t w2 = PINF(p_r6); uint32_t w1 = PINF(p_r4); uint32_t w0 = PINF(p_r5); FUN_0005fb78(w0, w1, w2); KEEP("r4", "r5", "r6"); }

void FUN_0003ba7e(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x3ba7e)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000c1ad4(w0, w1); KEEP("r4", "r5", "r6"); }

uint32_t FUN_0003c304(uint32_t a0, uint32_t a1, uint32_t a2) { __asm volatile("" :: "i"(0x3c304)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t p_r6 = PIN("r6", a2); uint32_t res; uint32_t w2 = PINF(p_r6); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); res = FUN_000408a6(w0, w1, w2); return PIN("r4", res); }

uint64_t FUN_0003c962(uint32_t a0) { __asm volatile("" :: "i"(0x3c962)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0003cad4(uint32_t a0) { __asm volatile("" :: "i"(0x3cad4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }

uint64_t FUN_0003db00(uint32_t a0) { __asm volatile("" :: "i"(0x3db00)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t c = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t r = FUN_000abaa0(c, z, w); uint32_t lo = PIN("r7", (uint32_t)r); uint32_t hi = PIN("r8", (uint32_t)(r >> 32)); return ((uint64_t)hi << 32) | lo; }
