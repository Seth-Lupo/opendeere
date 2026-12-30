/* natural C wave m9b (opencode-m9b), register-reserved variant: wrappers and
 * tails from mcu_cat_c1.c whose incoming r1..r11 values must survive. Functions
 * are naked so the reference pop text follows the C body verbatim; every entry
 * was compiled with the build's gcc -Os flags and byte-compared against the
 * reference image (out/waves/notes/m9b_nat.md). */
typedef unsigned char uint8_t; typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef int int32_t; typedef unsigned int uintptr_t;
register uint32_t od_r1 __asm__("r1"); register uint32_t od_r2 __asm__("r2"); register uint32_t od_r4 __asm__("r4"); register uint32_t od_r5 __asm__("r5");
register uint32_t od_r6 __asm__("r6"); register uint32_t od_r7 __asm__("r7"); register uint32_t od_r8 __asm__("r8"); register uint32_t od_r9 __asm__("r9");
register uint32_t od_r10 __asm__("r10"); register uint32_t od_r11 __asm__("r11");
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)
#define GUARD(a) __asm volatile("" :: "i"(a))
#define NOP(s) __asm volatile(s)
#define POOL(r, n) ({ register uint32_t p __asm__(r); __asm volatile("ldr " r ", .+(" #n ")" : "=r"(p)); p; })
extern void FUN_000a60c8(); extern void FUN_000a5fdc();

struct v52 { uint32_t m0[52]; uint32_t (*m)(); }; union vtop52 { struct v52 m52; };

__attribute__((naked)) void FUN_00026e68(void) { GUARD(0x26e68u); extern void FUN_00026e3a(); FUN_00026e3a(od_r4); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); }

__attribute__((naked)) void FUN_00029392(void) { GUARD(0x29392u); extern void FUN_0002889a(); FUN_0002889a(od_r4); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); }

struct o4 { uint32_t m0; uint32_t f4; };
__attribute__((naked)) void FUN_00004dce(void) { GUARD(0x4dceu); od_r5 = POOL("r5", 224); extern void FUN_000bd94a(); FUN_000bd94a(od_r5, ((struct o4 *)(uintptr_t)od_r4)->f4, 0u); EPILOGUE("pop {r4, r5, r6, pc}"); }

__attribute__((naked)) void FUN_00035304(void) { GUARD(0x35304u); extern void FUN_000a98b2(); FUN_000a98b2(od_r5 + 0x1d4); NOP("add sp, #0x18"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); }

__attribute__((naked)) void FUN_00035244(void) { GUARD(0x35244u); extern void FUN_000a98b2(); FUN_000a98b2(od_r8 + 0x1d4); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, pc}"); }

__attribute__((naked)) void FUN_000336ce(void) { GUARD(0x336ceu); register uint32_t od_r3 __asm__("r3"); uint32_t m = POOL("r4", 56); uint32_t a = od_r1 & m; *(uint32_t *)(uintptr_t)(a + 4 * od_r2) = od_r3; RET(a); EPILOGUE("pop {r4, pc}"); }

__attribute__((naked)) void FUN_0001a3c0(void) { GUARD(0x1a3c0u); uint32_t p = POOL("r0", 0x310); int32_t v = *(int32_t *)p; register uint32_t w __asm__("r0") = (uint32_t)((int32_t)v >> 31); __asm volatile(".inst.n 0x1c40" : "+r"(w)); RET(w); EPILOGUE("pop {r4, pc}"); }

__attribute__((naked)) void FUN_0002621e(void) { GUARD(0x2621eu); uint32_t p = POOL("r0", 0x1ec); uint32_t v = ({ register uint32_t v __asm__("r0"); __asm volatile("" : "=r"(v) : "0"(*(uint32_t *)p)); v; }); RET(*(uint32_t *)(v + 0x24)); EPILOGUE("pop {r4, r5, r6, pc}"); }

__attribute__((naked)) void FUN_00022ec8(void) { GUARD(0x22ec8u); register uint32_t od_r0 __asm__("r0"); uint32_t vt = ({ register uint32_t v __asm__("r0"); __asm volatile("" : "=r"(v) : "0"(*(uint32_t *)od_r4)); v; }); void (*fp)(uint32_t) = ({ register uint32_t v __asm__("r1"); __asm volatile("" : "=r"(v) : "0"(*(uint32_t *)(vt + 0xd0))); v; }); fp(od_r4); __asm volatile(""); }

__attribute__((naked)) void FUN_00025588(uint32_t od_r0) { GUARD(0x25588u); uint32_t z = ({ register uint32_t v __asm__("r2"); __asm volatile("" : "=r"(v) : "0"(0) : "memory"); v; }); uint32_t p = POOL("r1", 0x332); *(uint8_t *)(p + od_r0) = z; EPILOGUE("bx lr"); }

__attribute__((naked)) void FUN_00039bf2(void) { GUARD(0x39bf2u); uint32_t z = ({ register uint32_t v __asm__("r1"); __asm volatile("" : "=r"(v) : "0"(0) : "memory"); v; }); uint32_t p = POOL("r2", 0x3b2); *(uint8_t *)p = z; EPILOGUE("bx lr"); }
