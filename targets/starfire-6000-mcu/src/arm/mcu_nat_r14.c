/* natural C wave m7e (opencode-m7e): ARMCC pop-tail slices from
 * mcu_cat_c3.c / mcu_fix_d.c -- call wrappers and return thunks whose body
 * runs after the caller-visible push, so the reference ends in
 * pop {..., pc} (optionally after add sp, #imm). Reserving r2..r11 keeps
 * gcc away from the callee-saved argument registers, the functions are
 * naked and the reference pop text follows the C body verbatim.
 * Every entry was compiled with the build's gcc -Os flags and byte-compared
 * against the reference image (out/waves/notes/m7e_nat.md).
 * m13d: FUN_000c5da4 is the only slice whose whole body is caller-visible
 * (push-less leaf), so it is plain non-naked C ending in __builtin_unreachable().

 * Wave m14f (opencode-m14d): naked dropped - noinline + __builtin_unreachable() + a zero-code dummy pointer use of reserved r5
 * (m14d/m14e recipes, out/waves/notes/m14f_nat.md).; 45 call wrappers stay naked
 * Wave m15b (opencode-m15b): the 45 call wrappers converted to noinline real C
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
#define PIN0(x) ({ register uint32_t q __asm__("r0"); __asm volatile("" : "=r"(q) : "0"(x)); q; })
#define PIN1(x) ({ register uint32_t q __asm__("r1"); __asm volatile("" : "=r"(q) : "0"(x)); q; })
#define PIN2(x) ({ __asm volatile("" : "=r"(od_r2) : "0"(x)); od_r2; })
#define PIN3(x) ({ __asm volatile("" : "=r"(od_r3) : "0"(x)); od_r3; })
#define PIN4(x) ({ __asm volatile("" : "=r"(od_r4) : "0"(x) : "memory"); od_r4; })
#define PINR(n, x) ({ __asm volatile("" : "=r"(od_r##n) : "0"(x)); od_r##n; })
#define PIN32(a3, a2, a1) ({ uint32_t q1_; __asm volatile("" : "=r"(od_r3), "=r"(od_r2), "=r"(q1_) : "0"(a3), "1"(a2), "2"(a1)); q1_; })
#define PINC(a1) ({ uint32_t q1_; __asm volatile("" : "=r"(od_r3), "=r"(q1_) : "1"(a1)); q1_; })
#define PINB(a2, a1) ({ uint32_t q1_; __asm volatile("" : "=r"(od_r3), "=r"(od_r2), "=r"(q1_) : "1"(a2), "2"(a1)); q1_; })
#define EPILOGUE(s) __asm volatile(s)
#define GUARD(a) __asm volatile("" :: "i"(a))
#define SPMOV(reg) ({ register uint32_t q __asm__(reg); __asm volatile("mov %0, sp" : "=r"(q)); q; })
#define SPADD(reg, off) ({ register uint32_t q __asm__(reg); __asm volatile("add %0, sp, #" #off : "=r"(q)); q; })
#define SPLD(off) ({ register uint32_t q __asm__("r0"); __asm volatile("ldr %0, [sp, #" #off "]" : "=r"(q)); q; })

extern uint32_t FUN_00042d42();
extern uint32_t FUN_0005fb78();
extern uint32_t FUN_00067e94();
extern uint32_t FUN_00088dd4();
extern uint32_t FUN_00097f5e();
extern uint32_t FUN_00097f72();
extern uint32_t FUN_00098772();
extern uint32_t FUN_000a2050();
extern uint32_t FUN_000a4902();
extern uint32_t FUN_000a5fdc();
extern uint32_t FUN_000a60c8();
extern uint32_t FUN_000a7778();
extern uint32_t FUN_000a79de();
extern uint32_t FUN_000a7a14();
extern uint32_t FUN_000a9964();
extern uint32_t FUN_000aa068();
extern uint32_t FUN_000ac0e8();
extern uint32_t FUN_000ac1ac();
extern uint32_t FUN_000b60fc();
extern uint32_t FUN_000b94d6();
extern uint32_t FUN_000be728();
extern uint32_t FUN_000c22e8();
extern uint32_t FUN_000cc4cc();
extern uint32_t FUN_000cf0d4();
extern uint32_t FUN_000cf5da();
extern uint32_t FUN_000d049c();
extern uint32_t FUN_000d0518();
extern uint32_t FUN_000d0f24();
extern uint32_t FUN_000d4fb4();
extern uint32_t FUN_000e207c();
extern uint32_t FUN_000e88b4();
extern uint32_t FUN_000fb2f8();
extern uint32_t FUN_000fba72();
extern uint32_t FUN_000fbbac();
extern uint32_t FUN_000fbc3a();
extern uint32_t FUN_000ffa0c();

/* 0x000a9a14: movs r0, #5; bl #0xa9964; pop {r4, pc} */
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
__attribute__((noinline)) void FUN_000a9a14(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000a9a14u); CALL1(FUN_000a9964, 5u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000a9d20: bl #0xa2050; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000a9d20(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000a9d20u); CALL0(FUN_000a2050); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000e2942: bl #0xa7778; add r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000e2942(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000e2942u); RET(CALL0(FUN_000a7778) + od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000a5110: bl #0x42d42; bl #0xb94d6; pop {r4, pc} */
__attribute__((noinline)) void FUN_000a5110(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000a5110u); CALL0(FUN_00042d42); CALL0(FUN_000b94d6); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000d5a5e: cbz r5, #0xd5a66; mov r0, r5; bl #0xe207c; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d5a5e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d5a5eu); if (od_r5) CALL1(FUN_000e207c, PIN0(od_r5)); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000d6fc8: uxtb r0, r6; bl #0xfbc3a; movs r0, #1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d6fc8(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d6fc8u); CALL1(FUN_000fbc3a, (uint8_t)od_r6); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000d7474: movs r0, #0x19; bl #0x67e94; add sp, #0x3c; pop {pc} */
__attribute__((noinline)) void FUN_000d7474(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d7474u); CALL1(FUN_00067e94, 0x19u); EPILOGUE("add sp, #0x3c; pop {pc}"); __builtin_unreachable(); }

/* 0x000a516a: movs r1, #0; movs r0, #0x78; bl #0xa60c8; mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000a516a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000a516au); CALL2(FUN_000a60c8, 0x78u, 0u); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000c4dea: bl #0xcf5da; bl #0xcf0d4; add sp, #0xc8; pop {r4, pc} */
__attribute__((noinline)) void FUN_000c4dea(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000c4deau); CALL0(FUN_000cf5da); CALL0(FUN_000cf0d4); EPILOGUE("add sp, #0xc8; pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000d1b0c: mov r1, r4; movs r0, #0x14; bl #0xa60c8; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000d1b0c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d1b0cu); uint32_t q1 = PIN1(od_r4); uint32_t q0 = PIN0(0x14u); CALL2(FUN_000a60c8, q0, q1); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000d6fa0: movs r1, #0; mov r0, r5; bl #0xfba72; movs r0, #1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d6fa0(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d6fa0u); CALL2(FUN_000fba72, od_r5, 0u); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000d701c: mov r1, r5; movs r0, #1; bl #0xfbbac; movs r0, #1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d701c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d701cu); uint32_t q1 = PIN1(od_r5); uint32_t q0 = PINI(0, 1u); CALL2(FUN_000fbbac, q0, q1); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000d7044: mov r1, r5; movs r0, #2; bl #0xfbbac; movs r0, #1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d7044(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d7044u); uint32_t q1 = PIN1(od_r5); uint32_t q0 = PIN0(2u); CALL2(FUN_000fbbac, q0, q1); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000d706c: mov r1, r5; movs r0, #4; bl #0xfbbac; movs r0, #1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d706c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d706cu); uint32_t q1 = PIN1(od_r5); uint32_t q0 = PIN0(4u); CALL2(FUN_000fbbac, q0, q1); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000d7094: mov r1, r5; movs r0, #8; bl #0xfbbac; movs r0, #1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d7094(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d7094u); uint32_t q1 = PIN1(od_r5); uint32_t q0 = PIN0(8u); CALL2(FUN_000fbbac, q0, q1); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000ac630: mov r2, r4; add r1, sp, #4; mov r0, r7; bl #0x5fb78; add sp, #0x6c; pop {r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ac630(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000ac630u); uint32_t q2 = PIN2(od_r4); uint32_t q1 = SPADD("r1", 4); uint32_t q0 = PIN0(od_r7); CALL3(FUN_0005fb78, q0, q1, od_r2); EPILOGUE("add sp, #0x6c; pop {r4, r5, r6, r7, pc}"); __builtin_unreachable(); }

/* 0x000b6c5a: mov r1, r6; mov r0, r5; bl #0xb60fc; mov r4, r0; mov r0, r4; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000b6c5a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000b6c5au); od_r4 = CALL2(FUN_000b60fc, od_r5, od_r6); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000c23c0: nop ; mov r0, r4; bl #0xc22e8; mov r0, r8; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000c23c0(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000c23c0u); __asm volatile("nop"); CALL1(FUN_000c22e8, od_r4); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000ca8ec: mov r2, r4; add r1, sp, #4; mov r0, r7; bl #0x5fb78; add sp, #0x74; pop {r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ca8ec(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000ca8ecu); uint32_t q2 = PIN2(od_r4); uint32_t q1 = SPADD("r1", 4); uint32_t q0 = PIN0(od_r7); CALL3(FUN_0005fb78, q0, q1, od_r2); EPILOGUE("add sp, #0x74; pop {r4, r5, r6, r7, pc}"); __builtin_unreachable(); }

/* 0x000d1bc8: mov r1, r4; movs r0, #0x13; bl #0xa60c8; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000d1bc8(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d1bc8u); uint32_t q1 = PIN1(od_r4); uint32_t q0 = PIN0(0x13u); CALL2(FUN_000a60c8, q0, q1); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000dad4c: mov r1, r4; mov.w r0, #0x124; bl #0xa60c8; mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000dad4c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000dad4cu); uint32_t q1 = PIN1(od_r4); uint32_t q0 = PIN0(0x124u); CALL2(FUN_000a60c8, q0, q1); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000a9a7c: ldr r5, [r4]; ldrb r0, [r4, #6]; adds r0, r0, #1; strb r0, [r4, #6]; bl #0xa2050; mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000a9a7c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000a9a7cu); od_r5 = *(volatile uint32_t *)od_r4; uint32_t x = PIN0(*(volatile uint8_t *)(od_r4 + 6u)); uint32_t q0; __asm volatile(".hword 0x1c40" : "=r"(q0) : "0"(x)); *(uint8_t *)(od_r4 + 6u) = q0; CALL1(FUN_000a2050, q0); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000b1aa2: movs r3, #1; mov r2, r4; movs r1, #2; mov r0, r1; bl #0xa5fdc; ldr r0, [sp, #4]; pop {r2, r3, r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000b1aa2(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000b1aa2u); uint32_t q1 = PIN32(1u, od_r4, 2u); uint32_t q0 = PIN0(q1); CALL4(FUN_000a5fdc, q0, q1, od_r2, od_r3); RET(SPLD(4)); EPILOGUE("pop {r2, r3, r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000b1b94: movs r3, #1; mov r2, r5; movs r1, #3; movs r0, #2; bl #0xa5fdc; ldr r0, [sp, #4]; pop {r2, r3, r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000b1b94(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000b1b94u); uint32_t q1 = PIN32(1u, od_r5, 3u); uint32_t q0 = PIN0(2u); CALL4(FUN_000a5fdc, q0, q1, od_r2, od_r3); RET(SPLD(4)); EPILOGUE("pop {r2, r3, r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000d0602: mov r0, r5; bl #0xd0518; mov r0, r5; bl #0xd049c; mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d0602(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d0602u); CALL1(FUN_000d0518, od_r5); CALL1(FUN_000d049c, od_r5); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000d111c: movs r1, #1; movs r0, #0x11; bl #0xffa0c; bl #0xd0f24; add sp, #0x3c; pop {pc} */
__attribute__((noinline)) void FUN_000d111c(uint32_t a0) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d111cu); CALL2(FUN_000ffa0c, 0x11u, 1u); CALL0(FUN_000d0f24); EPILOGUE("add sp, #0x3c; pop {pc}"); __builtin_unreachable(); }

/* 0x000d6f74: movs r3, #0; movs r2, #1; sxth r1, r5; mov r0, r3; bl #0xfb2f8; movs r0, #1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d6f74(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000d6f74u); uint32_t q3 = PINI(3, 0u); uint32_t q2 = PINI(2, 1u); uint32_t q1 = PINC((uint32_t)(int16_t)od_r5); uint32_t q0 = PIN0(od_r3); CALL4(FUN_000fb2f8, q0, q1, od_r2, od_r3); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000b17f4: movs r3, #1; mov r2, r5; mov r1, r3; movs r0, #2; bl #0xa5fdc; mov r0, r6; add sp, #0x10; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000b17f4(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000b17f4u); uint32_t q3 = PIN3(1u); uint32_t q1 = PINB(od_r5, q3); uint32_t q0 = PIN0(2u); CALL4(FUN_000a5fdc, q0, q1, od_r2, od_r3); RET(od_r6); EPILOGUE("add sp, #0x10; pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000b1a38: movs r3, #1; mov r2, r6; movs r1, #2; mov r0, r1; bl #0xa5fdc; ldr r0, [sp, #4]; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000b1a38(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000b1a38u); uint32_t q1 = PIN32(1u, od_r6, 2u); uint32_t q0 = PIN0(q1); CALL4(FUN_000a5fdc, q0, q1, od_r2, od_r3); RET(SPLD(4)); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000b1b22: movs r3, #1; mov r2, r6; movs r1, #3; movs r0, #2; bl #0xa5fdc; ldr r0, [sp, #4]; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000b1b22(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000b1b22u); uint32_t q1 = PIN32(1u, od_r6, 3u); uint32_t q0 = PIN0(2u); CALL4(FUN_000a5fdc, q0, q1, od_r2, od_r3); RET(SPLD(4)); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000bb128: movs r3, #1; movs r2, #2; mov r1, r4; movs r0, #0x5f; bl #0xa5fdc; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000bb128(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000bb128u); uint32_t q1 = PIN32(1u, 2u, od_r4); uint32_t q0 = PIN0(0x5fu); CALL4(FUN_000a5fdc, q0, q1, od_r2, od_r3); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000be87c: cmp r7, r8; beq #0xbe88a; mov.w r1, #0x1000; mov r0, r5; bl #0xbe728; mov r0, r5; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000be87c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000be87cu); if (od_r7 != od_r8) CALL2(FUN_000be728, od_r5, 0x1000u); RET(od_r5); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000da52e: bl #0xa4902; mov r6, r0; uxth r1, r4; mov r3, r5; mov r2, r6; movs r0, #0x49; bl #0xa5fdc; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000da52e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000da52eu); od_r6 = CALL0(FUN_000a4902); CALL4(FUN_000a5fdc, 0x49u, (uint16_t)od_r4, od_r6, od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000da586: bl #0xa4902; mov r6, r0; uxth r1, r5; mov r3, r4; mov r2, r6; movs r0, #0x4a; bl #0xa5fdc; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000da586(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000da586u); od_r6 = CALL0(FUN_000a4902); CALL4(FUN_000a5fdc, 0x4au, (uint16_t)od_r5, od_r6, od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000da63e: bl #0xa4902; mov r6, r0; uxth r1, r5; mov r3, r4; mov r2, r6; movs r0, #0x49; bl #0xa5fdc; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000da63e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000da63eu); od_r6 = CALL0(FUN_000a4902); CALL4(FUN_000a5fdc, 0x49u, (uint16_t)od_r5, od_r6, od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000da696: bl #0xa4902; mov r6, r0; uxth r1, r5; mov r3, r4; mov r2, r6; movs r0, #0x4a; bl #0xa5fdc; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000da696(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000da696u); od_r6 = CALL0(FUN_000a4902); CALL4(FUN_000a5fdc, 0x4au, (uint16_t)od_r5, od_r6, od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000e0ade: mov r0, sb; bl #0xa79de; add r0, sp, #4; bl #0xa7a14; mov r0, r6; add sp, #0x150; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */
__attribute__((noinline)) void FUN_000e0ade(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000e0adeu); CALL1(FUN_000a79de, od_r9); CALL1(FUN_000a7a14, SPADD("r0", 4)); RET(od_r6); EPILOGUE("add sp, #0x150; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable(); }

/* 0x000bd1c0: mov r0, r5; bl #0xac1ac; mov r6, r0; mov r1, r5; mov r0, r4; bl #0xac0e8; mov r0, r6; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */
__attribute__((noinline)) void FUN_000bd1c0(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000bd1c0u); od_r6 = CALL1(FUN_000ac1ac, od_r5); CALL2(FUN_000ac0e8, od_r4, od_r5); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable(); }

/* 0x000be832: mov.w r0, #0xf0000; mov r6, r0; mov.w r1, #0x1000; mov r0, r6; bl #0xbe728; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000be832(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000be832u); PINR(6, PIN0(0xf0000u)); CALL2(FUN_000be728, od_r6, 0x1000u); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000c3c00: cmp r4, #0xa; bne #0xc3c10; mov r2, r4; mov r1, r6; mov r0, r5; bl #0xe88b4; mov r7, r0; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000c3c00(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000c3c00u); if (od_r4 == 10u) od_r7 = CALL3(FUN_000e88b4, od_r5, od_r6, od_r4); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000cd266: cmp.w r8, #0; beq #0xcd272; mov r0, r8; bl #0xaa068; cmp.w sb, #0; beq #0xcd27e; mov r0, sb; bl #0xaa068; ldr r0, [sp, #4]; add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */
__attribute__((noinline)) void FUN_000cd266(uint32_t a0) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000cd266u); if (od_r8) CALL1(FUN_000aa068, PIN0(od_r8)); if (od_r9) CALL1(FUN_000aa068, PIN0(od_r9)); RET(SPLD(4)); EPILOGUE("add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable(); }

/* 0x000c50e0: cmp r4, #4; bne #0xc50f0; movs r0, #6; bl #0x98772; movs r0, #0; bl #0x97f5e; cmp r4, #1; bne #0xc5100; movs r0, #0; bl #0x98772; movs r0, #6; bl #0x97f5e; mov r0, sp; bl #0x97f72; add sp, #0xc8; pop {r4, pc} */
__attribute__((noinline)) void FUN_000c50e0(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000c50e0u); if (od_r4 == 4u) { CALL1(FUN_00098772, 6u); CALL1(FUN_00097f5e, 0u); } if (od_r4 == 1u) { CALL1(FUN_00098772, 0u); CALL1(FUN_00097f5e, 6u); } CALL1(FUN_00097f72, SPMOV("r0")); EPILOGUE("add sp, #0xc8; pop {r4, pc}"); __builtin_unreachable(); }

/* 0x000cf13e: mov r2, r5; mov r1, r7; mov r0, r6; bl #0x5fb78; cmp r5, r4; bge #0xcf156; subs r1, r4, r5; adds r0, r6, r5; movs r2, #0xff; bl #0xd4fb4; mov r0, r4; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000cf13e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000cf13eu); uint32_t q2 = PIN2(od_r5); uint32_t q1 = PIN1(od_r7); uint32_t q0 = PIN0(od_r6); CALL3(FUN_0005fb78, q0, q1, od_r2); if ((int32_t)od_r5 < (int32_t)od_r4) { q1 = PIN1(od_r4 - od_r5); q0 = PIN0(od_r6 + od_r5); q2 = PIN2(0xffu); CALL3(FUN_000d4fb4, q0, q1, od_r2); } RET(od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000b7542: cmp r5, #2; bgt #0xb754a; movs r4, #0xde; b #0xb755a; subs r0, r5, #2; str r0, [sp]; mov r2, sp; mov r1, r7; mov r0, r6; bl #0x88dd4; mov r4, r0; mov r0, r4; pop {r3, r4, r5, r6, r7, pc} */

/* 0x000cc5d8: nop ; cmp.w sl, #0; beq #0xcc5ec; cmp.w fp, #1; bne #0xcc5ec; mov r0, r4; bl #0xcc4cc; mov r0, sl; add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */
__attribute__((noinline)) void FUN_000cc5d8(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000cc5d8u); __asm volatile("nop"); if (od_r10 && od_r11 == 1u) CALL1(FUN_000cc4cc, od_r4); RET(od_r10); EPILOGUE("add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable(); }

/* 0x000e5f82: movs r2, #0xff; movs r1, #8; adds r0, r4, #4; bl #0xd4fb4; movs r0, #1; add sp, #4; vpop {d8, d9, d10; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000e5f82(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000e5f82u); uint32_t q2 = PIN2(0xffu); uint32_t q1 = PIN1(8u); uint32_t q0 = PIN0(od_r4 + 4u); CALL3(FUN_000d4fb4, q0, q1, od_r2); RET(1u); EPILOGUE("add sp, #4"); EPILOGUE(".fpu fpv4-sp-d16"); EPILOGUE("vpop {d8, d9, d10}"); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }

/* 0x000996b6: bx lr; movs r0, #0; b #0x996b6 */
__attribute__((noinline)) void FUN_000996b6(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000996b6u); __asm volatile("bx lr"); EPILOGUE("movs r0, #0"); EPILOGUE("b .-4"); EPILOGUE(""); __builtin_unreachable(); }

/* 0x000c5da4: movs r0, #0; str r0, [r5]; movs r4, #0xde; mov r0, r4; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */
__attribute__((target("thumb"))) void FUN_000c5da4(void) { GUARD(0x000c5da4u); uint32_t q0 = PIN0(0u); *(volatile uint32_t *)od_r5 = q0; __asm volatile("movs %0, #0xde" : "=r"(od_r4)); RET(od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable(); }

/* 0x000c0770: mov r0, r7; add sp, #0x1c; pop {r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000c0770(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000c0770u); RET(od_r7); EPILOGUE("add sp, #0x1c; pop {r4, r5, r6, r7, pc}"); __builtin_unreachable(); }

/* 0x000c6052: mov.w r5, #-1; mov r0, r5; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */
__attribute__((noinline)) void FUN_000c6052(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000c6052u); od_r5 = 0xffffffffu; RET(od_r5); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable(); }

/* 0x000abd0a: mov r0, r8; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */
__attribute__((noinline)) void FUN_000abd0a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000abd0au); RET(od_r8); EPILOGUE("add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable(); }

/* 0x000aed9a: movs r5, #0xde; mov r0, r5; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000aed9a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000aed9au); od_r5 = 0xdeu; RET(od_r5); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }

/* 0x000e09b4: mov r0, r3; mov r1, r4; pop {r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000e09b4(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000e09b4u); RET(od_r3); PIN1(od_r4); EPILOGUE("pop {r4, r5, r6, r7, pc}"); __builtin_unreachable(); }

/* 0x000cc17a: nop ; mov r0, sl; add sp, #0x18; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */
__attribute__((noinline)) void FUN_000cc17a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000cc17au); __asm volatile("nop"); RET(od_r10); EPILOGUE("add sp, #0x18; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable(); }

/* 0x000968fc: nop ; nop ; nop ; mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000968fc(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000968fcu); __asm volatile("nop; nop; nop"); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x0009dcc4: movw r0, #0xffff; strh r0, [r4]; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dcc4(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0009dcc4u); *(volatile uint16_t *)od_r4 = 0xffffu; EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x0009dcee: movs r0, #0; strh r0, [r4]; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dcee(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0009dceeu); *(volatile uint16_t *)od_r4 = 0u; EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000a4742: strb r0, [r6]; mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000a4742(uint32_t a0) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000a4742u); *(uint8_t *)od_r6 = a0; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000abbf8: ldrb r0, [r4]; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */
__attribute__((noinline)) void FUN_000abbf8(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000abbf8u); RET(*(volatile uint8_t *)od_r4); EPILOGUE("add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable(); }

/* 0x00096ea0: mov r0, r4; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00096ea0(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00096ea0u); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x00097b76: mov r0, r4; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00097b76(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00097b76u); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x00098e96: mov r0, r4; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00098e96(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00098e96u); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000c2ae4: mov r0, r4; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000c2ae4(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000c2ae4u); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000c70e4: mov r0, r4; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000c70e4(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000c70e4u); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x000cae68: mov r0, r4; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000cae68(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000cae68u); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x0009839e: movs r0, #1; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009839e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0009839eu); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* 0x00096960: mov r0, sl; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */
__attribute__((noinline)) void FUN_00096960(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00096960u); RET(od_r10); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}"); __builtin_unreachable(); }

/* 0x00096fc2: mov r0, sl; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */
__attribute__((noinline)) void FUN_00096fc2(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00096fc2u); RET(od_r10); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}"); __builtin_unreachable(); }

/* 0x00097160: mov r0, sl; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */
__attribute__((noinline)) void FUN_00097160(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00097160u); RET(od_r10); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}"); __builtin_unreachable(); }
