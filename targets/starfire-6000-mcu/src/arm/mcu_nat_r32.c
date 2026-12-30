/* natural C wave m11c (opencode-m11c), register-reserved variant: pool-load
 * store whose source operand is a callee-saved register (r2..r11 reserved
 * file-wide, same scheme as mcu_nat_r24.c). Function is naked so the
 * reference tail text follows the C body verbatim. Only functions
 * re-verified under this header live here (out/waves/notes/m11c_nat.md). */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

register uint32_t od_r2 __asm__("r2");
register uint32_t od_r3 __asm__("r3");
register uint32_t od_r4 __asm__("r4");
register uint32_t od_r5 __asm__("r5");
register uint32_t od_r6 __asm__("r6");
register uint32_t od_r7 __asm__("r7");
register uint32_t od_r8 __asm__("r8");
register uint32_t od_r9 __asm__("r9");
register uint32_t od_r10 __asm__("r10");
register uint32_t od_r11 __asm__("r11");

#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define POOLNV(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm(s : "=r"(__pool_p)); __pool_p; })
#define POOLD(reg, s, dep) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p) : "r"(dep)); __pool_p; })

#define ODCALLV1(f, a0) ({ register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); __asm__ __volatile__("bl " #f : "+r"(od_a0) : : "r3", "cc", "memory"); })
#define ODCALLV2(f, a0, a1) ({ register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); register uint32_t od_a1 __asm__("r1") = (uint32_t)(a1); __asm__ __volatile__("bl " #f : "+r"(od_a0), "+r"(od_a1) : : "r3", "cc", "memory"); })
#define ODCALLV3(f, a0, a1, a2) ({ register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); register uint32_t od_a1 __asm__("r1") = (uint32_t)(a1); register uint32_t od_a2 __asm__("r2") = (uint32_t)(a2); __asm__ __volatile__("bl " #f : "+r"(od_a0), "+r"(od_a1), "+r"(od_a2) : : "cc", "memory"); })
#define ODCALLV4(f, a0, a1, a2, a3) ({ register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); register uint32_t od_a1 __asm__("r1") = (uint32_t)(a1); register uint32_t od_a2 __asm__("r2") = (uint32_t)(a2); register uint32_t od_a3 __asm__("r3") = (uint32_t)(a3); __asm__ __volatile__("bl " #f : "+r"(od_a0), "+r"(od_a1), "+r"(od_a2), "+r"(od_a3) : : "cc", "memory"); })
#define ODCALL0(f) ({ register uint32_t od_a0 __asm__("r0"); __asm__ __volatile__("bl " #f : "=r"(od_a0) : : "r1", "r2", "r3", "cc", "memory"); od_a0; })
#define ODCALL1(f, a0) ({ register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); __asm__ __volatile__("bl " #f : "+r"(od_a0) : : "r3", "cc", "memory"); od_a0; })
#define ODCALL2(f, a0, a1) ({ register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); register uint32_t od_a1 __asm__("r1") = (uint32_t)(a1); __asm__ __volatile__("bl " #f : "+r"(od_a0), "+r"(od_a1) : : "r3", "cc", "memory"); od_a0; })
#define ODCALL3(f, a0, a1, a2) ({ register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); register uint32_t od_a1 __asm__("r1") = (uint32_t)(a1); register uint32_t od_a2 __asm__("r2") = (uint32_t)(a2); __asm__ __volatile__("bl " #f : "=r"(od_a0) : "r"(od_a1), "r"(od_a2) : "r3", "cc", "memory"); od_a0; })
#define ODCALL4(f, a0, a1, a2, a3) ({ register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); register uint32_t od_a1 __asm__("r1") = (uint32_t)(a1); register uint32_t od_a2 __asm__("r2") = (uint32_t)(a2); register uint32_t od_a3 __asm__("r3") = (uint32_t)(a3); __asm__ __volatile__("bl " #f : "=r"(od_a0) : "r"(od_a1), "r"(od_a2), "r"(od_a3) : "cc", "memory"); od_a0; })
#define ODBLX(fp, a0) ({ register uint32_t od_fp __asm__("r1") = (uint32_t)(fp); register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); __asm__ __volatile__("blx %1" : : "r"(od_a0), "r"(od_fp) : "r3", "cc", "memory"); })

#define EPILOGUE(s) __asm volatile(s)
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define PINR(r) ({ register uint32_t __pinr_v __asm__(r); __asm volatile("" : "=r"(__pinr_v)); __pinr_v; })

/* callees reached by the natural-C functions below (resolved at link time) */
extern void FUN_0008a7ae(uint32_t, uint32_t);
extern void FUN_0008a712(uint32_t, uint32_t);
extern void FUN_000fb9fa(uint32_t);
extern void FUN_000e9eb8(uint32_t);

/* 0x080e6004 (32 bytes): ldr r0, [pc, #0x58]; str r5, [r0, #0x10]; bl #0xa7778; ldr r1, [pc, #0x50]; str r0, [r1, #0x14]; movs r0, #1; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; movs r0, r0; ldrb r0, [r7, #0x13]; strb r5, [r3, #5]; adds r2, #0x25; cmp r6, #0x75; adds r0, #0x25; strb r3, [r6, #0x14] */

void FUN_000e6004(void) { register uint32_t p = POOL("r0", "ldr r0, [pc, #0x58]"); *(uint32_t *)(p + 16u) = od_r5; EPILOGUE("bl FUN_000a7778\n\tldr r1, [pc, #0x50]\n\tstr r0, [r1, #0x14]\n\tmovs r0, #1\n\tpop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n\tmovs r0, r0\n\tldrb r0, [r7, #0x13]\n\tstrb r5, [r3, #5]\n\tadds r2, #0x25\n\tcmp r6, #0x75\n\tadds r0, #0x25\n\tstrb r3, [r6, #0x14]"); __builtin_unreachable(); }



/* 0x080d3eb0 (10 bytes): movs r1, #0; mov r0, r4; bl #0x8a7ae; cbnz r0, #0xd3ec2 */
__attribute__((noinline)) void FUN_000d3eb0(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t z = PIN("r1", 0u); register uint32_t q = PIN("r0", od_r4); ODCALLV2(FUN_0008a7ae, q, z); EPILOGUE("cbnz r0, .+0xa"); __builtin_unreachable();  __builtin_unreachable(); }

/* 0x080e2e6c (10 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x6c]; str r0, [r1]; cbz r4, #0xe2e82 */
void FUN_000e2e6c(void) { register uint32_t c = PIN("r0", 0x80000000u); *(volatile uint32_t *)POOL("r1", "ldr r1, [pc, #0x6c]") = c; EPILOGUE("cbz r4, .+0xe"); __builtin_unreachable(); }

/* 0x080e491a (10 bytes): ldr r0, [r4, #0x10]; add.w r0, r0, r5, lsl #4; ldr r0, [r0, #0xc]; cbnz r0, #0xe495e */
void FUN_000e491a(void) { register uint32_t a = PIN("r0", *(volatile uint32_t *)(od_r4 + 0x10u)); register uint32_t b = PIN("r0", a + (od_r5 << 4u)); register uint32_t c = PIN("r0", *(volatile uint32_t *)(b + 0xcu)); EPILOGUE("cbnz r0, .+0x3c"); __builtin_unreachable(); }

/* 0x080e4c0a (10 bytes): movs r0, #1; ldr r1, [pc, #0x240]; strb r0, [r1]; ldrb r0, [r5, #1]; cbz r0, #0xe4c18 */
void FUN_000e4c0a(void) { register uint32_t one = PIN("r0", 1u); register uint32_t a = POOL("r1", "ldr r1, [pc, #0x240]"); EPILOGUE("strb r0, [r1]"); register uint32_t v = PIN("r0", *(volatile uint8_t *)(od_r5 + 1u)); EPILOGUE("cbz r0, .+6"); __builtin_unreachable(); }


/* 0x080d57b2 (12 bytes): ldr r1, [pc, #0x22c]; ldr.w r0, [r1, sb, lsl #2]; ldr r6, [r0, #4]; nop ; cbnz r6, #0xd57c0 */
void FUN_000d57b2(void) { register uint32_t p = POOL("r1", "ldr r1, [pc, #0x22c]"); register uint32_t q = PIN("r0", *(volatile uint32_t *)(p + (od_r9 << 2u))); register uint32_t w = PIN("r6", *(volatile uint32_t *)(q + 4u)); EPILOGUE("nop"); EPILOGUE("cbnz r6, .+4"); __builtin_unreachable(); }

/* 0x080d3632 (10 bytes): mov r0, r5; ldr r1, [sp, #0x28]; bl #0x8a712; cbnz r0, #0xd363e */
__attribute__((noinline)) void FUN_000d3632(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t a = PIN("r0", od_r5); EPILOGUE("ldr r1, [sp, #0x28]"); ODCALLV2(FUN_0008a712, a, PINR("r1")); EPILOGUE("cbnz r0, .+4"); __builtin_unreachable();  __builtin_unreachable(); }

/* 0x080d6e3a (14 bytes): movs r1, #0x64; mul r0, r6, r1; bl #0xfb9fa; movs r0, #1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d6e3a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t c = PIN("r1", 100u); EPILOGUE("mul r0, r6, r1"); ODCALLV1(FUN_000fb9fa, PINR("r0")); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();  __builtin_unreachable(); }

/* 0x080da710 (10 bytes): mov r0, r4; bl #0xe9eb8; nop ; b #0xda6ba */
__attribute__((noinline)) void FUN_000da710(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ODCALLV1(FUN_000e9eb8, od_r4); EPILOGUE("nop\n\tb.n .-0x5e");  __builtin_unreachable(); }

/* 0x080e5ccc (10 bytes): movs r0, #0xff; strb r0, [r4]; movs r0, #0xf; strb r0, [r5]; pop {r4, r5, r6, pc} */
void FUN_000e5ccc(void) { register uint32_t x = PIN("r0", 0xffu); EPILOGUE("strb r0, [r4]"); register uint32_t y = PIN("r0", 0xfu); EPILOGUE("strb r0, [r5]"); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x080e4bb0 (14 bytes): movs r0, #3; ldr r1, [pc, #0x298]; strb r0, [r1]; bl #0x10a814; movs r0, #1; pop {r4, r5, r6, pc} */
void FUN_000e4bb0(void) { register uint32_t k = PIN("r0", 3u); register uint32_t a = POOL("r1", "ldr r1, [pc, #0x298]"); EPILOGUE("strb r0, [r1]"); EPILOGUE("bl .+0x25c5e"); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x080d51f0 (10 bytes): movs r1, #0; str r1, [r0]; ldr r1, [pc, #0x2e8]; str r1, [r0, #4]; bx lr */
void FUN_000d51f0(uint32_t *p) { p[0] = 0u; p[1] = POOL("r1", "ldr r1, [pc, #0x2e8]"); }

/* 0x080d5144 (14 bytes): ldr r1, [pc, #0x78]; ldr r1, [r1]; str r1, [r0]; ldr r1, [pc, #0x78]; ldr r1, [r1]; str r1, [r0, #4]; bx lr */
void FUN_000d5144(uint32_t *p) { p[0] = *(uint32_t *)POOL("r1", "ldr r1, [pc, #0x78]"); p[1] = *(uint32_t *)POOL("r1", "ldr r1, [pc, #0x78]"); }

/* 0x080db9be (12 bytes): mov r3, r1; mov r2, r0; mov r1, r8; mov r0, sb; pop.w {r4, r5, r6, r7, r8, sb, fp, pc} */
void FUN_000db9be(uint32_t a, uint32_t b) { register uint32_t x = PIN("r3", b); register uint32_t y = PIN("r2", a); register uint32_t z = PIN("r1", od_r8); register uint32_t w = PIN("r0", od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, fp, pc}"); __builtin_unreachable(); }

/* 0x080dbec2 (14 bytes): pop {r4, r5, r6, r7}; pop.w {r8, lr}; mov.w r0, #0; ldr r1, [pc, #0x84]; bx lr */
void FUN_000dbec2(void) { EPILOGUE("pop {r4, r5, r6, r7}\n\tpop.w {r8, lr}\n\tmov.w r0, #0"); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x84]"); }

/* 0x080e1b10 (10 bytes): mov r1, r0; movw r0, #0x3c89; ldrb r0, [r1, r0]; bx lr */
uint32_t FUN_000e1b10(uint32_t p) { uint32_t q = PIN("r1", p); return *(volatile uint8_t *)(q + 0x3c89u); }

