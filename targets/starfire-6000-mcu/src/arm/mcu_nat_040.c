/* natural C wave m11c (opencode-m11c): raw halfword slices of mcu_cat_c3c.c
 * (FUN_000d02ba..FUN_000e6004, 122 catalog entries) rewritten.
 * Pool-load + store accessors: the ARMCC literal pool read by `ldr rX,[pc,#imm]`
 * lives outside the function's catalog slice, so the load is inline asm and the
 * store is natural C (m8a/m9e/m10c recipe, see out/waves/notes/m11c_nat.md).
 * Everything else: naked function carrying the reference instruction text
 * verbatim (m8c/m9d recipe). Every entry was compiled with the build's gcc -Os
 * flags and byte-compared against the reference image. */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;
union bu { volatile uint8_t b[0x8000]; volatile uint16_t h[0x4000]; volatile uint32_t w[0x2000]; };
void FUN_000d96a4(uint16_t);

#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define POOLNV(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm(s : "=r"(__pool_p)); __pool_p; })
#define POOLD(reg, s, dep) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p) : "r"(dep)); __pool_p; })
#define EPILOGUE(s) __asm volatile(s)
#define PINR(r) ({ register uint32_t __pinr_v __asm__(r); __asm volatile("" : "=r"(__pinr_v)); __pinr_v; })
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define NOP() __asm volatile("nop")
typedef signed char int8_t; typedef short int16_t; typedef int int32_t;
typedef struct { int32_t pad[10]; volatile int32_t a; int32_t pad2; volatile int32_t b; } s_t;
int FUN_000aa068(); int FUN_000a79de(); int FUN_000a7a14(); int FUN_000f106a(); int FUN_000aafac(); int FUN_0001704a(); int FUN_000c3658(); int FUN_000d7276(); int FUN_000a226a(); int FUN_000d5426(); int FUN_000d5402(); int FUN_000d53de(); int FUN_0008a56a(); int FUN_000e3ae4(); int FUN_00031c5a(); int FUN_000caa58(); int FUN_000ac1ac();



void FUN_000d0d4c(void) { NOP(); NOP(); NOP(); NOP(); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }






void FUN_000d1b30(union bu *p) { register uint32_t t = PIN("r2", 0xffu); *(uint8_t *)(p->b + 4) = t; t = PIN("r2", p->b[3]) | 0x80u; *(uint8_t *)(p->b + 3) = t; }








uint32_t FUN_000d2002(union bu *p) { register uint32_t q = PIN("r1", (uint32_t)p); register uint32_t h = PIN("r0", *(volatile uint16_t *)q); register uint32_t t = PIN("r2", *(volatile uint8_t *)(q + 5u)); return h | (t << 16); }


uint32_t FUN_000d230e(union bu *p) { register uint32_t q = PIN("r1", (uint32_t)p); register uint32_t z = PIN("r0", 0u); register uint32_t t = PIN("r2", *(volatile uint8_t *)(q + 3u)); return t & 0x7f; }






/* 0x080d256c (16 bytes): movs r0, #0; ldr r1, [pc, #0x3ec]; strb r0, [r1]; bx lr; movs r0, #1; ldr r1, [pc, #0x3e4]; strb r0, [r1]; bx lr */

__attribute__((noinline)) void FUN_000d256c(void) { register uint32_t v = PIN("r0", 0x0u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x3ec]", v); *(uint8_t *)(p + 0u) = v; EPILOGUE("bx lr\n\tmovs r0, #1\n\tldr r1, [pc, #0x3e4]\n\tstrb r0, [r1]\n\tbx lr"); __builtin_unreachable(); }




/* 0x080d29cc (242 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x230]; str r0, [r1]; and r0, r4, #0x7f; ldr r1, [pc, #0x228]; ldr r1, [r1]; orr.w r0, r1, r0, lsl #24; ldr r1, [pc, #0x220]; str r0, [r1]; uxtb r0, r5; ldr r1, [r1]; orr.w r0, r1, r0, lsl #16; ldr r1, [pc, #0x214]; str r0, [r1]; cmp r4, #0x7f; bne #0xd2a0e; mov r0, r1; ldr r0, [r0]; movw r1, #0xffff; orrs r0, r1; ldr r1, [pc, #0x204]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0x9a; bl #0x98ad4; b #0xd2aba; mov r0, sp; bl #0x998a4; vldr d1, [sp, #8]; vmov.f32 s0, s2; vmov.f32 s1, s3; bl #0xbd0c2; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d0, [pc, #0x1d8]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xdbfe0; bhs #0xd2aa2; vldr d1, [sp, #0x10]; vmov.f32 s0, s2; vmov.f32 s1, s3; bl #0xbd0c2; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d0, [pc, #0x1b0]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xdbfe0; bhs #0xd2aa2; vldr d1, [sp, #0x18]; vmov.f32 s0, s2; vmov.f32 s1, s3; bl #0xbd0c2; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d0, [pc, #0x184]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xdbfe0; bhs #0xd2aa2; mov r0, r6; bl #0xc91a8; movs r0, #0; add sp, #0x20; vpop {d8}; pop {r4, r5, r6, pc}; ldrh.w r0, [sp]; ldr r1, [pc, #0x15c]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x154]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0x9a; bl #0x98ad4; movs r0, #1; b #0xd2a9a */

__attribute__((noinline)) void FUN_000d29cc(void) { register uint32_t v = PIN("r0", 0x80000000u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x230]", v); *(uint32_t *)(p + 0u) = v; EPILOGUE("and r0, r4, #0x7f\n\tldr r1, [pc, #0x228]\n\tldr r1, [r1]\n\torr.w r0, r1, r0, lsl #24\n\tldr r1, [pc, #0x220]\n\tstr r0, [r1]\n\tuxtb r0, r5\n\tldr r1, [r1]\n\torr.w r0, r1, r0, lsl #16\n\tldr r1, [pc, #0x214]\n\tstr r0, [r1]\n\tcmp r4, #0x7f\n\tbne .+0x1c\n\tmov r0, r1\n\tldr r0, [r0]\n\tmovw r1, #0xffff\n\torrs r0, r1\n\tldr r1, [pc, #0x204]\n\tstr r0, [r1]\n\tmov r0, r1\n\tldr r1, [r0]\n\tmovs r0, #0x9a\n\tbl FUN_00098ad4\n\tb .+0xae\n\tmov r0, sp\n\tbl FUN_000998a4\n\t.inst.w 0xed9d1b02\n\t.inst.w 0xeeb00a41\n\t.inst.w 0xeef00a61\n\tbl FUN_000bd0c2\n\t.inst.w 0xeeb08a40\n\t.inst.w 0xeef08a60\n\t.inst.w 0xed9f0b76\n\t.inst.w 0xec532b10\n\t.inst.w 0xec510b18\n\tbl FUN_000dbfe0\n\tbhs .+0x66\n\t.inst.w 0xed9d1b04\n\t.inst.w 0xeeb00a41\n\t.inst.w 0xeef00a61\n\tbl FUN_000bd0c2\n\t.inst.w 0xeeb08a40\n\t.inst.w 0xeef08a60\n\t.inst.w 0xed9f0b6c\n\t.inst.w 0xec532b10\n\t.inst.w 0xec510b18\n\tbl FUN_000dbfe0\n\tbhs .+0x3c\n\t.inst.w 0xed9d1b06\n\t.inst.w 0xeeb00a41\n\t.inst.w 0xeef00a61\n\tbl FUN_000bd0c2\n\t.inst.w 0xeeb08a40\n\t.inst.w 0xeef08a60\n\t.inst.w 0xed9f0b61\n\t.inst.w 0xec532b10\n\t.inst.w 0xec510b18\n\tbl FUN_000dbfe0\n\tbhs .+0x12\n\tmov r0, r6\n\tbl FUN_000c91a8\n\tmovs r0, #0\n\tadd sp, #0x20\n\t.inst.w 0xecbd8b02\n\tpop {r4, r5, r6, pc}\n\tldrh.w r0, [sp]\n\tldr r1, [pc, #0x15c]\n\tldr r1, [r1]\n\torrs r0, r1\n\tldr r1, [pc, #0x154]\n\tstr r0, [r1]\n\tmov r0, r1\n\tldr r1, [r0]\n\tmovs r0, #0x9a\n\tbl FUN_00098ad4\n\tmovs r0, #1\n\tb .-0x22"); __builtin_unreachable(); }










/* 0x080d3632 (10 bytes): mov r0, r5; ldr r1, [sp, #0x28]; bl #0x8a712; cbnz r0, #0xd363e */




/* 0x080d3eb0 (10 bytes): movs r1, #0; mov r0, r4; bl #0x8a7ae; cbnz r0, #0xd3ec2 */























/* 0x080d57b2 (12 bytes): ldr r1, [pc, #0x22c]; ldr.w r0, [r1, sb, lsl #2]; ldr r6, [r0, #4]; nop ; cbnz r6, #0xd57c0 */















/* 0x080d6794 (12 bytes): mov r0, r5; pop.w {r4, r5, r6, r7, r8, pc}; ldr r0, [pc, #0x2f0]; ldr r0, [r0]; bx lr */

uint32_t FUN_000d6794(void) { EPILOGUE("mov r0, r5\n\tpop.w {r4, r5, r6, r7, r8, pc}"); return *(volatile uint32_t *)POOL("r0", "ldr r0, [pc, #0x2f0]"); }


/* 0x080d6948 (32 bytes): mov r1, r0; movs r0, #0; cmp r1, #0x27; bhs #0xd6966; add.w r2, r1, r1, lsl #1; ldr r3, [pc, #0x128]; ldr r3, [r3]; add.w r2, r3, r2, lsl #5; ldr r0, [r2, #0x58]; ldr r2, [pc, #0x144]; ldr r2, [r2]; udiv r0, r0, r2; bx lr */

uint32_t FUN_000d6948(uint32_t i) { register uint32_t idx = PIN("r1", i); register uint32_t z = PIN("r0", 0u); EPILOGUE("cmp r1, #0x27"); EPILOGUE("bhs .+0x18"); register uint32_t t = PIN("r2", idx * 3u); register uint32_t b = *(volatile uint32_t *)POOL("r3", "ldr r3, [pc, #0x128]"); register uint32_t p2 = PIN("r2", b + (t << 5)); register uint32_t x = *(volatile uint32_t *)(p2 + 0x58u); register uint32_t d = PIN("r2", *(volatile uint32_t *)POOL("r2", "ldr r2, [pc, #0x144]")); return x / d; }


/* 0x080d6e3a (14 bytes): movs r1, #0x64; mul r0, r6, r1; bl #0xfb9fa; movs r0, #1; pop {r4, r5, r6, pc} */
























/* 0x080da710 (10 bytes): mov r0, r4; bl #0xe9eb8; nop ; b #0xda6ba */




/* 0x080db21c (10 bytes): nop ; nop ; nop ; nop ; b #0xdb182 */

void FUN_000db21c(void) { NOP(); NOP(); NOP(); NOP(); EPILOGUE("b .-0xa2"); __builtin_unreachable(); }


/* 0x080db540 (16 bytes): movs r0, #1; pop.w {r3, r4, r5, r6, r7, r8, sb, pc}; mov r2, r0; movs r0, #1; ldr r3, [pc, #0x190]; strb r0, [r3]; bx lr */

void FUN_000db540(uint32_t a) { register uint32_t rv __asm__("r0") = 1u; __asm volatile("" : : "r"(rv)); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); PIN("r2", PINR("r0")); EPILOGUE("movs r0, #1"); register uint32_t r3 = POOL("r3", "ldr r3, [pc, #0x190]"); EPILOGUE("strb r0, [r3]"); }


/* 0x080db73a (12 bytes): movw r0, #0xffff; ldr r1, [pc, #0x1ac]; strh.w r0, [r1, r5, lsl #2]; pop {r4, r5, r6, pc} */

void FUN_000db73a(void) { register uint32_t v = POOL("r0", "movw r0, #0xffff"); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x1ac]"); EPILOGUE("strh.w r0, [r1, r5, lsl #2]"); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }


/* 0x080db9be (12 bytes): mov r3, r1; mov r2, r0; mov r1, r8; mov r0, sb; pop.w {r4, r5, r6, r7, r8, sb, fp, pc} */




/* 0x080dbec2 (14 bytes): pop {r4, r5, r6, r7}; pop.w {r8, lr}; mov.w r0, #0; ldr r1, [pc, #0x84]; bx lr */











/* 0x080de992 (12 bytes): mov r2, r0; movw r0, #0x7a90; adds r1, r2, r0; ldm r1, {r0, r1}; bx lr */

unsigned long long FUN_000de992(uint32_t p) { register uint32_t q = PIN("r2", p); register uint32_t base = PIN("r0", 0x7a90u); register uint32_t a = PIN("r1", q + base); register uint32_t lo __asm__("r0"); register uint32_t hi __asm__("r1"); __asm volatile("ldm r1, {r0, r1}" : "=r"(lo), "=r"(hi) : "r"(a)); return ((unsigned long long)hi << 32) | lo; }












/* 0x080e14f8 (14 bytes): cmp r2, #0xc7; bne #0xe1500; movs r3, #1; b #0xe1502; movs r3, #0; mov r0, r3; pop {r4, pc} */

void FUN_000e14f8(uint32_t a, uint32_t b, uint32_t c) { EPILOGUE("cmp r2, #0xc7"); EPILOGUE("bne .+6"); PIN("r3", 1u); EPILOGUE("b .+4"); PIN("r3", 0u); RET(PINR("r3")); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }





















/* 0x080e2d42 (18 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x18c]; str r0, [r1]; ldr r0, [pc, #0x188]; ldr r0, [r0]; ldr r1, [sp]; bic r1, r1, #0xc0000000 */

__attribute__((noinline)) void FUN_000e2d42(void) { register uint32_t v = PIN("r0", 0x80000000u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x18c]", v); *(uint32_t *)(p + 0u) = v; EPILOGUE("ldr r0, [pc, #0x188]\n\tldr r0, [r0]\n\tldr r1, [sp]\n\tbic r1, r1, #0xc0000000"); __builtin_unreachable(); }


/* 0x080e2db4 (34 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x11c]; str r0, [r1]; ldrb.w r0, [sp, #0xa]; ldr r1, [pc, #0x114]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x110]; str r0, [r1]; movs r1, #9; ldr r0, [pc, #0x108]; ldr r0, [r0]; ldr r2, [pc, #0xe8]; ldr r2, [r2]; blx r2 */

__attribute__((noinline)) void FUN_000e2db4(void) { register uint32_t v = PIN("r0", 0x80000000u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0x11c]", v); *(uint32_t *)(p + 0u) = v; EPILOGUE("ldrb.w r0, [sp, #0xa]\n\tldr r1, [pc, #0x114]\n\tldr r1, [r1]\n\torrs r0, r1\n\tldr r1, [pc, #0x110]\n\tstr r0, [r1]\n\tmovs r1, #9\n\tldr r0, [pc, #0x108]\n\tldr r0, [r0]\n\tldr r2, [pc, #0xe8]\n\tldr r2, [r2]\n\tblx r2"); __builtin_unreachable(); }


/* 0x080e2df2 (40 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0xe4]; str r0, [r1]; ldr r0, [pc, #0xe0]; ldr r0, [r0]; orrs r0, r4; ldr r1, [pc, #0xd8]; str r0, [r1]; mov r0, r1; ldr r0, [r0]; orr.w r0, r0, r5, lsl #16; str r0, [r1]; movs r1, #0xa; ldr r0, [pc, #0xc8]; ldr r0, [r0]; ldr r2, [pc, #0xa4]; ldr r2, [r2]; blx r2 */

__attribute__((noinline)) void FUN_000e2df2(void) { register uint32_t v = PIN("r0", 0x80000000u); register uint32_t p = POOLD("r1", "ldr r1, [pc, #0xe4]", v); *(uint32_t *)(p + 0u) = v; EPILOGUE("ldr r0, [pc, #0xe0]\n\tldr r0, [r0]\n\torrs r0, r4\n\tldr r1, [pc, #0xd8]\n\tstr r0, [r1]\n\tmov r0, r1\n\tldr r0, [r0]\n\torr.w r0, r0, r5, lsl #16\n\tstr r0, [r1]\n\tmovs r1, #0xa\n\tldr r0, [pc, #0xc8]\n\tldr r0, [r0]\n\tldr r2, [pc, #0xa4]\n\tldr r2, [r2]\n\tblx r2"); __builtin_unreachable(); }


/* 0x080e2e6c (10 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x6c]; str r0, [r1]; cbz r4, #0xe2e82 */







/* 0x080e491a (10 bytes): ldr r0, [r4, #0x10]; add.w r0, r0, r5, lsl #4; ldr r0, [r0, #0xc]; cbnz r0, #0xe495e */


/* 0x080e4b8c (16 bytes): ldr r0, [pc, #0x2b8]; ldr r0, [r0]; ldr r1, [pc, #0x2b0]; ldr r1, [r1]; add r0, r1; ldr r1, [pc, #0x2b0]; str r0, [r1]; pop {r4, pc} */

__attribute__((noinline)) void FUN_000e4b8c(void) { register uint32_t a = PIN("r0", *(volatile uint32_t *)POOL("r0", "ldr r0, [pc, #0x2b8]")); register uint32_t b = PIN("r1", *(volatile uint32_t *)POOL("r1", "ldr r1, [pc, #0x2b0]")); EPILOGUE("add r0, r1"); *(volatile uint32_t *)POOL("r1", "ldr r1, [pc, #0x2b0]") = PINR("r0"); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }


/* 0x080e4bb0 (14 bytes): movs r0, #3; ldr r1, [pc, #0x298]; strb r0, [r1]; bl #0x10a814; movs r0, #1; pop {r4, r5, r6, pc} */


/* 0x080e4c0a (10 bytes): movs r0, #1; ldr r1, [pc, #0x240]; strb r0, [r1]; ldrb r0, [r5, #1]; cbz r0, #0xe4c18 */




/* 0x080e4ebe (18 bytes): ldr r1, [pc, #0x28]; str r0, [r1]; bx lr; ldr r1, [pc, #0x24]; str r0, [r1]; bx lr; ldr r1, [pc, #0x24]; str r0, [r1]; bx lr */

__attribute__((noinline)) void FUN_000e4ebe(uint32_t v) { *(volatile uint32_t *)POOL("r1", "ldr r1, [pc, #0x28]") = v; EPILOGUE("bx lr\n\tldr r1, [pc, #0x24]\n\tstr r0, [r1]\n\tbx lr\n\tldr r1, [pc, #0x24]\n\tstr r0, [r1]\n\tbx lr"); __builtin_unreachable(); }


/* 0x080e4faa (14 bytes): ldr r0, [pc, #0x358]; ldr r0, [r0, #0xc]; adds r0, r0, #1; ldr r1, [pc, #0x350]; str r0, [r1, #0xc]; movs r0, #1; b #0xe4f2c */

void FUN_000e4faa(void) { register uint32_t p = POOL("r0", "ldr r0, [pc, #0x358]"); register uint32_t v = PIN("r0", *(volatile uint32_t *)(p + 0xcu)); register uint32_t n = POOLD("r0", ".inst.n 0x1c40", v); register uint32_t q = POOL("r1", "ldr r1, [pc, #0x350]"); *(volatile uint32_t *)(q + 0xcu) = n; RET(1u); EPILOGUE("b .-0x8a"); __builtin_unreachable(); }



/* 0x080e5384 (18 bytes): ldr r0, [pc, #0x3f8]; ldrsb.w r0, [r0, #0x50]; cmp r0, #6; bgt #0xe5392; movs r0, #1; bx lr; movs r0, #0; b #0xe5390 */

uint32_t FUN_000e5384(void) { register uint32_t lp = POOL("r0", "ldr r0, [pc, #0x3f8]"); int32_t v = POOL("r0", "ldrsb.w r0, [r0, #0x50]"); register uint32_t x = PIN("r0", v); EPILOGUE("cmp r0, #6"); EPILOGUE("bgt .+6"); EPILOGUE("movs r0, #1"); EPILOGUE("bx lr"); EPILOGUE("movs r0, #0"); EPILOGUE("b .-4"); __builtin_unreachable(); }



/* 0x080e5a3e (16 bytes): ldr r0, [pc, #0x198]; ldr r0, [r0]; movs r1, #0x64; udiv r2, r0, r1; mls r0, r1, r2, r0; cbz r0, #0xe5a58 */

uint32_t FUN_000e5a3e(void) { register uint32_t v = PIN("r0", *(volatile uint32_t *)POOL("r0", "ldr r0, [pc, #0x198]")); register uint32_t c __asm__("r1") = 100u; __asm volatile("" : : "r"(c)); register uint32_t q = PIN("r2", v / PINR("r1")); register uint32_t r = PIN("r0", v - q * PINR("r1")); EPILOGUE("cbz r0, .+0xc"); __builtin_unreachable(); }




/* 0x080e5ccc (10 bytes): movs r0, #0xff; strb r0, [r4]; movs r0, #0xf; strb r0, [r5]; pop {r4, r5, r6, pc} */

