/* natural C wave m8e (opencode-m8e): ARMCC pop-tail slices from
 * mcu_cat_c3.c / mcu_fix_d.c -- call wrappers and return thunks whose body
 * runs after the caller-visible push, so the reference ends in
 * pop {..., pc} (optionally after add sp, #imm). Reserving r2..r11 keeps
 * gcc away from the callee-saved argument registers, the functions are
 * naked and the reference pop text follows the C body verbatim.
 * m14d (opencode-m14d): functions are no longer naked; each body ends with
 * EPILOGUE(...) + __builtin_unreachable() and starts with a dummy pointer use
 * of a reserved register, which stops gcc -Os from emitting a frame-pointer
 * push in the never-returning function (out/waves/notes/m14d_nat.md).
 * Every entry was compiled with the build's gcc -Os flags and byte-compared
 * against the reference image (out/waves/notes/m8e_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef short int16_t;
typedef int int32_t;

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

#define PIN0(x) ({ register uint32_t q __asm__("r0"); __asm volatile("" : "=r"(q) : "0"(x)); q; })
#define RET1(x) ({ register uint32_t rv __asm__("r1"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)
#define GUARD(a) __asm volatile("" :: "i"(a))

/* 0x0009747c: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009747c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009747cu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000974d8: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000974d8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000974d8u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009855e: pop {pc} */
__attribute__((noinline)) void FUN_0009855e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009855eu); EPILOGUE("pop {pc}"); __builtin_unreachable(); }
/* 0x000985a0: pop {r3, pc} */
__attribute__((noinline)) void FUN_000985a0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000985a0u); EPILOGUE("pop {r3, pc}"); __builtin_unreachable(); }
/* 0x0009a206: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009a206(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009a206u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009a27e: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009a27e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009a27eu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009a324: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009a324(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009a324u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009aa64: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009aa64(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009aa64u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009cd34: pop {r0, r1, r2, r3, r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009cd34(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009cd34u); EPILOGUE("pop {r0, r1, r2, r3, r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009db82: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009db82(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009db82u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009de8c: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009de8c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009de8cu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000a253a: pop {r4, pc} */
__attribute__((noinline)) void FUN_000a253a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000a253au); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000a5300: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000a5300(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000a5300u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000a531a: pop {r4, pc} */
__attribute__((noinline)) void FUN_000a531a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000a531au); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000aa444: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000aa444(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aa444u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000aa90e: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000aa90e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aa90eu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000ad2dc: pop {r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ad2dc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ad2dcu); EPILOGUE("pop {r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000ae0a6: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ae0a6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ae0a6u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000aeb1c: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000aeb1c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aeb1cu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000aef5e: pop {r4, pc} */
__attribute__((noinline)) void FUN_000aef5e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aef5eu); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000afa04: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000afa04(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000afa04u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000b5cb6: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000b5cb6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b5cb6u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000bd4a2: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000bd4a2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000bd4a2u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000bfbc0: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000bfbc0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000bfbc0u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000bfbda: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000bfbda(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000bfbdau); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000bfe8c: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000bfe8c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000bfe8cu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000c0566: pop {r4, pc} */
__attribute__((noinline)) void FUN_000c0566(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c0566u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000c0c66: pop {r4, pc} */
__attribute__((noinline)) void FUN_000c0c66(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c0c66u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000c230a: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000c230a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c230au); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000c2c6a: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000c2c6a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c2c6au); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000c2e0a: pop {r4, pc} */
__attribute__((noinline)) void FUN_000c2e0a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c2e0au); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000c9050: pop {r4, pc} */
__attribute__((noinline)) void FUN_000c9050(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c9050u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000ca69a: pop {r4, pc} */
__attribute__((noinline)) void FUN_000ca69a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ca69au); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000ca784: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ca784(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ca784u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000cb422: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000cb422(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000cb422u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000cf5bc: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000cf5bc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000cf5bcu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000cf822: pop {r4, pc} */
__attribute__((noinline)) void FUN_000cf822(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000cf822u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d251c: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d251c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d251cu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000d5a0c: pop {r4, pc} */
__attribute__((noinline)) void FUN_000d5a0c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d5a0cu); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d5b24: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d5b24(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d5b24u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000d5ebe: pop {r4, pc} */
__attribute__((noinline)) void FUN_000d5ebe(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d5ebeu); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d6c1a: pop {r4, pc} */
__attribute__((noinline)) void FUN_000d6c1a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d6c1au); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d7458: pop {r3, pc} */
__attribute__((noinline)) void FUN_000d7458(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d7458u); EPILOGUE("pop {r3, pc}"); __builtin_unreachable(); }
/* 0x000d74c2: pop {r4, pc} */
__attribute__((noinline)) void FUN_000d74c2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d74c2u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d7886: pop {r4, pc} */
__attribute__((noinline)) void FUN_000d7886(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d7886u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d790e: pop {r4, pc} */
__attribute__((noinline)) void FUN_000d790e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d790eu); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d7dc6: pop {r4, pc} */
__attribute__((noinline)) void FUN_000d7dc6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d7dc6u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d8320: pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000d8320(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d8320u); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000d931c: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d931c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d931cu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000d9966: pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000d9966(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d9966u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000da00c: pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000da00c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000da00cu); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000da0b2: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000da0b2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000da0b2u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000da466: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000da466(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000da466u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000da4aa: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000da4aa(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000da4aau); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000da5f8: pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000da5f8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000da5f8u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000da7fc: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000da7fc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000da7fcu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000dad78: pop {r4, pc} */
__attribute__((noinline)) void FUN_000dad78(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000dad78u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000db57e: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000db57e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000db57eu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000db5f4: pop {r4, pc} */
__attribute__((noinline)) void FUN_000db5f4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000db5f4u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000dc28a: pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000dc28a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000dc28au); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000deca6: pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000deca6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000deca6u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000decdc: pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000decdc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000decdcu); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000e228e: pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000e228e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e228eu); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000e233c: pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000e233c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e233cu); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000e2918: pop {r4, pc} */
__attribute__((noinline)) void FUN_000e2918(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e2918u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000e549a: pop {r3, r4, r5, pc} */
__attribute__((noinline)) void FUN_000e549a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e549au); EPILOGUE("pop {r3, r4, r5, pc}"); __builtin_unreachable(); }
/* 0x00096f40: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00096f40(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00096f40u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00097012: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00097012(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097012u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000970f6: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000970f6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000970f6u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000971d8: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000971d8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000971d8u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00097298: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00097298(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097298u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009734e: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009734e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009734eu); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000973ee: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000973ee(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000973eeu); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00097578: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00097578(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097578u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00097858: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00097858(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097858u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x00097e74: add sp, #0xc8; pop {r4, pc} */
__attribute__((noinline)) void FUN_00097e74(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097e74u); EPILOGUE("add sp, #0xc8; pop {r4, pc}"); __builtin_unreachable(); }
/* 0x0009851c: add sp, #0xc8; pop {r4, pc} */
__attribute__((noinline)) void FUN_0009851c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009851cu); EPILOGUE("add sp, #0xc8; pop {r4, pc}"); __builtin_unreachable(); }
/* 0x00098d14: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00098d14(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00098d14u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x00099994: add sp, #0x78; pop {r4, pc} */
__attribute__((noinline)) void FUN_00099994(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00099994u); EPILOGUE("add sp, #0x78; pop {r4, pc}"); __builtin_unreachable(); }
/* 0x00099ed8: nop ; pop {r4, pc} */
__attribute__((noinline)) void FUN_00099ed8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00099ed8u); __asm volatile("nop"); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x00099f5e: nop ; pop {r4, pc} */
__attribute__((noinline)) void FUN_00099f5e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00099f5eu); __asm volatile("nop"); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x00099fc0: mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00099fc0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00099fc0u); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x00099fe0: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_00099fe0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00099fe0u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009a000: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009a000(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009a000u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009a01a: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009a01a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009a01au); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009a058: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009a058(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009a058u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009a392: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009a392(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009a392u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009a3bc: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009a3bc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009a3bcu); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009a490: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009a490(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009a490u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009aacc: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009aacc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009aaccu); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009ccac: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009ccac(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009ccacu); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009d904: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009d904(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009d904u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009d928: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009d928(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009d928u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009da96: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009da96(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009da96u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009dafc: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dafc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dafcu); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009dbda: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dbda(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dbdau); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009dbfe: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dbfe(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dbfeu); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009dc68: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dc68(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dc68u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009dc9e: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dc9e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dc9eu); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009dd0a: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dd0a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dd0au); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009dd24: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dd24(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dd24u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009dd54: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009dd54(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dd54u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009dd9a: pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_0009dd9a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dd9au); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x0009ddd4: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009ddd4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009ddd4u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009de26: pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_0009de26(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009de26u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x0009deb0: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009deb0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009deb0u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009df22: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009df22(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009df22u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000a3da2: mov r0, r7; pop {r1, r2, r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000a3da2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000a3da2u); RET(od_r7); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000a491e: mov r0, r4; pop {r4, pc} */
__attribute__((noinline)) void FUN_000a491e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000a491eu); RET(od_r4); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000a79f8: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000a79f8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000a79f8u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000a8b76: movs r0, #0; pop {r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000a8b76(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000a8b76u); RET(0u); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000a95b8: add sp, #0x108; pop {r4, pc} */
__attribute__((noinline)) void FUN_000a95b8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000a95b8u); EPILOGUE("add sp, #0x108; pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000aa428: pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc} */
__attribute__((noinline)) void FUN_000aa428(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aa428u); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
/* 0x000abbb0: movs r0, #0; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000abbb0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000abbb0u); RET(0u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000ac9ee: mov r0, r7; pop {r1, r2, r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ac9ee(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ac9eeu); RET(od_r7); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000ad0c8: nop ; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ad0c8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ad0c8u); __asm volatile("nop"); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000ae062: nop ; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ae062(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ae062u); __asm volatile("nop"); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000ae106: nop ; pop {r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000ae106(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ae106u); __asm volatile("nop"); EPILOGUE("pop {r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000ae986: nop ; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000ae986(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ae986u); __asm volatile("nop"); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000aeaa4: nop ; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000aeaa4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aeaa4u); __asm volatile("nop"); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000aeea0: pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000aeea0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aeea0u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000aef28: movs r0, #0xca; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000aef28(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aef28u); RET(202u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000af4d4: pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, pc} */
__attribute__((noinline)) void FUN_000af4d4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000af4d4u); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
/* 0x000af554: movs r0, #0xca; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000af554(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000af554u); RET(202u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000b06f0: movs r0, #0xca; pop {r4, pc} */
__attribute__((noinline)) void FUN_000b06f0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b06f0u); RET(202u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000b0b64: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000b0b64(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b0b64u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000b11ca: movs r0, #0xca; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000b11ca(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b11cau); RET(202u); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000b2dbc: nop ; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000b2dbc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b2dbcu); __asm volatile("nop"); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000b34fe: pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000b34fe(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b34feu); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x000b358c: movs r0, #1; pop {r4, pc} */
__attribute__((noinline)) void FUN_000b358c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b358cu); RET(1u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000b969e: nop ; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000b969e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b969eu); __asm volatile("nop"); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000bcfea: mov r0, r4; pop {r4, pc} */
__attribute__((noinline)) void FUN_000bcfea(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000bcfeau); RET(od_r4); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000be8be: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000be8be(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000be8beu); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000beb78: nop ; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000beb78(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000beb78u); __asm volatile("nop"); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c048c: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000c048c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c048cu); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000c3422: add sp, #0x30; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000c3422(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c3422u); EPILOGUE("add sp, #0x30; pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000c36b2: mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000c36b2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c36b2u); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000c3780: pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000c3780(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c3780u); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000c4dcc: add sp, #0x198; pop {r4, pc} */
__attribute__((noinline)) void FUN_000c4dcc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c4dccu); EPILOGUE("add sp, #0x198; pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000c61a0: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000c61a0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c61a0u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000c8320: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000c8320(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8320u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000c8c54: movs r0, #1; pop {r4, pc} */
__attribute__((noinline)) void FUN_000c8c54(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8c54u); RET(1u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000c8c8c: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8c8c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8c8cu); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8cc4: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8cc4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8cc4u); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8cfe: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8cfe(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8cfeu); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8d38: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8d38(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8d38u); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8d72: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8d72(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8d72u); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8dac: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8dac(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8dacu); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8de6: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8de6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8de6u); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8e20: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8e20(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8e20u); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8ece: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8ece(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8eceu); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8f08: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8f08(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8f08u); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8f42: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8f42(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8f42u); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8f7c: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8f7c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8f7cu); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000c8fb6: movs r0, #1; pop {r4, r5, pc} */
__attribute__((noinline)) void FUN_000c8fb6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c8fb6u); RET(1u); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
/* 0x000caaaa: mov r0, r4; pop {r4, pc} */
__attribute__((noinline)) void FUN_000caaaa(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000caaaau); RET(od_r4); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000cf394: nop ; pop {r4, pc} */
__attribute__((noinline)) void FUN_000cf394(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000cf394u); __asm volatile("nop"); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d1b88: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d1b88(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d1b88u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000d233e: mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d233e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d233eu); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000d2374: mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d2374(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d2374u); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000d23aa: mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d23aa(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d23aau); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000d6bc2: pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, ip, pc} */
__attribute__((noinline)) void FUN_000d6bc2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d6bc2u); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}"); __builtin_unreachable(); }
/* 0x000d7660: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d7660(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d7660u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000d7676: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d7676(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d7676u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000d9300: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000d9300(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d9300u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000db0dc: add sp, #0x3c; pop {pc} */
__attribute__((noinline)) void FUN_000db0dc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000db0dcu); EPILOGUE("add sp, #0x3c; pop {pc}"); __builtin_unreachable(); }
/* 0x000db890: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000db890(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000db890u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000dbc4c: pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000dbc4c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000dbc4cu); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000dd8f0: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000dd8f0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000dd8f0u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000de964: add sp, #0x44; pop {r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000de964(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000de964u); EPILOGUE("add sp, #0x44; pop {r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000e12b6: mov r0, r6; pop {r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000e12b6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e12b6u); RET(od_r6); EPILOGUE("pop {r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000e44fe: mov r0, r6; pop {r1, r2, r3, r4, r5, r6, r7, pc} */
__attribute__((noinline)) void FUN_000e44fe(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e44feu); RET(od_r6); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
/* 0x000e5d38: mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000e5d38(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e5d38u); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x00096a4c: mov r0, r8; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00096a4c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00096a4cu); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00096a98: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00096a98(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00096a98u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00096ad2: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00096ad2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00096ad2u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00096ba8: mov r0, r8; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00096ba8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00096ba8u); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00096ef0: mov r0, r7; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_00096ef0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00096ef0u); RET(od_r7); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x00097070: mov r0, r11; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, pc} */
__attribute__((noinline)) void FUN_00097070(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097070u); RET(od_r11); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
/* 0x00097220: mov r0, r9; pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_00097220(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097220u); RET(od_r9); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000972e2: mov r0, r8; pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000972e2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000972e2u); RET(od_r8); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x00097390: mov r0, r7; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00097390(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097390u); RET(od_r7); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00097430: mov r0, r7; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00097430(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097430u); RET(od_r7); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000974bc: mov r0, r7; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000974bc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000974bcu); RET(od_r7); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x0009751a: mov r0, r6; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_0009751a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009751au); RET(od_r6); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x000975cc: mov r0, r6; pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000975cc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000975ccu); RET(od_r6); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x00097624: mov r0, r5; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00097624(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097624u); RET(od_r5); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00097760: mov r0, r9; pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc} */
__attribute__((noinline)) void FUN_00097760(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00097760u); RET(od_r9); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
/* 0x0009782a: mov r0, r9; pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc} */
__attribute__((noinline)) void FUN_0009782a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009782au); RET(od_r9); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
/* 0x0009789e: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009789e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009789eu); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000978d4: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000978d4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000978d4u); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00098ce6: mov r0, r8; pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_00098ce6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00098ce6u); RET(od_r8); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x00098d5e: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00098d5e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00098d5eu); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x00098d98: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_00098d98(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x00098d98u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009aa3e: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009aa3e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009aa3eu); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009da1e: mov r0, r11; pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, ip, pc} */
__attribute__((noinline)) void FUN_0009da1e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009da1eu); RET(od_r11); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}"); __builtin_unreachable(); }
/* 0x0009da66: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009da66(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009da66u); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009dbae: movs r5, #1; mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_0009dbae(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dbaeu); od_r5 = 1u; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x0009dc4e: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009dc4e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009dc4eu); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009def8: mov r0, r8; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_0009def8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009def8u); RET(od_r8); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x0009e20c: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009e20c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009e20cu); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009e3c2: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009e3c2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009e3c2u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009e4e0: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009e4e0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009e4e0u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009e628: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009e628(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009e628u); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009e78a: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009e78a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009e78au); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x0009e7b4: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_0009e7b4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x0009e7b4u); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000a79b2: mov r0, r8; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000a79b2(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000a79b2u); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000aa8f0: mov r0, r5; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000aa8f0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aa8f0u); RET(od_r5); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000abb90: movs r5, #1; mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000abb90(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000abb90u); od_r5 = 1u; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000abc70: mov r0, r9; pop.w {r4, r5, r6, r7, r8, r9, r10, r11, ip, pc} */
__attribute__((noinline)) void FUN_000abc70(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000abc70u); RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}"); __builtin_unreachable(); }
/* 0x000abdbc: mov r0, r9; pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000abdbc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000abdbcu); RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000aebb6: movs r5, #0; mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000aebb6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000aebb6u); od_r5 = 0u; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000af860: mov r0, r9; pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000af860(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000af860u); RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000afdd6: movs r0, #0xca; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000afdd6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000afdd6u); RET(202u); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000b0ff4: add sp, #0x24; pop.w {r4, r5, r6, r7, r8, r9, r10, r11, pc} */
__attribute__((noinline)) void FUN_000b0ff4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b0ff4u); EPILOGUE("add sp, #0x24; pop.w {r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
/* 0x000b5a38: mov r0, r8; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000b5a38(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b5a38u); RET(od_r8); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x000bba60: movs r6, #0; mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000bba60(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000bba60u); od_r6 = 0u; RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000bd7c4: mov r0, r7; pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000bd7c4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000bd7c4u); RET(od_r7); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000be76a: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000be76a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000be76au); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000be7b8: mov r0, r8; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000be7b8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000be7b8u); RET(od_r8); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x000be816: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000be816(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000be816u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000c234e: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000c234e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c234eu); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000c243e: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000c243e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c243eu); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000c2490: mov r0, r8; pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000c2490(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c2490u); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000c3200: mov r0, r4; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000c3200(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c3200u); RET(od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000c6916: mov r0, r7; pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000c6916(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c6916u); RET(od_r7); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000c79b0: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000c79b0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c79b0u); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000cbbc0: mov r0, r8; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000cbbc0(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000cbbc0u); RET(od_r8); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000cbeca: mov r0, r10; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000cbeca(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000cbecau); RET(od_r10); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000cc0ae: mov r0, r9; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000cc0ae(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000cc0aeu); RET(od_r9); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x000cc330: mov r0, r10; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000cc330(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000cc330u); RET(od_r10); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000cc4c6: mov r0, r10; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000cc4c6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000cc4c6u); RET(od_r10); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000d2274: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000d2274(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d2274u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000d22c6: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000d22c6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d22c6u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000d8abc: movs r5, #0xc; mov r0, r5; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000d8abc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d8abcu); od_r5 = 12u; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000da96a: movs r6, #0; mov r0, r6; pop {r4, r5, r6, pc} */
__attribute__((noinline)) void FUN_000da96a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000da96au); od_r6 = 0u; RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
/* 0x000db7b4: mov r0, r7; pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000db7b4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000db7b4u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000db7f4: mov r0, r5; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000db7f4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000db7f4u); RET(od_r5); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000ddaa4: mov r0, r9; pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, ip, pc} */
__attribute__((noinline)) void FUN_000ddaa4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ddaa4u); RET(od_r9); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}"); __builtin_unreachable(); }
/* 0x000e0d50: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000e0d50(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e0d50u); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000e0e6c: mov r0, r8; pop.w {r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000e0e6c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e0e6cu); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000e1d70: add sp, #0x108; pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000e1d70(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e1d70u); EPILOGUE("add sp, #0x108; pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000e4650: mov r0, r7; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */
__attribute__((noinline)) void FUN_000e4650(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e4650u); RET(od_r7); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
/* 0x000e4838: mov r0, r9; pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000e4838(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e4838u); RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000e5e2e: mov r0, r9; pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc} */
__attribute__((noinline)) void FUN_000e5e2e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e5e2eu); RET(od_r9); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
/* 0x000b6fc8: movs r6, #0; mov r0, r6; pop.w {r4, r5, r6, r7, r8, r9, r10, r11, ip, pc} */
__attribute__((noinline)) void FUN_000b6fc8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000b6fc8u); od_r6 = 0u; RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}"); __builtin_unreachable(); }
/* 0x000ccde8: movs r7, #0xff; mov r0, r7; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000ccde8(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000ccde8u); od_r7 = 255u; RET(od_r7); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x000d68c6: vmov.f32 s0, s16; vpop {d8}; pop {r4, pc} */
__attribute__((noinline)) void FUN_000d68c6(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d68c6u); EPILOGUE(".fpu fpv4-sp-d16\n vmov.f32 s0, s16; vpop {d8}; pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d69dc: vmov.f32 s0, s16; vpop {d8}; pop {r4, pc} */
__attribute__((noinline)) void FUN_000d69dc(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d69dcu); EPILOGUE(".fpu fpv4-sp-d16\n vmov.f32 s0, s16; vpop {d8}; pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d6a2c: vmov.f32 s0, s16; vpop {d8}; pop {r4, pc} */
__attribute__((noinline)) void FUN_000d6a2c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d6a2cu); EPILOGUE(".fpu fpv4-sp-d16\n vmov.f32 s0, s16; vpop {d8}; pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d6ab4: vmov.f32 s0, s16; vpop {d8}; pop {r4, pc} */
__attribute__((noinline)) void FUN_000d6ab4(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d6ab4u); EPILOGUE(".fpu fpv4-sp-d16\n vmov.f32 s0, s16; vpop {d8}; pop {r4, pc}"); __builtin_unreachable(); }
/* 0x000d9a32: mov.w r9, #0; mov r0, r9; pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000d9a32(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000d9a32u); od_r9 = 0u; RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000daa14: mov.w r9, #0; mov r0, r9; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, pc} */
__attribute__((noinline)) void FUN_000daa14(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000daa14u); od_r9 = 0u; RET(od_r9); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
/* 0x000e340a: mov.w r9, #0xde; mov r0, r9; pop.w {r4, r5, r6, r7, r8, r9, r10, pc} */
__attribute__((noinline)) void FUN_000e340a(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000e340au); od_r9 = 222u; RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
/* 0x000c665c: movs r0, #0; str r0, [r5]; movs r4, #0xde; mov r0, r4; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000c665c(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c665cu); uint32_t q0 = PIN0(0u); *(volatile uint32_t *)od_r5 = q0; __asm volatile("movs %0, #222" : "=r"(od_r4)); RET(od_r4); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x000c6872: movs r0, #0; str r0, [r5]; movs r4, #0xde; mov r0, r4; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000c6872(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c6872u); uint32_t q0 = PIN0(0u); *(volatile uint32_t *)od_r5 = q0; __asm volatile("movs %0, #222" : "=r"(od_r4)); RET(od_r4); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x000c6b3e: movs r0, #0; str r0, [r5]; movs r4, #0xde; mov r0, r4; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000c6b3e(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c6b3eu); uint32_t q0 = PIN0(0u); *(volatile uint32_t *)od_r5 = q0; __asm volatile("movs %0, #222" : "=r"(od_r4)); RET(od_r4); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
/* 0x000c6f32: movs r0, #0; str r0, [r5]; movs r4, #0xde; mov r0, r4; pop.w {r3, r4, r5, r6, r7, r8, r9, pc} */
__attribute__((noinline)) void FUN_000c6f32(void) {volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;  GUARD(0x000c6f32u); uint32_t q0 = PIN0(0u); *(volatile uint32_t *)od_r5 = q0; __asm volatile("movs %0, #222" : "=r"(od_r4)); RET(od_r4); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
