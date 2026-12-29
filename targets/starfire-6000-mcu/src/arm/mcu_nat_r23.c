/* natural C wave m9d (opencode-m9d), register-reserved variant: ARMCC tail
 * fragments that store into / read from callee-saved registers (r2..r11
 * reserved file-wide, same scheme as mcu_nat_r18.c). Functions are naked so
 * the reference pop text follows the C body verbatim. Every entry was compiled
 * with the build's gcc -Os flags and byte-compared against the reference image
 * (out/waves/notes/m9d_nat.md).
 *
 * Only functions re-verified under this header may live here.
 */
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

#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)

/* 0x080eacb6 (6 bytes): movs r0, #4; strh r0, [r4]; pop {r2, r3, r4, pc} */

__attribute__((naked)) void FUN_000eacb6(void) { *(uint16_t *)(od_r4 + 0u) = PIN("r0", 0x4u); EPILOGUE("pop {r2, r3, r4, pc}"); }


/* 0x08124178 (4 bytes): str r2, [r1]; pop {r4, pc} */

__attribute__((naked)) void FUN_00124178(void) { register uint32_t a __asm__("r1"); *(uint32_t *)a = od_r2; EPILOGUE("pop {r4, pc}"); }


/* 0x0812418e (4 bytes): str r2, [r1]; pop {r4, pc} */

__attribute__((naked)) void FUN_0012418e(void) { register uint32_t a __asm__("r1"); *(uint32_t *)a = od_r2; EPILOGUE("pop {r4, pc}"); }
