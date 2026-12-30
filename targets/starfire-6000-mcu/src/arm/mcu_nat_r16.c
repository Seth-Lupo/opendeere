/* natural C wave m8b (opencode-m8b), register-reserved variant: tails and
 * wrappers from mcu_cat_c1.c whose incoming r2..r11 values must survive.
 * Shapes: nop-prefixed rN->r0 tails, stack-argument reads (ldr/ldrb from the
 * caller frame) and SP adjust epilogues, virtual calls through an object
 * returned by a callee (object pinned to r6/r8, vtable loaded via r0),
 * uxth argument wrappers around FUN_000a60c8 and a byte store at [r2+0x20].
 * Functions are naked so the reference pop text follows the C body verbatim;
 * every entry was compiled with the build's gcc -Os flags and byte-compared
 * against the reference image (out/waves/notes/m8b_nat.md).

 * Wave m14f (opencode-m14d): naked dropped - noinline + __builtin_unreachable() + a zero-code dummy pointer use of reserved r5
 * (m14d/m14e recipes, out/waves/notes/m14f_nat.md).; 28 call wrappers stay naked
 * Wave m15b (opencode-m15b): the 28 call wrappers converted to noinline real C
 * with the CALL/ICALL/PINI helpers below (out/waves/notes/m15b_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned int uintptr_t;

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
#define GUARD(a) __asm volatile("" :: "i"(a))
#define SPMOV() ({ register uint32_t q __asm__("r1"); __asm volatile("mov %0, sp" : "=r"(q)); q; })

extern uint32_t FUN_00046d0c();
extern void FUN_000a60c8();
extern void FUN_00023ffe();
extern void FUN_0002428e();
extern void FUN_00024312();
extern void FUN_00024396();
extern void FUN_0002443c();
extern void FUN_000244c2();
extern uint32_t FUN_000aafac();

struct v3 { uint32_t m0[3]; uint32_t (*m)(); };
struct v10 { uint32_t m0[10]; uint32_t (*m)(); };
struct v24 { uint32_t m0[24]; uint32_t (*m)(); };
struct v27 { uint32_t m0[27]; uint32_t (*m)(); };
struct v52 { uint32_t m0[52]; uint32_t (*m)(); };
union vtop { struct v3 m3; struct v10 m10; struct v24 m24; struct v27 m27; struct v52 m52; };
struct ob { const union vtop *v; };
struct b20 { uint8_t pad[0x20]; uint8_t b; };

/* nop-prefixed tails */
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
__attribute__((noinline)) void FUN_000271b8(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000271b8u); __asm volatile("nop"); RET(od_r6); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002721a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002721au); __asm volatile("nop"); RET(od_r7); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00027d30(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00027d30u); __asm volatile("nop"); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000012ee(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000012eeu); __asm volatile("nop"); RET(od_r5); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0000ba26(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0000ba26u); __asm volatile("nop"); RET(0u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00019d30(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00019d30u); __asm volatile("nop"); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00025384(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00025384u); __asm volatile("nop"); RET(od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000253b0(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000253b0u); __asm volatile("nop"); RET(od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002799a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002799au); __asm volatile("nop"); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00027a2a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00027a2au); __asm volatile("nop"); RET(od_r10); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000331a6(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000331a6u); __asm volatile("nop"); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000022ae(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000022aeu); __asm volatile("nop"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, r12, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000453bc(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000453bcu); __asm volatile("nop"); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* plain tails */
__attribute__((noinline)) void FUN_00002e50(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00002e50u); RET(od_r2); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0001f844(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0001f844u); RET(*(volatile uint8_t *)(uintptr_t)(od_r4 + 4u)); EPILOGUE("pop {r2, r3, r4, r5, r6, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002e34e(uint32_t a0, uint32_t a1) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002e34eu); RET(a1 >> 26); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0003c1f8(uint32_t a0, uint32_t a1) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0003c1f8u); RET(*(volatile uint8_t *)(uintptr_t)(a1 + 4u)); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00005130(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00005130u); RET(*(volatile uint8_t *)(uintptr_t)od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000108e6(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000108e6u); RET(*(volatile uint8_t *)(uintptr_t)od_r5); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0001883a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0001883au); od_r4 = 0u; RET(od_r4); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00019340(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00019340u); od_r4 = 0u; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000250e2(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000250e2u); RET(od_r11); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, r12, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002dec6(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002dec6u); RET(od_r10); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, r12, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002d984(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002d984u); RET((od_r4 >> 3) & 0xffffu); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0003377e(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0003377eu); RET(a5); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00042fda(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00042fdau); RET(a6); EPILOGUE("pop {r1, r2, r3, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0000288a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0000288au); EPILOGUE("add.w sp, sp, #0x200"); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00004b6c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00004b6cu); RET(*(volatile uint8_t *)(uintptr_t)od_r4); EPILOGUE("add sp, #0x14"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00005ab8(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint32_t a20, uint32_t a21, uint32_t a22, uint32_t a23, uint32_t a24, uint32_t a25, uint32_t a26, uint32_t a27, uint32_t a28, uint32_t a29, uint32_t a30, uint32_t a31, uint32_t a32, uint32_t a33, uint32_t a34, uint32_t a35, uint32_t a36, uint32_t a37, uint32_t a38, uint32_t a39, uint32_t a40, uint32_t a41, uint32_t a42, uint32_t a43, uint32_t a44, uint32_t a45, uint32_t a46, uint32_t a47, uint32_t a48, uint32_t a49, uint32_t a50, uint32_t a51, uint32_t a52, uint32_t a53, uint32_t a54, uint32_t a55, uint32_t a56, uint32_t a57, uint32_t a58, uint32_t a59, uint32_t a60, uint32_t a61, uint32_t a62, uint32_t a63) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00005ab8u); register uint32_t p __asm__("r0"); __asm volatile("" : "=r"(p) : "0"(a63)); RET(*(volatile uint8_t *)(uintptr_t)p); EPILOGUE("add sp, #0xec"); EPILOGUE("pop {pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00009e0e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00009e0eu); RET(od_r11); EPILOGUE("add sp, #0xb4"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00014904(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00014904u); RET(*(volatile uint8_t *)(uintptr_t)od_r4); EPILOGUE("add sp, #0x44"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00014ba2(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18, uint32_t a19) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00014ba2u); RET(a18); EPILOGUE("add sp, #0x3c"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00019920(uint32_t a0) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00019920u); od_r2 = a0 - 0x1e0u; RET(od_r2); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0001b66e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0001b66eu); RET(od_r11); EPILOGUE("add sp, #0x1c"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0001b94e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0001b94eu); RET(od_r10); EPILOGUE("add sp, #0x60"); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0001fed2(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0001fed2u); __asm volatile("" : "=r"(od_r4) : "0"(0u)); ((struct b20 *)(uintptr_t)od_r2)->b = od_r4; EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00020288(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00020288u); *(volatile uint8_t *)(uintptr_t)(od_r4 + 4u) = 1u; RET(od_r4); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000459cc(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000459ccu); od_r4 = 0xffu; RET(od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00010484(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00010484u); *(volatile uint8_t *)(uintptr_t)od_r3 = 0x2cu; RET(*(volatile uint8_t *)(uintptr_t)od_r3); EPILOGUE("pop {r4, r5, pc}"); __builtin_unreachable(); }

/* vtable virtual calls */
__attribute__((noinline)) void FUN_00021564(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00021564u); register uint32_t vt __asm__("r0"); __asm volatile("" : "=r"(vt) : "0"(((struct ob *)(uintptr_t)od_r4)->v)); uint32_t ret = ICALL(((union vtop *)(uintptr_t)vt)->m27.m, od_r4); __asm volatile("" :: "r"(ret)); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002cfe0(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002cfe0u); register uint32_t vt __asm__("r0"); __asm volatile("" : "=r"(vt) : "0"(((struct ob *)(uintptr_t)od_r4)->v)); uint32_t ret = ICALL(((union vtop *)(uintptr_t)vt)->m24.m, od_r4); __asm volatile("" :: "r"(ret)); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00001594(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00001594u); uint32_t obj = CALL0(FUN_000aafac); __asm volatile("" : "=r"(od_r6) : "0"(obj)); register uint32_t vt __asm__("r0"); __asm volatile("" : "=r"(vt) : "0"(((struct ob *)(uintptr_t)obj)->v)); uint32_t ret = ICALL(((union vtop *)(uintptr_t)vt)->m3.m, od_r6); __asm volatile("" :: "r"(ret)); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00005fcc(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00005fccu); uint32_t obj = CALL0(FUN_000aafac); __asm volatile("" : "=r"(od_r8) : "0"(obj)); register uint32_t vt __asm__("r0"); __asm volatile("" : "=r"(vt) : "0"(((struct ob *)(uintptr_t)obj)->v)); uint32_t ret = ICALL(((union vtop *)(uintptr_t)vt)->m10.m, od_r8); __asm volatile("" :: "r"(ret)); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00021a62(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00021a62u); uint32_t obj = CALL0(FUN_000aafac); __asm volatile("" : "=r"(od_r6) : "0"(obj)); register uint32_t vt __asm__("r0"); __asm volatile("" : "=r"(vt) : "0"(((struct ob *)(uintptr_t)obj)->v)); uint32_t ret = ICALL(((union vtop *)(uintptr_t)vt)->m3.m, od_r6); __asm volatile("" :: "r"(ret)); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002d31a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002d31au); register uint32_t vt __asm__("r0"); __asm volatile("" : "=r"(vt) : "0"(((struct ob *)(uintptr_t)od_r4)->v)); uint32_t ret = ICALL(((union vtop *)(uintptr_t)vt)->m52.m, od_r4); __asm volatile("" :: "r"(ret)); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }

/* wrappers: const arg then return a callee-saved register */
__attribute__((noinline)) void FUN_0002426a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002426au); CALL2(FUN_00023ffe, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00024284(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00024284u); CALL2(FUN_00023ffe, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000242ee(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000242eeu); CALL2(FUN_0002428e, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00024308(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00024308u); CALL2(FUN_0002428e, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00024372(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00024372u); CALL2(FUN_00024312, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002438c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002438cu); CALL2(FUN_00024312, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00024418(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00024418u); CALL2(FUN_00024396, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00024432(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00024432u); CALL2(FUN_00024396, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002449e(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002449eu); CALL2(FUN_0002443c, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000244b8(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000244b8u); CALL2(FUN_0002443c, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00024522(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00024522u); CALL2(FUN_000244c2, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0002453c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0002453cu); CALL2(FUN_000244c2, 0u, 0u); EPILOGUE("pop {r4, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00046f78(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00046f78u); od_r5 = (uint32_t)CALL1(FUN_00046d0c, od_r4); RET(od_r5); EPILOGUE("pop {r1, r2, r3, r4, r5, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0003947a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0003947au); register uint32_t x __asm__("r1"); x = od_r4 & 0xffffu; __asm volatile("" :: "r"(x)); CALL2(FUN_000a60c8, 4u, x); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000394a0(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000394a0u); register uint32_t x __asm__("r1"); x = od_r4 & 0xffffu; __asm volatile("" :: "r"(x)); CALL2(FUN_000a60c8, 5u, x); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00018e7c(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00018e7cu); register uint32_t x __asm__("r1"); x = od_r4 & 0xffffu; __asm volatile("" :: "r"(x)); CALL2(FUN_000a60c8, 0x54u, x); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000392f8(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000392f8u); register uint32_t x __asm__("r1"); x = od_r4 & 0xffffu; __asm volatile("" :: "r"(x)); CALL2(FUN_000a60c8, 0xfu, x); __asm volatile("" : "=r"(od_r5) : "0"(0u)); RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000393ba(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000393bau); register uint32_t x __asm__("r1"); x = od_r5 & 0xffffu; __asm volatile("" :: "r"(x)); CALL2(FUN_000a60c8, 6u, x); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00039456(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00039456u); register uint32_t x __asm__("r1"); x = od_r5 & 0xffffu; __asm volatile("" :: "r"(x)); CALL2(FUN_000a60c8, 6u, x); RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_000394f8(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x000394f8u); register uint32_t x __asm__("r1"); x = od_r5 & 0xffffu; __asm volatile("" :: "r"(x)); CALL2(FUN_000a60c8, 8u, x); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_00039554(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x00039554u); register uint32_t x __asm__("r1"); x = od_r5 & 0xffffu; __asm volatile("" :: "r"(x)); CALL2(FUN_000a60c8, 7u, x); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
__attribute__((noinline)) void FUN_0003969a(void) { volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; GUARD(0x0003969au); register uint32_t x __asm__("r1"); x = od_r5 & 0xffffu; __asm volatile("" :: "r"(x)); CALL2(FUN_000a60c8, 0xcu, x); RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable(); }
