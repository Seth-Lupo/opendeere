/* natural C wave m8d (opencode-m8d), register-reserved variant: ARMCC tail
 * fragments and call wrappers whose return value / arguments come from
 * callee-saved registers. r2..r11 are reserved for the whole file (same
 * scheme as mcu_nat_r13.c) so the reference register moves stay in place;
 * functions are naked so the reference pop text follows the C body verbatim.
 * m14d (opencode-m14d): the pop-tail functions are no longer naked (noinline,
 * EPILOGUE + __builtin_unreachable(), dummy pointer use of a reserved register
 * to suppress the frame-pointer push); the 7 blx-tail call wrappers stay naked
 * because gcc prefixes a non-tail call with push {r3, lr} (out/waves/notes/m14d_nat.md).
 * Every entry was compiled with the build's gcc -Os flags and byte-compared
 * against the reference image (out/waves/notes/m8d_nat.md).
 *
 * Only functions re-verified under this header may live here.
 */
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

#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define PIN1(x) ({ register uint32_t _q __asm__("r1"); __asm volatile("" : "=r"(_q) : "0"(x)); _q; })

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

#define ODCALLV2R(f, a0, a1) ({ register uint32_t od_a1 __asm__("r1") = (uint32_t)(a1); register uint32_t od_a0 __asm__("r0") = (uint32_t)(a0); __asm__ __volatile__("bl " #f : "+r"(od_a0), "+r"(od_a1) : : "r3", "cc", "memory"); })
#define EPILOGUE(s) __asm volatile(s)

extern void FUN_00096966();

/* 0x080e7fb2: nop ; mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000e7fb2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080e8884: mov r0, r4; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_000e8884(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r3, r4, r5, pc}"); __builtin_unreachable();
}


/* 0x080ea020: movs r4, #0; mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ea020(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; od_r4 = 0u; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080ea0ee: mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ea0ee(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080ea186: mov r0, r7; pop {r1, r2, r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000ea186(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r7); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}"); __builtin_unreachable();
}


/* 0x080ea212: mov r0, r8; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_000ea212(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r8); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}"); __builtin_unreachable();
}


/* 0x080ea5dc: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000ea5dc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x080ea630: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ea630(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080ecdfc: mov r0, r4; pop {r4, pc} */

__attribute__((noinline)) void FUN_000ecdfc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x080f4928: nop ; nop ; nop ; nop ; mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f4928(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop; nop; nop; nop"); RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080f653c: mov r0, r6; add sp, #0x54; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000f653c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r6); EPILOGUE("add sp, #0x54; pop {r4, r5, r6, r7, pc}"); __builtin_unreachable();
}


/* 0x080f6576: nop ; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000f6576(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x080f90ec: mov r0, r4; pop {r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_000f90ec(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r2, r3, r4, pc}"); __builtin_unreachable();
}


/* 0x080f95b0: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f95b0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080f99e0: mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f99e0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080f99f6: mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f99f6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080f9a0c: mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f9a0c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080f9a30: nop ; mov r0, r5; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000f9a30(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r5); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable();
}


/* 0x080f9a56: nop ; mov r0, r5; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000f9a56(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r5); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable();
}


/* 0x080f9e52: mov r0, r4; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_000f9e52(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r3, r4, r5, pc}"); __builtin_unreachable();
}


/* 0x080fa004: mov r0, r4; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_000fa004(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r3, r4, r5, pc}"); __builtin_unreachable();
}


/* 0x080fa48c: mov r0, r4; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_000fa48c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r3, r4, r5, pc}"); __builtin_unreachable();
}


/* 0x080fa68e: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fa68e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080fa70e: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000fa70e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x080fa74e: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fa74e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080fa77a: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fa77a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080fa7a6: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fa7a6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080fa8b6: mov r0, r8; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000fa8b6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r8); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x080faf26: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000faf26(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x080fafae: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000fafae(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x080fb142: mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fb142(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080fb1b6: mov r0, sb; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_000fb1b6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r9); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable();
}


/* 0x080fcbf4: mov r0, r6; add sp, #0x40; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fcbf4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r6); EPILOGUE("add sp, #0x40; pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080fe122: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fe122(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080ffafc: mov r0, sb; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000ffafc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r9); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x080ffbc6: mov r0, sb; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_000ffbc6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r9); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable();
}


/* 0x080ffd66: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ffd66(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x080ffdac: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000ffdac(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x080ffde2: mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000ffde2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x08100108: mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00100108(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x081002b2: mov r0, sb; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_001002b2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r9); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}"); __builtin_unreachable();
}


/* 0x081008d4: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001008d4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x0810124c: mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010124c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x0810377e: movw r1, #0x1608; movs r0, #0x18; bl #0x96966; pop {r4, pc} */

__attribute__((noinline)) void FUN_0010377e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ODCALLV2R(FUN_00096966, 24u, PIN1(0x1608u)); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x081037a2: movw r1, #0x15fe; movs r0, #0x18; bl #0x96966; pop {r4, pc} */

__attribute__((noinline)) void FUN_001037a2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ODCALLV2R(FUN_00096966, 24u, PIN1(0x15feu)); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x08103844: movw r1, #0x15f6; movs r0, #0x18; bl #0x96966; pop {r4, pc} */

__attribute__((noinline)) void FUN_00103844(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ODCALLV2R(FUN_00096966, 24u, PIN1(0x15f6u)); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x08103868: movw r1, #0x15e1; movs r0, #0x18; bl #0x96966; pop {r4, pc} */

__attribute__((noinline)) void FUN_00103868(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ODCALLV2R(FUN_00096966, 24u, PIN1(0x15e1u)); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x0810388c: movw r1, #0x15d6; movs r0, #0x18; bl #0x96966; pop {r4, pc} */

__attribute__((noinline)) void FUN_0010388c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ODCALLV2R(FUN_00096966, 24u, PIN1(0x15d6u)); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x0810536e: mov r0, r4; pop {r4, pc} */

__attribute__((noinline)) void FUN_0010536e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x08107de2: mov r0, r4; pop {r4, pc} */

__attribute__((noinline)) void FUN_00107de2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r4); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x0810904c: mov r0, r5; add sp, #0x20; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0010904c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("add sp, #0x20; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x08109f8c: movs r4, #0; mov r0, r4; pop {r4, pc} */

__attribute__((noinline)) void FUN_00109f8c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; od_r4 = 0u; RET(od_r4); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x0810b7c8: movs r7, #2; nop ; nop ; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0010b7c8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; od_r7 = 2u; EPILOGUE("nop; nop"); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x0810c05c: nop ; mov r0, r7; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_0010c05c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r7); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable();
}


/* 0x0810c0b4: mov r0, r6; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_0010c0b4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r6); EPILOGUE("pop {r3, r4, r5, r6, r7, pc}"); __builtin_unreachable();
}


/* 0x0810c102: nop ; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0010c102(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x0810c53e: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0010c53e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x0810da8e: mov r0, r8; add sp, #0x1c; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0010da8e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r8); EPILOGUE("add sp, #0x1c; pop.w {r4, r5, r6, r7, r8, sb, pc}"); __builtin_unreachable();
}


/* 0x0810e390: mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010e390(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x0810e3bc: mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0010e3bc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x0810e7a4: mov r0, sb; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0010e7a4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x0810e84e: mov r0, sb; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_0010e84e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r9); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable();
}


/* 0x0810eac0: mov r0, r8; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0010eac0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x0810f8b6: mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010f8b6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x081100ec: ldr r1, [r4, #0x20]; mov r0, r5; blx r1 */

__attribute__((noinline)) void FUN_001100ec(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ODBLX(*(volatile uint32_t *)(od_r4 + 32u), od_r5); __builtin_unreachable();
}


/* 0x08110326: ldr r1, [r4, #0x20]; mov r0, r5; blx r1 */

__attribute__((noinline)) void FUN_00110326(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; ODBLX(*(volatile uint32_t *)(od_r4 + 32u), od_r5); __builtin_unreachable();
}


/* 0x081106d8: mov r0, r2; pop {r4, pc} */

__attribute__((noinline)) void FUN_001106d8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r2); EPILOGUE("pop {r4, pc}"); __builtin_unreachable();
}


/* 0x0811119a: mov r0, r7; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0011119a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x081122bc: nop ; mov r0, r7; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_001122bc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r7); EPILOGUE("add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x0811233e: nop ; mov r0, r8; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0011233e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r8); EPILOGUE("add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x081123ac: nop ; mov r0, r7; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_001123ac(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r7); EPILOGUE("add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x0811241a: nop ; mov r0, r7; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0011241a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r7); EPILOGUE("add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x0811249a: nop ; mov r0, r8; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0011249a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r8); EPILOGUE("add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x0811251a: nop ; mov r0, r8; add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0011251a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r8); EPILOGUE("add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); __builtin_unreachable();
}


/* 0x08113b24: mov r0, fp; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_00113b24(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r11); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}"); __builtin_unreachable();
}


/* 0x081141a6: movs r4, #0; mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001141a6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; od_r4 = 0u; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}


/* 0x08123b10: nop ; mov r0, r4; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00123b10(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x08123b46: nop ; mov r0, r4; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00123b46(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; EPILOGUE("nop"); RET(od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); __builtin_unreachable();
}


/* 0x0814f5e0: mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0014f5e0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p; RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}"); __builtin_unreachable();
}
