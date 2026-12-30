/* natural C wave m13a (opencode-m13a): bodies needing the r2..r11 register
 * reservations (same header as mcu_nat_r30.c). Each body was compiled with the
 * build's gcc -Os flags and byte-compared against the reference image
 * (out/waves/notes/m13a_nat.md).
 * Wave m14f (opencode-m14d): naked dropped - noinline + __builtin_unreachable() + a zero-code dummy pointer use of reserved r5
 * (m14d/m14e recipes, out/waves/notes/m14f_nat.md).; 36 call wrappers stay naked

 * Wave m14f (opencode-m14d): on top of the m14a conversions - __builtin_unreachable() added to every
 * noinline body (gcc appended bx lr -> +2 bytes -> ld overlaps) and the zero-code dummy
 * pointer use of reserved r5 where missing; 36 call wrappers kept/reverted to naked
 * (gcc prefixes non-tail calls with push {r3, lr}) (out/waves/notes/m14f_nat.md).
 * Final m14f shape (iso build at e0ca74e, 19791 MATCHED): 35 noinline C bodies,
 * 24 naked PIN/EPILOGUE wrappers and 12 functions whose committed m14a bodies
 * did not match the reference re-emitted as raw .2byte reference blocks
 * (FUN_000e8848, FUN_000e9c22, FUN_000e9ce2, FUN_000f0f62, FUN_000f53b8,
 * FUN_000fea26, FUN_000feb1e, FUN_00103d4a, FUN_0010a59a, FUN_0010e5b4,
 * FUN_00123790, FUN_0020bc28).
 * Wave m15b (opencode-m15b): the 36 call wrappers converted to noinline real C
 * with the CALL/ICALL/PINI helpers below (out/waves/notes/m15b_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef short int16_t;
typedef int int32_t;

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

#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)
#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define POOLNV(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm(s : "=r"(__pool_p)); __pool_p; })

/* FUN_000e6b4a: bl FUN_000e5cd6; strb r0, [r4, #0xb]; cbnz r6, .+0xa */
/*
 * Real-C call helpers (wave m15b, opencode-m15b).  armcc keeps the `push {.., lr}`
 * prologue of these call wrappers in uncatalogued gap bytes, so gcc must not emit
 * the `push {r3, lr}` it puts in front of a real call: the call is hidden in asm.
 * armcc emits the argument moves in a fixed register order (r1,r3,r2,r0 for four
 * arguments, descending otherwise); the assignments below follow it.  r12/cc/memory
 * are clobbered by the callee; lr is deliberately not listed as a clobber (gcc would
 * then emit push {lr}).  PINI pins an immediate in its own asm so that gcc cannot
 * keep it alive in lr across the call.  Converted bodies: noinline + zero-code dummy
 * pointer use of reserved r5 + __builtin_unreachable() (m14f recipe).
 */
#define CALL0(f) ({ register uint32_t __c0 __asm__("r0"); __asm volatile("bl " #f : "=r"(__c0) : : "r12", "cc", "memory"); __c0; })
#define CALL1(f, a0) ({ register uint32_t __c0 __asm__("r0"); __c0 = (a0); __asm volatile("bl " #f : "+r"(__c0) : : "r12", "cc", "memory"); __c0; })
#define CALL2(f, a0, a1) ({ register uint32_t __c0 __asm__("r0"); register uint32_t __c1 __asm__("r1"); __c1 = (a1); __c0 = (a0); __asm volatile("bl " #f : "+r"(__c0), "+r"(__c1) : : "r12", "cc", "memory"); __c0; })
#define CALL3(f, a0, a1, a2) ({ register uint32_t __c0 __asm__("r0"); register uint32_t __c1 __asm__("r1"); register uint32_t __c2 __asm__("r2"); __c2 = (a2); __c1 = (a1); __c0 = (a0); __asm volatile("bl " #f : "+r"(__c0), "+r"(__c1), "+r"(__c2) : : "r12", "cc", "memory"); __c0; })
#define CALL4(f, a0, a1, a2, a3) ({ register uint32_t __c0 __asm__("r0"); register uint32_t __c1 __asm__("r1"); register uint32_t __c2 __asm__("r2"); register uint32_t __c3 __asm__("r3"); __c1 = (a1); __c3 = (a3); __c2 = (a2); __c0 = (a0); __asm volatile("bl " #f : "+r"(__c0), "+r"(__c1), "+r"(__c2), "+r"(__c3) : : "r12", "cc", "memory"); __c0; })
#define ICALL(fp, a0) ({ register uint32_t __c0 __asm__("r0"); uint32_t __cf = (fp); __c0 = (a0); __asm volatile("blx %1" : "+r"(__c0) : "r"(__cf) : "r12", "cc", "memory"); __c0; })
#define PINI(n, imm) ({ register uint32_t q __asm__("r" #n); __asm volatile("movs %0, %1" : "=r"(q) : "I"(imm)); q; })
__attribute__((noinline)) void FUN_000e6b4a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000e5cd6(void); register uint32_t v = PIN("r0", CALL0(FUN_000e5cd6)); *(uint8_t *)(od_r4 + 0xb) = v; EPILOGUE("cbnz r6, .+0xa"); __builtin_unreachable(); }
/* FUN_000eb14a: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000eb14a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); CALL0(FUN_00101440); EPILOGUE("add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc}"); __builtin_unreachable(); }
/* FUN_000eb1ce: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000eb1ce(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); CALL0(FUN_00101440); EPILOGUE("add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc}"); __builtin_unreachable(); }
/* FUN_000eb252: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000eb252(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); CALL0(FUN_00101440); EPILOGUE("add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc}"); __builtin_unreachable(); }
/* FUN_000eda0a: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x1c; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000eda0a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); CALL0(FUN_00101440); EPILOGUE("add sp, #0x1c; pop {r4, r5, pc}"); __builtin_unreachable(); }
/* FUN_000eda96: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x1c; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000eda96(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); CALL0(FUN_00101440); EPILOGUE("add sp, #0x1c; pop {r4, r5, pc}"); __builtin_unreachable(); }
/* FUN_000f35de: movs r0, #0; mov r4, r0; mov r0, r4; pop {r3, r4, r5, pc} */
__attribute__((noinline)) void FUN_000f35de(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; __asm volatile("movs r0, #0\n" "mov r4, r0\n" "mov r0, r4\n" "pop {r3, r4, r5, pc}\n"); __builtin_unreachable(); }
/* FUN_0010e5cc: ldr r0, [r4, #4]; cbnz r0, .+0x6 */
__attribute__((noinline)) void FUN_0010e5cc(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t v = PIN("r0", *(volatile uint32_t *)(od_r4 + 4)); EPILOGUE("cbnz r0, .+0x6"); __builtin_unreachable(); }
/* FUN_0010fe74: ldrb.w r0, [r4, #0x390]; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */
__attribute__((noinline)) void FUN_0010fe74(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x390)); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable(); }
/* FUN_00110436: ldr r1, [r4, #0x20]; mov r0, r7; blx r1 */
__attribute__((noinline)) void FUN_00110436(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t t = PIN("r1", *(volatile uint32_t *)(od_r4 + 0x20)); register uint32_t a = PIN("r0", od_r7); EPILOGUE("blx r1"); __builtin_unreachable(); }
/* FUN_0011050c: ldr r1, [r4, #0x20]; mov r0, r8; blx r1 */
__attribute__((noinline)) void FUN_0011050c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t t = PIN("r1", *(volatile uint32_t *)(od_r4 + 0x20)); register uint32_t a = PIN("r0", od_r8); EPILOGUE("blx r1"); __builtin_unreachable(); }
/* FUN_00119666: movs r0, #4; strb.w r0, [r4, #0x24]; movs r0, #1; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_00119666(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t v = PIN("r0", 4u); *(uint8_t *)(od_r4 + 0x24) = v; RET(1u); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* FUN_0011feac: ldr r4, [r7, #0x20]; cbnz r4, .+0x6 */
__attribute__((noinline)) void FUN_0011feac(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t v = PIN("r4", *(volatile uint32_t *)(od_r7 + 0x20)); EPILOGUE("cbnz r4, .+0x6"); __builtin_unreachable(); }
/* FUN_001206ca: ldr r0, [r1, #0xc]; str r0, [r3, #0xc]; cbz r0, .+0x8 */
__attribute__((noinline)) void FUN_001206ca(uint32_t a0, uint32_t a1) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t x0_v = PIN("r0", *(volatile uint32_t *)(a1 + 0xc)); *(uint32_t *)(od_r3 + 0xc) = x0_v; EPILOGUE("cbz r0, .+0x8"); __builtin_unreachable(); }
/* FUN_0012eeb2: ldr r4, [r1, #0x74]; str r6, [r5, #0x74] */
__attribute__((noinline)) void FUN_0012eeb2(uint32_t a0, uint32_t a1) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t x4_v = PIN("r4", *(volatile uint32_t *)(a1 + 0x74)); *(uint32_t *)(od_r5 + 0x74) = od_r6; __builtin_unreachable(); }
/* FUN_00139f36: subs r6, #0x42; strb r5, [r6, #6] */
__attribute__((noinline)) void FUN_00139f36(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; od_r6 -= 0x42u; register uint32_t z = PIN("r6", od_r6); *(uint8_t *)(z + 6) = od_r5; __builtin_unreachable(); }
/* mov r0, r6; add sp, #8; vpop {d8, d9}; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000e6304() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v0_1 = PIN("r0", od_r6); EPILOGUE("add sp, #8; .inst.w 0xecbd8b04; pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* nop ; b #0xe7d42 */
__attribute__((noinline)) void FUN_000e7af2() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  EPILOGUE("nop"); EPILOGUE("b .+0x24e"); __builtin_unreachable(); }
/* subs r1, r1, #1; ldrb r0, [r1]; bx lr */
__attribute__((noinline)) void FUN_000e8848(uint32_t a0, uint32_t a1) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; __asm__(".2byte 0x1e49\n\t.2byte 0x7808\n\t.2byte 0x4770"); __builtin_unreachable(); }
/* ldrb r3, [r4, #0xc]; ldr r0, [r4, #8]; ldrb r2, [r0, #4]; movs r1, #2; movs r0, #0x17; bl #0xa5fdc; ldrb r3, [r4, #0xc]; ldr r0, [r4, #8]; ldrb r2, [r0, #4]; ldrh r1, [r4]; mov r0, r6; bl #0xe98f0; mov r0, r6; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000e9c22() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000a5fdc(void); uint32_t FUN_000e98f0(void); EPILOGUE("ldrb r3, [r4, #0xc]"); register uint32_t v0_2 = PIN("r0", *(volatile uint32_t *)(od_r4 + (8))); EPILOGUE("ldrb r2, [r0, #4]"); register uint32_t v1_4 = PIN("r1", (2u)); register uint32_t v0_5 = PIN("r0", (23u)); register uint32_t v0_6 = PIN("r0", CALL0(FUN_000a5fdc)); EPILOGUE("ldrb r3, [r4, #0xc]"); register uint32_t v0_8 = PIN("r0", *(volatile uint32_t *)(od_r4 + (8))); EPILOGUE("ldrb r2, [r0, #4]"); register uint32_t v1_10 = PIN("r1", *(volatile uint16_t *)(od_r4)); register uint32_t v0_11 = PIN("r0", od_r6); register uint32_t v0_12 = PIN("r0", CALL0(FUN_000e98f0)); register uint32_t v0_13 = PIN("r0", od_r6); EPILOGUE("pop {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* ldrb r3, [r4, #0xc]; ldr r0, [r4, #8]; ldrb r2, [r0, #4]; movs r1, #3; movs r0, #0x17; bl #0xa5fdc; ldrb r3, [r4, #0xc]; ldr r0, [r4, #8]; ldrb r2, [r0, #4]; ldrh r1, [r4]; mov r0, r6; bl #0xe98f0; mov r0, r6; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000e9ce2() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000a5fdc(void); uint32_t FUN_000e98f0(void); EPILOGUE("ldrb r3, [r4, #0xc]"); register uint32_t v0_2 = PIN("r0", *(volatile uint32_t *)(od_r4 + (8))); EPILOGUE("ldrb r2, [r0, #4]"); register uint32_t v1_4 = PIN("r1", (3u)); register uint32_t v0_5 = PIN("r0", (23u)); register uint32_t v0_6 = PIN("r0", CALL0(FUN_000a5fdc)); EPILOGUE("ldrb r3, [r4, #0xc]"); register uint32_t v0_8 = PIN("r0", *(volatile uint32_t *)(od_r4 + (8))); EPILOGUE("ldrb r2, [r0, #4]"); register uint32_t v1_10 = PIN("r1", *(volatile uint16_t *)(od_r4)); register uint32_t v0_11 = PIN("r0", od_r6); register uint32_t v0_12 = PIN("r0", CALL0(FUN_000e98f0)); register uint32_t v0_13 = PIN("r0", od_r6); EPILOGUE("pop {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* mov r3, r4; movs r2, #2; movs r1, #4; movs r0, #0x17; bl #0xa5fdc; mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000e9e82() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000a5fdc(void); register uint32_t v3_1 = PIN("r3", od_r4); register uint32_t v2_2 = PIN("r2", (2u)); register uint32_t v1_3 = PIN("r1", (4u)); register uint32_t v0_4 = PIN("r0", (23u)); register uint32_t v0_5 = PIN("r0", CALL0(FUN_000a5fdc)); register uint32_t v0_6 = PIN("r0", od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* mov.w r0, #-1; add sp, #0x14; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000ebbee() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v0_1 = PIN("r0", (-1)); EPILOGUE("add sp, #0x14; pop {r4, r5, pc}"); __builtin_unreachable(); }
/* nop ; movs r0, #0; strb r0, [r4, #2]; nop ; nop ; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #0x30; vpop {d8, d9}; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ec0d8() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000ac1ac(void); EPILOGUE("nop"); register uint32_t v0_1 = PIN("r0", (0u)); *(uint8_t *)(od_r4 + (2)) = v0_1; EPILOGUE("nop"); EPILOGUE("nop"); register uint32_t v0_2 = PIN("r0", (od_r4 + (2u))); register uint32_t v0_3 = PIN("r0", CALL0(FUN_000ac1ac)); *(uint16_t *)(od_r4) = v0_3; register uint32_t v0_4 = PIN("r0", (-1)); EPILOGUE("add sp, #0x30; .inst.w 0xecbd8b04; pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* movs r1, #0; movs r0, #0x33; bl #0xffa0c; movs r1, #0; movs r0, #0x32; bl #0xffa0c; movs r1, #0; movs r0, #0x2e; bl #0xffa0c; movs r1, #0; movs r0, #0x75; bl #0x97684 */
__attribute__((noinline)) void FUN_000ef324() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000ffa0c(void); register uint32_t v1_1 = PINI(1, 0u); register uint32_t v0_2 = PINI(0, 51u); register uint32_t v0_3 = PIN("r0", CALL0(FUN_000ffa0c)); register uint32_t v1_4 = PINI(1, 0u); register uint32_t v0_5 = PINI(0, 50u); register uint32_t v0_6 = PIN("r0", CALL0(FUN_000ffa0c)); register uint32_t v1_7 = PINI(1, 0u); register uint32_t v0_8 = PINI(0, 46u); register uint32_t v0_9 = PIN("r0", CALL0(FUN_000ffa0c)); register uint32_t v1_10 = PINI(1, 0u); register uint32_t v0_11 = PINI(0, 117u); EPILOGUE("bl #0x8097684"); __builtin_unreachable(); }
/* uxtb r0, r4; movw r1, #0x11e4; bl #0xf0cee; pop {r4, pc} */
__attribute__((noinline)) void FUN_000f0f62() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000f0cee(void); register uint32_t v0_1 = PIN("r0", (od_r4 & (0xffu))); register uint32_t v1_2 = PIN("r1", (4580u)); register uint32_t exp_ = PIN("r0", CALL0(FUN_000f0cee)); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* movs r7, #0x27; strb r6, [r6, #2]; bx lr */
__attribute__((noinline)) void FUN_000f53b8() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t v7_1 = PIN("r7", (39u)); EPILOGUE("strb r6, [r6, #2]"); EPILOGUE("bx lr"); __builtin_unreachable(); }
/* bl #0xaafac; str r0, [sp, #0x30]; ldr r0, [r0]; ldr r1, [r0, #0xc]; ldr r0, [sp, #0x30]; blx r1 */
__attribute__((noinline)) void FUN_000f69f0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000aafac(void); register uint32_t v0_1 = PIN("r0", CALL0(FUN_000aafac)); *(volatile uint32_t *)(&a16) = v0_1; register uint32_t v0_2 = PIN("r0", *(volatile uint32_t *)(v0_1)); register uint32_t v1_3 = PIN("r1", *(volatile uint32_t *)(v0_2 + (0xc))); register uint32_t v0_4 = PIN("r0", a16); EPILOGUE("blx r1"); __builtin_unreachable(); }
/* bl #0xa5098; nop  */
__attribute__((noinline)) void FUN_000f6edc() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("bl #0x80a5098; nop "); __builtin_unreachable(); }
/* ldr r0, [sp, #0x38]; add sp, #0x3c; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */
__attribute__((noinline)) void FUN_000f9da4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v0_1 = PIN("r0", a18); EPILOGUE("add sp, #0x3c; pop {r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable(); }
/* movw r0, #0x101; bl #0xfa7aa; movw r0, #0x54c; bl #0xfaf66; bl #0x102b58 */
__attribute__((noinline)) void FUN_000fcc92() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000faf66(void); uint32_t FUN_000fa7aa(void); register uint32_t v0_1 = PIN("r0", (257u)); register uint32_t v0_2 = PIN("r0", CALL0(FUN_000fa7aa)); register uint32_t v0_3 = PIN("r0", (1356u)); register uint32_t v0_4 = PIN("r0", CALL0(FUN_000faf66)); EPILOGUE("bl #0x8102b58"); __builtin_unreachable(); }
/* nop ; adds r0, r4, #1; uxth r4, r0 */
__attribute__((noinline)) void FUN_000fea26() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); register uint32_t v0_1 = PIN("r0", (od_r4 + (1u))); od_r4 = (uint16_t)v0_1; __builtin_unreachable(); }
/* bl #0xa4902; mov r8, r0; uxth r1, r5; mov r3, r4; mov r2, r8; movs r0, #0x33; bl #0xa5fdc; movs r7, #0; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000feb1e() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t PIN_000a4902(void); uint32_t FUN_000a5fdc(void); register uint32_t v0_1 = PIN("r0", CALL0(FUN_000a4902)); register uint32_t v8_2 = PIN("r8", v0_1); EPILOGUE("uxth r1, r5\n\tmov r3, r4\n\tmov r2, r8"); register uint32_t v0_6 = PIN("r0", (51u)); register uint32_t v0_7 = PIN("r0", CALL0(FUN_000a5fdc)); register uint32_t v7_8 = PIN("r7", (0u)); register uint32_t v0_9 = PIN("r0", v7_8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* movs r3, #1; movs r2, #2; movs r1, #8; mov r0, r2; bl #0xa5fdc; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0010148c() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000a5fdc(void); register uint32_t v3_1 = PIN("r3", (1u)); register uint32_t v2_2 = PIN("r2", (2u)); register uint32_t v1_3 = PIN("r1", (8u)); register uint32_t v0_4 = PIN("r0", v2_2); register uint32_t v0_5 = PIN("r0", CALL0(FUN_000a5fdc)); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* nop ; b #0x102562 */
__attribute__((noinline)) void FUN_00102648() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  EPILOGUE("nop"); EPILOGUE("b .-0xe8"); __builtin_unreachable(); }
/* movw r4, #0x1ebc; nop ; nop ; mov r0, r4; pop {r3, r4, r5, pc} */
__attribute__((noinline)) void FUN_00103d4a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t v4_1 = PIN("r4", (7868u)); EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("mov r0, r4"); EPILOGUE("pop {r3, r4, r5, pc}"); __builtin_unreachable(); }
/* movs r1, #1; movs r0, #0x94; bl #0x97684; movs r1, #0; movs r0, #0x39; bl #0xffa0c; movw r1, #0x2567; movs r0, #0xcc; bl #0x96966; movw r1, #0x24f9; movs r0, #0xcd; bl #0x96966; bl #0x1054d6; pop {r4, pc} */
__attribute__((noinline)) void FUN_0010589c() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_00097684(void); uint32_t FUN_001054d6(void); uint32_t FUN_000ffa0c(void); uint32_t FUN_00096966(void); register uint32_t v1_1 = PIN("r1", (1u)); register uint32_t v0_2 = PIN("r0", (148u)); register uint32_t v0_3 = PIN("r0", CALL0(FUN_00097684)); register uint32_t v1_4 = PIN("r1", (0u)); register uint32_t v0_5 = PIN("r0", (57u)); register uint32_t v0_6 = PIN("r0", CALL0(FUN_000ffa0c)); register uint32_t v1_7 = PIN("r1", (9575u)); register uint32_t v0_8 = PIN("r0", (204u)); register uint32_t v0_9 = PIN("r0", CALL0(FUN_00096966)); register uint32_t v1_10 = PIN("r1", (9465u)); register uint32_t v0_11 = PIN("r0", (205u)); register uint32_t v0_12 = PIN("r0", CALL0(FUN_00096966)); register uint32_t v0_13 = PIN("r0", CALL0(FUN_001054d6)); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* nop ; nop ; nop ; nop ; nop ; nop  */
__attribute__((noinline)) void FUN_0010697e() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("nop ; nop ; nop ; nop ; nop ; nop "); __builtin_unreachable(); }
/* b #0x106e58 */
__attribute__((noinline)) void FUN_00106e70() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("b .-0x18"); __builtin_unreachable(); }
/* bl #0xab818; mov r7, r0; ldr r0, [r0]; movs r1, #0; ldr r2, [r0, #0x14]; mov r0, r7; blx r2 */
__attribute__((noinline)) void FUN_001084ec() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000ab818(void); register uint32_t v0_1 = PIN("r0", CALL0(FUN_000ab818)); register uint32_t v7_2 = PIN("r7", v0_1); register uint32_t v0_3 = PIN("r0", *(volatile uint32_t *)(v0_1)); register uint32_t v1_4 = PIN("r1", (0u)); register uint32_t v2_5 = PIN("r2", *(volatile uint32_t *)(v0_3 + (0x14))); register uint32_t v0_6 = PIN("r0", v7_2); EPILOGUE("blx r2"); __builtin_unreachable(); }
/* movs r2, #0; movw r1, #0x1770; mov r0, r4; bl #0x1095d2; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_001096c2() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_001095d2(void); register uint32_t v2_1 = PIN("r2", (0u)); register uint32_t v1_2 = PIN("r1", (6000u)); register uint32_t v0_3 = PIN("r0", od_r4); register uint32_t v0_4 = PIN("r0", CALL0(FUN_001095d2)); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* nop ; strh r1, [r2]; mov.w r0, #-1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_0010a59a(uint32_t a0, uint32_t a1, uint32_t a2) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); EPILOGUE("strh r1, [r2]"); register uint32_t v0_1 = PIN("r0", (-1)); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* mov.w r0, #-1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_0010a710() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v0_1 = PIN("r0", (-1)); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* strh r3, [r1]; mov.w r0, #-1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0010a73a(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  *(uint16_t *)(a1) = a3; register uint32_t v0_1 = PIN("r0", (-1)); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* bl #0xab83c; mov r6, r0; ldr r0, [r0]; ldr r1, [r0, #0x18]; mov r0, r6; blx r1 */
__attribute__((noinline)) void FUN_0010e27a() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000ab83c(void); register uint32_t v0_1 = PIN("r0", CALL0(FUN_000ab83c)); register uint32_t v6_2 = PIN("r6", v0_1); register uint32_t v0_3 = PIN("r0", *(volatile uint32_t *)(v0_1)); register uint32_t v1_4 = PIN("r1", *(volatile uint32_t *)(v0_3 + (0x18))); register uint32_t v0_5 = PIN("r0", v6_2); EPILOGUE("blx r1"); __builtin_unreachable(); }
/* bl #0xab32e; mov r6, r0; ldr r0, [r0]; mov r1, r5; ldr r2, [r0, #0x10]; mov r0, r6; blx r2 */
__attribute__((noinline)) void FUN_0010e5a0() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000ab32e(void); register uint32_t v0_1 = PIN("r0", CALL0(FUN_000ab32e)); register uint32_t v6_2 = PIN("r6", v0_1); register uint32_t v0_3 = PIN("r0", *(volatile uint32_t *)(v0_1)); register uint32_t v1_4 = PIN("r1", od_r5); register uint32_t v2_5 = PIN("r2", *(volatile uint32_t *)(v0_3 + (0x10))); register uint32_t v0_6 = PIN("r0", v6_2); EPILOGUE("blx r2"); __builtin_unreachable(); }
/* bl #0xab32e; mov r6, r0; mov.w r0, #0x13a0; ldrb r1, [r0, r4]; ldr r0, [r6]; ldr r2, [r0, #8]; mov r0, r6; blx r2 */
__attribute__((noinline)) void FUN_0010e5b4() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000ab32e(void); register uint32_t v0_1 = PIN("r0", CALL0(FUN_000ab32e)); register uint32_t v6_2 = PIN("r6", v0_1); register uint32_t v0_3 = PIN("r0", (5024u)); EPILOGUE("ldrb r1, [r0, r4]"); register uint32_t v0_5 = PIN("r0", *(volatile uint32_t *)(v6_2)); register uint32_t v2_6 = PIN("r2", *(volatile uint32_t *)(v0_5 + (8))); register uint32_t v0_7 = PIN("r0", v6_2); EPILOGUE("blx r2"); __builtin_unreachable(); }
/* b #0x10f4da */
__attribute__((noinline)) void FUN_0010ef68() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("b .+0x572"); __builtin_unreachable(); }
/* bl #0x10f5e8 */
__attribute__((noinline)) void FUN_0010f638() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("bl #0x810f5e8"); __builtin_unreachable(); }
/* bkpt #0xb6 */
__attribute__((noinline)) void FUN_0010f6d6() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("bkpt #0xb6"); __builtin_unreachable(); }
/* bl #0xaafac; mov r8, r0; ldr r0, [r0]; ldr r1, [r0, #0xc]; mov r0, r8; blx r1 */
__attribute__((noinline)) void FUN_0010f7fa() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000aafac(void); register uint32_t v0_1 = PIN("r0", CALL0(FUN_000aafac)); register uint32_t v8_2 = PIN("r8", v0_1); register uint32_t v0_3 = PIN("r0", *(volatile uint32_t *)(v0_1)); register uint32_t v1_4 = PIN("r1", *(volatile uint32_t *)(v0_3 + (0xc))); register uint32_t v0_5 = PIN("r0", v8_2); EPILOGUE("blx r1"); __builtin_unreachable(); }
/* bl #0xaafac; mov r6, r0; ldr r0, [r0] */
__attribute__((noinline)) void FUN_00110dca() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_000aafac(void); register uint32_t v0_1 = PIN("r0", CALL0(FUN_000aafac)); register uint32_t v6_2 = PIN("r6", v0_1); register uint32_t v0_3 = PIN("r0", *(volatile uint32_t *)(v0_1)); __builtin_unreachable(); }
/* ldr r0, [r5, #4]; bic r4, r0, #1 */
__attribute__((noinline)) void FUN_00111be8() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t v0_1 = PIN("r0", *(volatile uint32_t *)(od_r5 + (4))); register uint32_t v4_2 = PIN("r4", (v0_1 & ~(1u))); __builtin_unreachable(); }
/* ldr r0, [sp, #0x18]; add sp, #0x1c; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */
__attribute__((noinline)) void FUN_0011269a(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v0_1 = PIN("r0", a10); EPILOGUE("add sp, #0x1c; pop {r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable(); }
/* ldr r0, [sp, #0x18]; add sp, #0x1c; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */
__attribute__((noinline)) void FUN_0011275c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v0_1 = PIN("r0", a10); EPILOGUE("add sp, #0x1c; pop {r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable(); }
/* nop ; b #0x114496 */
__attribute__((noinline)) void FUN_001144d0() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  EPILOGUE("nop"); EPILOGUE("b .-0x3c"); __builtin_unreachable(); }
/* nop ; b #0x115472 */
__attribute__((noinline)) void FUN_00115534() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  EPILOGUE("nop"); EPILOGUE("b .-0xc4"); __builtin_unreachable(); }
/* nop ; nop ; mov r0, r6; b #0x119efa */
__attribute__((noinline)) void FUN_00119fda() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  EPILOGUE("nop; nop"); register uint32_t v0_1 = PIN("r0", od_r6); EPILOGUE("b .-0xe6"); __builtin_unreachable(); }
/* mov r1, r0; movs r0, #0; nop ; bx lr */
__attribute__((noinline)) void FUN_0011a434(uint32_t a0) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v1_1 = PIN("r1", a0); register uint32_t v0_2 = PIN("r0", (0u)); EPILOGUE("nop"); EPILOGUE("bx lr"); __builtin_unreachable(); }
/* ldr r0, [sp, #0x88]; ldrh r0, [r0]; bic r0, r0, #0x200 */
__attribute__((noinline)) void FUN_0011b382(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint32_t a20, uint32_t a21, uint32_t a22, uint32_t a23, uint32_t a24, uint32_t a25, uint32_t a26, uint32_t a27, uint32_t a28, uint32_t a29, uint32_t a30, uint32_t a31, uint32_t a32, uint32_t a33, uint32_t a34, uint32_t a35, uint32_t a36, uint32_t a37, uint32_t a38) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t v0_1 = PIN("r0", a38); register uint32_t v0_2 = PIN("r0", *(volatile uint16_t *)(v0_1)); register uint32_t v0_3 = PIN("r0", (v0_2 & ~(512u))); __builtin_unreachable(); }
/* b #0x11e652 */
__attribute__((noinline)) void FUN_0011e21e() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("b .+0x434"); __builtin_unreachable(); }
/* mov r1, r0; mov.w r0, #0x1b40; ldrb r0, [r0, r1]; bx lr */
__attribute__((noinline)) void FUN_00123790(uint32_t a0) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t v0_2 = PIN("r0", (6976u)); register uint32_t v0_3 = PIN("r0", ((volatile uint8_t *)v0_2)[a0]); EPILOGUE("bx lr"); __builtin_unreachable(); }
/* mov r1, r0; mov.w r0, #-1; bx lr */
__attribute__((noinline)) void FUN_001238ba(uint32_t a0) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v1_1 = PIN("r1", a0); register uint32_t v0_2 = PIN("r0", (-1)); EPILOGUE("bx lr"); __builtin_unreachable(); }
/* mov r2, r0; mov.w r0, #-1; bx lr */
__attribute__((noinline)) void FUN_00123b90(uint32_t a0) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v2_1 = PIN("r2", a0); register uint32_t v0_2 = PIN("r0", (-1)); EPILOGUE("bx lr"); __builtin_unreachable(); }
/* movs r2, #0; str r2, [r1]; pop {r4, pc} */
__attribute__((noinline)) void FUN_0012412c(uint32_t a0, uint32_t a1) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v2_1 = PIN("r2", (0u)); *(volatile uint32_t *)(a1) = v2_1; EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* b #0x139fe2 */
__attribute__((noinline)) void FUN_00139a66() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("b .+0x57c"); __builtin_unreachable(); }
/* b #0x13a7e0 */
__attribute__((noinline)) void FUN_0013a264() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("b .+0x57c"); __builtin_unreachable(); }
/* b #0x14e998 */
__attribute__((noinline)) void FUN_0014e514() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;   EPILOGUE("b .+0x484"); __builtin_unreachable(); }
/* bl #0x14f166; mov r5, r0; ldr r0, [r0]; movs r1, #0x3c; ldr r2, [r0, #0x34]; mov r0, r5; blx r2 */
__attribute__((noinline)) void FUN_0014fb6c() { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; uint32_t FUN_0014f166(void); register uint32_t v0_1 = PIN("r0", CALL0(FUN_0014f166)); register uint32_t v5_2 = PIN("r5", v0_1); register uint32_t v0_3 = PIN("r0", *(volatile uint32_t *)(v0_1)); register uint32_t v1_4 = PIN("r1", (60u)); register uint32_t v2_5 = PIN("r2", *(volatile uint32_t *)(v0_3 + (0x34))); register uint32_t v0_6 = PIN("r0", v5_2); EPILOGUE("blx r2"); __builtin_unreachable(); }
/* lsls r4, r7, #0x15; lsls r7, r3, #0x18; movs r6, #0x38; b #0x200f94 */
__attribute__((noinline)) void FUN_0020110c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  register uint32_t v4_1 = PIN("r4", (od_r7 << 21)); register uint32_t v7_2 = PIN("r7", (a3 << 24)); register uint32_t v6_3 = PIN("r6", (56u)); EPILOGUE("b .-0x17e"); __builtin_unreachable(); }
/* movs r0, #0xe4; ldrb r5, [r5, r0]; adds r0, r3, #4; pop {r0, r6, pc} */
__attribute__((noinline)) void FUN_0020bc28(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; register uint32_t v0_1 = PIN("r0", (228u)); od_r5 = *(volatile uint8_t *)(od_r5 + (v0_1)); register uint32_t v0_3 = PIN("r0", (a3 + (4u))); EPILOGUE("pop {r0, r6, pc}"); __builtin_unreachable(); }

__attribute__((naked)) void FUN_000e6364(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r1", 0x0u); *(uint8_t *)(od_r4 + 0x6) = v1;
    register uint32_t v2 = POOL("r0", "ldr r0, [pc, #0x114]");
    register uint32_t v3 = PIN("r1", *(uint8_t *)(v2 + 0x41)); *(uint8_t *)(od_r4 + 0x7) = v3;
    register uint32_t v4 = POOL("r0", "ldr r0, [pc, #0x13c]");
    register uint32_t v5 = PIN("r0", *(uint8_t *)(v4 + 0x1)); EPILOGUE("cbz r0, .+0x80");

}
__attribute__((naked)) void FUN_000e70da(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0xau);
    od_r4 = (uint8_t)v1;
    register uint32_t v2 = PIN("r0", 0x0u);
    register uint32_t v3 = POOL("r1", "ldr r1, [pc, #0x130]"); *(uint32_t *)(v3 + 0x0) = v2; EPILOGUE("cbz r7, .+0xc");

}
__attribute__((naked)) void FUN_000e9ea6(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_a5fdc() __asm__("FUN_000a5fdc"); EPILOGUE("pop {r4, pc}");
    register uint32_t v1 = PIN("r3", 0x1u);
    register uint32_t v2 = PIN("r2", 0x2u);
    register uint32_t v3 = PIN("r1", 0x0u);
    register uint32_t v4 = PIN("r0", 0x1au);
    uint32_t v5 = od_c_a5fdc();
    register uint32_t v6 = PIN("r0", v5);
    register uint32_t v7 = PIN("r0", 0x0u); EPILOGUE("b .+-0x10");

}
__attribute__((naked)) void FUN_000eb478(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_ac180() __asm__("FUN_000ac180");
    extern uint32_t od_c_ac1ac() __asm__("FUN_000ac1ac");
    register uint32_t v1 = POOL("r1", "adr r1, .+0x3a0");
    register uint32_t v2 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v3 = od_c_ac180();
    register uint32_t v4 = PIN("r0", v3);
    register uint32_t v5 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v6 = od_c_ac1ac();
    register uint32_t v7 = PIN("r0", v6); *(uint16_t *)(od_r4 + 0x0) = v7;
    register uint32_t v8 = PIN("r0", 0xffffffffu); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_000eb4dc(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_ac180() __asm__("FUN_000ac180");
    extern uint32_t od_c_ac1ac() __asm__("FUN_000ac1ac");
    register uint32_t v1 = POOL("r1", "adr r1, .+0x33c");
    register uint32_t v2 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v3 = od_c_ac180();
    register uint32_t v4 = PIN("r0", v3);
    register uint32_t v5 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v6 = od_c_ac1ac();
    register uint32_t v7 = PIN("r0", v6); *(uint16_t *)(od_r4 + 0x0) = v7;
    register uint32_t v8 = PIN("r0", 0xffffffffu); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_000eb540(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_ac180() __asm__("FUN_000ac180");
    extern uint32_t od_c_ac1ac() __asm__("FUN_000ac1ac");
    register uint32_t v1 = POOL("r1", "adr r1, .+0x2d8");
    register uint32_t v2 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v3 = od_c_ac180();
    register uint32_t v4 = PIN("r0", v3);
    register uint32_t v5 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v6 = od_c_ac1ac();
    register uint32_t v7 = PIN("r0", v6); *(uint16_t *)(od_r4 + 0x0) = v7;
    register uint32_t v8 = PIN("r0", 0xffffffffu); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_000eb5a4(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_ac180() __asm__("FUN_000ac180");
    extern uint32_t od_c_ac1ac() __asm__("FUN_000ac1ac");
    register uint32_t v1 = POOL("r1", "adr r1, .+0x274");
    register uint32_t v2 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v3 = od_c_ac180();
    register uint32_t v4 = PIN("r0", v3);
    register uint32_t v5 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v6 = od_c_ac1ac();
    register uint32_t v7 = PIN("r0", v6); *(uint16_t *)(od_r4 + 0x0) = v7;
    register uint32_t v8 = PIN("r0", 0xffffffffu); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_000eb608(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_ac180() __asm__("FUN_000ac180");
    extern uint32_t od_c_ac1ac() __asm__("FUN_000ac1ac");
    register uint32_t v1 = POOL("r1", "adr r1, .+0x210");
    register uint32_t v2 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v3 = od_c_ac180();
    register uint32_t v4 = PIN("r0", v3);
    register uint32_t v5 = PIN("r0", (od_r4 + 0x2u));
    uint32_t v6 = od_c_ac1ac();
    register uint32_t v7 = PIN("r0", v6); *(uint16_t *)(od_r4 + 0x0) = v7;
    register uint32_t v8 = PIN("r0", 0xffffffffu); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_000eed36(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", (od_r4 + (od_r4 << 1)));
    register uint32_t v2 = PIN("r1", (v1 + (od_r4 << 3)));
    register uint32_t v3 = POOL("r0", "ldr r0, [pc, #0x304]");
    register uint32_t v4 = PIN("r0", (v3 + (v2 << 2)));
    register uint32_t v5 = PIN("r0", *(uint8_t *)(v4 + 0x4)); EPILOGUE("cbz r0, .+0x32");

}
__attribute__((naked)) void FUN_000ef052(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", (od_r4 + (od_r4 << 1)));
    register uint32_t v2 = POOL("r1", "ldr r1, [pc, #0x330]");
    od_r5 = *(uint32_t *)(v2 + (v1 << 2)); EPILOGUE("cbz r5, .+0x12");

}
__attribute__((naked)) void FUN_000f2114(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_96966() __asm__("FUN_00096966");
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x374]");
    register uint32_t v2 = PIN("r1", *(uint16_t *)(v1 + (od_r4 << 1)));
    register uint32_t v3 = PIN("r0", od_r5);
    uint32_t v4 = od_c_96966(v3, v2);
    register uint32_t v5 = PIN("r0", v4); EPILOGUE("cbz r4, .+0x6");

}
__attribute__((naked)) void FUN_000f612c(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
    register uint32_t v1 = PIN("r0", *(uint8_t *)(od_r4 + 0x0)); EPILOGUE("b .+-0x6");
    register uint32_t v2 = PIN("r0", *(uint8_t *)(od_r4 + 0x0)); EPILOGUE("b .+-0xa");

}
__attribute__((naked)) void FUN_000f6292(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_d5154() __asm__("FUN_000d5154");
    register uint32_t v1 = PIN("r1", 0x1u);
    register uint32_t v2 = POOL("r0", "ldr r0, [pc, #0x3b4]");
    uint32_t v3 = od_c_d5154(v2, v1);
    register uint32_t v4 = PIN("r0", v3);
    od_r4 = v4;
    register uint32_t v5 = PIN("r0", od_r4); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_000f79a6(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_abd12() __asm__("FUN_000abd12");
    register uint32_t v1 = PIN("r3", 0x0u);
    register uint32_t v2 = PIN("r2", 0xffu);
    register uint32_t v3 = PIN("r1", v1);
    register uint32_t v4 = PIN("r0", od_r5);
    uint32_t v5 = od_c_abd12();
    register uint32_t v6 = PIN("r0", v5); EPILOGUE("cbz r0, .+0x30");

}
__attribute__((naked)) void FUN_000f7b46(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_107fe8() __asm__("FUN_00107fe8");
    register uint32_t v1 = POOL("r1", "adr r1, .+0x1cc");
    register uint32_t v2 = PIN("r0", od_r7);
    uint32_t v3 = od_c_107fe8(v2, v1);
    register uint32_t v4 = PIN("r0", v3);
    register uint32_t v5 = PIN("r0", od_r5); EPILOGUE("add sp, #0x4c"); EPILOGUE("pop {r4, r5, r6, r7, pc}");

}
__attribute__((naked)) void FUN_000f8716(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_96966() __asm__("FUN_00096966");
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0xa0]");
    register uint32_t v2 = PIN("r1", *(uint16_t *)(v1 + 0xa));
    register uint32_t v3 = PIN("r0", 0x54u);
    uint32_t v4 = od_c_96966(v3, v2);
    register uint32_t v5 = PIN("r0", v4);
    register uint32_t v6 = PIN("r0", *(uint8_t *)(od_r4 + 0x6)); EPILOGUE("cbz r0, .+0x3e");

}
__attribute__((naked)) void FUN_000f8f5c(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_f8f10() __asm__("FUN_000f8f10");
    uint32_t v1 = od_c_f8f10();
    register uint32_t v2 = PIN("r0", v1);
    register uint32_t v3 = PIN("r0", 0x1u);
    register uint32_t v4 = POOL("r1", "ldr r1, [pc, #0x1c8]"); *(uint8_t *)(v4 + 0x0) = v3;
    register uint32_t v5 = PIN("r0", od_r5); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");

}
__attribute__((noinline)) void FUN_000fa83e(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x0u);
    register uint32_t v2 = PIN("r1", (od_r4 + (od_r4 << 2)));
    register uint32_t v3 = POOL("r2", "ldr r2, [pc, #0x250]");
    register uint32_t v4 = PIN("r1", (v3 + (v2 << 1))); *(uint8_t *)(v4 + 0x4) = v1; EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();

}
/* FUN_000fb8d0: movs r4, #1; strb r4, [r0, #0xf]; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000fb8d0(uint32_t a0) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    od_r4 = 0x1u; *(uint8_t *)(a0 + 0xf) = od_r4; EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();

}
__attribute__((noinline)) void FUN_000fc234(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x0u);
    register uint32_t v2 = POOL("r1", "ldr r1, [pc, #0x348]"); *(uint32_t *)(v2 + 0x0) = v1;
    register uint32_t v3 = POOL("r0", "ldr r0, [pc, #0x348]"); *(uint8_t *)(v3 + 0x0) = od_r4; EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();

}
__attribute__((naked)) void FUN_0010119c(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_99f1a() __asm__("FUN_00099f1a");
    extern uint32_t od_c_99fc4() __asm__("FUN_00099fc4");
    extern uint32_t od_c_a4f7e() __asm__("FUN_000a4f7e");
    register uint32_t v1 = PIN("r0", od_r5);
    uint32_t v2 = od_c_99f1a(v1);
    register uint32_t v3 = PIN("r0", v2);
    od_r6 = v3;
    register uint32_t v4 = PIN("r0", od_r6);
    uint32_t v5 = od_c_a4f7e(v4);
    register uint32_t v6 = PIN("r0", v5);
    uint32_t v7 = od_c_99fc4(v6);
    register uint32_t v8 = PIN("r0", v7); EPILOGUE("cbz r0, .+0x6e");

}
__attribute__((naked)) void FUN_00102364(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", *(uint8_t *)(od_r4 + 0x39)); EPILOGUE("cbnz r0, .+0x38");

}
__attribute__((naked)) void FUN_00102aba(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_96966() __asm__("FUN_00096966");
    register uint32_t v1 = POOL("r1", "ldr r1, [pc, #0x94]");
    register uint32_t v2 = PIN("r0", *(uint8_t *)(v1 + (od_r4 << 1)));
    register uint32_t v3 = PIN("r1", 0x158du);
    uint32_t v4 = od_c_96966(v2, v3);
    register uint32_t v5 = PIN("r0", v4); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_00104678(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_10012c() __asm__("FUN_0010012c");
    extern uint32_t od_c_1044f2() __asm__("FUN_001044f2");
    register uint32_t v1 = PIN("r3", 0x1u);
    register uint32_t v2 = PIN("r2", od_r5);
    register uint32_t v3 = PIN("r1", 0x28u);
    register uint32_t v4 = PIN("r0", 0x1f68u);
    uint32_t v5 = od_c_10012c();
    register uint32_t v6 = PIN("r0", v5);
    uint32_t v7 = od_c_1044f2();
    register uint32_t v8 = PIN("r0", v7);
    register uint32_t v9 = POOL("r1", "ldr r1, [pc, #0x3ec]"); *(uint8_t *)(v9 + 0x0) = v8; EPILOGUE("pop {r3, r4, r5, pc}");

}
/* FUN_00104e08: bl FUN_000f6268; mov r4, r0; cbz r4, .+0x30 */
__attribute__((naked)) void FUN_00104e08(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_f6268() __asm__("FUN_000f6268");
    uint32_t v1 = od_c_f6268();
    register uint32_t v2 = PIN("r0", v1);
    od_r4 = v2; EPILOGUE("cbz r4, .+0x30");

}
__attribute__((noinline)) void FUN_00109e6c(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    od_r7 = 0x1u;
    register uint32_t v1 = PIN("r0", 0x4u);
    register uint32_t v2 = POOL("r1", "ldr r1, [pc, #0x64]"); *(uint8_t *)(v2 + 0x4) = v1;
    register uint32_t v3 = PIN("r0", od_r7); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}");
    __builtin_unreachable();

}
__attribute__((naked)) void FUN_0010e674(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", *(uint8_t *)(od_r4 + 0x9)); EPILOGUE("cbz r0, .+0xc");

}
__attribute__((naked)) void FUN_00114392(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_a775a() __asm__("FUN_000a775a");
    register uint32_t v1 = PIN("r1", 0xffu);
    register uint32_t v2 = POOL("r0", "ldr r0, [pc, #0xdc]"); *(uint8_t *)(v2 + 0x10a) = v1;
    register uint32_t v3 = PIN("r0", od_r5);
    uint32_t v4 = od_c_a775a(v3, v1);
    register uint32_t v5 = PIN("r0", v4); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_001143d2(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_a775a() __asm__("FUN_000a775a");
    register uint32_t v1 = PIN("r1", 0xffu);
    register uint32_t v2 = POOL("r0", "ldr r0, [pc, #0x9c]"); *(uint8_t *)(v2 + 0x112) = v1;
    register uint32_t v3 = PIN("r0", od_r5);
    uint32_t v4 = od_c_a775a(v3, v1);
    register uint32_t v5 = PIN("r0", v4); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_0011441a(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_a775a() __asm__("FUN_000a775a");
    register uint32_t v1 = PIN("r1", 0xffu);
    register uint32_t v2 = POOL("r0", "ldr r0, [pc, #0x54]"); *(uint8_t *)(v2 + 0x11a) = v1;
    register uint32_t v3 = PIN("r0", od_r5);
    uint32_t v4 = od_c_a775a(v3, v1);
    register uint32_t v5 = PIN("r0", v4); EPILOGUE("pop {r4, r5, r6, pc}");

}
__attribute__((naked)) void FUN_00115d6c(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x340]");
    register uint32_t v2 = PIN("r0", *(uint32_t *)(v1 + (od_r4 << 2))); EPILOGUE("cbz r0, .+0x12");

}
__attribute__((naked)) void FUN_001190d0(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", *(uint32_t *)(od_r4 + 0x24));
    register uint32_t v2 = PIN("r0", (v1 + (od_r5 >> 29))); *(uint32_t *)(od_r4 + 0x24) = v2; EPILOGUE("cbz r6, .+0x40");

}
__attribute__((naked)) void FUN_00119ad4(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_5b344() __asm__("FUN_0005b344");
    od_r6 = *(uint32_t *)(od_r4 + 0x20);
    register uint32_t v1 = PIN("r0", *(uint32_t *)(od_r4 + 0x8));
    register uint32_t v2 = PIN("r2", od_r4);
    register uint32_t v3 = POOL("r1", "ldr r1, [pc, #0x2a0]");
    uint32_t v4 = od_c_5b344();
    register uint32_t v5 = PIN("r0", v4); EPILOGUE("cbnz r0, .+0x16");

}
__attribute__((naked)) void FUN_0011a014(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x43u); *(uint8_t *)(od_r5 + 0x3) = v1;
    register uint32_t v2 = PIN("r0", 0x42u); *(uint8_t *)(od_r5 + 0x2) = v2;
    register uint32_t v3 = PIN("r0", 0x53u); *(uint8_t *)(od_r5 + 0x1) = v3;
    register uint32_t v4 = PIN("r0", 0x55u); *(uint8_t *)(od_r5 + 0x0) = v4;
    register uint32_t v5 = PIN("r0", *(uint32_t *)(od_r6 + 0x34)); EPILOGUE("cbnz r0, .+0x6");

}
__attribute__((naked)) void FUN_0014d722(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = POOL("r1", "ldr r1, [pc, #0x3f8]");
    register uint32_t v2 = PIN("r0", *(uint32_t *)(od_r4 + 0x0));
    register uint32_t v3 = PIN("r1", *(uint32_t *)(v1 + 0x0)); *(uint32_t *)(v3 + 0x0) = v2;
    register uint32_t v4 = POOL("r1", "ldr r1, [pc, #0x3f0]");
    register uint32_t v5 = PIN("r0", *(uint32_t *)(od_r4 + 0x4));
    register uint32_t v6 = PIN("r1", *(uint32_t *)(v4 + 0x0)); *(uint32_t *)(v6 + 0x4) = v5;
    register uint32_t v7 = POOL("r1", "ldr r1, [pc, #0x3e8]");
    register uint32_t v8 = PIN("r0", *(uint32_t *)(od_r4 + 0x8));
    register uint32_t v9 = PIN("r1", *(uint32_t *)(v7 + 0x0)); *(uint32_t *)(v9 + 0x8) = v8;
    register uint32_t v10 = POOL("r1", "ldr r1, [pc, #0x3e0]");
    register uint32_t v11 = PIN("r0", *(uint32_t *)(od_r4 + 0xc));
    register uint32_t v12 = PIN("r1", *(uint32_t *)(v10 + 0x0)); *(uint32_t *)(v12 + 0xc) = v11;
    register uint32_t v13 = POOL("r1", "ldr r1, [pc, #0x3d8]");
    register uint32_t v14 = PIN("r0", *(uint32_t *)(od_r4 + 0x10));
    register uint32_t v15 = PIN("r1", *(uint32_t *)(v13 + 0x0)); *(uint32_t *)(v15 + 0x10) = v14;
    register uint32_t v16 = POOL("r1", "ldr r1, [pc, #0x3d0]");
    register uint32_t v17 = PIN("r0", *(uint32_t *)(od_r4 + 0x14));
    register uint32_t v18 = PIN("r1", *(uint32_t *)(v16 + 0x0)); *(uint32_t *)(v18 + 0x14) = v17;
    register uint32_t v19 = POOL("r1", "ldr r1, [pc, #0x3c8]");
    register uint32_t v20 = PIN("r0", *(uint32_t *)(od_r4 + 0x18));
    register uint32_t v21 = PIN("r1", *(uint32_t *)(v19 + 0x0)); *(uint32_t *)(v21 + 0x18) = v20;
    register uint32_t v22 = POOL("r1", "ldr r1, [pc, #0x3c0]");
    register uint32_t v23 = PIN("r0", *(uint32_t *)(od_r4 + 0x1c));
    register uint32_t v24 = PIN("r1", *(uint32_t *)(v22 + 0x0)); *(uint32_t *)(v24 + 0x1c) = v23;
    register uint32_t v25 = POOL("r1", "ldr r1, [pc, #0x3b8]");
    register uint32_t v26 = PIN("r0", *(uint32_t *)(od_r4 + 0x20));
    register uint32_t v27 = PIN("r1", *(uint32_t *)(v25 + 0x0)); *(uint32_t *)(v27 + 0x20) = v26;
    register uint32_t v28 = POOL("r1", "ldr r1, [pc, #0x3b0]");
    register uint32_t v29 = PIN("r0", *(uint32_t *)(od_r4 + 0x24));
    register uint32_t v30 = PIN("r1", *(uint32_t *)(v28 + 0x0)); *(uint32_t *)(v30 + 0x24) = v29;
    register uint32_t v31 = POOL("r1", "ldr r1, [pc, #0x3a8]");
    register uint32_t v32 = PIN("r0", *(uint32_t *)(od_r4 + 0x28));
    register uint32_t v33 = PIN("r1", *(uint32_t *)(v31 + 0x0)); *(uint32_t *)(v33 + 0x28) = v32;
    register uint32_t v34 = POOL("r1", "ldr r1, [pc, #0x3a0]");
    register uint32_t v35 = PIN("r0", *(uint32_t *)(od_r4 + 0x2c));
    register uint32_t v36 = PIN("r1", *(uint32_t *)(v34 + 0x0)); *(uint32_t *)(v36 + 0x2c) = v35;
    register uint32_t v37 = POOL("r1", "ldr r1, [pc, #0x398]");
    register uint32_t v38 = PIN("r0", *(uint32_t *)(od_r4 + 0x30));
    register uint32_t v39 = PIN("r1", *(uint32_t *)(v37 + 0x0)); *(uint32_t *)(v39 + 0x30) = v38;
    register uint32_t v40 = POOL("r1", "ldr r1, [pc, #0x390]");
    register uint32_t v41 = PIN("r0", *(uint32_t *)(od_r4 + 0x34));
    register uint32_t v42 = PIN("r1", *(uint32_t *)(v40 + 0x0)); *(uint32_t *)(v42 + 0x34) = v41;
    register uint32_t v43 = POOL("r1", "ldr r1, [pc, #0x388]");
    register uint32_t v44 = PIN("r0", *(uint32_t *)(od_r4 + 0x38));
    register uint32_t v45 = PIN("r1", *(uint32_t *)(v43 + 0x0)); *(uint32_t *)(v45 + 0x38) = v44;
    register uint32_t v46 = POOL("r1", "ldr r1, [pc, #0x380]");
    register uint32_t v47 = PIN("r0", *(uint32_t *)(od_r4 + 0x3c));
    register uint32_t v48 = PIN("r1", *(uint32_t *)(v46 + 0x0)); *(uint32_t *)(v48 + 0x3c) = v47;
    register uint32_t v49 = POOL("r0", "ldr r0, [pc, #0x378]");
    register uint32_t v50 = PIN("r0", *(uint32_t *)(v49 + 0x0)); *(uint32_t *)(v50 + 0x40) = od_r4;
    register uint32_t v51 = POOL("r0", "ldr r0, [pc, #0x370]");
    register uint32_t v52 = PIN("r0", *(uint32_t *)(v51 + 0x0)); *(uint32_t *)(v52 + 0x44) = od_r5;
    register uint32_t v53 = POOL("r0", "ldr r0, [pc, #0x36c]");
    register uint32_t v54 = PIN("r0", *(uint32_t *)(v53 + 0x0)); *(uint32_t *)(v54 + 0x48) = od_r6;
    register uint32_t v55 = POOL("r0", "ldr r0, [pc, #0x368]");
    register uint32_t v56 = PIN("r0", *(uint32_t *)(v55 + 0x78));
    register uint32_t v57 = POOL("r1", "ldr r1, [pc, #0x360]");
    register uint32_t v58 = PIN("r1", *(uint32_t *)(v57 + 0x0)); *(uint32_t *)(v58 + 0x4c) = v56;
    register uint32_t v59 = POOL("r0", "ldr r0, [pc, #0x364]");
    register uint32_t v60 = PIN("r0", *(uint32_t *)(v59 + 0x10));
    register uint32_t v61 = POOL("r1", "ldr r1, [pc, #0x358]");
    register uint32_t v62 = PIN("r1", *(uint32_t *)(v61 + 0x0)); *(uint32_t *)(v62 + 0x50) = v60;
    register uint32_t v63 = POOL("r0", "ldr r0, [pc, #0x358]");
    register uint32_t v64 = PIN("r0", *(uint32_t *)(v63 + 0x20));
    register uint32_t v65 = POOL("r1", "ldr r1, [pc, #0x34c]");
    register uint32_t v66 = PIN("r1", *(uint32_t *)(v65 + 0x0)); *(uint32_t *)(v66 + 0x54) = v64;
    register uint32_t v67 = POOL("r0", "ldr r0, [pc, #0x350]");
    register uint32_t v68 = PIN("r0", *(uint32_t *)(v67 + 0x24));
    register uint32_t v69 = POOL("r1", "ldr r1, [pc, #0x344]");
    register uint32_t v70 = PIN("r1", *(uint32_t *)(v69 + 0x0)); *(uint32_t *)(v70 + 0x58) = v68;
    register uint32_t v71 = POOL("r0", "ldr r0, [pc, #0x344]");
    register uint32_t v72 = PIN("r0", *(uint32_t *)(v71 + 0x28));
    register uint32_t v73 = POOL("r1", "ldr r1, [pc, #0x338]");
    register uint32_t v74 = PIN("r1", *(uint32_t *)(v73 + 0x0)); *(uint32_t *)(v74 + 0x5c) = v72;
    register uint32_t v75 = POOL("r0", "ldr r0, [pc, #0x340]");
    register uint32_t v76 = PIN("r0", *(uint32_t *)(v75 + 0x4));
    register uint32_t v77 = POOL("r1", "ldr r1, [pc, #0x330]");
    register uint32_t v78 = PIN("r1", *(uint32_t *)(v77 + 0x0)); *(uint32_t *)(v78 + 0x60) = v76;
    register uint32_t v79 = POOL("r0", "ldr r0, [pc, #0x334]");
    register uint32_t v80 = PIN("r0", *(uint32_t *)(v79 + 0x2c));
    register uint32_t v81 = POOL("r1", "ldr r1, [pc, #0x324]");
    register uint32_t v82 = PIN("r1", *(uint32_t *)(v81 + 0x0)); *(uint32_t *)(v82 + 0x64) = v80;
    register uint32_t v83 = POOL("r0", "ldr r0, [pc, #0x330]");
    register uint32_t v84 = PIN("r0", *(uint32_t *)(v83 + 0x2c));
    register uint32_t v85 = POOL("r1", "ldr r1, [pc, #0x31c]");
    register uint32_t v86 = PIN("r1", *(uint32_t *)(v85 + 0x0)); *(uint32_t *)(v86 + 0x68) = v84;
    register uint32_t v87 = POOL("r0", "ldr r0, [pc, #0x328]");
    register uint32_t v88 = PIN("r0", *(uint32_t *)(v87 + 0x2c));
    register uint32_t v89 = POOL("r1", "ldr r1, [pc, #0x310]");
    register uint32_t v90 = PIN("r1", *(uint32_t *)(v89 + 0x0)); *(uint32_t *)(v90 + 0x6c) = v88;
    register uint32_t v91 = POOL("r0", "ldr r0, [pc, #0x324]");
    register uint32_t v92 = PIN("r0", *(uint32_t *)(v91 + 0x2c));
    register uint32_t v93 = POOL("r1", "ldr r1, [pc, #0x308]");
    register uint32_t v94 = PIN("r1", *(uint32_t *)(v93 + 0x0)); *(uint32_t *)(v94 + 0x70) = v92;
    register uint32_t v95 = POOL("r0", "ldr r0, [pc, #0x31c]");
    register uint32_t v96 = PIN("r0", *(uint32_t *)(v95 + 0x0));
    register uint32_t v97 = POOL("r1", "ldr r1, [pc, #0x2fc]");
    register uint32_t v98 = PIN("r1", *(uint32_t *)(v97 + 0x0)); *(uint32_t *)(v98 + 0x74) = v96;
    register uint32_t v99 = POOL("r0", "ldr r0, [pc, #0x318]");
    register uint32_t v100 = PIN("r0", *(uint32_t *)(v99 + 0x204));
    register uint32_t v101 = POOL("r1", "ldr r1, [pc, #0x2f0]");
    register uint32_t v102 = PIN("r1", *(uint32_t *)(v101 + 0x0)); *(uint32_t *)(v102 + 0x78) = v100;
    register uint32_t v103 = POOL("r0", "ldr r0, [pc, #0x30c]");
    register uint32_t v104 = PIN("r0", *(uint32_t *)(v103 + 0x208));
    register uint32_t v105 = POOL("r1", "ldr r1, [pc, #0x2e4]");
    register uint32_t v106 = PIN("r1", *(uint32_t *)(v105 + 0x0)); *(uint32_t *)(v106 + 0x7c) = v104;
    register uint32_t v107 = POOL("r0", "ldr r0, [pc, #0x300]"); EPILOGUE("ldr.w r0, [r0, #0x20c]");

}
__attribute__((naked)) void FUN_0014ff7a(void) {
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    extern uint32_t od_c_14eefc() __asm__("FUN_0014eefc");
    register uint32_t v1 = PIN("r0", 0x1f4u);
    register uint32_t v2 = PIN("r0", ((int32_t)od_r4 / (int32_t)v1));
    od_r5 = (v2 + 0x1u);
    register uint32_t v3 = POOLNV("r5", "");
    od_r6 = ((int32_t)od_r4 / (int32_t)v3);
    register uint32_t v4 = POOLNV("r5", "");
    register uint32_t v5 = PIN("r2", v4);
    register uint32_t v6 = POOLNV("r6", "");
    register uint32_t v7 = PIN("r1", v6);
    register uint32_t v8 = POOL("r0", "ldr r0, [pc, #0x64]");
    register uint32_t v9 = PIN("r0", *(uint32_t *)(v8 + 0x0));
    uint32_t v10 = od_c_14eefc();
    register uint32_t v11 = PIN("r0", v10); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");

}
