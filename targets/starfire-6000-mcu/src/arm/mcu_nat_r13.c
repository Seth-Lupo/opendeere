/* natural C wave m7d (opencode-m7d), register-reserved variant: ARMCC call
 * wrappers whose arguments come from callee-saved registers (r2..r11) or
 * small immediates, returning through a verbatim pop {..., pc}. r2..r11 are
 * reserved for the whole file (extends the r2..r9 scheme of mcu_nat_r09.c)
 * so the reference argument moves stay in place; the functions are naked so
 * the reference epilogue text follows the C body verbatim. Statement-expression
 * asms pin the return value into r0 (RET). Bodies that end in vpop {d8} carry
 * their own .fpu fpv4-sp-d16 because the build's -mfloat-abi=soft makes gcc
 * emit .fpu softvfp ahead of every function. Every entry was compiled with
 * the build's gcc -Os flags and byte-compared against the reference image
 * (out/waves/notes/m7d_nat.md).
 *
 * Only functions re-verified under this header may live here.
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef unsigned int uintptr_t;

__asm(".fpu fpv4-sp-d16");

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
#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define EPILOGUE(s) __asm volatile(s)

extern uint32_t FUN_001043a6();
extern uint32_t FUN_001053c0();
extern uint32_t FUN_000f0cee();
extern uint32_t FUN_0010b350();
extern uint32_t FUN_00099e16();
extern uint32_t FUN_00096870();
extern uint32_t FUN_00097684();
extern uint32_t FUN_000f11e4();
extern uint32_t FUN_001096b0();
extern uint32_t FUN_000a6836();
extern uint32_t FUN_000ac1ac();
extern uint32_t FUN_0011acec();
extern uint32_t FUN_00103e82();
extern uint32_t FUN_00098ad4();
extern uint32_t FUN_00096966();

/* FUN_000fd93e */
__attribute__((noinline)) void FUN_000fd93e(void) { register uint32_t od_keep = PIN("r4", od_r4);  __asm volatile("bl FUN_001043a6"); RET(1u); EPILOGUE("pop {r3, r4, r5, pc}");  __builtin_unreachable(); }

/* FUN_001054cc */
__attribute__((noinline)) void FUN_001054cc(void) { register uint32_t od_keep = PIN("r4", od_r4);  register uint32_t rv9 __asm__("r0"); __asm volatile("bl FUN_001053c0" : "=r"(rv9)); od_r4 = PIN("r4", rv9); RET(od_r4); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* FUN_000f0f4a */
__attribute__((noinline)) void FUN_000f0f4a(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0xd74u); PIN("r0", od_r4);__asm volatile("bl FUN_000f0cee"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* FUN_000f1032 */
__attribute__((noinline)) void FUN_000f1032(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0xfacu); PIN("r0", od_r4);__asm volatile("bl FUN_000f0cee"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* FUN_000f105e */
__attribute__((noinline)) void FUN_000f105e(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0xe90u); PIN("r0", od_r4);__asm volatile("bl FUN_000f0cee"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* FUN_00106da8 */
__attribute__((noinline)) void FUN_00106da8(void) { register uint32_t od_keep = PIN("r4", od_r4);  __asm volatile("bl FUN_0010b350"); EPILOGUE("add sp, #0x10"); EPILOGUE(".fpu fpv4-sp-d16"); EPILOGUE("vpop {d8}"); EPILOGUE("add sp, #8"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* FUN_00112a78 */
__attribute__((noinline)) void FUN_00112a78(void) { register uint32_t od_keep = PIN("r4", od_r4);  EPILOGUE("nop"); EPILOGUE("nop"); PIN("r0", od_r5);__asm volatile("bl FUN_00099e16"); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* FUN_0011395e */
__attribute__((noinline)) void FUN_0011395e(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r0", 0x2eu);__asm volatile("bl FUN_00096870"); EPILOGUE("nop"); EPILOGUE("nop"); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* FUN_000f137a */
__attribute__((noinline)) void FUN_000f137a(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0u); PIN("r0", 0x2cu);__asm volatile("bl FUN_00097684"); __asm volatile("bl FUN_000f11e4"); EPILOGUE("add sp, #0x34"); EPILOGUE("pop {pc}");  __builtin_unreachable(); }

/* FUN_0010930e */
__attribute__((noinline)) void FUN_0010930e(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0xau); PIN("r0", od_r6);__asm volatile("bl FUN_001096b0"); EPILOGUE("nop"); EPILOGUE("nop"); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* FUN_001112de */
__attribute__((noinline)) void FUN_001112de(void) { register uint32_t od_keep = PIN("r4", od_r4);
EPILOGUE("nop");
for (;;) { PIN("r0", od_r5); register uint32_t rv __asm__("r0"); __asm volatile("bl FUN_000a6836" : "=r"(rv)); if (rv != 0x19u) break; }
RET(1u); EPILOGUE("pop {r4, r5, r6, pc}");
__builtin_unreachable(); }

/* FUN_00121ec6 */
__attribute__((noinline)) void FUN_00121ec6(void) { register uint32_t od_keep = PIN("r4", od_r4);  *(volatile uint8_t *)(uintptr_t)od_r4 = 0; EPILOGUE("nop"); EPILOGUE("nop"); PIN("r0", od_r4);__asm volatile("bl FUN_000ac1ac"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* FUN_0011ae0a */
__attribute__((noinline)) void FUN_0011ae0a(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", od_r7); PIN("r0", od_r6);register uint32_t rv9 __asm__("r0"); __asm volatile("bl FUN_0011acec" : "=r"(rv9)); od_r8 = PIN("r8", rv9); RET(od_r8); EPILOGUE("add sp, #0x88"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");  __builtin_unreachable(); }

/* FUN_00104ad4 */
__attribute__((noinline)) void FUN_00104ad4(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0x1f1au); PIN("r0", 0x245u);__asm volatile("bl FUN_00098ad4"); PIN("r1", 0x1f74u); PIN("r0", 0xadu);__asm volatile("bl FUN_00096966"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* FUN_00104f8a */
__attribute__((noinline)) void FUN_00104f8a(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0x1f1au); PIN("r0", 0x245u);__asm volatile("bl FUN_00098ad4"); PIN("r1", 0x1f76u); PIN("r0", 0xadu);__asm volatile("bl FUN_00096966"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* FUN_000f5062 */
__attribute__((noinline)) void FUN_000f5062(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 1u); PIN("r0", 0x95u);__asm volatile("bl FUN_00097684"); PIN("r1", 0x2621u); PIN("r0", 0xd0u);__asm volatile("bl FUN_00096966"); PIN("r1", 0x2623u); PIN("r0", 0xd1u);__asm volatile("bl FUN_00096966"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* FUN_00103722 */
__attribute__((noinline)) void FUN_00103722(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0x15d8u); PIN("r0", 0x18u);__asm volatile("bl FUN_00096966"); PIN("r1", 0x422u); PIN("r0", 0x71u);__asm volatile("bl FUN_00096966"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* FUN_00103750 */
__attribute__((noinline)) void FUN_00103750(void) { register uint32_t od_keep = PIN("r4", od_r4);  PIN("r1", 0x15d8u); PIN("r0", 0x18u);__asm volatile("bl FUN_00096966"); PIN("r1", 0x422u); PIN("r0", 0x71u);__asm volatile("bl FUN_00096966"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

