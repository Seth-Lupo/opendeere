/* natural C wave m13a (opencode-m13a): bodies needing the r2..r11 register
 * reservations (same header as mcu_nat_r30.c). Each body was compiled with the
 * build's gcc -Os flags and byte-compared against the reference image
 * (out/waves/notes/m13a_nat.md). */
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
__attribute__((naked)) void FUN_000e6b4a(void) { uint32_t FUN_000e5cd6(void); register uint32_t v = PIN("r0", FUN_000e5cd6()); *(uint8_t *)(od_r4 + 0xb) = v; EPILOGUE("cbnz r6, .+0xa");  }
/* FUN_000eb14a: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc} */
__attribute__((naked)) void FUN_000eb14a(void) { register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); FUN_00101440(); EPILOGUE("add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc}"); }
/* FUN_000eb1ce: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc} */
__attribute__((naked)) void FUN_000eb1ce(void) { register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); FUN_00101440(); EPILOGUE("add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc}"); }
/* FUN_000eb252: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc} */
__attribute__((naked)) void FUN_000eb252(void) { register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); FUN_00101440(); EPILOGUE("add sp, #0x24; .inst.w 0xecbd8b02; pop {r4, r5, pc}"); }
/* FUN_000eda0a: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x1c; pop {r4, r5, pc} */
__attribute__((naked)) void FUN_000eda0a(void) { register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); FUN_00101440(); EPILOGUE("add sp, #0x1c; pop {r4, r5, pc}"); }
/* FUN_000eda96: ldrb.w r0, [r4, #0x24]; bl FUN_00101440; add sp, #0x1c; pop {r4, r5, pc} */
__attribute__((naked)) void FUN_000eda96(void) { register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x24)); FUN_00101440(); EPILOGUE("add sp, #0x1c; pop {r4, r5, pc}"); }
/* FUN_000f35de: movs r0, #0; mov r4, r0; mov r0, r4; pop {r3, r4, r5, pc} */
__attribute__((naked)) void FUN_000f35de(void) { __asm volatile("movs r0, #0\n" "mov r4, r0\n" "mov r0, r4\n" "pop {r3, r4, r5, pc}\n"); }
/* FUN_0010e5cc: ldr r0, [r4, #4]; cbnz r0, .+0x6 */
__attribute__((naked)) void FUN_0010e5cc(void) { register uint32_t v = PIN("r0", *(volatile uint32_t *)(od_r4 + 4)); EPILOGUE("cbnz r0, .+0x6"); }
/* FUN_0010fe74: ldrb.w r0, [r4, #0x390]; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */
__attribute__((naked)) void FUN_0010fe74(void) { register uint32_t x0_v = PIN("r0", *(volatile uint8_t *)(od_r4 + 0x390)); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}"); }
/* FUN_00110436: ldr r1, [r4, #0x20]; mov r0, r7; blx r1 */
__attribute__((naked)) void FUN_00110436(void) { register uint32_t t = PIN("r1", *(volatile uint32_t *)(od_r4 + 0x20)); register uint32_t a = PIN("r0", od_r7); EPILOGUE("blx r1"); }
/* FUN_0011050c: ldr r1, [r4, #0x20]; mov r0, r8; blx r1 */
__attribute__((naked)) void FUN_0011050c(void) { register uint32_t t = PIN("r1", *(volatile uint32_t *)(od_r4 + 0x20)); register uint32_t a = PIN("r0", od_r8); EPILOGUE("blx r1"); }
/* FUN_00119666: movs r0, #4; strb.w r0, [r4, #0x24]; movs r0, #1; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((naked)) void FUN_00119666(void) { register uint32_t v = PIN("r0", 4u); *(uint8_t *)(od_r4 + 0x24) = v; RET(1u); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); }
/* FUN_0011feac: ldr r4, [r7, #0x20]; cbnz r4, .+0x6 */
__attribute__((naked)) void FUN_0011feac(void) { register uint32_t v = PIN("r4", *(volatile uint32_t *)(od_r7 + 0x20)); EPILOGUE("cbnz r4, .+0x6"); }
/* FUN_001206ca: ldr r0, [r1, #0xc]; str r0, [r3, #0xc]; cbz r0, .+0x8 */
__attribute__((naked)) void FUN_001206ca(uint32_t a0, uint32_t a1) { register uint32_t x0_v = PIN("r0", *(volatile uint32_t *)(a1 + 0xc)); *(uint32_t *)(od_r3 + 0xc) = x0_v; EPILOGUE("cbz r0, .+0x8");  }
/* FUN_0012eeb2: ldr r4, [r1, #0x74]; str r6, [r5, #0x74] */
__attribute__((naked)) void FUN_0012eeb2(uint32_t a0, uint32_t a1) { register uint32_t x4_v = PIN("r4", *(volatile uint32_t *)(a1 + 0x74)); *(uint32_t *)(od_r5 + 0x74) = od_r6;  }
/* FUN_00139f36: subs r6, #0x42; strb r5, [r6, #6] */
__attribute__((naked)) void FUN_00139f36(void) { od_r6 -= 0x42u; register uint32_t z = PIN("r6", od_r6); *(uint8_t *)(z + 6) = od_r5; }
