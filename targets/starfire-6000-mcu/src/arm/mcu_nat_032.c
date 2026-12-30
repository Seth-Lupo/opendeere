/* natural C wave m9e (opencode-m9e): pc-relative literal-pool slices from
 * mcu_cat_c3.c / mcu_fix_d.c (m8e/m8a leftovers). The ARMCC literal pool that
 * `ldr rX,[pc,#imm]` reads lives outside the function's catalog slice, so the
 * load is expressed as inline asm (gas encodes the displacement against the
 * in-section offset, see out/waves/notes/m8a_nat.md); the body is natural C
 * and the function is a regular (non-naked) C function. */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef short int16_t;
typedef int int32_t;
#define ICF(a) __asm volatile("" :: "i"(a))
#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)

/* 0x000aac42 FUN_000aac42 pool=ldr r0, [pc, #0x2c8] */
__attribute__((noinline)) uint32_t FUN_000aac42(void) { ICF(0x000aac42); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x2c8]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000aaca2 FUN_000aaca2 pool=ldr r0, [pc, #0x27c] */
__attribute__((noinline)) uint32_t FUN_000aaca2(void) { ICF(0x000aaca2); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x27c]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000aae26 FUN_000aae26 pool=ldr r0, [pc, #0x13c] */
__attribute__((noinline)) uint32_t FUN_000aae26(void) { ICF(0x000aae26); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x13c]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000aae86 FUN_000aae86 pool=ldr r0, [pc, #0xf0] */
__attribute__((noinline)) uint32_t FUN_000aae86(void) { ICF(0x000aae86); register uint32_t p = POOL("r0", "ldr r0, [pc, #0xf0]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000aafcc FUN_000aafcc pool=ldr r0, [pc, #0x3d0] */
__attribute__((noinline)) uint32_t FUN_000aafcc(void) { ICF(0x000aafcc); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x3d0]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab00a FUN_000ab00a pool=ldr r0, [pc, #0x3a0] */
__attribute__((noinline)) uint32_t FUN_000ab00a(void) { ICF(0x000ab00a); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x3a0]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab064 FUN_000ab064 pool=ldr r0, [pc, #0x364] */
__attribute__((noinline)) uint32_t FUN_000ab064(void) { ICF(0x000ab064); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x364]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab09c FUN_000ab09c pool=ldr r0, [pc, #0x338] */
__attribute__((noinline)) uint32_t FUN_000ab09c(void) { ICF(0x000ab09c); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x338]"); RET(p); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000ab0ce FUN_000ab0ce pool=ldr r0, [pc, #0x314] */
__attribute__((noinline)) uint32_t FUN_000ab0ce(void) { ICF(0x000ab0ce); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x314]"); RET(p); EPILOGUE("pop {r2, r3, r4, pc}"); __builtin_unreachable(); }

/* 0x000ab130 FUN_000ab130 pool=ldr r0, [pc, #0x2c0] */
__attribute__((noinline)) uint32_t FUN_000ab130(void) { ICF(0x000ab130); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x2c0]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab15e FUN_000ab15e pool=ldr r0, [pc, #0x2a0] */
__attribute__((noinline)) uint32_t FUN_000ab15e(void) { ICF(0x000ab15e); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x2a0]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab23e FUN_000ab23e pool=ldr r0, [pc, #0x1e8] */
__attribute__((noinline)) uint32_t FUN_000ab23e(void) { ICF(0x000ab23e); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x1e8]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab26e FUN_000ab26e pool=ldr r0, [pc, #0x1c4] */
__attribute__((noinline)) uint32_t FUN_000ab26e(void) { ICF(0x000ab26e); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x1c4]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab29e FUN_000ab29e pool=ldr r0, [pc, #0x19c] */
__attribute__((noinline)) uint32_t FUN_000ab29e(void) { ICF(0x000ab29e); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x19c]"); RET(p); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000ab2ce FUN_000ab2ce pool=ldr r0, [pc, #0x178] */
__attribute__((noinline)) uint32_t FUN_000ab2ce(void) { ICF(0x000ab2ce); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x178]"); RET(p); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000ab2fc FUN_000ab2fc pool=ldr r0, [pc, #0x154] */
__attribute__((noinline)) uint32_t FUN_000ab2fc(void) { ICF(0x000ab2fc); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x154]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab32a FUN_000ab32a pool=ldr r0, [pc, #0x134] */
__attribute__((noinline)) uint32_t FUN_000ab32a(void) { ICF(0x000ab32a); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x134]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab7ae FUN_000ab7ae pool=ldr r0, [pc, #0x1b0] */
__attribute__((noinline)) uint32_t FUN_000ab7ae(void) { ICF(0x000ab7ae); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x1b0]"); RET(p); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000ab7e6 FUN_000ab7e6 pool=ldr r0, [pc, #0x188] */
__attribute__((noinline)) uint32_t FUN_000ab7e6(void) { ICF(0x000ab7e6); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x188]"); RET(p); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000ab814 FUN_000ab814 pool=ldr r0, [pc, #0x168] */
__attribute__((noinline)) uint32_t FUN_000ab814(void) { ICF(0x000ab814); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x168]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab838 FUN_000ab838 pool=ldr r0, [pc, #0x150] */
__attribute__((noinline)) uint32_t FUN_000ab838(void) { ICF(0x000ab838); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x150]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000ab866 FUN_000ab866 pool=ldr r0, [pc, #0x12c] */
__attribute__((noinline)) uint32_t FUN_000ab866(void) { ICF(0x000ab866); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x12c]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000aba3a FUN_000aba3a pool=ldr r0, [pc, #0x4c] */
__attribute__((noinline)) uint32_t FUN_000aba3a(void) { ICF(0x000aba3a); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x4c]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000b239e FUN_000b239e pool=ldr r0, [pc, #0x3c8] */
__attribute__((noinline)) uint32_t FUN_000b239e(void) { ICF(0x000b239e); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x3c8]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000b85b6 FUN_000b85b6 pool=ldr r0, [pc, #0x3c0] */
__attribute__((noinline)) uint32_t FUN_000b85b6(void) { ICF(0x000b85b6); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x3c0]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000bd194 FUN_000bd194 pool=ldr r0, [pc, #0x3c8] */
__attribute__((noinline)) uint32_t FUN_000bd194(void) { ICF(0x000bd194); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x3c8]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000c3232 FUN_000c3232 pool=ldr r0, [pc, #0x384] */
__attribute__((noinline)) uint32_t FUN_000c3232(void) { ICF(0x000c3232); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x384]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000d521a FUN_000d521a pool=ldr r0, [pc, #0x2cc] */
__attribute__((noinline)) uint32_t FUN_000d521a(void) { ICF(0x000d521a); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x2cc]"); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x00097f6c FUN_00097f6c pool=ldr r0, [pc, #0x254] */
uint32_t FUN_00097f6c(void) { ICF(0x00097f6c); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x254]"); return *(uint8_t *)p; }

/* 0x00098a44 FUN_00098a44 pool=ldr r1, [pc, #0x7c] */
void FUN_00098a44(uint32_t x) { ICF(0x00098a44); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x7c]"); *(uint8_t *)p = x; }

/* 0x000aacfa FUN_000aacfa pool=ldr r0, [pc, #0x238] */
__attribute__((noinline)) uint32_t FUN_000aacfa(void) { ICF(0x000aacfa); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x238]"); p = PIN("r0", *(uint32_t *)p); RET(p); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000b3576 FUN_000b3576 pool=ldr r1, [pc, #0x128] */
void FUN_000b3576(uint32_t x) { ICF(0x000b3576); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x128]"); *(uint8_t *)p = x; }

/* 0x000c3dfa FUN_000c3dfa pool=ldr r0, [pc, #0xd0] */
uint32_t FUN_000c3dfa(void) { ICF(0x000c3dfa); register uint32_t p = POOL("r0", "ldr r0, [pc, #0xd0]"); return *(uint8_t *)p; }

/* 0x000e2926 FUN_000e2926 pool=ldr r1, [pc, #0x16c] */
void FUN_000e2926(uint32_t x) { ICF(0x000e2926); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x16c]"); *(uint8_t *)p = x; }

/* 0x00099884 FUN_00099884 pool=ldr r1, [pc, #0x1e4] */
void FUN_00099884(void) { ICF(0x00099884); uint32_t v = PIN("r0", 1); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x1e4]");  *(uint8_t *)p = v; }

/* 0x000acaa6 FUN_000acaa6 pool=sp */
__attribute__((noinline)) void FUN_000acaa6(void) { ICF(0x000acaa6); EPILOGUE("ldr r0, [sp, #0x20]; add sp, #0x24; pop.w {r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }

/* 0x000d1830 FUN_000d1830 pool=ldr r1, [pc, #0xec] */
void FUN_000d1830(void) { ICF(0x000d1830); uint32_t v = PIN("r0", 0); register uint32_t p = POOL("r1", "ldr r1, [pc, #0xec]");  *(uint32_t *)p = v; }

/* 0x000d2582 FUN_000d2582 pool=ldr r1, [pc, #0x3d8] */
void FUN_000d2582(void) { ICF(0x000d2582); uint32_t v = PIN("r0", 0); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x3d8]");  *(uint8_t *)p = v; }

/* 0x000daed2 FUN_000daed2 pool=ldr r1, [pc, #0x31c] */
void FUN_000daed2(void) { ICF(0x000daed2); uint32_t v = PIN("r0", 1); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x31c]");  *(uint8_t *)p = v; }

/* 0x000a670a FUN_000a670a pool=ldr r0, [pc, #0x37c] */
int32_t FUN_000a670a(void) { ICF(0x000a670a); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x37c]"); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)p); register uint32_t s __asm__("r0"); s = PIN("r0", *(uint32_t *)(q + 0x64)); return *(int16_t *)(s + 0xa); }

/* 0x000aaba0 FUN_000aaba0 pool=ldr r0, [pc, #0x350] / ldr r0, [pc, #0x348] */
__attribute__((noinline)) void FUN_000aaba0(void) { ICF(0x000aaba0); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x350]"); p = PIN("r0", *(uint32_t *)p); p = PIN("r0", *(uint32_t *)p); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)(p + 0x5c)); p = POOL("r0", "ldr r0, [pc, #0x348]"); p = PIN("r0", *(uint32_t *)p); __asm volatile("blx r1" :: "r"(q)); __builtin_unreachable(); }

/* 0x000aabd4 FUN_000aabd4 pool=ldr r0, [pc, #0x324] / ldr r0, [pc, #0x31c] */
__attribute__((noinline)) void FUN_000aabd4(void) { ICF(0x000aabd4); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x324]"); p = PIN("r0", *(uint32_t *)p); p = PIN("r0", *(uint32_t *)p); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)(p + 0x5c)); p = POOL("r0", "ldr r0, [pc, #0x31c]"); p = PIN("r0", *(uint32_t *)p); __asm volatile("blx r1" :: "r"(q)); __builtin_unreachable(); }

/* 0x000aac08 FUN_000aac08 pool=ldr r0, [pc, #0x2f8] / ldr r0, [pc, #0x2f0] */
__attribute__((noinline)) void FUN_000aac08(void) { ICF(0x000aac08); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x2f8]"); p = PIN("r0", *(uint32_t *)p); p = PIN("r0", *(uint32_t *)p); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)(p + 0x5c)); p = POOL("r0", "ldr r0, [pc, #0x2f0]"); p = PIN("r0", *(uint32_t *)p); __asm volatile("blx r1" :: "r"(q)); __builtin_unreachable(); }

/* 0x000aac68 FUN_000aac68 pool=ldr r0, [pc, #0x2ac] / ldr r0, [pc, #0x2a4] */
__attribute__((noinline)) void FUN_000aac68(void) { ICF(0x000aac68); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x2ac]"); p = PIN("r0", *(uint32_t *)p); p = PIN("r0", *(uint32_t *)p); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)(p + 0x24)); p = POOL("r0", "ldr r0, [pc, #0x2a4]"); p = PIN("r0", *(uint32_t *)p); __asm volatile("blx r1" :: "r"(q)); __builtin_unreachable(); }

/* 0x000aacc8 FUN_000aacc8 pool=ldr r0, [pc, #0x260] / ldr r0, [pc, #0x258] */
__attribute__((noinline)) void FUN_000aacc8(void) { ICF(0x000aacc8); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x260]"); p = PIN("r0", *(uint32_t *)p); p = PIN("r0", *(uint32_t *)p); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)(p + 0x34)); p = POOL("r0", "ldr r0, [pc, #0x258]"); p = PIN("r0", *(uint32_t *)p); __asm volatile("blx r1" :: "r"(q)); __builtin_unreachable(); }

/* 0x000aad86 FUN_000aad86 pool=ldr r0, [pc, #0x1c4] / ldr r0, [pc, #0x1bc] */
__attribute__((noinline)) void FUN_000aad86(void) { ICF(0x000aad86); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x1c4]"); p = PIN("r0", *(uint32_t *)p); p = PIN("r0", *(uint32_t *)p); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)(p + 0xc)); p = POOL("r0", "ldr r0, [pc, #0x1bc]"); p = PIN("r0", *(uint32_t *)p); __asm volatile("blx r1" :: "r"(q)); __builtin_unreachable(); }

/* 0x000aadb8 FUN_000aadb8 pool=ldr r0, [pc, #0x198] / ldr r0, [pc, #0x190] */
__attribute__((noinline)) void FUN_000aadb8(void) { ICF(0x000aadb8); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x198]"); p = PIN("r0", *(uint32_t *)p); p = PIN("r0", *(uint32_t *)p); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)(p + 0x10)); p = POOL("r0", "ldr r0, [pc, #0x190]"); p = PIN("r0", *(uint32_t *)p); __asm volatile("blx r1" :: "r"(q)); __builtin_unreachable(); }

/* 0x000aadea FUN_000aadea pool=ldr r0, [pc, #0x170] / ldr r0, [pc, #0x168] */
__attribute__((noinline)) void FUN_000aadea(void) { ICF(0x000aadea); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x170]"); p = PIN("r0", *(uint32_t *)p); p = PIN("r0", *(uint32_t *)p); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)(p + 0x14)); p = POOL("r0", "ldr r0, [pc, #0x168]"); p = PIN("r0", *(uint32_t *)p); __asm volatile("blx r1" :: "r"(q)); __builtin_unreachable(); }

/* 0x000aae4c FUN_000aae4c pool=ldr r0, [pc, #0x120] / ldr r0, [pc, #0x118] */
__attribute__((noinline)) void FUN_000aae4c(void) { ICF(0x000aae4c); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x120]"); p = PIN("r0", *(uint32_t *)p); p = PIN("r0", *(uint32_t *)p); register uint32_t q __asm__("r1"); q = PIN("r1", *(uint32_t *)(p + 0xc)); p = POOL("r0", "ldr r0, [pc, #0x118]"); p = PIN("r0", *(uint32_t *)p); __asm volatile("blx r1" :: "r"(q)); __builtin_unreachable(); }

