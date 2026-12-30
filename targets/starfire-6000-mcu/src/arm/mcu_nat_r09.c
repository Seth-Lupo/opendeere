/* natural C wave m6d (opencode-m6d), register-reserved variant: ARMCC call
 * wrappers that take their arguments from callee-saved registers (mov r0,r4 /
 * ldrb r0,[r4,#k] / add.w r0,r5,#imm) or from small immediates, then return
 * through pop {..., pc}. Reserving r2..r9 keeps gcc from reusing those
 * registers so the reference argument moves stay in place; the functions are
 * naked so the reference pop text can follow the C body verbatim instead of a
 * gcc-generated push {r7,lr} frame. Statement-expression asms pin the return
 * value into r0 (RET) and reproduce the post-call byte loads. Every entry was
 * compiled with the build's gcc -Os flags and byte-compared against the
 * reference image (out/waves/notes/m6d_nat.md).
 *
 * Only functions re-verified under this header may live here.
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef unsigned int uintptr_t;

/* r2..r9 reserved for the whole file (extends the r2/r3 scheme of mcu_nat_r05.c) */
register uint32_t od_r2 __asm__("r2");
register uint32_t od_r3 __asm__("r3");
register uint32_t od_r4 __asm__("r4");
register uint32_t od_r5 __asm__("r5");
register uint32_t od_r6 __asm__("r6");
register uint32_t od_r7 __asm__("r7");
register uint32_t od_r8 __asm__("r8");
register uint32_t od_r9 __asm__("r9");

#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define EPILOGUE(s) __asm volatile(s)

extern uint32_t FUN_0004b7aa();
extern uint32_t FUN_0004dab8();
extern void FUN_0004dd44(void);
extern void FUN_00050c94(void);
extern void FUN_000572f2(void);
extern void FUN_00057622(void);
extern void FUN_00058a92(void);
extern void FUN_00059734(void);
extern void FUN_00059db2(void);
extern void FUN_0005b796(void);
extern void FUN_0006289e(void);
extern void FUN_000679bc(void);
extern void FUN_0006f340(void);
extern uint32_t FUN_00072c14();
extern void FUN_000737a4(void);
extern uint32_t FUN_0007cc00();
extern uint32_t FUN_0007cd32();
extern void FUN_0007cd70(void);
extern void FUN_00080a30(void);
extern uint32_t FUN_000825d0();
extern uint32_t FUN_000828ec();
extern void FUN_00082944(void);
extern void FUN_000836c8(void);
extern uint32_t FUN_000861f2();
extern void FUN_0008821c(void);
extern uint32_t FUN_000956ac();
extern uint32_t FUN_000a3cfe();
extern uint32_t FUN_000a60c8();
extern uint32_t FUN_000a775a();
extern uint32_t FUN_000a98b2();
extern uint32_t FUN_000a9d28();
extern uint32_t FUN_000b1520();
extern uint32_t FUN_000b2d68();
extern uint32_t FUN_000da342();
extern void FUN_000e8daa(void);
extern void FUN_000e8e8e(void);
extern void FUN_000eac58(void);
extern void FUN_000eadc4(void);
extern void FUN_000eae26(void);
extern void FUN_000eae6c(void);
extern void FUN_000eaf3e(void);
extern void FUN_000eb0cc(void);
extern void FUN_000eb44e(void);
extern void FUN_000eb4b2(void);
extern void FUN_000eb516(void);
extern void FUN_000eb57a(void);
extern void FUN_000eb5de(void);
extern void FUN_000eb642(void);
extern void FUN_000eb724(void);
extern void FUN_000ebd7e(void);
extern void FUN_000ec1a6(void);
extern void FUN_000ec200(void);
extern void FUN_000ec25c(void);
extern void FUN_000ec2b4(void);
extern void FUN_000ec79e(void);
extern void FUN_000ec7ec(void);
extern void FUN_000ecd82(void);
extern void FUN_000ecf28(void);
extern void FUN_000ecfc0(void);
extern void FUN_000ed196(void);
extern void FUN_000ed202(void);
extern void FUN_000ed2b0(void);
extern void FUN_000ed440(void);
extern void FUN_000ed5a2(void);
extern void FUN_000ed720(void);
extern void FUN_000ed760(void);
extern void FUN_000ed7a0(void);
extern void FUN_000ed896(void);
extern void FUN_000ed984(void);
extern void FUN_000edc12(void);
extern void FUN_000edd54(void);
extern void FUN_000f3b38(void);
extern uint32_t FUN_000f9246();
extern void FUN_000f92c4(void);
extern uint32_t FUN_000f9710();
extern void FUN_000fe8ec(void);
extern uint32_t FUN_000ffa0c();
extern uint32_t FUN_00101440();
extern void FUN_001052b8(void);
extern void FUN_0010532c(void);
extern void FUN_001055de(void);
extern void FUN_0010564e(void);
extern void FUN_001056c8(void);
extern void FUN_0010575a(void);
extern void FUN_001057f0(void);
extern void FUN_00109278(void);
extern void FUN_0010933c(void);
extern uint32_t FUN_001096b0();
extern uint32_t FUN_0010ccfa();
extern void FUN_0010cd1c(void);
extern uint32_t FUN_0010e888();
extern void FUN_0010ed52(void);
extern void FUN_0010edac(void);
extern void FUN_0010ee0a(void);
extern void FUN_0010f9aa(void);
extern void FUN_0011f78c(void);

/* 0x0804dd44: mov r0, sb; bl #0x80a775a; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */
__attribute__((noinline)) void FUN_0004dd44(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r9);__asm volatile("bl FUN_000a775a"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");  __builtin_unreachable(); }

/* 0x08050c94: movs r1, #0xf9; movs r0, #2; bl #0x80a60c8; mov r0, sb; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */
__attribute__((noinline)) void FUN_00050c94(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0xf9u); PIN("r0", 2u);__asm volatile("bl FUN_000a60c8"); RET(od_r9); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");  __builtin_unreachable(); }

/* 0x080572f2: add.w r0, r6, #0x14; bl #0x80a98b2; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, pc} */
__attribute__((noinline)) void FUN_000572f2(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r6 + 20);__asm volatile("bl FUN_000a98b2"); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, pc}");  __builtin_unreachable(); }

/* 0x08057622: add.w r0, r5, #0x14; bl #0x80a98b2; pop {r1, r2, r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_00057622(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r5 + 20);__asm volatile("bl FUN_000a98b2"); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x08058a92: add.w r0, r5, #0x14; bl #0x80a98b2; pop {r1, r2, r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_00058a92(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r5 + 20);__asm volatile("bl FUN_000a98b2"); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x08059734: add.w r0, r6, #0x14; bl #0x80a98b2; pop {r1, r2, r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_00059734(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r6 + 20);__asm volatile("bl FUN_000a98b2"); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x08059db2: add.w r0, r5, #0x14; bl #0x80a98b2; pop {r1, r2, r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_00059db2(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r5 + 20);__asm volatile("bl FUN_000a98b2"); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x0805b796: nop; bl #0x804b7aa; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0005b796(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); __asm volatile("bl FUN_0004b7aa"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x0806289e: mov r1, r5; mov r0, r4; bl #0x80a9d28; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0006289e(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", od_r5); PIN("r0", od_r4);__asm volatile("bl FUN_000a9d28"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080679bc: mov r1, r4; movs r0, #0x16; bl #0x80a60c8; mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000679bc(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", od_r4); PIN("r0", 0x16u);__asm volatile("bl FUN_000a60c8"); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x0806f340: bl #0x80b2d68; pop {r4, pc} */
__attribute__((noinline)) void FUN_0006f340(void) { register uint32_t od_keep = PIN("r4", od_r4);  __asm volatile("bl FUN_000b2d68"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x080737a4: mov r1, r7; mov r0, r4; bl #0x8072c14; pop {r1, r2, r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000737a4(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", od_r7); PIN("r0", od_r4);__asm volatile("bl FUN_00072c14"); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x0807cd70: mov r0, r5; bl #0x807cc00; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0007cd70(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r5);__asm volatile("bl FUN_0007cc00"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x08080a30: mov r0, r5; bl #0x807cd32; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00080a30(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r5);__asm volatile("bl FUN_0007cd32"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x08082944: movs r1, #0; mov r0, r6; bl #0x80828ec; mov r0, r4; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00082944(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0u); PIN("r0", od_r6);__asm volatile("bl FUN_000828ec"); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080836c8: movs r1, #1; mov r0, r4; bl #0x80825d0; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000836c8(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 1u); PIN("r0", od_r4);__asm volatile("bl FUN_000825d0"); EPILOGUE("pop {r4, r5, pc}");  __builtin_unreachable(); }

/* 0x0808821c: mov r1, r5; mov r0, r4; bl #0x80861f2; mov r0, r6; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */
__attribute__((noinline)) void FUN_0008821c(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", od_r5); PIN("r0", od_r4);__asm volatile("bl FUN_000861f2"); RET(od_r6); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");  __builtin_unreachable(); }

/* 0x080e8daa: mov r1, r4; movs r0, #0x64; bl #0x80a60c8; mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000e8daa(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", od_r4); PIN("r0", 0x64u);__asm volatile("bl FUN_000a60c8"); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080e8e8e: mov r1, r4; movs r0, #0x64; bl #0x80a60c8; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000e8e8e(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", od_r4); PIN("r0", 0x64u);__asm volatile("bl FUN_000a60c8"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eac58: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000eac58(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080eadc4: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eadc4(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eae26: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eae26(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eae6c: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eae6c(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eaf3e: nop; ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eaf3e(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eb0cc: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r2, r3, r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eb0cc(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r2, r3, r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eb44e: ldrb.w r0, [r5, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000eb44e(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r5 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080eb4b2: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eb4b2(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eb516: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eb516(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eb57a: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eb57a(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eb5de: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eb5de(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eb642: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000eb642(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080eb724: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000eb724(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");  __builtin_unreachable(); }

/* 0x080ebd7e: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ebd7e(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080ec1a6: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ec1a6(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080ec200: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ec200(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080ec25c: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ec25c(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080ec2b4: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ec2b4(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080ec79e: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ec79e(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ec7ec: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ec7ec(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ecd82: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ecd82(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ecf28: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ecf28(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080ecfc0: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ecfc0(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ed196: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r2, r3, r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ed196(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r2, r3, r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ed202: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r2, r3, r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ed202(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r2, r3, r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ed2b0: bl #0x80a3cfe; ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r2, r3, r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ed2b0(void) { register uint32_t od_keep = PIN("r4", od_r4);  __asm volatile("bl FUN_000a3cfe"); PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r2, r3, r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ed440: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ed440(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080ed5a2: ldrb.w r0, [r5, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ed5a2(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r5 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ed720: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ed720(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ed760: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ed760(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ed7a0: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ed7a0(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ed896: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ed896(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080ed984: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ed984(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x080edc12: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000edc12(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080edd54: ldrb.w r0, [r4, #0x24]; bl #0x8101440; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000edd54(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 36));__asm volatile("bl FUN_00101440"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x080f3b38: mov r1, r4; movs r0, #0x30; bl #0x80ffa0c; pop {r4, pc} */
__attribute__((noinline)) void FUN_000f3b38(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", od_r4); PIN("r0", 0x30u);__asm volatile("bl FUN_000ffa0c"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x080f92c4: bl #0x80f9246; pop {r4, pc} */
__attribute__((noinline)) void FUN_000f92c4(void) { register uint32_t od_keep = PIN("r4", od_r4);  __asm volatile("bl FUN_000f9246"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x080fe8ec: bl #0x80da342; bl #0x80b1520; bl #0x804dab8; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000fe8ec(void) { register uint32_t od_keep = PIN("r4", od_r4);  __asm volatile("bl FUN_000da342"); __asm volatile("bl FUN_000b1520"); __asm volatile("bl FUN_0004dab8"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x081052b8: bl #0x80f9710; ldrb r4, [r0]; mov r0, r4; pop {r4, pc} */
__attribute__((noinline)) void FUN_001052b8(void) { register uint32_t od_keep = PIN("r4", od_r4);
register uint32_t rv __asm__("r0"); __asm volatile("bl FUN_000f9710" : "=r"(rv));
od_r4 = *(volatile uint8_t *)(uintptr_t)(rv + 0);
RET(od_r4); EPILOGUE("pop {r4, pc}");
__builtin_unreachable(); }

/* 0x0810532c: nop; nop; nop; movs r0, #0x66; bl #0x80956ac; nop; nop; pop {r4, pc} */
__attribute__((noinline)) void FUN_0010532c(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("nop"); PIN("r0", 0x66u);__asm volatile("bl FUN_000956ac"); EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x081055de: nop; nop; nop; movs r0, #0x60; bl #0x80956ac; nop; nop; pop {r4, pc} */
__attribute__((noinline)) void FUN_001055de(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("nop"); PIN("r0", 0x60u);__asm volatile("bl FUN_000956ac"); EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x0810564e: nop; nop; nop; movs r0, #0x41; bl #0x80956ac; nop; nop; pop {r4, pc} */
__attribute__((noinline)) void FUN_0010564e(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("nop"); PIN("r0", 0x41u);__asm volatile("bl FUN_000956ac"); EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x081056c8: nop; nop; nop; movs r0, #0x1c; bl #0x80956ac; nop; nop; pop {r4, pc} */
__attribute__((noinline)) void FUN_001056c8(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("nop"); PIN("r0", 0x1cu);__asm volatile("bl FUN_000956ac"); EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x0810575a: nop; nop; nop; movs r0, #0x16; bl #0x80956ac; nop; nop; pop {r4, pc} */
__attribute__((noinline)) void FUN_0010575a(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("nop"); PIN("r0", 0x16u);__asm volatile("bl FUN_000956ac"); EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x081057f0: nop; nop; movs r0, #0x10; bl #0x80956ac; nop; nop; pop {r4, pc} */
__attribute__((noinline)) void FUN_001057f0(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); EPILOGUE("nop"); PIN("r0", 0x10u);__asm volatile("bl FUN_000956ac"); EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x08109278: movs r1, #0xa; mov r0, r5; bl #0x81096b0; nop; nop; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00109278(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0xau); PIN("r0", od_r5);__asm volatile("bl FUN_001096b0"); EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x0810933c: ldrb.w r1, [r4, #0x110]; mov r0, r4; bl #0x81096b0; pop {r4, pc} */
__attribute__((noinline)) void FUN_0010933c(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", *(volatile uint8_t *)(uintptr_t)(od_r4 + 272)); PIN("r0", od_r4);__asm volatile("bl FUN_001096b0"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x0810cd1c: mov r0, r4; bl #0x810ccfa; mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0010cd1c(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r4);__asm volatile("bl FUN_0010ccfa"); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x0810ed52: nop; mov r0, r7; bl #0x80a775a; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0010ed52(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); PIN("r0", od_r7);__asm volatile("bl FUN_000a775a"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");  __builtin_unreachable(); }

/* 0x0810edac: nop; mov r0, r7; bl #0x80a775a; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0010edac(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); PIN("r0", od_r7);__asm volatile("bl FUN_000a775a"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");  __builtin_unreachable(); }

/* 0x0810ee0a: nop; mov r0, r7; bl #0x80a775a; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0010ee0a(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); PIN("r0", od_r7);__asm volatile("bl FUN_000a775a"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");  __builtin_unreachable(); }

/* 0x0810f9aa: mov r0, r5; bl #0x810e888; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */
__attribute__((noinline)) void FUN_0010f9aa(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", od_r5);__asm volatile("bl FUN_0010e888"); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");  __builtin_unreachable(); }

/* 0x0811f78c: bl #0x804b7aa; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0011f78c(void) { register uint32_t od_keep = PIN("r4", od_r4);  __asm volatile("bl FUN_0004b7aa"); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");  __builtin_unreachable(); }

