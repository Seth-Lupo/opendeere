/* natural C wave m8d (opencode-m8d), plain variant: ARMCC tail fragments
 * (pop {..., pc} epilogues, constant returns, alignment nops, shared
 * two-entry bodies and small tail thunks). The pop/nop/add-sp epilogue
 * text is emitted by EPILOGUE; RET pins the return value into r0. Every entry was compiled with the build's gcc -Os flags and
 * byte-compared against the reference image (out/waves/notes/m8d_nat.md).
 */
typedef unsigned int uint32_t;

#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)

/* 0x080e70aa: pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_000e70aa(void)
{
    EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
    __builtin_unreachable();
}


/* 0x080e7e42: nop ; pop {r4, pc} */

__attribute__((noinline)) void FUN_000e7e42(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080e7e80: pop {r4, pc} */

__attribute__((noinline)) void FUN_000e7e80(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080e8d6c: nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000e8d6c(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080e91be: nop ; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000e91be(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x080e92bc: pop {r1, r2, r3, pc} */

__attribute__((noinline)) void FUN_000e92bc(void)
{
    EPILOGUE("pop {r1, r2, r3, pc}");
    __builtin_unreachable();
}


/* 0x080e9458: nop ; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000e9458(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x080e949c: nop ; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000e949c(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x080e98c6: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000e98c6(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080e9b82: pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000e9b82(void)
{
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x080e9d38: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000e9d38(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080ea5fe: pop {r4, r5, r6, pc}; movs r0, #0; b #0xea5fe */

static __attribute__((noinline, noipa, section(".text.FUN_000ea5fe"))) void FUN_000ea5fe(uint32_t unused)
{
    (void)unused;
    __asm volatile("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}
__attribute__((section(".text.FUN_000ea5fe"))) void FUN_000ea5fe_p1(void)
{
    FUN_000ea5fe(0u);
}


/* 0x080ee7c0: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000ee7c0(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x080eee0c: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000eee0c(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x080ef632: nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ef632(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080ef6fc: nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ef6fc(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080eff3a: nop ; nop ; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000eff3a(void)
{
    EPILOGUE("nop; nop; nop; nop"); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080f07fc: pop {r4, pc} */

__attribute__((noinline)) void FUN_000f07fc(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080f2226: add sp, #0x24; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000f2226(void)
{
    EPILOGUE("add sp, #0x24; pop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x080f5aa2: pop {r2, r3, r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f5aa2(void)
{
    EPILOGUE("pop {r2, r3, r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080f6854: pop {r4, pc}; movs r0, #0; b #0xf6854 */

static __attribute__((noinline, noipa, section(".text.FUN_000f6854"))) void FUN_000f6854(uint32_t unused)
{
    (void)unused;
    __asm volatile("pop {r4, pc}");
    __builtin_unreachable();
}
__attribute__((section(".text.FUN_000f6854"))) void FUN_000f6854_p1(void)
{
    FUN_000f6854(0u);
}


/* 0x080f6f1c: pop {r4, pc} */

__attribute__((noinline)) void FUN_000f6f1c(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080f7ed2: nop ; nop ; nop ; nop ; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f7ed2(void)
{
    EPILOGUE("nop; nop; nop; nop"); EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080f8f9e: pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_000f8f9e(void)
{
    EPILOGUE("pop {r3, r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x080f9024: bx lr; movs r0, #0; b #0xf9024 */

static __attribute__((noinline, noipa, section(".text.FUN_000f9024"))) void FUN_000f9024(uint32_t unused)
{
    (void)unused;
}
__attribute__((section(".text.FUN_000f9024"))) void FUN_000f9024_p1(void)
{
    FUN_000f9024(0u);
}


/* 0x080f91c0: nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f91c0(void)
{
    EPILOGUE("nop; nop"); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080f94c6: nop ; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f94c6(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080f958e: pop {r4, pc} */

__attribute__((noinline)) void FUN_000f958e(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080f9692: pop {r4, pc} */

__attribute__((noinline)) void FUN_000f9692(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080f96bc: nop ; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f96bc(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080f9892: nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f9892(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080fa9a6: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fa9a6(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080fab2c: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fab2c(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080fae26: pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000fae26(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
    __builtin_unreachable();
}


/* 0x080faeda: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000faeda(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x080faf64: pop {r4, pc} */

__attribute__((noinline)) void FUN_000faf64(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080fb46a: add sp, #0x2c; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000fb46a(void)
{
    EPILOGUE("add sp, #0x2c; pop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x080fb4bc: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fb4bc(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080fb7da: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fb7da(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080fbe56: pop {r4, pc} */

__attribute__((noinline)) void FUN_000fbe56(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080fc8aa: movs r0, #1; add sp, #0x10; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fc8aa(void)
{
    RET(1u); EPILOGUE("add sp, #0x10; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080fd1e2: movs r0, #1; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fd1e2(void)
{
    RET(1u); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080fd2dc: movs r0, #1; add sp, #0x10; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fd2dc(void)
{
    RET(1u); EPILOGUE("add sp, #0x10; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080feb6c: pop {r4, pc} */

__attribute__((noinline)) void FUN_000feb6c(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x081002f2: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_001002f2(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x08100392: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00100392(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x08100a22: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00100a22(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x08101192: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00101192(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x08101370: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00101370(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x08101390: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00101390(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x081015fe: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001015fe(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x08101baa: pop {r4, pc} */

__attribute__((noinline)) void FUN_00101baa(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x08102660: pop {r4, pc} */

__attribute__((noinline)) void FUN_00102660(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x081026ec: pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_001026ec(void)
{
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x08102750: pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_00102750(void)
{
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x08102df2: pop {r4, pc} */

__attribute__((noinline)) void FUN_00102df2(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x08103cac: pop {r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_00103cac(void)
{
    EPILOGUE("pop {r2, r3, r4, pc}");
    __builtin_unreachable();
}


/* 0x081043c0: pop {r4, pc} */

__attribute__((noinline)) void FUN_001043c0(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x081050a8: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001050a8(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x08105188: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00105188(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x0810767c: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010767c(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x08109710: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00109710(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x0810972e: bx lr; movs r0, #0; b #0x10972e */

static __attribute__((noinline, noipa, section(".text.FUN_0010972e"))) void FUN_0010972e(uint32_t unused)
{
    (void)unused;
}
__attribute__((section(".text.FUN_0010972e"))) void FUN_0010972e_p1(void)
{
    FUN_0010972e(0u);
}


/* 0x0810978a: pop {r4, pc} */

__attribute__((noinline)) void FUN_0010978a(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x08109cc0: pop {r4, pc} */

__attribute__((noinline)) void FUN_00109cc0(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x0810a5da: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010a5da(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x0810a5f4: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010a5f4(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x0810a8ee: pop {r4, pc} */

__attribute__((noinline)) void FUN_0010a8ee(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x0810b68e: pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_0010b68e(void)
{
    EPILOGUE("pop {r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x0810bb0a: pop {r4, pc} */

__attribute__((noinline)) void FUN_0010bb0a(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x0810bb32: pop {r4, pc} */

__attribute__((noinline)) void FUN_0010bb32(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x0810bea0: nop ; pop {r4, pc} */

__attribute__((noinline)) void FUN_0010bea0(void)
{
    EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x0810c802: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010c802(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x0810cacc: pop {r4, pc} */

__attribute__((noinline)) void FUN_0010cacc(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x0810cae6: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010cae6(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x0810cc84: pop {r4, pc} */

__attribute__((noinline)) void FUN_0010cc84(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x0810dace: pop {r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_0010dace(void)
{
    EPILOGUE("pop {r2, r3, r4, pc}");
    __builtin_unreachable();
}


/* 0x0810e110: pop {r4, r5, r6, pc}; movs r0, #0; b #0x10e110 */

static __attribute__((noinline, noipa, section(".text.FUN_0010e110"))) void FUN_0010e110(uint32_t unused)
{
    (void)unused;
    __asm volatile("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}
__attribute__((section(".text.FUN_0010e110"))) void FUN_0010e110_p1(void)
{
    FUN_0010e110(0u);
}


/* 0x0810e3d8: pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_0010e3d8(void)
{
    EPILOGUE("pop {r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x0810ece4: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010ece4(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x081105cc: pop {r4, pc} */

__attribute__((noinline)) void FUN_001105cc(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x08111e00: nop ; nop ; nop ; nop ; nop ; movs r0, #0; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00111e00(void)
{
    EPILOGUE("nop; nop; nop; nop; nop"); RET(0u); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x08112540: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00112540(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x081128da: nop ; nop ; movs r0, #1; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001128da(void)
{
    EPILOGUE("nop; nop"); RET(1u); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x08112afc: nop ; nop ; movs r0, #1; pop {r1, r2, r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_00112afc(void)
{
    EPILOGUE("nop; nop"); RET(1u); EPILOGUE("pop {r1, r2, r3, r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x081130cc: nop ; nop ; movs r0, #1; add sp, #0x194; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_001130cc(void)
{
    EPILOGUE("nop; nop"); RET(1u); EPILOGUE("add sp, #0x194; pop {r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x081131fc: nop ; nop ; movs r0, #1; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_001131fc(void)
{
    EPILOGUE("nop; nop"); RET(1u); EPILOGUE("pop {r3, r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x081132e0: movs r0, #1; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001132e0(void)
{
    RET(1u); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x081132fa: movs r0, #1; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001132fa(void)
{
    RET(1u); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x08113376: movs r0, #1; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00113376(void)
{
    RET(1u); EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x081133e0: movs r0, #1; add sp, #0x3c; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_001133e0(void)
{
    RET(1u); EPILOGUE("add sp, #0x3c; pop {r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x081139d0: pop {r4, pc} */

__attribute__((noinline)) void FUN_001139d0(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x081141be: pop {r4, pc} */

__attribute__((noinline)) void FUN_001141be(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x081141d2: pop {r4, pc} */

__attribute__((noinline)) void FUN_001141d2(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x08116268: nop ; nop ; add sp, #0x88; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00116268(void)
{
    EPILOGUE("nop; nop"); EPILOGUE("add sp, #0x88; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x081190a4: pop {r4, pc} */

__attribute__((noinline)) void FUN_001190a4(void)
{
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x08119192: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00119192(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x081196b8: movs r0, #1; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_001196b8(void)
{
    RET(1u); EPILOGUE("pop {r3, r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x0811e718: add sp, #0x24; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_0011e718(void)
{
    EPILOGUE("add sp, #0x24; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
    __builtin_unreachable();
}


/* 0x08121534: pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00121534(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x08123750: bx lr; movs r0, #0; b #0x123750 */

static __attribute__((noinline, noipa, section(".text.FUN_00123750"))) void FUN_00123750(uint32_t unused)
{
    (void)unused;
}
__attribute__((section(".text.FUN_00123750"))) void FUN_00123750_p1(void)
{
    FUN_00123750(0u);
}


/* 0x08123770: bx lr; movs r0, #0; b #0x123770 */

static __attribute__((noinline, noipa, section(".text.FUN_00123770"))) void FUN_00123770(uint32_t unused)
{
    (void)unused;
}
__attribute__((section(".text.FUN_00123770"))) void FUN_00123770_p1(void)
{
    FUN_00123770(0u);
}


/* 0x08123780: bx lr; movs r0, #0; b #0x123780 */

static __attribute__((noinline, noipa, section(".text.FUN_00123780"))) void FUN_00123780(uint32_t unused)
{
    (void)unused;
}
__attribute__((section(".text.FUN_00123780"))) void FUN_00123780_p1(void)
{
    FUN_00123780(0u);
}


/* 0x08123bb8: bx lr; movs r0, #0; b #0x123bb8 */

static __attribute__((noinline, noipa, section(".text.FUN_00123bb8"))) void FUN_00123bb8(uint32_t unused)
{
    (void)unused;
}
__attribute__((section(".text.FUN_00123bb8"))) void FUN_00123bb8_p1(void)
{
    FUN_00123bb8(0u);
}


/* 0x08123c00: bx lr; movs r0, #0; b #0x123c00 */

static __attribute__((noinline, noipa, section(".text.FUN_00123c00"))) void FUN_00123c00(uint32_t unused)
{
    (void)unused;
}
__attribute__((section(".text.FUN_00123c00"))) void FUN_00123c00_p1(void)
{
    FUN_00123c00(0u);
}


/* 0x08123c2c: bx lr; movs r0, #0; b #0x123c2c */

static __attribute__((noinline, noipa, section(".text.FUN_00123c2c"))) void FUN_00123c2c(uint32_t unused)
{
    (void)unused;
}
__attribute__((section(".text.FUN_00123c2c"))) void FUN_00123c2c_p1(void)
{
    FUN_00123c2c(0u);
}


/* 0x081241da: bx lr; movs r0, #0; b #0x1241da */

static __attribute__((noinline, noipa, section(".text.FUN_001241da"))) void FUN_001241da(uint32_t unused)
{
    (void)unused;
}
__attribute__((section(".text.FUN_001241da"))) void FUN_001241da_p1(void)
{
    FUN_001241da(0u);
}


/* 0x0814f42e: movs r0, #1; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0014f42e(void)
{
    RET(1u); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
    __builtin_unreachable();
}


/* 0x0814f5bc: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0014f5bc(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x0814fa92: pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_0014fa92(void)
{
    EPILOGUE("pop {r4, r5, pc}");
    __builtin_unreachable();
}
