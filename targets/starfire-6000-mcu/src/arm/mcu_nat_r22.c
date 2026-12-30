/* natural C wave m9c (opencode-m9c), part 2: fragments that enter with live
 * values in callee-saved registers. The r2..r11 file-scope reservations keep
 * those registers out of gcc's allocator (same recipe as m8e); the bodies are
 * plain C over the reserved globals, with the ARMCC prologue/epilogue and the
 * one add encoding gcc would widen expressed in inline asm. Each entry was
 * compiled with the build's gcc -Os flags and byte-compared against the
 * reference image at its exact catalog address (out/waves/notes/m9c_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef int int32_t;
#define ICF(a) __asm volatile("" :: "i"(a))
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })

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
__attribute__((noinline)) void FUN_00061180(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ICF(0x00061180); register uint32_t v __asm__("r0"); __asm volatile("ldr.w r0, [r4, #0x20c]" : "=r"(v)); __asm volatile(".inst.n 0x1c40" : "=r"(v) : "0"(v)); *(uint32_t *)(od_r4 + 0x20c) = v; EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");  __builtin_unreachable(); }
__attribute__((noinline)) uint32_t FUN_0004f72e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ICF(0x0004f72e); uint32_t t = PIN("r0", od_r5 * 3); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, [pc, #0x38]" : "=r"(p)); uint32_t a = PIN("r0", p + (t << 3)); register uint32_t v __asm__("r6"); __asm volatile("ldrb r6, [r0, #0x14]" : "=r"(v)); RET(v); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");  __builtin_unreachable(); }
