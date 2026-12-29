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
__attribute__((naked)) void FUN_000fd93e(void) { FUN_001043a6(); RET(1u); EPILOGUE("pop {r3, r4, r5, pc}"); }

/* FUN_001054cc */
__attribute__((naked)) void FUN_001054cc(void) { od_r4 = FUN_001053c0(); RET(od_r4); EPILOGUE("pop {r4, pc}"); }

/* FUN_000f0f4a */
__attribute__((naked)) void FUN_000f0f4a(void) { FUN_000f0cee(od_r4, 0xd74u); EPILOGUE("pop {r4, pc}"); }

/* FUN_000f1032 */
__attribute__((naked)) void FUN_000f1032(void) { FUN_000f0cee(od_r4, 0xfacu); EPILOGUE("pop {r4, pc}"); }

/* FUN_000f105e */
__attribute__((naked)) void FUN_000f105e(void) { FUN_000f0cee(od_r4, 0xe90u); EPILOGUE("pop {r4, pc}"); }

/* FUN_00106da8 */
__attribute__((naked)) void FUN_00106da8(void) { FUN_0010b350(); EPILOGUE("add sp, #0x10"); EPILOGUE(".fpu fpv4-sp-d16"); EPILOGUE("vpop {d8}"); EPILOGUE("add sp, #8"); EPILOGUE("pop {r4, pc}"); }

/* FUN_00112a78 */
__attribute__((naked)) void FUN_00112a78(void) { EPILOGUE("nop"); EPILOGUE("nop"); FUN_00099e16(od_r5); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); }

/* FUN_0011395e */
__attribute__((naked)) void FUN_0011395e(void) { FUN_00096870(0x2eu); EPILOGUE("nop"); EPILOGUE("nop"); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); }

/* FUN_000f137a */
__attribute__((naked)) void FUN_000f137a(void) { FUN_00097684(0x2cu, 0u); FUN_000f11e4(); EPILOGUE("add sp, #0x34"); EPILOGUE("pop {pc}"); }

/* FUN_0010930e */
__attribute__((naked)) void FUN_0010930e(void) { FUN_001096b0(od_r6, 0xau); EPILOGUE("nop"); EPILOGUE("nop"); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); }

/* FUN_001112de */
__attribute__((naked)) void FUN_001112de(void) { EPILOGUE("nop"); while (FUN_000a6836(od_r5) == 0x19u) { } RET(1u); EPILOGUE("pop {r4, r5, r6, pc}"); }

/* FUN_00121ec6 */
__attribute__((naked)) void FUN_00121ec6(void) { *(volatile uint8_t *)(uintptr_t)od_r4 = 0; EPILOGUE("nop"); EPILOGUE("nop"); FUN_000ac1ac(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); }

/* FUN_0011ae0a */
__attribute__((naked)) void FUN_0011ae0a(void) { od_r8 = FUN_0011acec(od_r6, od_r7); RET(od_r8); EPILOGUE("add sp, #0x88"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); }

/* FUN_00104ad4 */
__attribute__((naked)) void FUN_00104ad4(void) { FUN_00098ad4(0x245u, 0x1f1au); FUN_00096966(0xadu, 0x1f74u); EPILOGUE("pop {r4, pc}"); }

/* FUN_00104f8a */
__attribute__((naked)) void FUN_00104f8a(void) { FUN_00098ad4(0x245u, 0x1f1au); FUN_00096966(0xadu, 0x1f76u); EPILOGUE("pop {r4, pc}"); }

/* FUN_000f5062 */
__attribute__((naked)) void FUN_000f5062(void) { FUN_00097684(0x95u, 1u); FUN_00096966(0xd0u, 0x2621u); FUN_00096966(0xd1u, 0x2623u); EPILOGUE("pop {r4, pc}"); }

/* FUN_00103722 */
__attribute__((naked)) void FUN_00103722(void) { FUN_00096966(0x18u, 0x15d8u); FUN_00096966(0x71u, 0x422u); EPILOGUE("pop {r4, pc}"); }

/* FUN_00103750 */
__attribute__((naked)) void FUN_00103750(void) { FUN_00096966(0x18u, 0x15d8u); FUN_00096966(0x71u, 0x422u); EPILOGUE("pop {r4, pc}"); }

