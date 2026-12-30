 /* natural C wave m11b (opencode-m11b), natural-C conversions wave m12b (opencode-m12b):
 * mcu_cat_c3b.c (FUN_000bd2fe..FUN_000d01f0) rewritten as naked functions
 * carrying the reference instruction text verbatim (m8c/m10a/m10b recipe).
 * Calls to targets defined in src are symbolic (`bl FUN_x`); uncatalogued
 * targets are written pc-relative (`bl .+N`, N = target - address); `.inst.n/
 * .inst.w` pins the instruction where gas would re-encode it differently
 * (ARMCC imm3 add/sub, 2-operand cmp, FP v*, adr at 2 mod 4, out-of-range
 * branches). Every entry was compiled with the build's gcc -Os flags and
 * byte-compared against the reference image (out/waves/notes/m11b_nat.md). */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;
typedef unsigned int uintptr_t;

register uint32_t od_r4 __asm__("r4");
register uint32_t od_r5 __asm__("r5");
register uint32_t od_r6 __asm__("r6");
register uint32_t od_r7 __asm__("r7");
register uint32_t od_r8 __asm__("r8");
register uint32_t od_r9 __asm__("r9");
register uint32_t od_r10 __asm__("r10");
register uint32_t od_r11 __asm__("r11");

/* wave m12b (opencode-m12b): helper macros for the natural-C bodies below. */
#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x) : "memory"); __pin_v; })
/* wave m15c: PINR reads a callee-saved register's live value into a C variable (no code emitted). */
#define PINR(r) ({ register uint32_t __pinr_v __asm__(r); __asm volatile("" : "=r"(__pinr_v)); __pinr_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define POOLD(reg, s, dep) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p) : "r"(dep)); __pool_p; })
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s ::: "memory")
#define NOP(s) __asm volatile(s ::: "memory")
#define SPLOAD(reg, s) ({ register uint32_t __sp_v __asm__(reg); __asm volatile(s : "=r"(__sp_v)); __sp_v; })
#define SPSTORE(s, x) __asm volatile(s : : "r"(x) : "memory")
#define SPSTORE2(s, x, y) __asm volatile(s : : "r"(x), "r"(y) : "memory")
/* .inst.n pins ARMCC imm3 encodings (subs/adds r0,r0,#1) that gas re-encodes as imm8. */
#define DEC1(r, x) ({ register uint32_t __d_v __asm__(r); __asm volatile(".inst.n 0x1e40" : "=r"(__d_v) : "0"(x) : "cc"); __d_v; })
#define INC1(r, x) ({ register uint32_t __i_v __asm__(r); __asm volatile(".inst.n 0x1c40" : "=r"(__i_v) : "0"(x) : "cc"); __i_v; })
#define INC64(x) ({ uint64_t __x64 = (x); register uint32_t __l64 __asm__("r0"); register uint32_t __h64 __asm__("r1"); __asm volatile(".inst.n 0x1c40\n\tadc %1, %1, #0" : "=r"(__l64), "=r"(__h64) : "0"((uint32_t)__x64), "1"((uint32_t)(__x64 >> 32)) : "cc"); ((uint64_t)__h64 << 32) | __l64; })
/* DEC1P pins an ARMCC imm3 `subs Rd, Rd, #1` for any register (code = 0x1e40 + 9*reg). */
#define DEC1P(reg, code, x) ({ register uint32_t __dp_v __asm__(reg); __asm volatile(".inst.n " code : "=r"(__dp_v) : "0"(x) : "cc"); __dp_v; })
/* INC1P pins an ARMCC imm3 `adds Rd, Rd, #1` for any register (code = 0x1c40 + 9*reg). */
#define INC1P(reg, code, x) ({ register uint32_t __ip_v __asm__(reg); __asm volatile(".inst.n " code : "=r"(__ip_v) : "0"(x) : "cc"); __ip_v; })
/* RETM is RET with a memory clobber, so it stays behind preceding stores. */
#define RETM(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x) : "memory"); })


/* 0x080bd2fe (12 bytes): add sp, #0x4c; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; b #0xbd306; movs r0, #0; b #0xbd2fe */

__attribute__((noinline)) void FUN_000bd2fe(void)
{
    EPILOGUE("add sp, #0x4c");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
    EPILOGUE("b .+0x2");
    uint32_t z = PIN("r0", 0u);
    RET(z);
    EPILOGUE("b .-0xa");
    __builtin_unreachable();
}


/* 0x080bd5a4 (12 bytes): ldr r1, [pc, #0xa0]; add.w r0, r1, r7, lsl #3; bl #0x4a212; cbnz r0, #0xbd5ca */

__attribute__((noinline)) void FUN_000bd5a4(void)
{
    register uint32_t rv __asm__("r0");
    uint32_t a1 = POOL("r1", "ldr r1, [pc, #0xa0]");
    uint32_t a0 = PIN("r0", a1 + (od_r7 << 3));
    __asm volatile("bl .-0x73398" : "=r"(rv) : "0"(a0), "r"(a1));
    EPILOGUE("cbnz r0, .+0x1c");
    __builtin_unreachable();
}


/* 0x080bd68e (20 bytes): pop {r4, pc}; ldr r0, [r2]; ldr r4, [r2]; adds r3, r4, #1; str r3, [r2]; adds r3, r2, #4; str.w r1, [r3, r4, lsl #2]; nop ; b #0xbd68e */

__attribute__((noinline)) void FUN_000bd68e(uint32_t r0, uint32_t r1, uint32_t r2)
{
    EPILOGUE("pop {r4, pc}");
    volatile uint32_t *p = (volatile uint32_t *)(uintptr_t)r2;
    uint32_t v_r0 = PIN("r0", p[0]);
    od_r4 = p[0];
    p[0] = PIN("r3", od_r4 + 1u);
    uint32_t pr1 = PIN("r1", r1);
    uint32_t pr2 = PIN("r2", r2);
    __asm volatile("adds r3, r2, #4\n\tstr.w r1, [r3, r4, lsl #2]" : : "r"(pr1), "r"(pr2), "r"(od_r4) : "r3", "memory");
    NOP("nop");
    EPILOGUE("b .-0x12");
    __builtin_unreachable();
}


/* 0x080bd6ac (10 bytes): bx lr; adds r0, r2, #4; ldr.w r0, [r0, r1, lsl #2]; b #0xbd6ac */

__attribute__((noinline)) uint32_t FUN_000bd6ac(uint32_t r0, uint32_t r1, uint32_t r2)
{
    uint32_t v0 = PIN("r0", r0);
    RET(v0);
    EPILOGUE("bx lr");
    uint32_t a0 = PIN("r0", r2 + 4u);
    RET(PIN("r0", ((uint32_t *)(uintptr_t)a0)[r1]));
    EPILOGUE("b .-0x8");
    __builtin_unreachable();
}


/* 0x080bd71a (22 bytes): cmp.w r4, #-1; bne #0xbd728; mov r1, r6; adr r0, #0x340; bl #0xe1420; mov r0, r4; add sp, #0x28; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) uint32_t FUN_000bd71a(void)
{
    EPILOGUE("cmp.w r4, #-1");
    EPILOGUE("bne .+0xa");
    uint32_t a1 = PIN("r1", od_r6);
    register uint32_t rv __asm__("r0");
    __asm volatile("bl .+0x23cfc" : "=r"(rv) : "0"(POOL("r0", "adr r0, .+0x344")), "r"(a1));
    RET(od_r4);
    EPILOGUE("add sp, #0x28\n\tpop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x080bd80e (60 bytes): mov r0, r6; bl #0xbd658; ands r0, r7; and.w r1, r1, r8; movs r3, #0; eors r0, r3; eors r1, r3; orrs r0, r1; beq #0xbd844; movs r5, #0; b #0xbd83e; adds r1, r4, #4; ldr.w r0, [r1, r5, lsl #2]; ldr.w r1, [r1, r5, lsl #2]; ldr r1, [r1]; movs r2, #0; ldr r3, [r1, #0xc]; mov r1, r6; blx r3; adds r5, r5, #1; ldr r0, [r4]; cmp r0, r5; bhi #0xbd828; add sp, #0x18; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000bd80e(void)
{
    __asm volatile("mov r0, r6\n\tbl .-0x1b8" ::: "memory", "r0", "r1", "r2", "r3");
    uint32_t x = PINR("r0");
    uint32_t l = PIN("r0", x & od_r7);
    uint32_t y = PINR("r1");
    uint32_t h = POOLD("r1", "and.w r1, r1, r8", y);
    uint32_t z = POOL("r3", "movs r3, #0");
    uint32_t a = PIN("r0", l ^ z);
    uint32_t b = PIN("r1", h ^ z);
    EPILOGUE("orrs r0, r0, r1\n\tbeq .+0x22");
    POOL("r5", "movs r5, #0");
    EPILOGUE("b .+0x18");
body:
    {
        uint32_t base = PIN("r1", od_r4 + 4u);
        uint32_t o = PIN("r0", *(uint32_t * volatile *)(uintptr_t)(base + 4u * od_r5));
        uint32_t e = PIN("r1", *(uint32_t * volatile *)(uintptr_t)(base + 4u * od_r5));
        uint32_t vt = PIN("r1", *(uint32_t *)(uintptr_t)e);
        uint32_t z2 = PIN("r2", 0u);
        uint32_t fn = PIN("r3", *(uint32_t *)(uintptr_t)(vt + 0xcu));
        uint32_t r6v = PINR("r6");
        PIN("r1", r6v);
        __asm volatile("blx r3" : : : "r0", "r1", "r2", "r3", "memory");
        od_r5 = INC1P("r5", "0x1c6d", od_r5);
    }
    {
        uint32_t n = PIN("r0", *(volatile uint32_t *)(uintptr_t)od_r4);
        EPILOGUE("cmp r0, r5\n\tbhi .-0x1a");
    }
done:
    EPILOGUE("add sp, #0x18");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x080bdb2a (18 bytes): mov r2, r4; mov r1, r5; adr r0, #0x3f0; bl #0xc3658; nop ; nop ; mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) uint32_t FUN_000bdb2a(void)
{
    register uint32_t rv __asm__("r0");
    uint32_t a2 = PIN("r2", od_r4);
    uint32_t a1 = PIN("r1", od_r5);
    __asm volatile("bl .+0x5b28" : "=r"(rv) : "0"(POOL("r0", "adr r0, .+0x3f4")), "r"(a2), "r"(a1));
    EPILOGUE("nop\n\tnop");
    RET(od_r6);
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080bdd86 (12 bytes): ldrb.w r0, [sp, #0x14]; ldr r1, [pc, #0x274]; str r0, [r1]; add sp, #0x3c; pop {pc} */

__attribute__((noinline)) void FUN_000bdd86(void)
{
    uint32_t v = SPLOAD("r0", "ldrb.w r0, [sp, #0x14]");
    *(uint32_t *)POOL("r1", "ldr r1, [pc, #0x274]") = v;
    EPILOGUE("add sp, #0x3c");
    EPILOGUE("pop {pc}");
    __builtin_unreachable();
}


/* 0x080be0d4 (138 bytes): cmp r0, #1; bne #0xbe0f6; ldr r0, [pc, #0x3ac]; ldrb r0, [r0, #8]; strb r0, [r5, #6]; ldr r0, [pc, #0x3a8]; ldrh r0, [r0, #8]; ldr r1, [r4, #0x28]; cmp r0, r1; blo #0xbe15a; ldr r0, [pc, #0x39c]; ldrh r0, [r0, #8]; ldr r1, [r4, #0x2c]; cmp r0, r1; bhi #0xbe15a; movs r6, #1; b #0xbe15a; ldrb r0, [r4, #0x18]; cmp r0, #5; bne #0xbe122; ldr r0, [pc, #0x388]; ldrh r0, [r0, #8]; movw r1, #0xc35; muls r0, r1, r0; ldr r1, [pc, #0x384]; add.w r0, r1, r0, lsl #1; str r0, [r5]; ldr r0, [r5]; ldr r1, [r4, #0x28]; cmp r0, r1; blo #0xbe15a; ldr r0, [r5]; ldr r1, [r4, #0x2c]; cmp r0, r1; bhi #0xbe15a; movs r6, #1; b #0xbe15a; ldrb r0, [r4, #0x18]; cmp r0, #2; bne #0xbe15a; ldr r0, [pc, #0x35c]; ldrb r0, [r0, #0xa]; subs r0, r0, #1; strb r0, [r5, #8]; ldr r0, [pc, #0x354]; ldrb r0, [r0, #8]; strb r0, [r5, #6]; ldr r0, [pc, #0x350]; ldrh r0, [r0, #8]; ldr r1, [r4, #0x28]; cmp r0, r1; blo #0xbe15a; ldr r0, [pc, #0x344]; ldrh r0, [r0, #8]; ldr r1, [r4, #0x2c]; cmp r0, r1; bhi #0xbe15a; ldr r0, [pc, #0x33c]; ldrb r0, [r0, #0xa]; cbz r0, #0xbe15a; ldr r0, [pc, #0x334]; ldrb r0, [r0, #0xa]; cmp r0, #0xa; bhi #0xbe15a; movs r6, #1; mov r0, r6; pop {r4, r5, r6, pc} */


__attribute__((noinline, optimize("-fno-reorder-blocks", "-fno-crossjumping", "-fno-cse-follow-jumps"))) uint32_t FUN_000be0d4(uint32_t a)
{
    if (a == 1u) {
        uint32_t g = POOL("r0", "ldr r0, [pc, #0x3ac]");
        SPSTORE("strb r0, [r5, #6]", PIN("r0", *(volatile uint8_t *)(uintptr_t)(g + 8u)));
        uint32_t v = PIN("r0", *(volatile uint16_t *)(uintptr_t)(POOL("r0", "ldr r0, [pc, #0x3a8]") + 8u));
        uint32_t lo = PIN("r1", *(volatile uint32_t *)(uintptr_t)(od_r4 + 0x28u));
        if (v < lo) goto out;
        v = PIN("r0", *(volatile uint16_t *)(uintptr_t)(POOL("r0", "ldr r0, [pc, #0x39c]") + 8u));
        uint32_t hi = PIN("r1", *(volatile uint32_t *)(uintptr_t)(od_r4 + 0x2cu));
        if (v > hi) goto out;
        od_r6 = 1u;
        asm volatile("" ::: "memory");
    }
    else if (PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 0x18u)) == 5u) {
        uint32_t h = PIN("r0", *(volatile uint16_t *)(uintptr_t)(POOL("r0", "ldr r0, [pc, #0x388]") + 8u));
        uint32_t w = PIN("r0", h * PIN("r1", 0xc35u));
        uint32_t t = POOL("r1", "ldr r1, [pc, #0x384]");
        *(volatile uint32_t *)(uintptr_t)od_r5 = PIN("r0", t + (w << 1));
        uint32_t v = PIN("r0", *(volatile uint32_t *)(uintptr_t)od_r5);
        uint32_t lo = PIN("r1", *(volatile uint32_t *)(uintptr_t)(od_r4 + 0x28u));
        if (v < lo) goto out;
        v = PIN("r0", *(volatile uint32_t *)(uintptr_t)od_r5);
        uint32_t hi = PIN("r1", *(volatile uint32_t *)(uintptr_t)(od_r4 + 0x2cu));
        if (v > hi) goto out;
        od_r6 = 1u;
        asm volatile("" ::: "memory");
    }
    else if (PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 0x18u)) == 2u) {
        uint32_t g = POOL("r0", "ldr r0, [pc, #0x35c]");
        SPSTORE("strb r0, [r5, #8]", DEC1("r0", *(volatile uint8_t *)(uintptr_t)(g + 0xau)));
        uint32_t g2 = POOL("r0", "ldr r0, [pc, #0x354]");
        SPSTORE("strb r0, [r5, #6]", PIN("r0", *(volatile uint8_t *)(uintptr_t)(g2 + 8u)));
        uint32_t v = PIN("r0", *(volatile uint16_t *)(uintptr_t)(POOL("r0", "ldr r0, [pc, #0x350]") + 8u));
        uint32_t lo = PIN("r1", *(volatile uint32_t *)(uintptr_t)(od_r4 + 0x28u));
        if (v < lo) goto out;
        v = PIN("r0", *(volatile uint16_t *)(uintptr_t)(POOL("r0", "ldr r0, [pc, #0x344]") + 8u));
        uint32_t hi = PIN("r1", *(volatile uint32_t *)(uintptr_t)(od_r4 + 0x2cu));
        if (v > hi) goto out;
        if (PIN("r0", *(volatile uint8_t *)(uintptr_t)(POOL("r0", "ldr r0, [pc, #0x33c]") + 0xau)) == 0u) goto out;
        if (PIN("r0", *(volatile uint8_t *)(uintptr_t)(POOL("r0", "ldr r0, [pc, #0x334]") + 0xau)) > 10u) goto out;
        od_r6 = 1u;
        asm volatile("" ::: "memory");
    }
out:
    RET(od_r6);
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}



/* 0x080be33c (48 bytes): cmp r5, #5; bne #0xbe352; ldrb r0, [r4, #5]; ldrb r1, [r4, #6]; orr.w r0, r0, r1, lsl #8; ldr r1, [pc, #0x13c]; strh r0, [r1, #8]; movs r0, #0xf; strb r0, [r1, #0xa]; b #0xbe36a; cmp r5, #2; bne #0xbe362; ldrb r0, [r4, #5]; ldr r1, [pc, #0x12c]; strh r0, [r1, #8]; ldrb r0, [r4, #6]; strb r0, [r1, #0xa]; b #0xbe36a; movs r0, #0xf; ldr r1, [pc, #0x120]; strh r0, [r1, #8]; strb r0, [r1, #0xa]; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000be33c(void)
{
    if (od_r5 == 5u) {
        uint32_t lo = PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 5u));
        uint32_t hi = PIN("r1", *(volatile uint8_t *)(uintptr_t)(od_r4 + 6u));
        uint32_t v = PIN("r0", lo | (hi << 8));
        uint32_t p = POOL("r1", "ldr r1, [pc, #0x13c]");
        SPSTORE("strh r0, [r1, #8]", v);
        EPILOGUE("movs r0, #0xf");
        SPSTORE("strb r0, [r1, #0xa]", p);
        EPILOGUE("b .+0x1a");
        __builtin_unreachable();
    } else if (od_r5 == 2u) {
        uint32_t v = PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 5u));
        uint32_t p = POOL("r1", "ldr r1, [pc, #0x12c]");
        SPSTORE("strh r0, [r1, #8]", v);
        uint32_t w = PIN("r0", *(volatile uint8_t *)(uintptr_t)(od_r4 + 6u));
        SPSTORE("strb r0, [r1, #0xa]", w);
        EPILOGUE("b .+0xa");
        __builtin_unreachable();
    } else {
        EPILOGUE("movs r0, #0xf");
        uint32_t p = POOL("r1", "ldr r1, [pc, #0x120]");
        SPSTORE("strh r0, [r1, #8]", p);
        SPSTORE("strb r0, [r1, #0xa]", p);
    }
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080beab2 (144 bytes): ldrb r1, [r3], #1; cmp r1, #0x30; blt #0xbeac4; cmp r1, #0x39; bgt #0xbeac4; lsls r0, r1, #0x1c; lsrs r2, r0, #0x18; b #0xbeafa; cmp r1, #0x61; blt #0xbead4; cmp r1, #0x66; bgt #0xbead4; subs r0, r1, #7; lsls r0, r0, #0x1c; lsrs r2, r0, #0x18; b #0xbeafa; cmp r1, #0x41; blt #0xbeae4; cmp r1, #0x46; bgt #0xbeae4; subs r0, r1, #7; lsls r0, r0, #0x1c; lsrs r2, r0, #0x18; b #0xbeafa; cmp r1, #0x20; beq #0xbeaf0; cmp r1, #9; beq #0xbeaf0; cmp r1, #0x3a; bne #0xbeaf4; subs r5, r5, #1; b #0xbeb40; mov.w r0, #-1; pop {r4, r5, r6, pc}; ldrb r1, [r3], #1; cmp r1, #0x30; blt #0xbeb10; cmp r1, #0x39; bgt #0xbeb10; sub.w r0, r1, #0x30; add r0, r2; uxtb r2, r0; b #0xbeb3a; cmp r1, #0x61; blt #0xbeb22; cmp r1, #0x66; bgt #0xbeb22; sub.w r0, r1, #0x57; add r0, r2; uxtb r2, r0; b #0xbeb3a; cmp r1, #0x41; blt #0xbeb34; cmp r1, #0x46; bgt #0xbeb34; sub.w r0, r1, #0x37; add r0, r2; uxtb r2, r0; b #0xbeb3a; mov.w r0, #-1; b #0xbeaf8; strb r2, [r4], #1; nop ; adds r5, r5, #1 */

__attribute__((noinline)) void FUN_000beab2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r1, [r3], #1\n"

        "cmp r1, #0x30\n"

        "blt .+0xc\n"

        "cmp r1, #0x39\n"

        "bgt .+0x8\n"

        "lsls r0, r1, #0x1c\n"

        "lsrs r2, r0, #0x18\n"

        "b .+0x38\n"

        "cmp r1, #0x61\n"

        "blt .+0xe\n"

        "cmp r1, #0x66\n"

        "bgt .+0xa\n"

        ".inst.n 0x1fc8\n"

        "lsls r0, r0, #0x1c\n"

        "lsrs r2, r0, #0x18\n"

        "b .+0x28\n"

        "cmp r1, #0x41\n"

        "blt .+0xe\n"

        "cmp r1, #0x46\n"

        "bgt .+0xa\n"

        ".inst.n 0x1fc8\n"

        "lsls r0, r0, #0x1c\n"

        "lsrs r2, r0, #0x18\n"

        "b .+0x18\n"

        "cmp r1, #0x20\n"

        "beq .+0xa\n"

        "cmp r1, #9\n"

        "beq .+0x6\n"

        "cmp r1, #0x3a\n"

        "bne .+0x6\n"

        ".inst.n 0x1e6d\n"

        "b .+0x4e\n"

        "mov.w r0, #-1\n"

        "pop {r4, r5, r6, pc}\n"

        "ldrb r1, [r3], #1\n"

        "cmp r1, #0x30\n"

        "blt .+0x10\n"

        "cmp r1, #0x39\n"

        "bgt .+0xc\n"

        "sub.w r0, r1, #0x30\n"

        "add r0, r2\n"

        "uxtb r2, r0\n"

        "b .+0x2c\n"

        "cmp r1, #0x61\n"

        "blt .+0x10\n"

        "cmp r1, #0x66\n"

        "bgt .+0xc\n"

        "sub.w r0, r1, #0x57\n"

        "add r0, r2\n"

        "uxtb r2, r0\n"

        "b .+0x1a\n"

        "cmp r1, #0x41\n"

        "blt .+0x10\n"

        "cmp r1, #0x46\n"

        "bgt .+0xc\n"

        "sub.w r0, r1, #0x37\n"

        "add r0, r2\n"

        "uxtb r2, r0\n"

        "b .+0x8\n"

        "mov.w r0, #-1\n"

        "b .-0x40\n"

        "strb r2, [r4], #1\n"

        "nop \n"

        ".inst.n 0x1c6d\n"
    );
__builtin_unreachable();
}



/* 0x080bee28 (28 bytes): cmp r4, #2; bne #0xbee30; adds r0, r2, #3; pop {r4, pc}; adds r2, r2, #1; cmp r1, #0x7f; ble #0xbee40; b #0xbee3c; asrs r1, r1, #8; adds r2, r2, #1; cmp r1, #0; bgt #0xbee38; mov r0, r2; b #0xbee2e */

__attribute__((noinline)) void FUN_000bee28(void)
{
    EPILOGUE("");
    EPILOGUE("");
    uint32_t r2 = PINR("r2");
    if (od_r4 == 2u) { PIN("r0", r2 + 3u); EPILOGUE("pop {r4, pc}"); }
    uint32_t c = PINR("r1");
    r2 = ({ register uint32_t __i __asm__("r2"); __asm volatile(".inst.n 0x1c52" : "=r"(__i) : "0"(r2) : "cc"); __i; });
    if ((int)c > 0x7f) {
        EPILOGUE("b .+0x6");
        do { c = PIN("r1", (int)c >> 8); r2 = ({ register uint32_t __i __asm__("r2"); __asm volatile(".inst.n 0x1c52" : "=r"(__i) : "0"(r2) : "cc"); __i; }); } while ((int)c > 0);
    }
    EPILOGUE("");
    PIN("r0", r2);
    EPILOGUE("b .-0x14");
    __builtin_unreachable();
}


/* 0x080befb6 (28 bytes): mov r5, sb; bl #0x8a5fe; mov r4, r0; bl #0x8a5fe; mov r6, r0; bl #0x8a5fe; mov r7, r0; bl #0x8a5fe; mov r8, r0; cbz r4, #0xbefdc */

__attribute__((noinline)) void FUN_000befb6(void)
{
    uint32_t a = PIN("r5", od_r9);
    EPILOGUE("bl .-0x349ba");
    uint32_t b = PIN("r4", PINR("r0"));
    EPILOGUE("bl .-0x349c0");
    uint32_t c = PIN("r6", PINR("r0"));
    EPILOGUE("bl .-0x349c6");
    uint32_t d = PIN("r7", PINR("r0"));
    EPILOGUE("bl .-0x349cc");
    uint32_t e = PIN("r8", PINR("r0"));
    EPILOGUE("cbz r4,  .+0xc");
    __builtin_unreachable();
}


/* 0x080bf14c (80 bytes): add r1, sp, #0x1c; ldr.w r0, [r1, r4, lsl #2]; bl #0x8a56a; add r1, sp, #8; str.w r0, [r1, r4, lsl #2]; add r0, sp, #8; ldr.w r8, [r0, r4, lsl #2]; asr.w r0, r8, #0x1f; add.w r0, r8, r0, lsr #29; asrs r0, r0, #3; adds r2, r0, #1; add r0, sp, #0x10; add.w r3, r0, r4, lsl #2; movs r1, #0; mov r0, r1; bl #0xcbbc6; add r1, sp, #8; ldr.w r0, [r1, r4, lsl #2]; asrs r1, r0, #0x1f; add.w r1, r0, r1, lsr #29; asrs r1, r1, #3; adds r1, r1, #2; add r2, sp, #0x10; ldr.w r2, [r2, r4, lsl #2]; add r1, r2; add r2, sp, #0x10; str.w r1, [r2, r4, lsl #2]; adds r4, r4, #1 */

__attribute__((noinline)) void FUN_000bf14c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add r1, sp, #0x1c\n"

        "ldr.w r0, [r1, r4, lsl #2]\n"

        "bl FUN_0008a56a\n"

        "add r1, sp, #8\n"

        "str.w r0, [r1, r4, lsl #2]\n"

        "add r0, sp, #8\n"

        "ldr.w r8, [r0, r4, lsl #2]\n"

        "asr.w r0, r8, #0x1f\n"

        "add.w r0, r8, r0, lsr #29\n"

        "asrs r0, r0, #3\n"

        ".inst.n 0x1c42\n"

        "add r0, sp, #0x10\n"

        "add.w r3, r0, r4, lsl #2\n"

        "movs r1, #0\n"

        "mov r0, r1\n"

        "bl FUN_000cbbc6\n"

        "add r1, sp, #8\n"

        "ldr.w r0, [r1, r4, lsl #2]\n"

        "asrs r1, r0, #0x1f\n"

        "add.w r1, r0, r1, lsr #29\n"

        "asrs r1, r1, #3\n"

        ".inst.n 0x1c89\n"

        "add r2, sp, #0x10\n"

        "ldr.w r2, [r2, r4, lsl #2]\n"

        "add r1, r2\n"

        "add r2, sp, #0x10\n"

        "str.w r1, [r2, r4, lsl #2]\n"

        ".inst.n 0x1c64\n"
    );
__builtin_unreachable();
}



/* 0x080bf620 (18 bytes): mov.w r0, #-1; add sp, #0x34; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; bl #0x8aad6; mov r5, r0; cbnz r5, #0xbf638 */

__attribute__((noinline)) void FUN_000bf620(void)
{
    register uint32_t rv __asm__("r0");
    uint32_t a0 = PIN("r0", 0xffffffffu);
    EPILOGUE("add sp, #0x34\n\tpop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
    __asm volatile("bl .-0x34b54" : "=r"(rv) : "r"(od_r6), "r"(a0));
    od_r5 = rv;
    EPILOGUE("cbnz r5, .+0x8");
    __builtin_unreachable();
}


/* 0x080bfc10 (42 bytes): pop {r4, pc}; mov r0, r3; bl #0xbfbf0; mov r3, r0; ldr r0, [r2, #0xc]; add r0, r3; str r0, [r2, #0xc]; ldr r0, [r2, #8]; cmp r0, r3; bge #0xbfc2a; movs r0, #0; b #0xbfc10; ldr r0, [r2, #8]; subs r0, r0, r3; str r0, [r2, #8]; ldr r0, [r2, #4]; add r0, r3; str r0, [r2, #4]; mov r0, r4; b #0xbfc10 */

__attribute__((noinline)) void FUN_000bfc10(void)
{
    EPILOGUE("pop {r4, pc}");
    PIN("r0", PINR("r3"));
    EPILOGUE("bl .-0x24");
    uint32_t v = PIN("r3", PINR("r0"));
    uint32_t *p = (uint32_t *)(uintptr_t)PINR("r2");
    p[3] = PIN("r0", p[3]) + v;
    if ((int)PIN("r0", p[2]) < (int)v) {
        PIN("r0", 0u);
    EPILOGUE("");
        EPILOGUE("b .-0x18");
        __builtin_unreachable();
    } else {
        uint32_t x = SPLOAD("r0", "ldr r0, [r2, #8]");
        p[2] = ({ register uint32_t __a __asm__("r0"); __asm volatile("subs r0, r0, r3" : "=r"(__a) : "0"(x) : "cc"); __a; });
        p[1] = ({ register uint32_t __a __asm__("r0"); __asm volatile("add r0, r3" : "=r"(__a) : "0"(p[1]) : "cc"); __a; });
        PIN("r0", od_r4);
        EPILOGUE("b .-0x28");
        __builtin_unreachable();
    }
}


/* 0x080bfc50 (42 bytes): cmp r1, #0x3c; bne #0xbfc58; movs r0, #1; b #0xbfc46; cmp r1, #0x3e; bne #0xbfc60; movs r0, #1; b #0xbfc46; cmp r1, #0x2f; bne #0xbfc68; movs r0, #1; b #0xbfc46; cmp r1, #0x5c; bne #0xbfc70; movs r0, #1; b #0xbfc46; cmp r1, #0x3a; bne #0xbfc78; movs r0, #1; b #0xbfc46; b #0xbfc3e */

__attribute__((noinline)) void FUN_000bfc50(void)
{
    EPILOGUE("");
    uint32_t k = PINR("r1");
    if (__builtin_expect(k == 0x3cu, 1)) { PIN("r0", 1u); EPILOGUE("b .-0x10"); __builtin_unreachable(); }
    EPILOGUE("");
    if (__builtin_expect(k == 0x3eu, 1)) { PIN("r0", 1u); EPILOGUE("b .-0x18"); __builtin_unreachable(); }
    EPILOGUE("");
    if (__builtin_expect(k == 0x2fu, 1)) { PIN("r0", 1u); EPILOGUE("b .-0x20"); __builtin_unreachable(); }
    EPILOGUE("");
    if (__builtin_expect(k == 0x5cu, 1)) { PIN("r0", 1u); EPILOGUE("b .-0x28"); __builtin_unreachable(); }
    EPILOGUE("");
    if (__builtin_expect(k == 0x3au, 1)) { PIN("r0", 1u); EPILOGUE("b .-0x30"); __builtin_unreachable(); }
    EPILOGUE("b .-0x3a");
    __builtin_unreachable();
}


/* 0x080bfc94 (66 bytes): cmp r1, #0x3f; bne #0xbfc9c; movs r0, #1; b #0xbfc86; cmp r1, #0x2a; bne #0xbfca4; movs r0, #1; b #0xbfc86; cmp r1, #0x7c; bne #0xbfcac; movs r0, #1; b #0xbfc86; cmp r1, #0x3c; bne #0xbfcb4; movs r0, #1; b #0xbfc86; cmp r1, #0x3e; bne #0xbfcbc; movs r0, #1; b #0xbfc86; cmp r1, #0x2f; bne #0xbfcc4; movs r0, #1; b #0xbfc86; cmp r1, #0x5c; bne #0xbfccc; movs r0, #1; b #0xbfc86; cmp r1, #0x3a; bne #0xbfcd4; movs r0, #1; b #0xbfc86; b #0xbfc7e */

__attribute__((noinline)) uint32_t FUN_000bfc94(uint32_t r0, uint32_t r1)
{
    uint32_t v = PINR("r1");
    if (v == 0x3fu) {
        EPILOGUE("movs r0, #1\n\tb .-0x14");
        __builtin_unreachable();
    }
    if (v == 0x2au) {
        EPILOGUE("movs r0, #1\n\tb .-0x1c");
        __builtin_unreachable();
    }
    if (v == 0x7cu) {
        EPILOGUE("movs r0, #1\n\tb .-0x24");
        __builtin_unreachable();
    }
    if (v == 0x3cu) {
        EPILOGUE("movs r0, #1\n\tb .-0x2c");
        __builtin_unreachable();
    }
    if (v == 0x3eu) {
        EPILOGUE("movs r0, #1\n\tb .-0x34");
        __builtin_unreachable();
    }
    if (v == 0x2fu) {
        EPILOGUE("movs r0, #1\n\tb .-0x3c");
        __builtin_unreachable();
    }
    if (v == 0x5cu) {
        EPILOGUE("movs r0, #1\n\tb .-0x44");
        __builtin_unreachable();
    }
    if (v == 0x3au) {
        EPILOGUE("movs r0, #1\n\tb .-0x4c");
        __builtin_unreachable();
    }
    EPILOGUE("b .-0x56");
    __builtin_unreachable();
}


/* 0x080bfdce (76 bytes): ldrh.w r0, [r4, #0x58]; cmp r0, r5; bne #0xbfdd8; b #0xbfe10; ldrh.w r0, [r4, #0x5a]; cmp r0, r5; bne #0xbfde2; b #0xbfe10; movs r6, #0; b #0xbfdf6; add.w r1, sb, r6; mov r0, r4; bl #0xbfd34; cbnz r0, #0xbfdf4; b #0xbfe0e; adds r6, r6, #1; ldr r0, [r4, #0x34]; ldr r0, [r0, #0xc]; cmp r0, r6; bgt #0xbfde6; add.w r8, r8, #1; cmp r8, r7; bls #0xbfe0c; movs r0, #0; pop.w {r4, r5, r6, r7, r8, sb, pc}; nop ; nop ; adds r0, r5, #1; uxth r5, r0; ldr r0, [r4, #0x34]; ldr r0, [r0, #0xc]; add sb, r0 */

__attribute__((noinline)) void FUN_000bfdce(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xf8b40058\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xd100\n"

        ".inst.n 0xe01b\n"

        ".inst.w 0xf8b4005a\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xd100\n"

        ".inst.n 0xe016\n"

        ".inst.n 0x2600\n"

        ".inst.n 0xe007\n"

        ".inst.w 0xeb090106\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf7ffffa2\n"

        ".inst.n 0xb900\n"

        ".inst.n 0xe00c\n"

        ".inst.n 0x1c76\n"

        ".inst.n 0x6b60\n"

        ".inst.n 0x68c0\n"

        ".inst.n 0x42b0\n"

        ".inst.n 0xdcf3\n"

        ".inst.w 0xf1080801\n"

        ".inst.n 0x45b8\n"

        ".inst.n 0xd902\n"

        ".inst.n 0x2000\n"

        ".inst.w 0xe8bd83f0\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x1c68\n"

        ".inst.n 0xb285\n"

        ".inst.n 0x6b60\n"

        ".inst.n 0x68c0\n"

        ".inst.n 0x4481\n"
    );
__builtin_unreachable();
}



/* 0x080bfe9c (16 bytes): pop {r4, r5, r6, pc}; strh r5, [r4]; mov r1, r4; mov r0, r6; bl #0xbfe26; nop ; b #0xbfe9c */

__attribute__((noinline)) void FUN_000bfe9c(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
    uint16_t v = od_r5;
    uint32_t a = od_r4;
    *(uint16_t *)(uintptr_t)a = v;
    uint32_t a1 = PIN("r1", od_r4);
    uint32_t a0 = PIN("r0", od_r6);
    EPILOGUE("bl .-0x7e");
    NOP("nop");
    EPILOGUE("b .-0xe");
    __builtin_unreachable();
}


/* 0x080c011a (66 bytes): ldr r4, [r3, #0x1c]; strh r2, [r4]; ldr r4, [r0, #0x18]; ldrh.w r4, [r4, r1, lsl #1]; ldr r5, [r0, #0x18]; strh.w r4, [r5, r2, lsl #1]; ldr r4, [r0, #0x14]; ldrh.w r4, [r4, r1, lsl #1]; sub.w r5, r4, #0xff00; subs r5, #0xff; beq #0xc0150; ldr r4, [r3, #0x20]; strh r1, [r4]; movw r4, #0xfff0; ldr r5, [r0, #0x18]; strh.w r4, [r5, r1, lsl #1]; ldr r4, [r0, #0x18]; add.w r4, r4, r1, lsl #1; str r4, [r3, #0x20]; b #0xc015a; movw r4, #0xffff; ldr r5, [r0, #0x18]; strh.w r4, [r5, r1, lsl #1]; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000c011a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r4, [r3, #0x1c]\n"

        "strh r2, [r4]\n"

        "ldr r4, [r0, #0x18]\n"

        "ldrh.w r4, [r4, r1, lsl #1]\n"

        "ldr r5, [r0, #0x18]\n"

        "strh.w r4, [r5, r2, lsl #1]\n"

        "ldr r4, [r0, #0x14]\n"

        "ldrh.w r4, [r4, r1, lsl #1]\n"

        "sub.w r5, r4, #0xff00\n"

        "subs r5, #0xff\n"

        "beq .+0x1a\n"

        "ldr r4, [r3, #0x20]\n"

        "strh r1, [r4]\n"

        "movw r4, #0xfff0\n"

        "ldr r5, [r0, #0x18]\n"

        "strh.w r4, [r5, r1, lsl #1]\n"

        "ldr r4, [r0, #0x18]\n"

        "add.w r4, r4, r1, lsl #1\n"

        "str r4, [r3, #0x20]\n"

        "b .+0xc\n"

        "movw r4, #0xffff\n"

        "ldr r5, [r0, #0x18]\n"

        "strh.w r4, [r5, r1, lsl #1]\n"

        "pop {r4, r5, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080c0202 (82 bytes): ldrh.w r0, [r4, #0x58]; cmp r0, r5; bne #0xc020c; b #0xc0252; ldrh.w r0, [r4, #0x5a]; cmp r0, r5; bne #0xc0216; b #0xc0252; mov.w r8, #0; b #0xc0232; ldr r0, [r4, #0x34]; ldr r0, [r0, #0xc]; mla r1, r0, r5, r8; mov r0, r4; bl #0xbfd34; cbnz r0, #0xc022e; b #0xc0250; add.w r8, r8, #1; ldr r0, [r4, #0x34]; ldr r0, [r0, #0xc]; cmp r0, r8; bgt #0xc021c; ldr r0, [r4, #0x64]; ldrh.w r0, [r0, r5, lsl #1]; ldr r1, [r4, #0x44]; ldr.w fp, [r1, r0, lsl #2]; cmp fp, r6; bge #0xc024e; mov r6, fp; mov sb, r5; nop ; nop ; adds r5, r5, #1 */

__attribute__((noinline)) void FUN_000c0202(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xf8b40058\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xd100\n"

        ".inst.n 0xe022\n"

        ".inst.w 0xf8b4005a\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xd100\n"

        ".inst.n 0xe01d\n"

        ".inst.w 0xf04f0800\n"

        ".inst.n 0xe00a\n"

        ".inst.n 0x6b60\n"

        ".inst.n 0x68c0\n"

        ".inst.w 0xfb008105\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf7fffd85\n"

        ".inst.n 0xb900\n"

        ".inst.n 0xe010\n"

        ".inst.w 0xf1080801\n"

        ".inst.n 0x6b60\n"

        ".inst.n 0x68c0\n"

        ".inst.n 0x4540\n"

        ".inst.n 0xdcf0\n"

        ".inst.n 0x6e60\n"

        ".inst.w 0xf8300015\n"

        ".inst.n 0x6c61\n"

        ".inst.w 0xf851b020\n"

        ".inst.n 0x45b3\n"

        ".inst.n 0xda01\n"

        ".inst.n 0x465e\n"

        ".inst.n 0x46a9\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x1c6d\n"
    );
__builtin_unreachable();
}



/* 0x080c0312 (82 bytes): adds.w r0, sb, #1; bne #0xc0324; adds r0, r7, #1; bne #0xc0320; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}; mov sb, r7; b #0xc033c; adds r0, r7, #1; beq #0xc033c; ldr r0, [sp]; cmp r0, r6; bgt #0xc0332; mov sb, r7; b #0xc033c; ldr r0, [sp]; subs r0, r0, r6; cmp r0, #0x80; bge #0xc033c; mov sb, r7; ldr r0, [r4, #0x64]; ldrh.w r2, [r0, sb, lsl #1]; ldr r3, [r4, #0x34]; ldr r3, [r3]; add.w r1, r0, r3, lsl #1; mov r0, r4; bl #0xbfe8e; ldr r0, [r4, #0x64]; add.w r1, r0, sb, lsl #1; uxth.w r2, sl; mov r0, r4; bl #0xbfe8e; nop ; b #0xc031c */

__attribute__((noinline)) void FUN_000c0312(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adds.w r0, sb, #1\n"

        "bne .+0xe\n"

        ".inst.n 0x1c78\n"

        "bne .+0x6\n"

        "pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "mov sb, r7\n"

        "b .+0x1a\n"

        ".inst.n 0x1c78\n"

        "beq .+0x16\n"

        "ldr r0, [sp]\n"

        "cmp r0, r6\n"

        "bgt .+0x6\n"

        "mov sb, r7\n"

        "b .+0xc\n"

        "ldr r0, [sp]\n"

        "subs r0, r0, r6\n"

        "cmp r0, #0x80\n"

        "bge .+0x4\n"

        "mov sb, r7\n"

        "ldr r0, [r4, #0x64]\n"

        "ldrh.w r2, [r0, sb, lsl #1]\n"

        "ldr r3, [r4, #0x34]\n"

        "ldr r3, [r3]\n"

        "add.w r1, r0, r3, lsl #1\n"

        "mov r0, r4\n"

        "bl FUN_000bfe8e\n"

        "ldr r0, [r4, #0x64]\n"

        "add.w r1, r0, sb, lsl #1\n"

        "uxth.w r2, sl\n"

        "mov r0, r4\n"

        "bl FUN_000bfe8e\n"

        "nop \n"

        "b .-0x46\n"
    );
__builtin_unreachable();
}



/* 0x080c05ac (228 bytes): pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}; ldr r0, [r4, #0x7c]; cmp r0, sb; beq #0xc05ba; movs r0, #1; b #0xc05ac; sub.w r0, r6, #0xc; movs r1, #0x80; ldr r1, [r1, r4]; cmp r0, r1; bgt #0xc05ca; cmp r6, #4; bge #0xc05ce; movs r0, #1; b #0xc05ac; subs r2, r6, #4; mov r1, r7; mov.w r0, #-1; bl #0xbfb9c; mov r8, r0; asrs r1, r6, #0x1f; add.w r1, r6, r1, lsr #30; asrs r1, r1, #2; subs r1, r1, #1; ldr.w r1, [r7, r1, lsl #2]; cmp r1, r8; beq #0xc05f2; movs r0, #1; b #0xc05ac; subs r6, #0xc; b #0xc0648; mvn r1, #0x8000; ldr r0, [r5]; adds r0, r0, r1; beq #0xc0606; cmp r0, #1; bne #0xc063a; b #0xc0614; ldr r0, [r5, #4]; ldr r1, [r5, #8]; str.w r1, [fp, r0, lsl #2]; adds r5, #0xc; subs r6, #0xc; b #0xc063e; ldr r1, [r5, #4]; adds r5, #8; movs r0, #0; b #0xc062c; ldr ip, [r5], #4; mov r2, r1; adds r1, r1, #1; ldr r3, [sp]; str.w ip, [r3, r2, lsl #2]; adds r0, r0, #1; cmp r0, sl; blt #0xc061c; lsl.w r2, sl, #2; adds r2, #8; subs r6, r6, r2; b #0xc063e; movs r0, #1; b #0xc05ac; nop ; cmp r6, #0; bge #0xc0648; movs r0, #1; b #0xc05ac; cmp r6, #0; bne #0xc05f6; ldm r5!, {r1}; cmp r1, r8; beq #0xc0656; movs r0, #3; b #0xc05ac; str r5, [r4, #0x70]; ldr r0, [r4, #0x70]; adds r0, #8; str r0, [r4, #0x74]; ldrd r1, r0, [r4, #0x6c]; subs r0, r0, r1; adds r0, #0xc; movs r1, #0x84; ldr r1, [r1, r4]; subs r1, r1, r0; movs r0, #0x80; str r1, [r0, r4]; add.w r0, sb, #1; str r0, [r4, #0x7c]; mov r0, r4; bl #0xc04ec; movs r0, #0x80; ldr r0, [r0, r4]; cmp r0, #0; bgt #0xc068c; movs r1, #4; str r1, [r4, #0x78]; movs r0, #2; b #0xc05ac; movs r0, #0; b #0xc05ac */

__attribute__((noinline)) void FUN_000c05ac(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "ldr r0, [r4, #0x7c]\n"

        ".inst.n 0x4548\n"

        "beq .+0x6\n"

        "movs r0, #1\n"

        "b .-0xc\n"

        "sub.w r0, r6, #0xc\n"

        "movs r1, #0x80\n"

        "ldr r1, [r1, r4]\n"

        "cmp r0, r1\n"

        "bgt .+0x6\n"

        "cmp r6, #4\n"

        "bge .+0x6\n"

        "movs r0, #1\n"

        "b .-0x20\n"

        ".inst.n 0x1f32\n"

        "mov r1, r7\n"

        "mov.w r0, #-1\n"

        "bl FUN_000bfb9c\n"

        "mov r8, r0\n"

        "asrs r1, r6, #0x1f\n"

        "add.w r1, r6, r1, lsr #30\n"

        "asrs r1, r1, #2\n"

        ".inst.n 0x1e49\n"

        "ldr.w r1, [r7, r1, lsl #2]\n"

        ".inst.n 0x4541\n"

        "beq .+0x6\n"

        "movs r0, #1\n"

        "b .-0x44\n"

        "subs r6, #0xc\n"

        "b .+0x54\n"

        "mvn r1, #0x8000\n"

        "ldr r0, [r5]\n"

        "adds r0, r0, r1\n"

        "beq .+0x8\n"

        "cmp r0, #1\n"

        "bne .+0x38\n"

        "b .+0x10\n"

        "ldr r0, [r5, #4]\n"

        "ldr r1, [r5, #8]\n"

        "str.w r1, [fp, r0, lsl #2]\n"

        "adds r5, #0xc\n"

        "subs r6, #0xc\n"

        "b .+0x2c\n"

        "ldr r1, [r5, #4]\n"

        "adds r5, #8\n"

        "movs r0, #0\n"

        "b .+0x12\n"

        "ldr ip, [r5], #4\n"

        "mov r2, r1\n"

        ".inst.n 0x1c49\n"

        "ldr r3, [sp]\n"

        "str.w ip, [r3, r2, lsl #2]\n"

        ".inst.n 0x1c40\n"

        ".inst.n 0x4550\n"

        "blt .-0x12\n"

        "lsl.w r2, sl, #2\n"

        "adds r2, #8\n"

        "subs r6, r6, r2\n"

        "b .+0x6\n"

        "movs r0, #1\n"

        "b .-0x90\n"

        "nop \n"

        "cmp r6, #0\n"

        "bge .+0x6\n"

        "movs r0, #1\n"

        "b .-0x9a\n"

        "cmp r6, #0\n"

        "bne .-0x54\n"

        "ldm r5!, {r1}\n"

        ".inst.n 0x4541\n"

        "beq .+0x6\n"

        "movs r0, #3\n"

        "b .-0xa8\n"

        "str r5, [r4, #0x70]\n"

        "ldr r0, [r4, #0x70]\n"

        "adds r0, #8\n"

        "str r0, [r4, #0x74]\n"

        "ldrd r1, r0, [r4, #0x6c]\n"

        "subs r0, r0, r1\n"

        "adds r0, #0xc\n"

        "movs r1, #0x84\n"

        "ldr r1, [r1, r4]\n"

        "subs r1, r1, r0\n"

        "movs r0, #0x80\n"

        "str r1, [r0, r4]\n"

        "add.w r0, sb, #1\n"

        "str r0, [r4, #0x7c]\n"

        "mov r0, r4\n"

        "bl FUN_000c04ec\n"

        "movs r0, #0x80\n"

        "ldr r0, [r0, r4]\n"

        "cmp r0, #0\n"

        "bgt .+0xa\n"

        "movs r1, #4\n"

        "str r1, [r4, #0x78]\n"

        "movs r0, #2\n"

        "b .-0xde\n"

        "movs r0, #0\n"

        "b .-0xe2\n"
    );
__builtin_unreachable();
}



/* 0x080c06c2 (56 bytes): ldr r0, [pc, #0x3cc]; ldrh r0, [r0, #0x1c]; sub.w r1, r0, #0xff00; subs r1, #0xff; beq #0xc06d4; movs r0, #1; ldr r1, [pc, #0x3c4]; strb r0, [r1]; ldr r0, [pc, #0x3b8]; ldrh r0, [r0, #0x1e]; sub.w r1, r0, #0xff00; subs r1, #0xff; beq #0xc06e6; movs r0, #1; ldr r1, [pc, #0x3b8]; strb r0, [r1]; ldr r0, [pc, #0x3a8]; ldrh r0, [r0, #0x20]; sub.w r1, r0, #0xff00; subs r1, #0xff; beq #0xc06f8; movs r0, #1; ldr r1, [pc, #0x3a8]; strb r0, [r1]; bx lr */

__attribute__((noinline)) void FUN_000c06c2(void)
{
    EPILOGUE("");
    { uint16_t *q = (uint16_t *)(uintptr_t)POOL("r0", "ldr r0, [pc, #0x3cc]");
      register uint32_t v __asm__("r0") = q[14];
      asm goto("sub.w r1, r0, #0xff00\n\tsubs r1, #0xff\n\tbeq %l1" : : "r"(v) : "r1", "cc" : L0);
      *(uint8_t *)(uintptr_t)POOL("r1", "ldr r1, [pc, #0x3c4]") = (uint8_t)PIN("r0", 1u);
L0: ; }
    EPILOGUE("");
    { uint16_t *q = (uint16_t *)(uintptr_t)POOL("r0", "ldr r0, [pc, #0x3b8]");
      register uint32_t v __asm__("r0") = q[15];
      asm goto("sub.w r1, r0, #0xff00\n\tsubs r1, #0xff\n\tbeq %l1" : : "r"(v) : "r1", "cc" : L1);
      *(uint8_t *)(uintptr_t)POOL("r1", "ldr r1, [pc, #0x3b8]") = (uint8_t)PIN("r0", 1u);
L1: ; }
    EPILOGUE("");
    { uint16_t *q = (uint16_t *)(uintptr_t)POOL("r0", "ldr r0, [pc, #0x3a8]");
      register uint32_t v __asm__("r0") = q[16];
      asm goto("sub.w r1, r0, #0xff00\n\tsubs r1, #0xff\n\tbeq %l1" : : "r"(v) : "r1", "cc" : L2);
      *(uint8_t *)(uintptr_t)POOL("r1", "ldr r1, [pc, #0x3a8]") = (uint8_t)PIN("r0", 1u);
L2: ; }
    return;
}


/* 0x080c15b0 (22 bytes): ldr r1, [sp, #0x34]; ldr r0, [sp, #0x44]; subs r0, r0, r1; str r0, [sp, #0x44]; movs r2, #0; movs r0, #0x10; ldr r1, [sp, #0x20]; bl #0xa9f9a; mov r4, r0; cbnz r4, #0xc15cc */

__attribute__((noinline)) void FUN_000c15b0(void)
{
    register uint32_t rv __asm__("r0");
    uint32_t a1 = SPLOAD("r1", "ldr r1, [sp, #0x34]");
    uint32_t a0 = SPLOAD("r0", "ldr r0, [sp, #0x44]");
    SPSTORE("str %0, [sp, #0x44]", PIN("r0", a0 - a1));
    uint32_t a2 = PIN("r2", 0u);
    uint32_t a0b = PIN("r0", 0x10u);
    uint32_t a1b = SPLOAD("r1", "ldr r1, [sp, #0x20]");
    __asm volatile("bl .-0x17624" : "=r"(rv) : "0"(a0b), "r"(a1b), "r"(a2));
    od_r4 = rv;
    EPILOGUE("cbnz r4, .+0x8");
    __builtin_unreachable();
}


/* 0x080c191c (20 bytes): ldr r3, [pc, #0x1c]; add r3, pc; mov r2, r5; mov r1, sp; str r0, [sp, #4]; mov r0, r6; bl #0x6feea; mov r5, r0; cbz r4, #0xc1938 */

__attribute__((noinline)) void FUN_000c191c(uint32_t r0)
{
    register uint32_t sp __asm__("sp");
    register uint32_t rv __asm__("r0");
    uint32_t tbl = POOL("r3", "ldr r3, [pc, #0x1c]\n\tadd r3, pc");
    uint32_t a2 = PIN("r2", od_r5);
    uint32_t a1 = PIN("r1", sp);
    SPSTORE("str %0, [sp, #4]", r0);
    uint32_t a0 = PIN("r0", od_r6);
    __asm volatile("bl .-0x51a3e" : "=r"(rv) : "0"(a0), "r"(a2), "r"(a1));
    od_r5 = rv;
    EPILOGUE("cbz r4, .+0xa");
    __builtin_unreachable();
}


/* 0x080c195a (10 bytes): bx lr; lsls r1, r1, #0x17; bpl #0xc195a; uxth r0, r0; bx lr */

__attribute__((noinline)) uint16_t FUN_000c195a(void)
{
    EPILOGUE("bx lr");
    register uint32_t cnt __asm__("r1");
    cnt <<= 23;
    (void)POOLD("r3", "", cnt);
    EPILOGUE("bpl .-4");
    register uint32_t r0v __asm__("r0");
    return r0v & 0xffffu;
}


/* 0x080c19b2 (110 bytes): cmp r6, r5; blt #0xc1982; ldrh.w r0, [sl, r6, lsl #1]; cmp r0, #0; bne #0xc1982; ldr r0, [r4, #0x18]; subs r0, r0, r7; str r0, [r4, #0x18]; mov r0, r4; bl #0xdb9de; ldrd r1, r0, [r8]; strd r1, r0, [sp]; movs r0, #0; b #0xc1a04; ldrh.w r1, [sl, r8, lsl #1]; mov r2, sp; add r0, sp, #8; bl #0x10f5a8; mov sb, r0; adds r0, r0, #1; beq #0xc1a00; movs r5, #0; add.w fp, sp, #8; b #0xc19fc; ldrd r2, r1, [r4, #4]; ldrb.w r0, [fp, r5]; blx r2; adds r5, r5, #1; cmp r5, sb; blo #0xc19f0; add.w r0, r8, #1; cmp r0, r6; mov r8, r0; blt #0xc19d6; ldr r0, [r4, #0x20]; add r0, r7; str r0, [r4, #0x20]; mov r0, r4; bl #0xdba0c; pop.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; movs r0, r0; pkhbt r0, r2, r7 */

__attribute__((noinline)) void FUN_000c19b2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r6, r5\n"

        "blt .-0x32\n"

        "ldrh.w r0, [sl, r6, lsl #1]\n"

        "cmp r0, #0\n"

        "bne .-0x3a\n"

        "ldr r0, [r4, #0x18]\n"

        "subs r0, r0, r7\n"

        "str r0, [r4, #0x18]\n"

        "mov r0, r4\n"

        "bl FUN_000db9de\n"

        "ldrd r1, r0, [r8]\n"

        "strd r1, r0, [sp]\n"

        "movs r0, #0\n"

        "b .+0x30\n"

        "ldrh.w r1, [sl, r8, lsl #1]\n"

        "mov r2, sp\n"

        "add r0, sp, #8\n"

        "bl FUN_0010f5a8\n"

        "mov sb, r0\n"

        ".inst.n 0x1c40\n"

        "beq .+0x1a\n"

        "movs r5, #0\n"

        "add.w fp, sp, #8\n"

        "b .+0xe\n"

        "ldrd r2, r1, [r4, #4]\n"

        "ldrb.w r0, [fp, r5]\n"

        "blx r2\n"

        ".inst.n 0x1c6d\n"

        ".inst.n 0x454d\n"

        "blo .-0xe\n"

        "add.w r0, r8, #1\n"

        "cmp r0, r6\n"

        "mov r8, r0\n"

        "blt .-0x32\n"

        "ldr r0, [r4, #0x20]\n"

        "add r0, r7\n"

        "str r0, [r4, #0x20]\n"

        "mov r0, r4\n"

        "bl FUN_000dba0c\n"

        "pop.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"

        "movs r0, r0\n"

        "pkhbt r0, r2, r7\n"
    );
__builtin_unreachable();
}



/* 0x080c1ac6 (14 bytes): ldrb r3, [r1], #1; cmp r3, #0; strb r3, [r2], #1; bne #0xc1ac6; bx lr */

__attribute__((noinline)) void FUN_000c1ac6(void)
{
    register uint8_t *s __asm__("r1") = (uint8_t *)(uintptr_t)PINR("r1");
    register uint8_t *d __asm__("r2") = (uint8_t *)(uintptr_t)PINR("r2");
    asm volatile("1:\n\tldrb r3, [r1], #1\n\tcmp r3, #0\n\tstrb r3, [r2], #1\n\tbne 1b" : "+r"(s), "+r"(d) : : "r3", "cc", "memory");
}


/* 0x080c1b6c (36 bytes): subs r0, r2, r3; rev r1, r0; clz r1, r1; and r1, r1, #0x18; lsr.w r0, r2, r1; lsrs r3, r1; rsb.w r1, r1, #0x20; uxtb r3, r3; uxtb r0, r0; subs r0, r0, r3; lsr.w r3, ip, r1; subs r1, r2, r3; bics r1, r2 */

__attribute__((noinline)) void FUN_000c1b6c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "subs r0, r2, r3\n"

        "rev r1, r0\n"

        "clz r1, r1\n"

        "and r1, r1, #0x18\n"

        "lsr.w r0, r2, r1\n"

        "lsrs r3, r1\n"

        "rsb.w r1, r1, #0x20\n"

        "uxtb r3, r3\n"

        "uxtb r0, r0\n"

        "subs r0, r0, r3\n"

        "lsr.w r3, ip, r1\n"

        "subs r1, r2, r3\n"

        "bics r1, r2\n"
    );
__builtin_unreachable();
}



/* 0x080c289a (12 bytes): cmp sl, r8; bne #0xc28a2; movs r0, #1; b #0xc2840; movs r0, #0; b #0xc2840 */

__attribute__((noinline)) void FUN_000c289a(void)
{
    uint32_t a = od_r10;
    uint32_t b = od_r8;
    if (a == b) { uint32_t one = PIN("r0", 1u);
    EPILOGUE("b .-0x60");
    __builtin_unreachable();
    } uint32_t z = PIN("r0", 0u);
    EPILOGUE("b .-0x64");
    __builtin_unreachable();
}


/* 0x080c2a42 (52 bytes): ldr r0, [pc, #0x2e8]; ldr r4, [r0]; tst.w r4, #0x800; beq #0xc2a5a; ldr r0, [pc, #0x2d8]; ldr r0, [r0]; ldr r0, [r0]; ldr r1, [r0, #0xc]; ldr r0, [pc, #0x2d0]; ldr r0, [r0]; blx r1; tst.w r4, #0x40; beq #0xc2a64; bl #0x416fa; ldr r0, [pc, #0x2c4]; str r4, [r0]; ldr r0, [pc, #0x2c4]; ldr r0, [r0]; add.w r0, r0, #1; ldr r1, [pc, #0x2bc]; str r0, [r1]; pop {r4, pc} */

__attribute__((noinline)) void FUN_000c2a42(void)
{
    uint32_t k = PINR("r1");

    od_r4 = *(uint32_t *)(uintptr_t)POOL("r0", "ldr r0, [pc, #0x2e8]");
    EPILOGUE("");
    __asm__ goto("tst.w r4, #0x800\n\tbeq %l0" : : : "cc" : L1);
    {
        PIN("r0", *(uint32_t *)(uintptr_t)POOL("r0", "ldr r0, [pc, #0x2d8]"));
        PIN("r0", *(uint32_t *)(uintptr_t)PINR("r0"));
        PIN("r1", *(uint32_t *)(uintptr_t)(PINR("r0") + 0xcu));
        PIN("r0", *(uint32_t *)(uintptr_t)POOL("r0", "ldr r0, [pc, #0x2d0]"));
        EPILOGUE("blx r1");
    }
L1: ;
    EPILOGUE("");
    __asm__ goto("tst.w r4, #0x40\n\tbeq %l0" : : : "cc" : L2);
    EPILOGUE("bl .-0x81366");
L2: ;
    *(uint32_t *)(uintptr_t)POOL("r0", "ldr r0, [pc, #0x2c4]") = od_r4;
    EPILOGUE("");
    { register uint32_t v __asm__("r0") = *(uint32_t *)(uintptr_t)POOL("r0", "ldr r0, [pc, #0x2c4]"); __asm volatile("add.w r0, r0, #1" : "+r"(v)); *(uint32_t *)(uintptr_t)POOL("r1", "ldr r1, [pc, #0x2bc]") = v; }
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();

}


/* 0x080c2e20 (72 bytes): ldrb.w r1, [sp, r2]; cmp r1, #0x30; blt #0xc2e34; cmp r1, #0x39; bgt #0xc2e34; sub.w r0, r1, #0x30; uxtb r1, r0; b #0xc2e58; cmp r1, #0x61; blt #0xc2e44; cmp r1, #0x66; bgt #0xc2e44; sub.w r0, r1, #0x57; uxtb r1, r0; b #0xc2e58; cmp r1, #0x41; blt #0xc2e54; cmp r1, #0x46; bgt #0xc2e54; sub.w r0, r1, #0x37; uxtb r1, r0; b #0xc2e58; movs r0, #0; pop {r3, r4, r5, pc}; cmp r1, #0xf; ble #0xc2e60; movs r0, #0; b #0xc2e56; add.w r0, r1, r5, lsl #4; uxtb r5, r0; adds r2, r2, #1 */

__attribute__((noinline)) void FUN_000c2e20(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r1, [sp, r2]\n"

        "cmp r1, #0x30\n"

        "blt .+0xe\n"

        "cmp r1, #0x39\n"

        "bgt .+0xa\n"

        "sub.w r0, r1, #0x30\n"

        "uxtb r1, r0\n"

        "b .+0x26\n"

        "cmp r1, #0x61\n"

        "blt .+0xe\n"

        "cmp r1, #0x66\n"

        "bgt .+0xa\n"

        "sub.w r0, r1, #0x57\n"

        "uxtb r1, r0\n"

        "b .+0x16\n"

        "cmp r1, #0x41\n"

        "blt .+0xe\n"

        "cmp r1, #0x46\n"

        "bgt .+0xa\n"

        "sub.w r0, r1, #0x37\n"

        "uxtb r1, r0\n"

        "b .+0x6\n"

        "movs r0, #0\n"

        "pop {r3, r4, r5, pc}\n"

        "cmp r1, #0xf\n"

        "ble .+0x6\n"

        "movs r0, #0\n"

        "b .-0x8\n"

        "add.w r0, r1, r5, lsl #4\n"

        "uxtb r5, r0\n"

        ".inst.n 0x1c52\n"
    );
__builtin_unreachable();
}



/* 0x080c2e96 (88 bytes): movs r0, #0; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}; mov.w r8, #0; b #0xc2ec4; ldrb r0, [r4], #1; str r0, [sp, #4]; ldrb r0, [r4], #1; str r0, [sp]; ldrd r1, r0, [sp]; bl #0xc2e0c; mov r7, r0; adds r0, r6, r7; uxtb r6, r0; strb.w r7, [sl, r8]; add.w r8, r8, #1; cmp r8, r5; blt #0xc2ea2; mvns r0, r6; uxtb r6, r0; ldrb r0, [r4], #1; str r0, [sp, #4]; ldrb r0, [r4], #1; str r0, [sp]; ldrd r1, r0, [sp]; bl #0xc2e0c; mov r7, r0; cmp r6, r7; beq #0xc2eea; movs r0, #0; b #0xc2e98; mov r0, r5; b #0xc2e98 */

__attribute__((noinline)) void FUN_000c2e96(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0\n"

        "pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "mov.w r8, #0\n"

        "b .+0x24\n"

        "ldrb r0, [r4], #1\n"

        "str r0, [sp, #4]\n"

        "ldrb r0, [r4], #1\n"

        "str r0, [sp]\n"

        "ldrd r1, r0, [sp]\n"

        "bl FUN_000c2e0c\n"

        "mov r7, r0\n"

        "adds r0, r6, r7\n"

        "uxtb r6, r0\n"

        "strb.w r7, [sl, r8]\n"

        "add.w r8, r8, #1\n"

        ".inst.n 0x45a8\n"

        "blt .-0x24\n"

        "mvns r0, r6\n"

        "uxtb r6, r0\n"

        "ldrb r0, [r4], #1\n"

        "str r0, [sp, #4]\n"

        "ldrb r0, [r4], #1\n"

        "str r0, [sp]\n"

        "ldrd r1, r0, [sp]\n"

        "bl FUN_000c2e0c\n"

        "mov r7, r0\n"

        "cmp r6, r7\n"

        "beq .+0x6\n"

        "movs r0, #0\n"

        "b .-0x50\n"

        "mov r0, r5\n"

        "b .-0x54\n"
    );
__builtin_unreachable();
}



/* 0x080c2f08 (78 bytes): movs r0, #0; mov sb, r0; movs r1, #0; cmp.w sb, #0; beq #0xc2f2a; b #0xc2f1c; adds r1, r1, #4; adds r3, r3, #4; adds r4, r4, #4; cmp r1, r2; bhs #0xc2f2a; ldr r0, [r3]; ldr.w r8, [r4]; cmp r0, r8; beq #0xc2f16; mov r7, r3; mov ip, r4; b #0xc2f32; adds r1, r1, #1; cmp r1, r2; bhs #0xc2f42; ldrb r8, [r7], #1; ldrb sl, [ip], #1; cmp r8, sl; beq #0xc2f30; mov r0, r1; mov r8, r2; cmp r0, r8; bhs #0xc2f4e; mov sl, r0; b #0xc2f50; mov sl, r8; mov r0, sl; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000c2f08(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0\n"

        "mov sb, r0\n"

        "movs r1, #0\n"

        "cmp.w sb, #0\n"

        "beq .+0x18\n"

        "b .+0x8\n"

        ".inst.n 0x1d09\n"

        ".inst.n 0x1d1b\n"

        ".inst.n 0x1d24\n"

        "cmp r1, r2\n"

        "bhs .+0xc\n"

        "ldr r0, [r3]\n"

        "ldr.w r8, [r4]\n"

        ".inst.n 0x4540\n"

        "beq .-0x12\n"

        "mov r7, r3\n"

        "mov ip, r4\n"

        "b .+0x4\n"

        ".inst.n 0x1c49\n"

        "cmp r1, r2\n"

        "bhs .+0xe\n"

        "ldrb r8, [r7], #1\n"

        "ldrb sl, [ip], #1\n"

        ".inst.n 0x45d0\n"

        "beq .-0x10\n"

        "mov r0, r1\n"

        "mov r8, r2\n"

        ".inst.n 0x4540\n"

        "bhs .+0x6\n"

        "mov sl, r0\n"

        "b .+0x4\n"

        "mov sl, r8\n"

        "mov r0, sl\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080c305a (10 bytes): movs r0, #0; strb r0, [r5, r4]; mov r0, r4; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000c305a(void)
{
    uint32_t z = PIN("r0", 0u);
    uint32_t a = od_r5 + od_r4;
    *(uint8_t *)(uintptr_t)a = z;
    RET(od_r4);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x080c309a (92 bytes): movs r4, #0; b #0xc30ea; movs r1, #0; add.w r1, r1, r4, lsl #1; ldrb r0, [r5, r1]; bl #0xbcfd0; uxtb r6, r0; movs r1, #1; add.w r1, r1, r4, lsl #1; ldrb r0, [r5, r1]; bl #0xbcfd0; uxtb r7, r0; cmp r6, #0x41; blt #0xc30c2; movs r0, #0x37; b #0xc30c4; movs r0, #0x30; subs r0, r6, r0; uxtb r6, r0; cmp r7, #0x41; blt #0xc30d0; movs r0, #0x37; b #0xc30d2; movs r0, #0x30; subs r0, r7, r0; uxtb r7, r0; cmp r6, #0xf; bgt #0xc30de; cmp r7, #0xf; ble #0xc30e0; b #0xc30ee; orr.w r0, r7, r6, lsl #4; strb.w r0, [r8, r4]; adds r4, r4, #1; cmp r4, sb; blt #0xc309e; nop ; mov r0, r4; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000c309a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r4, #0\n"

        "b .+0x4e\n"

        "movs r1, #0\n"

        "add.w r1, r1, r4, lsl #1\n"

        "ldrb r0, [r5, r1]\n"

        "bl FUN_000bcfd0\n"

        "uxtb r6, r0\n"

        "movs r1, #1\n"

        "add.w r1, r1, r4, lsl #1\n"

        "ldrb r0, [r5, r1]\n"

        "bl FUN_000bcfd0\n"

        "uxtb r7, r0\n"

        "cmp r6, #0x41\n"

        "blt .+0x6\n"

        "movs r0, #0x37\n"

        "b .+0x4\n"

        "movs r0, #0x30\n"

        "subs r0, r6, r0\n"

        "uxtb r6, r0\n"

        "cmp r7, #0x41\n"

        "blt .+0x6\n"

        "movs r0, #0x37\n"

        "b .+0x4\n"

        "movs r0, #0x30\n"

        "subs r0, r7, r0\n"

        "uxtb r7, r0\n"

        "cmp r6, #0xf\n"

        "bgt .+0x6\n"

        "cmp r7, #0xf\n"

        "ble .+0x4\n"

        "b .+0x10\n"

        "orr.w r0, r7, r6, lsl #4\n"

        "strb.w r0, [r8, r4]\n"

        ".inst.n 0x1c64\n"

        ".inst.n 0x454c\n"

        "blt .-0x4e\n"

        "nop \n"

        "mov r0, r4\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080c315a (10 bytes): pop.w {r4, r5, r6, r7, r8, pc}; movs r0, r0; ldr r6, [pc, #0x144]; lsrs r2, r0, #0x20 */

__attribute__((noinline)) void FUN_000c315a(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    EPILOGUE("movs r0, r0");
    uint32_t p = POOL("r6", "ldr r6, [pc, #0x144]");
    EPILOGUE(".inst.n 0x0802");
    __builtin_unreachable();
}


/* 0x080c32a2 (58 bytes): uxtb r0, r5; strb.w r0, [sp, #0x18]; uxth r0, r4; strh.w r0, [sp, #8]; uxth r0, r6; strh.w r0, [sp, #0xa]; mov r0, r8; bl #0xc3164; strd r0, r1, [sp, #0x10]; strb.w sb, [sp, #0x1b]; str.w sl, [sp, #0x1c]; str.w fp, [sp, #0xc]; add r1, sp, #8; mov r0, r7; bl #0xc3236; str r0, [sp, #4]; ldr r0, [sp, #4]; add sp, #0x24; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_000c32a2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "uxtb r0, r5\n"

        "strb.w r0, [sp, #0x18]\n"

        "uxth r0, r4\n"

        "strh.w r0, [sp, #8]\n"

        "uxth r0, r6\n"

        "strh.w r0, [sp, #0xa]\n"

        "mov r0, r8\n"

        "bl .-0x152\n"

        "strd r0, r1, [sp, #0x10]\n"

        "strb.w sb, [sp, #0x1b]\n"

        "str.w sl, [sp, #0x1c]\n"

        "str.w fp, [sp, #0xc]\n"

        "add r1, sp, #8\n"

        "mov r0, r7\n"

        "bl FUN_000c3236\n"

        "str r0, [sp, #4]\n"

        "ldr r0, [sp, #4]\n"

        "add sp, #0x24\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080c35e4 (56 bytes): sub.w sl, r8, r4; cmp.w sl, #0; ble #0xc3612; ldr r0, [r7]; bl #0xac1ac; adds r0, r0, #1; cmp r0, sl; bhs #0xc3612; adds r0, r6, r4; adr r2, #0x54; mov r1, sl; ldr r3, [r7]; bl #0xd4f04; add r4, r0; add.w r0, r5, #0x18; bl #0x24eb2; b #0xc361a; movs r0, #1; strb.w r0, [sb]; b #0xc3628; nop  */

__attribute__((noinline)) void FUN_000c35e4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xeba80a04\n"

        ".inst.w 0xf1ba0f00\n"

        ".inst.n 0xdd11\n"

        ".inst.n 0x6838\n"

        ".inst.w 0xf7e8fddc\n"

        ".inst.n 0x1c40\n"

        ".inst.n 0x4550\n"

        ".inst.n 0xd20b\n"

        ".inst.n 0x1930\n"

        ".inst.n 0xa215\n"

        ".inst.n 0x4651\n"

        ".inst.n 0x683b\n"

        ".inst.w 0xf011fc7f\n"

        ".inst.n 0x4404\n"

        ".inst.w 0xf1050018\n"

        ".inst.w 0xf761fc51\n"

        ".inst.n 0xe003\n"

        ".inst.n 0x2001\n"

        ".inst.w 0xf8890000\n"

        ".inst.n 0xe006\n"

        ".inst.n 0xbf00\n"
    );
__builtin_unreachable();
}



/* 0x080c3628 (12 bytes): nop ; movs r1, #0; subs r0, r4, #1; strb r1, [r6, r0]; nop ; b #0xc3574 */

__attribute__((noinline)) void FUN_000c3628(void)
{
    NOP("nop");
    uint32_t zero = PIN("r1", 0u);
    uint32_t idx = POOL("r0", ".inst.n 0x1e60");
    *(uint8_t *)(uintptr_t)(od_r6 + idx) = zero;
    NOP("nop");
    EPILOGUE("b .-0xbe");
    __builtin_unreachable();
}


/* 0x080c3942 (46 bytes): movs r6, #0; movs r4, #0; b #0xc3956; ldr r0, [pc, #0x3c0]; ldrb.w r0, [r0, r4, lsl #3]; cbz r0, #0xc3952; b #0xc395a; adds r0, r4, #1; uxtb r4, r0; cmp r4, #4; blt #0xc3948; nop ; cmp r4, #4; blt #0xc3966; movs r0, #0; ldr r1, [pc, #0x3b4]; strb r0, [r1]; mov r0, r5; bl #0xc071c; mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000c3942(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x2600\n"

        ".inst.n 0x2400\n"

        ".inst.n 0xe006\n"

        ".inst.n 0x48f0\n"

        ".inst.w 0xf8100034\n"

        ".inst.n 0xb100\n"

        ".inst.n 0xe003\n"

        ".inst.n 0x1c60\n"

        ".inst.n 0xb2c4\n"

        ".inst.n 0x2c04\n"

        ".inst.n 0xdbf6\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x2c04\n"

        ".inst.n 0xdb02\n"

        ".inst.n 0x2000\n"

        ".inst.n 0x49ed\n"

        ".inst.n 0x7008\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf7fcfed8\n"

        ".inst.n 0x4630\n"

        ".inst.n 0xbd70\n"
    );
__builtin_unreachable();
}



/* 0x080c3a24 (442 bytes): movs r0, #0; ldr r1, [pc, #0x2f8]; strb r0, [r1, #6]; ldrb r0, [r4, #0x10]; strb r0, [r1, #0xe]; ldrb r0, [r4, #0x11]; strb r0, [r1, #0xc]; ldrb r0, [r4, #6]; strb r0, [r1, #0xd]; ldrb r0, [r4, #0x12]; strb r0, [r1, #0xf]; ldrb r0, [r4, #0x13]; strb r0, [r1, #0x10]; movs r2, #2; add.w r1, r4, #0x14; ldr r0, [pc, #0x2d8]; adds r0, #0x16; bl #0xa21e4; cmp r6, #1; blt #0xc3a6e; movs r2, #4; add.w r1, r4, #0x1a; ldr r0, [pc, #0x2c8]; adds r0, #0x18; bl #0xa21e4; movs r2, #4; add.w r1, r4, #0x1e; ldr r0, [pc, #0x2b8]; adds r0, #0x1c; bl #0xa21e4; b #0xc3a86; ldr r0, [pc, #0x2b0]; ldr r0, [r0, #8]; ldr r1, [pc, #0x2b0]; muls r0, r1, r0; ldr r1, [pc, #0x2a8]; str r0, [r1, #0x18]; mov r0, r1; ldrh r0, [r0, #0x16]; ldr r1, [pc, #0x2a4]; muls r0, r1, r0; ldr r1, [pc, #0x29c]; str r0, [r1, #0x1c]; movs r2, #2; add.w r1, r4, #0x16; ldr r0, [pc, #0x290]; adds r0, #0x14; bl #0xa21e4; ldrb r0, [r4, #0x18]; ldr r1, [pc, #0x288]; strb r0, [r1, #0x12]; ldrb r1, [r4, #0x19]; ldr r0, [pc, #0x280]; strb r1, [r0, #0x13]; bl #0x97c08; cmp r0, #4; bne #0xc3abc; bl #0x97bba; cmp r0, #3; bne #0xc3abc; bl #0xc39a2; cbnz r0, #0xc3abc; movs r0, #0; bl #0x98560; movs r2, #2; add.w r1, r4, #0xc; ldr r0, [pc, #0x25c]; adds r0, r0, #4; bl #0xa21e4; ldrb r0, [r4, #0xe]; ldr r1, [pc, #0x250]; strb r0, [r1, #2]; ldrb r1, [r4, #0xf]; ldr r0, [pc, #0x24c]; strb r1, [r0, #3]; bl #0xc0c9e; ldr r0, [pc, #0x24c]; ldrb r0, [r0]; cmp r0, #1; beq #0xc3aea; ldr r0, [pc, #0x23c]; ldrb r0, [r0]; cmp r0, #1; beq #0xc3af6; ldr r0, [pc, #0x240]; ldrb r0, [r0]; cbnz r0, #0xc3b1a; ldr r0, [pc, #0x22c]; ldrb r0, [r0, #6]; cbz r0, #0xc3b1a; movs r0, #2; bl #0xfb9b0; ldr r0, [pc, #0x230]; ldrh r0, [r0, #0x18]; sub.w r1, r0, #0xc300; subs r1, #0xd2; bne #0xc3b1a; movw r0, #0xffff; ldr r1, [pc, #0x220]; strh r0, [r1, #0x18]; movs r1, #2; ldr r0, [pc, #0x21c]; adds r0, #0x18; bl #0xe90a6; ldr r0, [pc, #0x204]; ldrb r0, [r0]; ldr r1, [pc, #0x208]; strb r0, [r1]; ldr r0, [pc, #0x1fc]; ldrb r0, [r0, #6]; ldr r1, [pc, #0x204]; strb r0, [r1]; ldr r0, [pc, #0x1f4]; ldrb r0, [r0, #0xd]; cmp r0, #2; bne #0xc3b3a; movs r0, #0; bl #0xc3970; b #0xc3b40; movs r0, #0; bl #0xc3920; ldr r0, [pc, #0x1dc]; ldrb r0, [r0]; cmp r0, #2; beq #0xc3b50; ldr r0, [pc, #0x1d4]; ldrb r0, [r0]; cmp r0, #4; bne #0xc3b6e; bl #0xfb998; cmp r0, #2; bne #0xc3b5e; movs r0, #1; bl #0xfb9b0; ldr r0, [pc, #0x1c0]; ldrb r0, [r0]; cmp r0, #2; bne #0xc3b74; movs r0, #1; bl #0xc3970; b #0xc3b74; movs r0, #1; bl #0xc3920; ldr r0, [pc, #0x1a8]; ldrb r0, [r0, #0xc]; cmp r0, #2; bne #0xc3b98; bl #0x97b98; cbz r0, #0xc3b90; ldr r0, [pc, #0x19c]; ldrb r0, [r0, #0x10]; cmp r0, #1; bne #0xc3b90; movs r0, #0; bl #0x98560; movs r0, #2; bl #0xc3970; b #0xc3b9e; movs r0, #2; bl #0xc3920; ldr r0, [pc, #0x180]; ldrb r0, [r0, #0x10]; cmp r0, #2; beq #0xc3bae; ldr r0, [pc, #0x178]; ldrb r0, [r0, #0x10]; cmp r0, #4; bne #0xc3bd0; mov r0, sp; bl #0x97bcc; bl #0x97b98; cbz r0, #0xc3bc0; movs r0, #0; bl #0x98560; ldr r0, [pc, #0x15c]; ldrb r0, [r0, #0x10]; cmp r0, #2; bne #0xc3bce; movs r0, #3; bl #0xc3970; b #0xc3bd6; movs r0, #3; bl #0xc3920; bl #0xc0714; movs r0, #1; pop {r1, r2, r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000c3a24(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0\n"

        "ldr r1, [pc, #0x2f8]\n"

        "strb r0, [r1, #6]\n"

        "ldrb r0, [r4, #0x10]\n"

        "strb r0, [r1, #0xe]\n"

        "ldrb r0, [r4, #0x11]\n"

        "strb r0, [r1, #0xc]\n"

        "ldrb r0, [r4, #6]\n"

        "strb r0, [r1, #0xd]\n"

        "ldrb r0, [r4, #0x12]\n"

        "strb r0, [r1, #0xf]\n"

        "ldrb r0, [r4, #0x13]\n"

        "strb r0, [r1, #0x10]\n"

        "movs r2, #2\n"

        "add.w r1, r4, #0x14\n"

        "ldr r0, [pc, #0x2d8]\n"

        "adds r0, #0x16\n"

        "bl FUN_000a21e4\n"

        "cmp r6, #1\n"

        "blt .+0x20\n"

        "movs r2, #4\n"

        "add.w r1, r4, #0x1a\n"

        "ldr r0, [pc, #0x2c8]\n"

        "adds r0, #0x18\n"

        "bl FUN_000a21e4\n"

        "movs r2, #4\n"

        "add.w r1, r4, #0x1e\n"

        "ldr r0, [pc, #0x2b8]\n"

        "adds r0, #0x1c\n"

        "bl FUN_000a21e4\n"

        "b .+0x1a\n"

        "ldr r0, [pc, #0x2b0]\n"

        "ldr r0, [r0, #8]\n"

        "ldr r1, [pc, #0x2b0]\n"

        "muls r0, r1, r0\n"

        "ldr r1, [pc, #0x2a8]\n"

        "str r0, [r1, #0x18]\n"

        "mov r0, r1\n"

        "ldrh r0, [r0, #0x16]\n"

        "ldr r1, [pc, #0x2a4]\n"

        "muls r0, r1, r0\n"

        "ldr r1, [pc, #0x29c]\n"

        "str r0, [r1, #0x1c]\n"

        "movs r2, #2\n"

        "add.w r1, r4, #0x16\n"

        "ldr r0, [pc, #0x290]\n"

        "adds r0, #0x14\n"

        "bl FUN_000a21e4\n"

        "ldrb r0, [r4, #0x18]\n"

        "ldr r1, [pc, #0x288]\n"

        "strb r0, [r1, #0x12]\n"

        "ldrb r1, [r4, #0x19]\n"

        "ldr r0, [pc, #0x280]\n"

        "strb r1, [r0, #0x13]\n"

        "bl .-0x2be98\n"

        "cmp r0, #4\n"

        "bne .+0x16\n"

        "bl FUN_00097bba\n"

        "cmp r0, #3\n"

        "bne .+0xe\n"

        "bl FUN_000c39a2\n"

        "cbnz r0, .+0x8\n"

        "movs r0, #0\n"

        "bl FUN_00098560\n"

        "movs r2, #2\n"

        "add.w r1, r4, #0xc\n"

        "ldr r0, [pc, #0x25c]\n"

        ".inst.n 0x1d00\n"

        "bl FUN_000a21e4\n"

        "ldrb r0, [r4, #0xe]\n"

        "ldr r1, [pc, #0x250]\n"

        "strb r0, [r1, #2]\n"

        "ldrb r1, [r4, #0xf]\n"

        "ldr r0, [pc, #0x24c]\n"

        "strb r1, [r0, #3]\n"

        "bl FUN_000c0c9e\n"

        "ldr r0, [pc, #0x24c]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #1\n"

        "beq .+0xa\n"

        "ldr r0, [pc, #0x23c]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #1\n"

        "beq .+0xe\n"

        "ldr r0, [pc, #0x240]\n"

        "ldrb r0, [r0]\n"

        "cbnz r0, .+0x2c\n"

        "ldr r0, [pc, #0x22c]\n"

        "ldrb r0, [r0, #6]\n"

        "cbz r0, .+0x26\n"

        "movs r0, #2\n"

        "bl FUN_000fb9b0\n"

        "ldr r0, [pc, #0x230]\n"

        "ldrh r0, [r0, #0x18]\n"

        "sub.w r1, r0, #0xc300\n"

        "subs r1, #0xd2\n"

        "bne .+0x14\n"

        "movw r0, #0xffff\n"

        "ldr r1, [pc, #0x220]\n"

        "strh r0, [r1, #0x18]\n"

        "movs r1, #2\n"

        "ldr r0, [pc, #0x21c]\n"

        "adds r0, #0x18\n"

        "bl FUN_000e90a6\n"

        "ldr r0, [pc, #0x204]\n"

        "ldrb r0, [r0]\n"

        "ldr r1, [pc, #0x208]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x1fc]\n"

        "ldrb r0, [r0, #6]\n"

        "ldr r1, [pc, #0x204]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x1f4]\n"

        "ldrb r0, [r0, #0xd]\n"

        "cmp r0, #2\n"

        "bne .+0xa\n"

        "movs r0, #0\n"

        "bl FUN_000c3970\n"

        "b .+0x8\n"

        "movs r0, #0\n"

        "bl FUN_000c3920\n"

        "ldr r0, [pc, #0x1dc]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #2\n"

        "beq .+0xa\n"

        "ldr r0, [pc, #0x1d4]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #4\n"

        "bne .+0x20\n"

        "bl FUN_000fb998\n"

        "cmp r0, #2\n"

        "bne .+0x8\n"

        "movs r0, #1\n"

        "bl FUN_000fb9b0\n"

        "ldr r0, [pc, #0x1c0]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #2\n"

        "bne .+0x10\n"

        "movs r0, #1\n"

        "bl FUN_000c3970\n"

        "b .+0x8\n"

        "movs r0, #1\n"

        "bl FUN_000c3920\n"

        "ldr r0, [pc, #0x1a8]\n"

        "ldrb r0, [r0, #0xc]\n"

        "cmp r0, #2\n"

        "bne .+0x1e\n"

        "bl FUN_00097b98\n"

        "cbz r0, .+0x10\n"

        "ldr r0, [pc, #0x19c]\n"

        "ldrb r0, [r0, #0x10]\n"

        "cmp r0, #1\n"

        "bne .+0x8\n"

        "movs r0, #0\n"

        "bl FUN_00098560\n"

        "movs r0, #2\n"

        "bl FUN_000c3970\n"

        "b .+0x8\n"

        "movs r0, #2\n"

        "bl FUN_000c3920\n"

        "ldr r0, [pc, #0x180]\n"

        "ldrb r0, [r0, #0x10]\n"

        "cmp r0, #2\n"

        "beq .+0xa\n"

        "ldr r0, [pc, #0x178]\n"

        "ldrb r0, [r0, #0x10]\n"

        "cmp r0, #4\n"

        "bne .+0x24\n"

        "mov r0, sp\n"

        "bl FUN_00097bcc\n"

        "bl FUN_00097b98\n"

        "cbz r0, .+0x8\n"

        "movs r0, #0\n"

        "bl FUN_00098560\n"

        "ldr r0, [pc, #0x15c]\n"

        "ldrb r0, [r0, #0x10]\n"

        "cmp r0, #2\n"

        "bne .+0x8\n"

        "movs r0, #3\n"

        "bl FUN_000c3970\n"

        "b .+0x8\n"

        "movs r0, #3\n"

        "bl FUN_000c3920\n"

        "bl .-0x34c2\n"

        "movs r0, #1\n"

        "pop {r1, r2, r3, r4, r5, r6, r7, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080c3c4e (14 bytes): ldr r0, [pc, #0xe0]; strh r4, [r0, #0x28]; movs r1, #2; adds r0, #0x28; bl #0xe90a6; pop {r4, pc} */

__attribute__((noinline)) void FUN_000c3c4e(void)
{
    uint32_t p = POOL("r0", "ldr r0, [pc, #0xe0]");
    *(uint16_t *)(uintptr_t)(p + 0x28u) = (uint16_t)od_r4;
    NOP("");
    uint32_t two = PIN("r1", 2u);
    NOP("adds r0, #0x28");
    EPILOGUE("bl .+0x25450");
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080c3c7e (202 bytes): mov r1, r5; mov r0, r7; bl #0xc0730; ldr r0, [pc, #0xb4]; ldrb r0, [r0]; cmp r0, #1; bne #0xc3c94; ldr r1, [pc, #0xb0]; strb r0, [r1]; b #0xc3d06; cmp r7, #1; bne #0xc3cc6; strb.w r5, [sp]; movs r2, #2; adds r1, r4, #3; add.w r0, sp, #2; bl #0xa21e4; ldrb r0, [r4, #5]; strb.w r0, [sp, #4]; ldrb r0, [r4, #6]; strb.w r0, [sp, #5]; ldrb r0, [r4, #7]; strb.w r0, [sp, #6]; ldrb r0, [r4, #8]; strb.w r0, [sp, #7]; mov r0, sp; bl #0xef496; cmp r5, #4; ble #0xc3ce4; cmp r7, #1; bne #0xc3cd6; movs r0, #0xc; bl #0x67142; b #0xc3cdc; movs r0, #1; ldr r1, [pc, #0x68]; strb r0, [r1]; movs r0, #2; bl #0xc3c5c; b #0xc3cfc; cmp r7, #1; bne #0xc3cf0; movs r0, #1; ldr r1, [pc, #0x58]; strb r0, [r1, #3]; b #0xc3cf6; movs r0, #1; ldr r1, [pc, #0x50]; strb r0, [r1, #2]; movs r0, #1; bl #0xc3c5c; bl #0xc3c1c; movs r0, #1; ldr r1, [pc, #0x40]; strb r0, [r1, #4]; movs r0, #1; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}; movs r4, r1; strb r6, [r6, #2]; cmp r5, #0x2d; cmp r5, #0x2d; cmp r5, #0x2d; movs r0, r0; movs r5, r5; strb r6, [r6, #2]; movs r2, r1; strb r6, [r6, #2]; strh r4, [r6, #0x3c]; strb r3, [r6, #5]; str r0, [r0, r6]; movs r1, r0; movs r4, r6; strb r6, [r6, #2]; movs r3, r6; strb r6, [r6, #2]; strh r0, [r5, #0x2e]; strb r3, [r6, #5]; movs r4, r5; strb r6, [r6, #2]; movs r3, r1; strb r6, [r6, #2]; movs r0, r1; strb r6, [r6, #2]; movs r1, r1; strb r6, [r6, #2]; movs r6, r5; strb r6, [r6, #2] */

__attribute__((noinline)) void FUN_000c3c7e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r1, r5\n"

        "mov r0, r7\n"

        "bl .-0x3552\n"

        "ldr r0, [pc, #0xb4]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #1\n"

        "bne .+0x8\n"

        "ldr r1, [pc, #0xb0]\n"

        "strb r0, [r1]\n"

        "b .+0x74\n"

        "cmp r7, #1\n"

        "bne .+0x30\n"

        "strb.w r5, [sp]\n"

        "movs r2, #2\n"

        ".inst.n 0x1ce1\n"

        "add.w r0, sp, #2\n"

        "bl FUN_000a21e4\n"

        "ldrb r0, [r4, #5]\n"

        "strb.w r0, [sp, #4]\n"

        "ldrb r0, [r4, #6]\n"

        "strb.w r0, [sp, #5]\n"

        "ldrb r0, [r4, #7]\n"

        "strb.w r0, [sp, #6]\n"

        "ldrb r0, [r4, #8]\n"

        "strb.w r0, [sp, #7]\n"

        "mov r0, sp\n"

        "bl FUN_000ef496\n"

        "cmp r5, #4\n"

        "ble .+0x1c\n"

        "cmp r7, #1\n"

        "bne .+0xa\n"

        "movs r0, #0xc\n"

        "bl FUN_00067142\n"

        "b .+0x8\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x68]\n"

        "strb r0, [r1]\n"

        "movs r0, #2\n"

        "bl .-0x82\n"

        "b .+0x1a\n"

        "cmp r7, #1\n"

        "bne .+0xa\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x58]\n"

        "strb r0, [r1, #3]\n"

        "b .+0x8\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x50]\n"

        "strb r0, [r1, #2]\n"

        "movs r0, #1\n"

        "bl .-0x9c\n"

        "bl FUN_000c3c1c\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x40]\n"

        "strb r0, [r1, #4]\n"

        "movs r0, #1\n"

        "pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}\n"

        "movs r4, r1\n"

        "strb r6, [r6, #2]\n"

        "cmp r5, #0x2d\n"

        "cmp r5, #0x2d\n"

        "cmp r5, #0x2d\n"

        "movs r0, r0\n"

        "movs r5, r5\n"

        "strb r6, [r6, #2]\n"

        "movs r2, r1\n"

        "strb r6, [r6, #2]\n"

        "strh r4, [r6, #0x3c]\n"

        "strb r3, [r6, #5]\n"

        "str r0, [r0, r6]\n"

        "movs r1, r0\n"

        "movs r4, r6\n"

        "strb r6, [r6, #2]\n"

        "movs r3, r6\n"

        "strb r6, [r6, #2]\n"

        "strh r0, [r5, #0x2e]\n"

        "strb r3, [r6, #5]\n"

        "movs r4, r5\n"

        "strb r6, [r6, #2]\n"

        "movs r3, r1\n"

        "strb r6, [r6, #2]\n"

        "movs r0, r1\n"

        "strb r6, [r6, #2]\n"

        "movs r1, r1\n"

        "strb r6, [r6, #2]\n"

        "movs r6, r5\n"

        "strb r6, [r6, #2]\n"
    );
__builtin_unreachable();
}



/* 0x080c3d92 (12 bytes): nop ; nop ; movs r0, #1; ldr r7, [pc, #0x134]; strb r0, [r7, #1]; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000c3d92(void)
{
    NOP("nop");
    NOP("nop");
    uint32_t z = PIN("r0", 1u);
    *(uint8_t *)(uintptr_t)(POOL("r7", "ldr r7, [pc, #0x134]") + 1u) = z;
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x080c3e1e (22 bytes): movs r6, #0; mov r0, r6; pop {r4, r5, r6, pc}; mov r1, r0; movs r0, #0; cmp r1, #3; bgt #0xc3e32; ldr r2, [pc, #0x98]; ldrb.w r0, [r2, r1, lsl #3]; bx lr */

__attribute__((noinline)) uint32_t FUN_000c3e1e(uint32_t r0)
{
    od_r6 = 0u;
    RETM(od_r6);
    EPILOGUE("pop {r4, r5, r6, pc}");
    EPILOGUE("mov r1, r0\n\tmovs r0, #0\n\tcmp r1, #3\n\tbgt .+0x8");
    uintptr_t tbl = (uintptr_t)POOL("r2", "ldr r2, [pc, #0x98]");
    EPILOGUE("ldrb.w r0, [r2, r1, lsl #3]\n\tbx lr");
    __builtin_unreachable();
}


/* 0x080c3f54 (56 bytes): movs r0, #1; ldr r1, [pc, #0x39c]; strb r0, [r1]; bx lr; movs r0, #1; ldr r1, [pc, #0x398]; strb r0, [r1]; bx lr; movs r0, #1; ldr r1, [pc, #0x394]; strb r0, [r1]; bx lr; movs r0, #1; ldr r1, [pc, #0x390]; strb r0, [r1]; bx lr; movs r0, #1; ldr r1, [pc, #0x38c]; strb r0, [r1]; bx lr; movs r0, #1; ldr r1, [pc, #0x388]; strb r0, [r1]; bx lr; movs r0, #1; ldr r1, [pc, #0x384]; strb r0, [r1]; bx lr */

__attribute__((noinline)) void FUN_000c3f54(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #1\n"

        "ldr r1, [pc, #0x39c]\n"

        "strb r0, [r1]\n"

        "bx lr\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x398]\n"

        "strb r0, [r1]\n"

        "bx lr\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x394]\n"

        "strb r0, [r1]\n"

        "bx lr\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x390]\n"

        "strb r0, [r1]\n"

        "bx lr\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x38c]\n"

        "strb r0, [r1]\n"

        "bx lr\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x388]\n"

        "strb r0, [r1]\n"

        "bx lr\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x384]\n"

        "strb r0, [r1]\n"

        "bx lr\n"
    );
__builtin_unreachable();
}



/* 0x080c3fba (42 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x350]; str r0, [r1]; uxtb r0, r4; ldr r1, [pc, #0x348]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x344]; str r0, [r1]; mov.w r0, #0xff00; and.w r0, r0, r5, lsl #8; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x334]; str r0, [r1]; bl #0x97b98; cbz r0, #0xc3ff0 */

__attribute__((noinline)) void FUN_000c3fba(void)
{

    uint32_t z = PIN("r0", 0x80000000u);
    *(volatile uint32_t *)(uintptr_t)POOL("r1", "ldr r1, [pc, #0x350]") = z;
    uint32_t a = PIN("r0", od_r4 & 0xffu);
    uint32_t v; __asm volatile("ldr %0, [%0]" : "=r"(v) : "0"(POOL("r1", "ldr r1, [pc, #0x348]")));
    uint32_t r = PIN("r0", a | v);
    uint32_t *s = (uint32_t *)(uintptr_t)POOL("r1", "ldr r1, [pc, #0x344]");
    *s = r;
    uint32_t m = PIN("r0", 0xff00u);
    uint32_t w = PIN("r0", m & (od_r5 << 8));
    uint32_t v2; __asm volatile("ldr %0, [%0]" : "=r"(v2) : "0"(s));
    uint32_t r2 = PIN("r0", w | v2);
    *(volatile uint32_t *)(uintptr_t)POOL("r1", "ldr r1, [pc, #0x334]") = r2;
    EPILOGUE("bl .-0x2c446");
    EPILOGUE("cbz r0,  .+0xe");
    __builtin_unreachable();
}


/* 0x080c48f4 (382 bytes): ldr r0, [pc, #0x250]; ldrb r0, [r0]; cmp r0, #0; beq #0xc49b0; mov r0, sp; bl #0x981e6; movs r0, #0; ldr r1, [pc, #0x240]; strb r0, [r1]; ldr r0, [pc, #0x238]; ldr r0, [r0]; tst.w r0, #-0x80000000; beq #0xc491a; movs r0, #0; ldr r1, [pc, #0x22c]; str r0, [r1]; b #0xc4922; mov.w r0, #-0x80000000; ldr r1, [pc, #0x224]; str r0, [r1]; movs r4, #2; ldr r0, [pc, #0x21c]; ldr r0, [r0]; orrs r0, r4; ldr r1, [pc, #0x218]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0xe1; bl #0x98ad4; ldr r0, [pc, #0x208]; ldr r0, [r0, #8]; tst.w r0, #-0x80000000; beq #0xc494a; movs r0, #0; ldr r1, [pc, #0x1fc]; str r0, [r1, #8]; b #0xc4952; mov.w r0, #-0x80000000; ldr r1, [pc, #0x1f4]; str r0, [r1, #8]; ldr r0, [pc, #0x1f0]; ldr r0, [r0, #8]; ldrb.w r1, [sp, #2]; orrs r0, r1; ldr r1, [pc, #0x1e4]; str r0, [r1, #8]; mov r0, r1; ldr r1, [r0, #8]; movs r0, #0xe3; bl #0x98ad4; ldr r0, [pc, #0x1d8]; ldr r0, [r0, #0xc]; tst.w r0, #-0x80000000; beq #0xc497c; movs r0, #0; ldr r1, [pc, #0x1cc]; str r0, [r1, #0xc]; b #0xc4984; mov.w r0, #-0x80000000; ldr r1, [pc, #0x1c0]; str r0, [r1, #0xc]; ldr r0, [pc, #0x1bc]; ldr r0, [r0, #0xc]; ldrh.w r1, [sp, #0x80]; orrs r0, r1; ldr r1, [pc, #0x1b4]; str r0, [r1, #0xc]; mov r0, r1; ldr r1, [r0, #0xc]; movs r0, #0xe4; bl #0x98ad4; ldr r0, [pc, #0x19c]; ldrb r0, [r0]; cbz r0, #0xc49aa; ldr r0, [pc, #0x198]; ldrb r0, [r0]; cmp r0, #7; bne #0xc49b0; movs r0, #1; ldr r1, [pc, #0x18c]; strb r0, [r1]; ldr r0, [pc, #0x198]; ldrb r0, [r0]; cmp r0, #0; beq #0xc4a6c; mov r0, sp; bl #0x981e6; movs r0, #0; ldr r1, [pc, #0x188]; strb r0, [r1]; ldr r0, [pc, #0x17c]; ldr r0, [r0]; tst.w r0, #-0x80000000; beq #0xc49d6; movs r0, #0; ldr r1, [pc, #0x170]; str r0, [r1]; b #0xc49de; mov.w r0, #-0x80000000; ldr r1, [pc, #0x168]; str r0, [r1]; movs r4, #3; ldr r0, [pc, #0x160]; ldr r0, [r0]; orrs r0, r4; ldr r1, [pc, #0x15c]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0xe1; bl #0x98ad4; ldr r0, [pc, #0x14c]; ldr r0, [r0, #0x10]; tst.w r0, #-0x80000000; beq #0xc4a06; movs r0, #0; ldr r1, [pc, #0x140]; str r0, [r1, #0x10]; b #0xc4a0e; mov.w r0, #-0x80000000; ldr r1, [pc, #0x138]; str r0, [r1, #0x10]; ldr r0, [pc, #0x134]; ldr r0, [r0, #0x10]; ldrb.w r1, [sp, #0xc6]; orrs r0, r1; ldr r1, [pc, #0x128]; str r0, [r1, #0x10]; mov r0, r1; ldr r1, [r0, #0x10]; movs r0, #0xe5; bl #0x98ad4; ldr r0, [pc, #0x11c]; ldr r0, [r0, #0x14]; tst.w r0, #-0x80000000; beq #0xc4a38; movs r0, #0; ldr r1, [pc, #0x110]; str r0, [r1, #0x14]; b #0xc4a40; mov.w r0, #-0x80000000; ldr r1, [pc, #0x104]; str r0, [r1, #0x14]; ldr r0, [pc, #0x100]; ldr r0, [r0, #0x14]; ldrb.w r1, [sp, #0xc5]; orrs r0, r1; ldr r1, [pc, #0xf8]; str r0, [r1, #0x14]; mov r0, r1; ldr r1, [r0, #0x14]; movs r0, #0xe6; bl #0x98ad4; ldr r0, [pc, #0xf4]; ldrb r0, [r0]; cbz r0, #0xc4a66; ldr r0, [pc, #0xf0]; ldrb r0, [r0]; cmp r0, #5; bne #0xc4a6c; movs r0, #1; ldr r1, [pc, #0xe4]; strb r0, [r1]; ldr r0, [pc, #0xe4]; ldrb r0, [r0]; cbz r0, #0xc4ab4 */

__attribute__((noinline)) void FUN_000c48f4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x250]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0\n"

        "beq .+0xb6\n"

        "mov r0, sp\n"

        "bl FUN_000981e6\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x240]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x238]\n"

        "ldr r0, [r0]\n"

        "tst.w r0, #-0x80000000\n"

        "beq .+0xa\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x22c]\n"

        "str r0, [r1]\n"

        "b .+0xa\n"

        "mov.w r0, #-0x80000000\n"

        "ldr r1, [pc, #0x224]\n"

        "str r0, [r1]\n"

        "movs r4, #2\n"

        "ldr r0, [pc, #0x21c]\n"

        "ldr r0, [r0]\n"

        "orrs r0, r4\n"

        "ldr r1, [pc, #0x218]\n"

        "str r0, [r1]\n"

        "mov r0, r1\n"

        "ldr r1, [r0]\n"

        "movs r0, #0xe1\n"

        "bl FUN_00098ad4\n"

        "ldr r0, [pc, #0x208]\n"

        "ldr r0, [r0, #8]\n"

        "tst.w r0, #-0x80000000\n"

        "beq .+0xa\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x1fc]\n"

        "str r0, [r1, #8]\n"

        "b .+0xa\n"

        "mov.w r0, #-0x80000000\n"

        "ldr r1, [pc, #0x1f4]\n"

        "str r0, [r1, #8]\n"

        "ldr r0, [pc, #0x1f0]\n"

        "ldr r0, [r0, #8]\n"

        "ldrb.w r1, [sp, #2]\n"

        "orrs r0, r1\n"

        "ldr r1, [pc, #0x1e4]\n"

        "str r0, [r1, #8]\n"

        "mov r0, r1\n"

        "ldr r1, [r0, #8]\n"

        "movs r0, #0xe3\n"

        "bl FUN_00098ad4\n"

        "ldr r0, [pc, #0x1d8]\n"

        "ldr r0, [r0, #0xc]\n"

        "tst.w r0, #-0x80000000\n"

        "beq .+0xa\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x1cc]\n"

        "str r0, [r1, #0xc]\n"

        "b .+0xa\n"

        "mov.w r0, #-0x80000000\n"

        "ldr r1, [pc, #0x1c0]\n"

        "str r0, [r1, #0xc]\n"

        "ldr r0, [pc, #0x1bc]\n"

        "ldr r0, [r0, #0xc]\n"

        "ldrh.w r1, [sp, #0x80]\n"

        "orrs r0, r1\n"

        "ldr r1, [pc, #0x1b4]\n"

        "str r0, [r1, #0xc]\n"

        "mov r0, r1\n"

        "ldr r1, [r0, #0xc]\n"

        "movs r0, #0xe4\n"

        "bl FUN_00098ad4\n"

        "ldr r0, [pc, #0x19c]\n"

        "ldrb r0, [r0]\n"

        "cbz r0, .+0xa\n"

        "ldr r0, [pc, #0x198]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #7\n"

        "bne .+0x8\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x18c]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x198]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #0\n"

        "beq .+0xb6\n"

        "mov r0, sp\n"

        "bl FUN_000981e6\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x188]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0x17c]\n"

        "ldr r0, [r0]\n"

        "tst.w r0, #-0x80000000\n"

        "beq .+0xa\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x170]\n"

        "str r0, [r1]\n"

        "b .+0xa\n"

        "mov.w r0, #-0x80000000\n"

        "ldr r1, [pc, #0x168]\n"

        "str r0, [r1]\n"

        "movs r4, #3\n"

        "ldr r0, [pc, #0x160]\n"

        "ldr r0, [r0]\n"

        "orrs r0, r4\n"

        "ldr r1, [pc, #0x15c]\n"

        "str r0, [r1]\n"

        "mov r0, r1\n"

        "ldr r1, [r0]\n"

        "movs r0, #0xe1\n"

        "bl FUN_00098ad4\n"

        "ldr r0, [pc, #0x14c]\n"

        "ldr r0, [r0, #0x10]\n"

        "tst.w r0, #-0x80000000\n"

        "beq .+0xa\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x140]\n"

        "str r0, [r1, #0x10]\n"

        "b .+0xa\n"

        "mov.w r0, #-0x80000000\n"

        "ldr r1, [pc, #0x138]\n"

        "str r0, [r1, #0x10]\n"

        "ldr r0, [pc, #0x134]\n"

        "ldr r0, [r0, #0x10]\n"

        "ldrb.w r1, [sp, #0xc6]\n"

        "orrs r0, r1\n"

        "ldr r1, [pc, #0x128]\n"

        "str r0, [r1, #0x10]\n"

        "mov r0, r1\n"

        "ldr r1, [r0, #0x10]\n"

        "movs r0, #0xe5\n"

        "bl FUN_00098ad4\n"

        "ldr r0, [pc, #0x11c]\n"

        "ldr r0, [r0, #0x14]\n"

        "tst.w r0, #-0x80000000\n"

        "beq .+0xa\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x110]\n"

        "str r0, [r1, #0x14]\n"

        "b .+0xa\n"

        "mov.w r0, #-0x80000000\n"

        "ldr r1, [pc, #0x104]\n"

        "str r0, [r1, #0x14]\n"

        "ldr r0, [pc, #0x100]\n"

        "ldr r0, [r0, #0x14]\n"

        "ldrb.w r1, [sp, #0xc5]\n"

        "orrs r0, r1\n"

        "ldr r1, [pc, #0xf8]\n"

        "str r0, [r1, #0x14]\n"

        "mov r0, r1\n"

        "ldr r1, [r0, #0x14]\n"

        "movs r0, #0xe6\n"

        "bl FUN_00098ad4\n"

        "ldr r0, [pc, #0xf4]\n"

        "ldrb r0, [r0]\n"

        "cbz r0, .+0xa\n"

        "ldr r0, [pc, #0xf0]\n"

        "ldrb r0, [r0]\n"

        "cmp r0, #5\n"

        "bne .+0x8\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0xe4]\n"

        "strb r0, [r1]\n"

        "ldr r0, [pc, #0xe4]\n"

        "ldrb r0, [r0]\n"

        "cbz r0, .+0x44\n"
    );
__builtin_unreachable();
}



/* 0x080c5288 (144 bytes): mov r8, r6; movs r1, #0x14; add r0, sp, #0x194; bl #0xac130; mov r7, sl; movs r5, #0; b #0xc52a4; ldrb r0, [r7]; add r1, sp, #0x194; strb r0, [r1, r5]; adds r7, r7, #1; adds r0, r5, #1; uxtb r5, r0; cmp r5, r8; blt #0xc5298; add r0, sp, #0x194; bl #0xa471e; add r0, sp, #4; bl #0x9863c; movs r2, #0x11; add r1, sp, #0x194; add.w r0, sp, #7; bl #0xdbb9a; add r0, sp, #4; bl #0x97f72; cmp r4, #9; bne #0xc52d0; mov.w sb, #0; b #0xc52ec; cmp r4, #0xa; bne #0xc52da; mov.w sb, #1; b #0xc52ec; cmp r4, #0xb; bne #0xc52e4; mov.w sb, #2; b #0xc52ec; cmp r4, #0xc; bne #0xc52ec; mov.w sb, #3; cmp.w sb, #4; bhs #0xc5312; ldrb.w r1, [sp, sb]; add r0, sp, #0xcc; bl #0x97dca; movs r2, #0x11; add r1, sp, #0x194; add.w r0, sp, #0xcd; bl #0xdbb9a; ldrb.w r1, [sp, sb]; add r0, sp, #0xcc; bl #0x983a2; add sp, #0x1a8; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000c5288(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r8, r6\n"

        "movs r1, #0x14\n"

        "add r0, sp, #0x194\n"

        "bl FUN_000ac130\n"

        "mov r7, sl\n"

        "movs r5, #0\n"

        "b .+0xe\n"

        "ldrb r0, [r7]\n"

        "add r1, sp, #0x194\n"

        "strb r0, [r1, r5]\n"

        ".inst.n 0x1c7f\n"

        ".inst.n 0x1c68\n"

        "uxtb r5, r0\n"

        ".inst.n 0x4545\n"

        "blt .-0xe\n"

        "add r0, sp, #0x194\n"

        "bl FUN_000a471e\n"

        "add r0, sp, #4\n"

        "bl FUN_0009863c\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x194\n"

        "add.w r0, sp, #7\n"

        "bl FUN_000dbb9a\n"

        "add r0, sp, #4\n"

        "bl FUN_00097f72\n"

        "cmp r4, #9\n"

        "bne .+0x8\n"

        "mov.w sb, #0\n"

        "b .+0x1e\n"

        "cmp r4, #0xa\n"

        "bne .+0x8\n"

        "mov.w sb, #1\n"

        "b .+0x14\n"

        "cmp r4, #0xb\n"

        "bne .+0x8\n"

        "mov.w sb, #2\n"

        "b .+0xa\n"

        "cmp r4, #0xc\n"

        "bne .+0x6\n"

        "mov.w sb, #3\n"

        "cmp.w sb, #4\n"

        "bhs .+0x22\n"

        "ldrb.w r1, [sp, sb]\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_00097dca\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x194\n"

        "add.w r0, sp, #0xcd\n"

        "bl FUN_000dbb9a\n"

        "ldrb.w r1, [sp, sb]\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_000983a2\n"

        "add sp, #0x1a8\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080c532e (386 bytes): mov r8, r6; movs r1, #0x14; add r0, sp, #0x1b8; bl #0xac130; mov r7, sb; movs r5, #0; b #0xc534a; ldrb r0, [r7]; add r1, sp, #0x1b8; strb r0, [r1, r5]; adds r7, r7, #1; adds r0, r5, #1; uxtb r5, r0; cmp r5, r8; blt #0xc533e; add r0, sp, #0x1b8; bl #0xa471e; cmp r4, #6; bne #0xc53a8; add r0, sp, #0xcc; bl #0x9863c; ldrb.w r1, [sp, #0xce]; add r0, sp, #4; bl #0x97dca; add r0, sp, #0x194; bl #0x987ac; movs r2, #0x11; add r1, sp, #0x1b8; add r0, sp, #0x194; bl #0xdbb9a; movs r2, #0x11; add r1, sp, #0x1b8; addw r0, sp, #0x101; bl #0xdbb9a; movs r2, #0x11; add r1, sp, #0x1b8; add.w r0, sp, #0x37; bl #0xdbb9a; ldrb.w r1, [sp, #0xce]; add r0, sp, #4; bl #0x983a2; add r0, sp, #0xcc; bl #0x97f72; add r0, sp, #0x194; bl #0x987c6; b #0xc54aa; cmp r4, #7; bne #0xc53fc; add r0, sp, #0xcc; bl #0x9863c; ldrb.w r1, [sp, #0xce]; add r0, sp, #4; bl #0x97dca; add r0, sp, #0x194; bl #0x987ac; movs r2, #0x11; add r1, sp, #0x1b8; addw r0, sp, #0x1a5; bl #0xdbb9a; movs r2, #0x11; add r1, sp, #0x1b8; add.w r0, sp, #0x112; bl #0xdbb9a; movs r2, #0x11; add r1, sp, #0x1b8; add r0, sp, #0x48; bl #0xdbb9a; ldrb.w r1, [sp, #0xce]; add r0, sp, #4; bl #0x983a2; add r0, sp, #0xcc; bl #0x97f72; add r0, sp, #0x194; bl #0x987c6; b #0xc54aa; cmp r4, #4; bne #0xc5458; add r0, sp, #0xcc; bl #0x9863c; ldrb.w r1, [sp, #0xce]; add r0, sp, #4; bl #0x97dca; add r0, sp, #0x194; bl #0x98778; movs r2, #0x11; add r1, sp, #0x1b8; add r0, sp, #0x194; bl #0xdbb9a; movs r2, #0x11; add r1, sp, #0x1b8; addw r0, sp, #0x16f; bl #0xdbb9a; movs r2, #0x11; add r1, sp, #0x1b8; add.w r0, sp, #0xa5; bl #0xdbb9a; ldrb.w r1, [sp, #0xce]; add r0, sp, #4; bl #0x983a2; add r0, sp, #0xcc; bl #0x97f72; add r0, sp, #0x194; bl #0x98792; b #0xc54aa; lsls r2, r7, #0x18; strb r6, [r6, #2]; lsls r1, r0, #8; lsls r3, r0, #0x10; cmp r4, #5; bne #0xc54aa; add r0, sp, #0xcc; bl #0x9863c; ldrb.w r1, [sp, #0xce]; add r0, sp, #4; bl #0x97dca; add r0, sp, #0x194; bl #0x98778; movs r2, #0x11; add r1, sp, #0x1b8; addw r0, sp, #0x1a5; bl #0xdbb9a; movs r2, #0x11; add r1, sp, #0x1b8; add r0, sp, #0x180; bl #0xdbb9a; movs r2, #0x11; add r1, sp, #0x1b8; add.w r0, sp, #0xb6; bl #0xdbb9a; ldrb.w r1, [sp, #0xce]; add r0, sp, #4; bl #0x983a2; add r0, sp, #0xcc; bl #0x97f72; add r0, sp, #0x194; bl #0x98792; add sp, #0x1cc; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_000c532e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r8, r6\n"

        "movs r1, #0x14\n"

        "add r0, sp, #0x1b8\n"

        "bl FUN_000ac130\n"

        "mov r7, sb\n"

        "movs r5, #0\n"

        "b .+0xe\n"

        "ldrb r0, [r7]\n"

        "add r1, sp, #0x1b8\n"

        "strb r0, [r1, r5]\n"

        ".inst.n 0x1c7f\n"

        ".inst.n 0x1c68\n"

        "uxtb r5, r0\n"

        ".inst.n 0x4545\n"

        "blt .-0xe\n"

        "add r0, sp, #0x1b8\n"

        "bl FUN_000a471e\n"

        "cmp r4, #6\n"

        "bne .+0x52\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_0009863c\n"

        "ldrb.w r1, [sp, #0xce]\n"

        "add r0, sp, #4\n"

        "bl FUN_00097dca\n"

        "add r0, sp, #0x194\n"

        "bl FUN_000987ac\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "add r0, sp, #0x194\n"

        "bl FUN_000dbb9a\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "addw r0, sp, #0x101\n"

        "bl FUN_000dbb9a\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "add.w r0, sp, #0x37\n"

        "bl FUN_000dbb9a\n"

        "ldrb.w r1, [sp, #0xce]\n"

        "add r0, sp, #4\n"

        "bl FUN_000983a2\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_00097f72\n"

        "add r0, sp, #0x194\n"

        "bl FUN_000987c6\n"

        "b .+0x104\n"

        "cmp r4, #7\n"

        "bne .+0x52\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_0009863c\n"

        "ldrb.w r1, [sp, #0xce]\n"

        "add r0, sp, #4\n"

        "bl FUN_00097dca\n"

        "add r0, sp, #0x194\n"

        "bl FUN_000987ac\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "addw r0, sp, #0x1a5\n"

        "bl FUN_000dbb9a\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "add.w r0, sp, #0x112\n"

        "bl FUN_000dbb9a\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "add r0, sp, #0x48\n"

        "bl FUN_000dbb9a\n"

        "ldrb.w r1, [sp, #0xce]\n"

        "add r0, sp, #4\n"

        "bl FUN_000983a2\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_00097f72\n"

        "add r0, sp, #0x194\n"

        "bl FUN_000987c6\n"

        "b .+0xb0\n"

        "cmp r4, #4\n"

        "bne .+0x5a\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_0009863c\n"

        "ldrb.w r1, [sp, #0xce]\n"

        "add r0, sp, #4\n"

        "bl FUN_00097dca\n"

        "add r0, sp, #0x194\n"

        "bl FUN_00098778\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "add r0, sp, #0x194\n"

        "bl FUN_000dbb9a\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "addw r0, sp, #0x16f\n"

        "bl FUN_000dbb9a\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "add.w r0, sp, #0xa5\n"

        "bl FUN_000dbb9a\n"

        "ldrb.w r1, [sp, #0xce]\n"

        "add r0, sp, #4\n"

        "bl FUN_000983a2\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_00097f72\n"

        "add r0, sp, #0x194\n"

        "bl FUN_00098792\n"

        "b .+0x5c\n"

        "lsls r2, r7, #0x18\n"

        "strb r6, [r6, #2]\n"

        "lsls r1, r0, #8\n"

        "lsls r3, r0, #0x10\n"

        "cmp r4, #5\n"

        "bne .+0x50\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_0009863c\n"

        "ldrb.w r1, [sp, #0xce]\n"

        "add r0, sp, #4\n"

        "bl FUN_00097dca\n"

        "add r0, sp, #0x194\n"

        "bl FUN_00098778\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "addw r0, sp, #0x1a5\n"

        "bl FUN_000dbb9a\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "add r0, sp, #0x180\n"

        "bl FUN_000dbb9a\n"

        "movs r2, #0x11\n"

        "add r1, sp, #0x1b8\n"

        "add.w r0, sp, #0xb6\n"

        "bl FUN_000dbb9a\n"

        "ldrb.w r1, [sp, #0xce]\n"

        "add r0, sp, #4\n"

        "bl FUN_000983a2\n"

        "add r0, sp, #0xcc\n"

        "bl FUN_00097f72\n"

        "add r0, sp, #0x194\n"

        "bl FUN_00098792\n"

        "add sp, #0x1cc\n"

        "pop.w {r4, r5, r6, r7, r8, sb, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080c56c8 (24 bytes): mov r3, sl; mov r2, sb; mov r1, r4; mov r0, r8; strd r6, r7, [sp]; bl #0xd3f86; mov r5, r0; mov r0, r5; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_000c56c8(void)
{
    uint32_t a3 = PIN("r3", od_r10);
    uint32_t a2 = PIN("r2", od_r9);
    uint32_t a1 = PIN("r1", od_r4);
    uint32_t a0 = PIN("r0", od_r8);
    SPSTORE2("strd %0, %1, [sp]", od_r6, od_r7);
    EPILOGUE("bl .+0xe8b2");
    uint32_t r = PIN("r5", PINR("r0"));
    EPILOGUE("mov r0, r5");
    EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
    __builtin_unreachable();
}


/* 0x080c576c (20 bytes): add r0, sp, #8; strd r0, r7, [sp]; mov r2, r5; mov r0, r6; ldrd r3, r1, [r4, #8]; bl #0xc5698; cbnz r0, #0xc5782 */

__attribute__((noinline)) void FUN_000c576c(void)
{
    register uint32_t sp __asm__("sp");
    uint32_t v_r0 = PIN("r0", sp + 8u);
    EPILOGUE("strd r0, r7, [sp]");
    register uint32_t rv __asm__("r0");
    uint32_t a2 = PIN("r2", od_r5);
    uint32_t a0 = PIN("r0", od_r6);
    EPILOGUE("ldrd r3, r1, [r4, #8]");
    __asm volatile("bl .-0xe2" : "=r"(rv) : "0"(a0), "r"(a2));
    RET(rv);
    EPILOGUE("cbnz r0, .+4");
    __builtin_unreachable();
}


/* 0x080c5a0a (16 bytes): add r1, sp, #0x18; ldr.w r0, [r1, r4, lsl #2]; bl #0x8a56a; str r0, [sp, #8]; ldr r0, [sp, #8]; cbz r0, #0xc5a24 */

__attribute__((noinline)) void FUN_000c5a0a(void)
{
    register uint32_t sp __asm__("sp");
    register uint32_t rv __asm__("r0");
    uint32_t a1 = PIN("r1", sp + 0x18u);
    __asm volatile("bl .-0x3b4a6" : "=r"(rv) : "0"(((uint32_t *)(uintptr_t)a1)[od_r4]), "r"(a1));
    SPSTORE("str %0, [sp, #8]", rv);
    RETM(SPLOAD("r0", "ldr r0, [sp, #8]"));
    EPILOGUE("cbz r0, .+0xc");
    __builtin_unreachable();
}


/* 0x080c5b66 (16 bytes): mov.w sb, #0; nop ; add r0, sp, #0x10; ldr r1, [r4, #4]; bl #0x8ada4; cbnz r0, #0xc5b78 */

__attribute__((noinline)) void FUN_000c5b66(void)
{
    uint32_t z = POOL("r9", "mov.w %0, #0");
    NOP("nop");
    uint32_t a = SPLOAD("r0", "add %0, sp, #0x10");
    uint32_t v = PIN("r1", *(uint32_t *)(uintptr_t)(od_r4 + 4u));
    EPILOGUE("bl .-0x3adcc");
    EPILOGUE("cbnz r0, .+4");
    __builtin_unreachable();
}


/* 0x080c5c08 (32 bytes): cmp.w fp, #0; bne #0xc5c26; cmp.w sb, #0; beq #0xc5c1a; mov r0, sb; bl #0x8a590; cmp.w sl, #0; beq #0xc5c26; mov r0, sl; bl #0x8a590; cbnz r6, #0xc5c2e */

__attribute__((noinline)) void FUN_000c5c08(void)
{
    if (od_r11 == 0) {
        EPILOGUE("");
        if (od_r9 != 0) {
            EPILOGUE("");
            uint32_t a = PIN("r0", od_r9);
            EPILOGUE("bl .-0x3b686");
        }
        if (od_r10 != 0) {
            EPILOGUE("");
            uint32_t b = PIN("r0", od_r10);
            EPILOGUE("bl .-0x3b692");
        }
    }
    EPILOGUE("cbnz r6,  .+0x8");
    __builtin_unreachable();
}


/* 0x080c623a (18 bytes): pop.w {r4, r5, r6, r7, r8, pc}; mov r2, r4; mov r1, r6; mov r0, r7; bl #0x5fb78; movs r0, #1; b #0xc623a */

__attribute__((noinline)) void FUN_000c623a(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    uint32_t a2 = PIN("r2", od_r4);
    uint32_t a1 = PIN("r1", od_r6);
    uint32_t a0 = PIN("r0", od_r7);
    EPILOGUE("bl .-0x666cc");
    uint32_t one = PIN("r0", 1u);
    EPILOGUE("b .-0x10");
    __builtin_unreachable();
}


/* 0x080c62dc (96 bytes): lsrs r0, r6, #0x18; strb.w r0, [sp, #0x70]; lsrs r0, r6, #0x10; strb.w r0, [sp, #0x71]; lsrs r0, r6, #8; strb.w r0, [sp, #0x72]; uxtb r0, r6; strb.w r0, [sp, #0x73]; add r0, sp, #0x14; bl #0xc9afc; movs r3, #0; mov r2, sb; mov r1, r8; add r0, sp, #0x14; bl #0xca69c; movs r3, #0; movs r2, #4; add r1, sp, #0x70; add r0, sp, #0x14; bl #0xca69c; add.w r0, r4, #0x14; cmp r0, r5; bhi #0xc6326; adds r0, r7, r4; add r1, sp, #0x14; bl #0xca786; adds r4, #0x14; b #0xc633a; add r1, sp, #0x14; mov r0, sp; bl #0xca786; subs r2, r5, r4; adds r0, r7, r4; mov r1, sp; bl #0x5fb78; mov r4, r5; adds r6, r6, #1 */

__attribute__((noinline)) void FUN_000c62dc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "lsrs r0, r6, #0x18\n"

        "strb.w r0, [sp, #0x70]\n"

        "lsrs r0, r6, #0x10\n"

        "strb.w r0, [sp, #0x71]\n"

        "lsrs r0, r6, #8\n"

        "strb.w r0, [sp, #0x72]\n"

        "uxtb r0, r6\n"

        "strb.w r0, [sp, #0x73]\n"

        "add r0, sp, #0x14\n"

        "bl FUN_000c9afc\n"

        "movs r3, #0\n"

        "mov r2, sb\n"

        "mov r1, r8\n"

        "add r0, sp, #0x14\n"

        "bl FUN_000ca69c\n"

        "movs r3, #0\n"

        "movs r2, #4\n"

        "add r1, sp, #0x70\n"

        "add r0, sp, #0x14\n"

        "bl FUN_000ca69c\n"

        "add.w r0, r4, #0x14\n"

        "cmp r0, r5\n"

        "bhi .+0xe\n"

        "adds r0, r7, r4\n"

        "add r1, sp, #0x14\n"

        "bl FUN_000ca786\n"

        "adds r4, #0x14\n"

        "b .+0x16\n"

        "add r1, sp, #0x14\n"

        "mov r0, sp\n"

        "bl FUN_000ca786\n"

        "subs r2, r5, r4\n"

        "adds r0, r7, r4\n"

        "mov r1, sp\n"

        "bl FUN_0005fb78\n"

        "mov r4, r5\n"

        ".inst.n 0x1c76\n"
    );
__builtin_unreachable();
}



/* 0x080c6362 (204 bytes): add sp, #0x84; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; cmp r5, #0x29; bge #0xc6370; movs r0, #0; b #0xc6362; sub.w r0, r5, #0x14; bl #0xa9e3c; mov sl, r0; cmp.w sl, #0; bne #0xc6384; movs r0, #0; b #0xc6362; movs r0, #0; strb.w r0, [sb]; add.w r8, sb, #1; add.w r6, sb, #0x15; add r0, sp, #4; bl #0xc9afc; movs r3, #0; add r0, sp, #4; ldrd r1, r2, [sp, #0xa8]; bl #0xca69c; add r1, sp, #4; mov r0, r6; bl #0xca786; subs r0, r5, r7; sub.w r1, r0, #0x29; add.w r0, r6, #0x14; bl #0xc1ad4; movs r1, #1; subs r0, r5, r7; subs r0, #0x15; strb r1, [r6, r0]; adds r1, r6, r5; subs r1, r1, r7; sub.w r0, r1, #0x14; mov r2, r7; ldr r1, [sp, #0x7c]; bl #0x5fb78; movs r1, #0x14; mov r0, r8; bl #0x4d458; sub.w r1, r5, #0x14; movs r3, #0x14; mov r2, r8; mov r0, sl; bl #0xc62c8; movs r4, #0; b #0xc63f8; ldrb r0, [r6, r4]; ldrb.w r1, [sl, r4]; eors r0, r1; strb r0, [r6, r4]; adds r4, r4, #1; sub.w r0, r5, #0x14; cmp r0, r4; bgt #0xc63ec; mov r3, r0; mov r2, r6; movs r1, #0x14; add r0, sp, #0x60; bl #0xc62c8; movs r4, #0; b #0xc6420; ldrb.w r0, [r8, r4]; add r1, sp, #0x60; ldrb r1, [r1, r4]; eors r0, r1; strb.w r0, [r8, r4]; adds r4, r4, #1; cmp r4, #0x14; blt #0xc6410; mov r0, sl; bl #0xaa068; movs r0, #1; b #0xc6362 */

__attribute__((noinline)) void FUN_000c6362(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add sp, #0x84\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"

        "cmp r5, #0x29\n"

        "bge .+0x6\n"

        "movs r0, #0\n"

        "b .-0xc\n"

        "sub.w r0, r5, #0x14\n"

        "bl FUN_000a9e3c\n"

        "mov sl, r0\n"

        "cmp.w sl, #0\n"

        "bne .+0x6\n"

        "movs r0, #0\n"

        "b .-0x20\n"

        "movs r0, #0\n"

        "strb.w r0, [sb]\n"

        "add.w r8, sb, #1\n"

        "add.w r6, sb, #0x15\n"

        "add r0, sp, #4\n"

        "bl FUN_000c9afc\n"

        "movs r3, #0\n"

        "add r0, sp, #4\n"

        "ldrd r1, r2, [sp, #0xa8]\n"

        "bl FUN_000ca69c\n"

        "add r1, sp, #4\n"

        "mov r0, r6\n"

        "bl FUN_000ca786\n"

        "subs r0, r5, r7\n"

        "sub.w r1, r0, #0x29\n"

        "add.w r0, r6, #0x14\n"

        "bl FUN_000c1ad4\n"

        "movs r1, #1\n"

        "subs r0, r5, r7\n"

        "subs r0, #0x15\n"

        "strb r1, [r6, r0]\n"

        "adds r1, r6, r5\n"

        "subs r1, r1, r7\n"

        "sub.w r0, r1, #0x14\n"

        "mov r2, r7\n"

        "ldr r1, [sp, #0x7c]\n"

        "bl FUN_0005fb78\n"

        "movs r1, #0x14\n"

        "mov r0, r8\n"

        "bl FUN_0004d458\n"

        "sub.w r1, r5, #0x14\n"

        "movs r3, #0x14\n"

        "mov r2, r8\n"

        "mov r0, sl\n"

        "bl FUN_000c62c8\n"

        "movs r4, #0\n"

        "b .+0xe\n"

        "ldrb r0, [r6, r4]\n"

        "ldrb.w r1, [sl, r4]\n"

        "eors r0, r1\n"

        "strb r0, [r6, r4]\n"

        ".inst.n 0x1c64\n"

        "sub.w r0, r5, #0x14\n"

        "cmp r0, r4\n"

        "bgt .-0x12\n"

        "mov r3, r0\n"

        "mov r2, r6\n"

        "movs r1, #0x14\n"

        "add r0, sp, #0x60\n"

        "bl FUN_000c62c8\n"

        "movs r4, #0\n"

        "b .+0x12\n"

        "ldrb.w r0, [r8, r4]\n"

        "add r1, sp, #0x60\n"

        "ldrb r1, [r1, r4]\n"

        "eors r0, r1\n"

        "strb.w r0, [r8, r4]\n"

        ".inst.n 0x1c64\n"

        "cmp r4, #0x14\n"

        "blt .-0x12\n"

        "mov r0, sl\n"

        "bl FUN_000aa068\n"

        "movs r0, #1\n"

        "b .-0xca\n"
    );
__builtin_unreachable();
}



/* 0x080c6680 (28 bytes): pop.w {r4, r5, r6, r7, r8, pc}; subs r1, r4, r5; mov r0, r6; bl #0xc1ad4; adds r1, r6, r4; subs r0, r1, r5; mov r2, r5; mov r1, r7; bl #0x5fb78; mov r0, r4; b #0xc6680 */

__attribute__((noinline)) void FUN_000c6680(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    uint32_t d = PIN("r1", od_r4 - od_r5);
    uint32_t m = PIN("r0", od_r6);
    EPILOGUE("bl .-0x4bb4");
    uint32_t e = PIN("r1", od_r6 + od_r4);
    uint32_t f = PIN("r0", e - od_r5);
    uint32_t g = PIN("r2", od_r5);
    uint32_t h = PIN("r1", od_r7);
    EPILOGUE("bl .-0x66b1c");
    EPILOGUE("mov r0, r4");
    EPILOGUE("b .-0x1a");
    __builtin_unreachable();
}


/* 0x080c66bc (92 bytes): mov.w r0, #-1; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; subs r5, r7, #1; movs r4, #0; b #0xc66e2; ldrb r0, [r6]; cmp r0, #0xff; beq #0xc66de; ldrb r0, [r6]; cbnz r0, #0xc66d8; adds r6, r6, #1; b #0xc66e6; mov.w r0, #-1; b #0xc66c0; adds r6, r6, #1; adds r4, r4, #1; cmp r4, r5; blt #0xc66ca; nop ; cmp r4, r5; bne #0xc66f2; mov.w r0, #-1; b #0xc66c0; cmp r4, #8; bge #0xc66fc; mov.w r0, #-1; b #0xc66c0; adds r4, r4, #1; subs r5, r5, r4; cmp r5, r8; ble #0xc670a; mov.w r0, #-1; b #0xc66c0; mov r2, r5; mov r1, r6; mov r0, sl; bl #0x5fb78; mov r0, r5; b #0xc66c0 */

__attribute__((noinline)) void FUN_000c66bc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov.w r0, #-1\n"

        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"

        ".inst.n 0x1e7d\n"

        "movs r4, #0\n"

        "b .+0x1a\n"

        "ldrb r0, [r6]\n"

        "cmp r0, #0xff\n"

        "beq .+0x10\n"

        "ldrb r0, [r6]\n"

        "cbnz r0, .+0x6\n"

        ".inst.n 0x1c76\n"

        "b .+0x10\n"

        "mov.w r0, #-1\n"

        "b .-0x1c\n"

        ".inst.n 0x1c76\n"

        ".inst.n 0x1c64\n"

        "cmp r4, r5\n"

        "blt .-0x1a\n"

        "nop \n"

        "cmp r4, r5\n"

        "bne .+0x8\n"

        "mov.w r0, #-1\n"

        "b .-0x30\n"

        "cmp r4, #8\n"

        "bge .+0x8\n"

        "mov.w r0, #-1\n"

        "b .-0x3a\n"

        ".inst.n 0x1c64\n"

        "subs r5, r5, r4\n"

        ".inst.n 0x4545\n"

        "ble .+0x8\n"

        "mov.w r0, #-1\n"

        "b .-0x48\n"

        "mov r2, r5\n"

        "mov r1, r6\n"

        "mov r0, sl\n"

        "bl FUN_0005fb78\n"

        "mov r0, r5\n"

        "b .-0x56\n"
    );
__builtin_unreachable();
}



/* 0x080c6770 (12 bytes): add r2, sp, #0x2c; mov r1, r8; mov r0, sb; bl #0x8a7e4; cbnz r0, #0xc677e */

__attribute__((noinline)) void FUN_000c6770(void)
{
    register uint32_t sp __asm__("sp");
    register uint32_t rv __asm__("r0");
    uint32_t a2 = PIN("r2", sp + 0x2cu);
    uint32_t a1 = PIN("r1", od_r8);
    __asm volatile("bl .-0x3bf92" : "=r"(rv) : "0"(PIN("r0", od_r9)), "r"(a2), "r"(a1));
    EPILOGUE("cbnz r0, .+4");
    __builtin_unreachable();
}


/* 0x080c6932 (56 bytes): pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; mov r4, r5; movs r0, #0; strb r0, [r4], #1; movs r0, #1; strb r0, [r4], #1; subs r0, r7, #3; sub.w r8, r0, r6; movs r2, #0xff; mov r1, r8; mov r0, r4; bl #0xd4fb4; add r4, r8; movs r0, #0; strb r0, [r4], #1; mov r2, r6; mov r1, sb; mov r0, r4; bl #0x5fb78; movs r0, #1; b #0xc6932 */

__attribute__((noinline)) void FUN_000c6932(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"

        "mov r4, r5\n"

        "movs r0, #0\n"

        "strb r0, [r4], #1\n"

        "movs r0, #1\n"

        "strb r0, [r4], #1\n"

        ".inst.n 0x1ef8\n"

        "sub.w r8, r0, r6\n"

        "movs r2, #0xff\n"

        "mov r1, r8\n"

        "mov r0, r4\n"

        "bl FUN_000d4fb4\n"

        "add r4, r8\n"

        "movs r0, #0\n"

        "strb r0, [r4], #1\n"

        "mov r2, r6\n"

        "mov r1, sb\n"

        "mov r0, r4\n"

        "bl FUN_0005fb78\n"

        "movs r0, #1\n"

        "b .-0x36\n"
    );
__builtin_unreachable();
}



/* 0x080c6b64 (124 bytes): add sp, #0x10; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; add.w r0, r8, #1; cmp fp, r0; bne #0xc6b7a; ldrb r1, [r6], #1; cmp r1, #2; beq #0xc6b80; mov.w r0, #-1; b #0xc6b64; sub.w r5, r8, #1; movs r4, #0; b #0xc6b92; ldrb r1, [r6], #1; cbnz r1, #0xc6b90; b #0xc6b96; adds r4, r4, #1; cmp r4, r5; blt #0xc6b88; nop ; cmp r4, r5; beq #0xc6ba0; cmp r4, #8; bge #0xc6ba6; mov.w r0, #-1; b #0xc6b64; mvn r7, #7; b #0xc6bb6; ldrb r0, [r6, r7]; cmp r0, #3; beq #0xc6bb4; b #0xc6bba; adds r7, r7, #1; cmp r7, #0; blt #0xc6bac; nop ; adds r0, r7, #1; bne #0xc6bc4; subs r0, r0, #1; b #0xc6b64; adds r4, r4, #1; subs r5, r5, r4; cmp r5, sb; ble #0xc6bd2; mov.w r0, #-1; b #0xc6b64; mov r2, r5; mov r1, r6; ldr r0, [sp]; bl #0x5fb78; mov r0, r5; b #0xc6b64 */

__attribute__((noinline)) void FUN_000c6b64(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0xb004\n"

        ".inst.w 0xe8bd9ff0\n"

        ".inst.w 0xf1080001\n"

        ".inst.n 0x4583\n"

        ".inst.n 0xd103\n"

        ".inst.w 0xf8161b01\n"

        ".inst.n 0x2902\n"

        ".inst.n 0xd002\n"

        ".inst.w 0xf04f30ff\n"

        ".inst.n 0xe7f1\n"

        ".inst.w 0xf1a80501\n"

        ".inst.n 0x2400\n"

        ".inst.n 0xe004\n"

        ".inst.w 0xf8161b01\n"

        ".inst.n 0xb901\n"

        ".inst.n 0xe002\n"

        ".inst.n 0x1c64\n"

        ".inst.n 0x42ac\n"

        ".inst.n 0xdbf8\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x42ac\n"

        ".inst.n 0xd001\n"

        ".inst.n 0x2c08\n"

        ".inst.n 0xda02\n"

        ".inst.w 0xf04f30ff\n"

        ".inst.n 0xe7de\n"

        ".inst.w 0xf06f0707\n"

        ".inst.n 0xe004\n"

        ".inst.n 0x5df0\n"

        ".inst.n 0x2803\n"

        ".inst.n 0xd000\n"

        ".inst.n 0xe002\n"

        ".inst.n 0x1c7f\n"

        ".inst.n 0x2f00\n"

        ".inst.n 0xdbf8\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x1c78\n"

        ".inst.n 0xd101\n"

        ".inst.n 0x1e40\n"

        ".inst.n 0xe7cf\n"

        ".inst.n 0x1c64\n"

        ".inst.n 0x1b2d\n"

        ".inst.n 0x454d\n"

        ".inst.n 0xdd02\n"

        ".inst.w 0xf04f30ff\n"

        ".inst.n 0xe7c8\n"

        ".inst.n 0x462a\n"

        ".inst.n 0x4631\n"

        ".inst.n 0x9800\n"

        ".inst.w 0xf798ffce\n"

        ".inst.n 0x4628\n"

        ".inst.n 0xe7c1\n"
    );
__builtin_unreachable();
}



/* 0x080c6c02 (38 bytes): ldr r0, [sp, #0x98]; sub.w r7, sb, r0; cmp r7, #0; bge #0xc6c12; movs r0, #1; str r0, [sp, #0x60]; movs r7, #0; sub.w r0, r8, r7; add.w fp, r0, #0x14; sub.w r5, sb, #0x14; mov r0, r5; bl #0xa9e3c; mov r6, r0; cbnz r6, #0xc6c32 */

__attribute__((noinline)) void FUN_000c6c02(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [sp, #0x98]\n"

        "sub.w r7, sb, r0\n"

        "cmp r7, #0\n"

        "bge .+0x8\n"

        "movs r0, #1\n"

        "str r0, [sp, #0x60]\n"

        "movs r7, #0\n"

        "sub.w r0, r8, r7\n"

        "add.w fp, r0, #0x14\n"

        "sub.w r5, sb, #0x14\n"

        "mov r0, r5\n"

        "bl FUN_000a9e3c\n"

        "mov r6, r0\n"

        "cbnz r6, .+0xc\n"
    );
__builtin_unreachable();
}



/* 0x080c6d18 (78 bytes): mov.w r0, #-1; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; subs r5, r7, #1; movs r4, #0; b #0xc6d30; ldrb r1, [r6], #1; cbnz r1, #0xc6d2e; b #0xc6d34; adds r4, r4, #1; cmp r4, r5; blt #0xc6d26; nop ; cmp r4, r5; bne #0xc6d40; mov.w r0, #-1; b #0xc6d1c; cmp r4, #8; bge #0xc6d4a; mov.w r0, #-1; b #0xc6d1c; adds r4, r4, #1; subs r5, r5, r4; cmp r5, r8; ble #0xc6d58; mov.w r0, #-1; b #0xc6d1c; mov r2, r5; mov r1, r6; mov r0, sl; bl #0x5fb78; mov r0, r5; b #0xc6d1c */

__attribute__((noinline)) void FUN_000c6d18(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xf04f30ff\n"

        ".inst.w 0xe8bd9ff0\n"

        ".inst.n 0x1e7d\n"

        ".inst.n 0x2400\n"

        ".inst.n 0xe004\n"

        ".inst.w 0xf8161b01\n"

        ".inst.n 0xb901\n"

        ".inst.n 0xe002\n"

        ".inst.n 0x1c64\n"

        ".inst.n 0x42ac\n"

        ".inst.n 0xdbf8\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x42ac\n"

        ".inst.n 0xd102\n"

        ".inst.w 0xf04f30ff\n"

        ".inst.n 0xe7ed\n"

        ".inst.n 0x2c08\n"

        ".inst.n 0xda02\n"

        ".inst.w 0xf04f30ff\n"

        ".inst.n 0xe7e8\n"

        ".inst.n 0x1c64\n"

        ".inst.n 0x1b2d\n"

        ".inst.n 0x4545\n"

        ".inst.n 0xdd02\n"

        ".inst.w 0xf04f30ff\n"

        ".inst.n 0xe7e1\n"

        ".inst.n 0x462a\n"

        ".inst.n 0x4631\n"

        ".inst.n 0x4650\n"

        ".inst.w 0xf798ff0b\n"

        ".inst.n 0x4628\n"

        ".inst.n 0xe7da\n"
    );
__builtin_unreachable();
}



/* 0x080c6dbe (12 bytes): add r2, sp, #0x2c; mov r1, r8; mov r0, sb; bl #0x8a7e4; cbnz r0, #0xc6dcc */

__attribute__((noinline)) void FUN_000c6dbe(void)
{
    register uint32_t sp __asm__("sp");
    register uint32_t rv __asm__("r0");
    uint32_t a2 = PIN("r2", sp + 0x2cu);
    uint32_t a1 = PIN("r1", od_r8);
    __asm volatile("bl .-0x3c5e0" : "=r"(rv) : "0"(PIN("r0", od_r9)), "r"(a2), "r"(a1));
    EPILOGUE("cbnz r0, .+4");
    __builtin_unreachable();
}


/* 0x080c73f8 (42 bytes): ldr r0, [sp, #0x28]; bl #0x912b4; str r0, [sp, #0x10]; ldr r0, [sp, #0x10]; bl #0x8ec8a; mov sb, r0; cmp.w sb, #0; bne #0xc7410; b #0xc749e; strd sl, r5, [sp]; movs r2, #0; mov r1, sb; ldr r3, [sp, #0x24]; ldr r0, [sp, #0x10]; bl #0x8f548; cbnz r0, #0xc7424 */

__attribute__((noinline)) void FUN_000c73f8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x980a\n"

        ".inst.w 0xf7c9ff5b\n"

        ".inst.n 0x9004\n"

        ".inst.n 0x9804\n"

        ".inst.w 0xf7c7fc42\n"

        ".inst.n 0x4681\n"

        ".inst.w 0xf1b90f00\n"

        ".inst.n 0xd100\n"

        ".inst.n 0xe046\n"

        ".inst.w 0xe9cda500\n"

        ".inst.n 0x2200\n"

        ".inst.n 0x4649\n"

        ".inst.n 0x9b09\n"

        ".inst.n 0x9804\n"

        ".inst.w 0xf7c8f894\n"

        ".inst.n 0xb900\n"
    );
__builtin_unreachable();
}



/* 0x080c7512 (34 bytes): mov r0, r5; bl #0x912b4; str r0, [sp, #0x24]; bl #0x8a5fe; mov r7, r0; bl #0x8a5fe; mov sb, r0; bl #0x8a5fe; mov r8, r0; bl #0x8a5fe; mov sl, r0; cbz r7, #0xc7546 */

__attribute__((noinline)) void FUN_000c7512(void)
{
    uint32_t a = PIN("r0", od_r5);
    EPILOGUE("bl .-0x36260");
    uint32_t v = PINR("r0");
    SPSTORE("str %0, [sp, #0x24]", v);
    EPILOGUE("bl .-0x3cf1c");
    uint32_t b = PIN("r7", PINR("r0"));
    EPILOGUE("bl .-0x3cf22");
    uint32_t c = PIN("r9", PINR("r0"));
    EPILOGUE("bl .-0x3cf28");
    uint32_t d = PIN("r8", PINR("r0"));
    EPILOGUE("bl .-0x3cf2e");
    uint32_t e = PIN("r10", PINR("r0"));
    EPILOGUE("cbz r7,  .+0x14");
    __builtin_unreachable();
}


/* 0x080c7aa8 (18 bytes): ldr r0, [pc, #0x210]; ldr.w r0, [r0, r4, lsl #2]; adds r0, #8; ldr r1, [pc, #0x214]; str r0, [r1]; movs r5, #1; mov r0, r5; pop {r2, r3, r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000c7aa8(void)
{
    uint32_t p = POOL("r0", "ldr r0, [pc, #0x210]");
    uint32_t e = *(uint32_t *)(uintptr_t)(p + 4u * od_r4);
    uint32_t v = PIN("r0", e + 8u);
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x214]");
    *(uint32_t *)q = v;
    uint32_t one = POOLD("r5", "movs %0, #1", od_r5);
    RET(one);
    EPILOGUE("pop {r2, r3, r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080c7b1a (76 bytes): ldr r1, [pc, #0x1b0]; ldr r0, [sp, #8]; cmp r0, r1; bne #0xc7b32; ldr r0, [sp]; cmp r0, r1; beq #0xc7b32; movs r0, #0; bl #0xc7a1c; mov r4, r0; b #0xc7b64; ldr r1, [pc, #0x198]; ldr r0, [sp, #8]; cmp r0, r1; beq #0xc7b4a; ldr r0, [sp]; cmp r0, r1; bne #0xc7b4a; movs r0, #1; bl #0xc7a1c; mov r4, r0; b #0xc7b64; ldr r1, [sp, #4]; ldr r0, [sp, #0xc]; cmp r0, r1; bls #0xc7b5c; movs r0, #0; bl #0xc7a1c; mov r4, r0; b #0xc7b64; movs r0, #1; bl #0xc7a1c; mov r4, r0; cbnz r4, #0xc7b70 */

__attribute__((noinline)) void FUN_000c7b1a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r1, [pc, #0x1b0]\n"

        "ldr r0, [sp, #8]\n"

        "cmp r0, r1\n"

        "bne .+0x12\n"

        "ldr r0, [sp]\n"

        "cmp r0, r1\n"

        "beq .+0xc\n"

        "movs r0, #0\n"

        "bl FUN_000c7a1c\n"

        "mov r4, r0\n"

        "b .+0x34\n"

        "ldr r1, [pc, #0x198]\n"

        "ldr r0, [sp, #8]\n"

        "cmp r0, r1\n"

        "beq .+0x12\n"

        "ldr r0, [sp]\n"

        "cmp r0, r1\n"

        "bne .+0xc\n"

        "movs r0, #1\n"

        "bl FUN_000c7a1c\n"

        "mov r4, r0\n"

        "b .+0x1c\n"

        "ldr r1, [sp, #4]\n"

        "ldr r0, [sp, #0xc]\n"

        "cmp r0, r1\n"

        "bls .+0xc\n"

        "movs r0, #0\n"

        "bl FUN_000c7a1c\n"

        "mov r4, r0\n"

        "b .+0xa\n"

        "movs r0, #1\n"

        "bl FUN_000c7a1c\n"

        "mov r4, r0\n"

        "cbnz r4, .+0xc\n"
    );
__builtin_unreachable();
}



/* 0x080c7bde (10 bytes): nop ; str r5, [r4]; mov r0, r6; add sp, #0x4c; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000c7bde(void)
{
    NOP("nop");
    uint32_t v = od_r5;
    uint32_t a = od_r4;
    *(uint32_t *)(uintptr_t)a = v;
    RET(od_r6);
    EPILOGUE("add sp, #0x4c");
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x080c7e2c (100 bytes): mov r0, r5; mov r6, r0; ldr r0, [r4, #0x10]; adds r0, #0x48; ldr r1, [r4, #4]; add.w sb, r0, r1; add.w r1, r4, #0x15; ldr r2, [r4, #0x20]; adds r0, r2, r1; mov r2, r6; mov r1, r7; bl #0x5fb78; ldr r0, [r4, #0x20]; add r0, r6; str r0, [r4, #0x20]; add r7, r6; subs r5, r5, r6; ldr r0, [r4, #0x20]; cmp r0, #8; blo #0xc7e72; movs r2, #8; add.w r1, r4, #0x15; mov r0, sb; bl #0xd19b4; mov r8, r0; movs r0, #0; str r0, [r4, #0x20]; ldr r0, [r4, #4]; adds r0, #8; str r0, [r4, #4]; and r6, r5, #7; subs r5, r5, r6; adds r1, r7, r5; add.w r2, r4, #0x15; ldr r3, [r4, #0x20]; adds r0, r3, r2; mov r2, r6; bl #0x5fb78; ldr r0, [r4, #0x20]; add r0, r6; str r0, [r4, #0x20]; cbz r5, #0xc7eb2 */

__attribute__((noinline)) void FUN_000c7e2c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r0, r5\n"

        "mov r6, r0\n"

        "ldr r0, [r4, #0x10]\n"

        "adds r0, #0x48\n"

        "ldr r1, [r4, #4]\n"

        "add.w sb, r0, r1\n"

        "add.w r1, r4, #0x15\n"

        "ldr r2, [r4, #0x20]\n"

        "adds r0, r2, r1\n"

        "mov r2, r6\n"

        "mov r1, r7\n"

        "bl FUN_0005fb78\n"

        "ldr r0, [r4, #0x20]\n"

        "add r0, r6\n"

        "str r0, [r4, #0x20]\n"

        "add r7, r6\n"

        "subs r5, r5, r6\n"

        "ldr r0, [r4, #0x20]\n"

        "cmp r0, #8\n"

        "blo .+0x1a\n"

        "movs r2, #8\n"

        "add.w r1, r4, #0x15\n"

        "mov r0, sb\n"

        "bl FUN_000d19b4\n"

        "mov r8, r0\n"

        "movs r0, #0\n"

        "str r0, [r4, #0x20]\n"

        "ldr r0, [r4, #4]\n"

        "adds r0, #8\n"

        "str r0, [r4, #4]\n"

        "and r6, r5, #7\n"

        "subs r5, r5, r6\n"

        "adds r1, r7, r5\n"

        "add.w r2, r4, #0x15\n"

        "ldr r3, [r4, #0x20]\n"

        "adds r0, r3, r2\n"

        "mov r2, r6\n"

        "bl FUN_0005fb78\n"

        "ldr r0, [r4, #0x20]\n"

        "add r0, r6\n"

        "str r0, [r4, #0x20]\n"

        "cbz r5, .+0x24\n"
    );
__builtin_unreachable();
}



/* 0x080c7f66 (18 bytes): movs r7, #1; ldr r0, [pc, #0x1b0]; ldrb r0, [r0]; subs r0, r0, #1; ldr r1, [pc, #0x1ac]; strb r0, [r1]; mov r0, r7; add sp, #0x1c; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000c7f66(void)
{
    uint32_t one = PIN("r7", 1u);
    uint32_t p = POOL("r0", "ldr r0, [pc, #0x1b0]");
    uint8_t c = *(uint8_t *)(uintptr_t)p;
    uint32_t d = DEC1("r0", PIN("r0", (uint32_t)c));
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x1ac]");
    *(uint8_t *)q = d;
    RET(one);
    EPILOGUE("add sp, #0x1c\n\tpop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x080c7fc0 (14 bytes): movs r0, #1; ldr r4, [pc, #0x158]; ldrb r4, [r4]; subs r4, r4, #1; ldr r5, [pc, #0x150]; strb r4, [r5]; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000c7fc0(void)
{
    uint32_t one = PIN("r0", 1u);
    uint32_t p = POOL("r4", "ldr r4, [pc, #0x158]");
    uint32_t d = DEC1P("r4", "0x1e64", (uint32_t)*(uint8_t *)(uintptr_t)p);
    uint32_t q = POOL("r5", "ldr r5, [pc, #0x150]");
    *(uint8_t *)q = d;
    EPILOGUE("pop {r4, r5, pc}");
    __builtin_unreachable();
}


/* 0x080c8060 (20 bytes): mov.w sb, #1; ldr r0, [pc, #0xb4]; ldrb r0, [r0]; subs r0, r0, #1; ldr r1, [pc, #0xb0]; strb r0, [r1]; mov r0, sb; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_000c8060(void)
{
    uint32_t one = POOL("r9", "mov.w %0, #1");
    uint32_t p = POOL("r0", "ldr r0, [pc, #0xb4]");
    uint32_t d = DEC1("r0", (uint32_t)*(uint8_t *)(uintptr_t)p);
    uint32_t q = POOL("r1", "ldr r1, [pc, #0xb0]");
    *(uint8_t *)q = d;
    RET(one);
    EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
    __builtin_unreachable();
}


/* 0x080c8100 (32 bytes): mov.w r8, #1; ldr r0, [pc, #0x14]; ldrb r0, [r0]; subs r0, r0, #1; ldr r1, [pc, #0x10]; strb r0, [r1]; mov r0, r8; pop.w {r3, r4, r5, r6, r7, r8, sb, pc}; subs r4, r7, #0; strb r6, [r6, #2]; subs r4, r2, #1; strb r6, [r6, #2]; subs r0, r0, #1; strb r6, [r6, #2] */

__attribute__((noinline)) void FUN_000c8100(void)
{
    uint32_t one = PIN("r8", 1u);
    uint32_t p = POOL("r0", "ldr r0, [pc, #0x14]");
    uint8_t c = *(uint8_t *)(uintptr_t)p;
    uint32_t d = DEC1("r0", PIN("r0", (uint32_t)c));
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x10]");
    *(uint8_t *)q = d;
    RET(one);
    EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
    EPILOGUE(".inst.n 0x1e3c\n\tstrb r6, [r6, #2]");
    EPILOGUE(".inst.n 0x1e54\n\tstrb r6, [r6, #2]");
    EPILOGUE(".inst.n 0x1e40\n\tstrb r6, [r6, #2]");
    __builtin_unreachable();
}


/* 0x080c816e (16 bytes): movs r7, #1; ldr r0, [pc, #0x3b0]; ldrb r0, [r0]; subs r0, r0, #1; ldr r1, [pc, #0x3ac]; strb r0, [r1]; mov r0, r7; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000c816e(void)
{
    uint32_t one = PIN("r7", 1u);
    uint32_t p = POOL("r0", "ldr r0, [pc, #0x3b0]");
    uint8_t c = *(uint8_t *)(uintptr_t)p;
    uint32_t d = DEC1("r0", PIN("r0", (uint32_t)c));
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x3ac]");
    *(uint8_t *)q = d;
    RET(one);
    EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x080c824c (16 bytes): movs r4, #1; ldr r0, [pc, #0x2d4]; ldrb r0, [r0]; subs r0, r0, #1; ldr r1, [pc, #0x2cc]; strb r0, [r1]; mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000c824c(void)
{
    uint32_t one = PIN("r4", 1u);
    uint32_t p = POOL("r0", "ldr r0, [pc, #0x2d4]");
    uint8_t c = *(uint8_t *)(uintptr_t)p;
    uint32_t d = DEC1("r0", PIN("r0", (uint32_t)c));
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x2cc]");
    *(uint8_t *)q = d;
    RET(one);
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080c82fa (18 bytes): movs r7, #1; ldr r0, [pc, #0x224]; ldrb r0, [r0]; subs r0, r0, #1; ldr r1, [pc, #0x220]; strb r0, [r1]; mov r0, r7; add sp, #0x4c; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000c82fa(void)
{
    uint32_t one = PIN("r7", 1u);
    uint32_t p = POOL("r0", "ldr r0, [pc, #0x224]");
    uint8_t c = *(uint8_t *)(uintptr_t)p;
    uint32_t d = DEC1("r0", PIN("r0", (uint32_t)c));
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x220]");
    *(uint8_t *)q = d;
    RET(one);
    EPILOGUE("add sp, #0x4c\n\tpop {r4, r5, r6, r7, pc}");
    __builtin_unreachable();
}


/* 0x080c8ae0 (20 bytes): nop ; nop ; movs r0, #0; ldr r1, [pc, #0x368]; strb r0, [r1]; ldr r1, [pc, #0x35c]; strb r0, [r1]; nop ; nop ; pop {r4, pc} */

__attribute__((noinline)) void FUN_000c8ae0(void)
{
    NOP("nop");
    NOP("nop");
    uint32_t z = PIN("r0", 0u);
    uint32_t p = POOL("r1", "ldr r1, [pc, #0x368]");
    *(uint8_t *)p = z;
    uint32_t z2 = PIN("r0", z);
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x35c]");
    *(uint8_t *)q = z2;
    NOP("nop");
    NOP("nop");
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080c8e74 (36 bytes): adds r0, r2, #2; ldrb r4, [r0, r1]; add.w r0, r1, #0x1b; ldr r5, [pc, #0x174]; strb r4, [r5, r0]; adds r0, r1, #1; uxtb r1, r0; cmp r1, #3; blt #0xc8e74; ldr r0, [pc, #0x16c]; ldrh r0, [r0]; orr r0, r0, #0x200; ldr r4, [pc, #0x164]; strh r0, [r4]; movs r0, #1; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000c8e74(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1c90\n"

        "ldrb r4, [r0, r1]\n"

        "add.w r0, r1, #0x1b\n"

        "ldr r5, [pc, #0x174]\n"

        "strb r4, [r5, r0]\n"

        ".inst.n 0x1c48\n"

        "uxtb r1, r0\n"

        "cmp r1, #3\n"

        "blt .-0x12\n"

        "ldr r0, [pc, #0x16c]\n"

        "ldrh r0, [r0]\n"

        "orr r0, r0, #0x200\n"

        "ldr r4, [pc, #0x164]\n"

        "strh r0, [r4]\n"

        "movs r0, #1\n"

        "pop {r4, r5, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080c9006 (70 bytes): add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x3f8]; add.w r1, r2, r1, lsl #4; add.w r0, r1, #0x10; movs r1, #0x20; bl #0xac130; mov.w r0, #-1; add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x3e0]; add.w r1, r2, r1, lsl #4; str r0, [r1]; add.w r1, r4, r4, lsl #1; add.w r1, r2, r1, lsl #4; str r0, [r1, #4]; add.w r1, r4, r4, lsl #1; add.w r1, r2, r1, lsl #4; str r0, [r1, #8]; add.w r1, r4, r4, lsl #1; add.w r1, r2, r1, lsl #4; str r0, [r1, #0xc]; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_000c9006(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r1, r4, r4, lsl #1\n"

        "ldr r2, [pc, #0x3f8]\n"

        "add.w r1, r2, r1, lsl #4\n"

        "add.w r0, r1, #0x10\n"

        "movs r1, #0x20\n"

        "bl FUN_000ac130\n"

        "mov.w r0, #-1\n"

        "add.w r1, r4, r4, lsl #1\n"

        "ldr r2, [pc, #0x3e0]\n"

        "add.w r1, r2, r1, lsl #4\n"

        "str r0, [r1]\n"

        "add.w r1, r4, r4, lsl #1\n"

        "add.w r1, r2, r1, lsl #4\n"

        "str r0, [r1, #4]\n"

        "add.w r1, r4, r4, lsl #1\n"

        "add.w r1, r2, r1, lsl #4\n"

        "str r0, [r1, #8]\n"

        "add.w r1, r4, r4, lsl #1\n"

        "add.w r1, r2, r1, lsl #4\n"

        "str r0, [r1, #0xc]\n"

        ".inst.n 0x1c60\n"

        "uxtb r4, r0\n"
    );
__builtin_unreachable();
}



/* 0x080c9448 (516 bytes): vmov r0, r1, d9; bl #0xdc058; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d0, [pc, #0x3dc]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xdbca8; vmov d0, r0, r1; ldr r0, [pc, #0x3d0]; vstr d0, [r0, #8]; ldr r1, [pc, #0x3d0]; ldr r1, [r1]; movw r2, #0x3d09; muls r1, r2, r1; ldr r2, [pc, #0x3c8]; ldr r2, [r2]; add.w r0, r2, r1, lsl #6; bl #0xf5e08; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vldr d0, [pc, #0x3b4]; vmov r2, r3, d0; vmov r0, r1, d9; bl #0xdc058; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; vldr d0, [pc, #0x384]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xdbca8; vmov d0, r0, r1; ldr r0, [pc, #0x378]; vstr d0, [r0, #0x10]; cmp r4, #1; bne #0xc9524; movs r5, #1; strb.w r5, [sp, #4]; movs r2, #2; mov r1, r0; add.w r0, sp, #5; bl #0xa21e4; movs r2, #8; ldr r1, [pc, #0x35c]; adds r1, #8; add.w r0, sp, #7; bl #0xa21e4; movs r2, #8; ldr r1, [pc, #0x34c]; adds r1, #0x10; add.w r0, sp, #0xf; bl #0xa21e4; movs r2, #8; ldr r1, [pc, #0x340]; adds r1, #0x18; add.w r0, sp, #0x17; bl #0xa21e4; add r2, sp, #4; movs r1, #0x1b; movw r0, #0x8a2; bl #0xa226a; ldr r1, [pc, #0x328]; ldrh r0, [r1]; bl #0xc914a; b #0xc9640; cmp r4, #2; beq #0xc952c; cmp r4, #4; bne #0xc95b8; movs r5, #1; strb.w r5, [sp, #4]; movs r2, #2; ldr r1, [pc, #0x30c]; add.w r0, sp, #5; bl #0xa21e4; movs r2, #8; ldr r1, [pc, #0x300]; adds r1, #8; add.w r0, sp, #7; bl #0xa21e4; movs r2, #8; ldr r1, [pc, #0x2f4]; adds r1, #0x10; add.w r0, sp, #0xf; bl #0xa21e4; movs r2, #8; ldr r1, [pc, #0x2e4]; adds r1, #0x18; add.w r0, sp, #0x17; bl #0xa21e4; add r2, sp, #4; movs r1, #0x1b; movw r0, #0x8a2; bl #0xa226a; add r0, sp, #0x28; bl #0x99800; ldrh.w r0, [sp, #0x28]; ldr r1, [pc, #0x2c4]; ldrh r1, [r1]; cmp r0, r1; bne #0xc95ae; ldr r0, [pc, #0x2bc]; ldrh r0, [r0]; strh.w r0, [sp, #0x28]; ldr r0, [pc, #0x2b4]; vldr d0, [r0, #8]; vstr d0, [sp, #0x30]; vldr d0, [r0, #0x10]; vstr d0, [sp, #0x38]; vldr d0, [r0, #0x18]; vstr d0, [sp, #0x40]; add r0, sp, #0x28; bl #0x99842; ldr r1, [pc, #0x294]; ldrh r0, [r1]; bl #0xc9108; b #0xc9640; cmp r4, #3; bne #0xc95c6; ldr r1, [pc, #0x284]; ldrh r0, [r1]; bl #0xc9108; b #0xc9640; cmp r4, #5; bne #0xc961e; movs r5, #0; strb.w r5, [sp, #4]; movs r2, #2; ldr r1, [pc, #0x270]; add.w r0, sp, #5; bl #0xa21e4; vldr d0, [pc, #0x278]; vstr d0, [sp, #0x20]; movs r2, #8; add r1, sp, #0x20; add.w r0, sp, #7; bl #0xa21e4; movs r2, #8; add r1, sp, #0x20; add.w r0, sp, #0xf; bl #0xa21e4; movs r2, #8; add r1, sp, #0x20; add.w r0, sp, #0x17; bl #0xa21e4; add r2, sp, #4; movs r1, #0x1b; movw r0, #0x8a2; bl #0xa226a; ldr r1, [pc, #0x22c]; ldrh r0, [r1]; bl #0xc91a8; b #0xc9640; cmp r4, #0xb; beq #0xc9640; cmp r4, #0xc; bne #0xc9640; ldr r0, [pc, #0x238]; ldrb r0, [r0]; cbz r0, #0xc9640; movs r0, #1; ldr r1, [pc, #0x234]; strb r0, [r1]; bl #0xc9342; movs r0, #0; ldr r1, [pc, #0x224]; strb r0, [r1]; ldr r1, [pc, #0x228]; str r0, [r1]; movs r0, #1; add sp, #0x60; vpop {d8, d9}; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000c9448(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xec510b19\n"

        "bl FUN_000dc058\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb08a40\n"

        ".inst.w 0xeef08a60\n"

        ".inst.w 0xed9f0bf7\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b18\n"

        "bl FUN_000dbca8\n"

        ".inst.w 0xec410b10\n"

        "ldr r0, [pc, #0x3d0]\n"

        ".inst.w 0xed800b02\n"

        "ldr r1, [pc, #0x3d0]\n"

        "ldr r1, [r1]\n"

        "movw r2, #0x3d09\n"

        "muls r1, r2, r1\n"

        "ldr r2, [pc, #0x3c8]\n"

        "ldr r2, [r2]\n"

        "add.w r0, r2, r1, lsl #6\n"

        "bl FUN_000f5e08\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        ".inst.w 0xed9f0bed\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b19\n"

        "bl FUN_000dc058\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb08a40\n"

        ".inst.w 0xeef08a60\n"

        ".inst.w 0xed9f0be1\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b18\n"

        "bl FUN_000dbca8\n"

        ".inst.w 0xec410b10\n"

        "ldr r0, [pc, #0x378]\n"

        ".inst.w 0xed800b04\n"

        "cmp r4, #1\n"

        "bne .+0x54\n"

        "movs r5, #1\n"

        "strb.w r5, [sp, #4]\n"

        "movs r2, #2\n"

        "mov r1, r0\n"

        "add.w r0, sp, #5\n"

        "bl FUN_000a21e4\n"

        "movs r2, #8\n"

        "ldr r1, [pc, #0x35c]\n"

        "adds r1, #8\n"

        "add.w r0, sp, #7\n"

        "bl FUN_000a21e4\n"

        "movs r2, #8\n"

        "ldr r1, [pc, #0x34c]\n"

        "adds r1, #0x10\n"

        "add.w r0, sp, #0xf\n"

        "bl FUN_000a21e4\n"

        "movs r2, #8\n"

        "ldr r1, [pc, #0x340]\n"

        "adds r1, #0x18\n"

        "add.w r0, sp, #0x17\n"

        "bl FUN_000a21e4\n"

        "add r2, sp, #4\n"

        "movs r1, #0x1b\n"

        "movw r0, #0x8a2\n"

        "bl FUN_000a226a\n"

        "ldr r1, [pc, #0x328]\n"

        "ldrh r0, [r1]\n"

        "bl FUN_000c914a\n"

        "b .+0x11e\n"

        "cmp r4, #2\n"

        "beq .+0x6\n"

        "cmp r4, #4\n"

        "bne .+0x8e\n"

        "movs r5, #1\n"

        "strb.w r5, [sp, #4]\n"

        "movs r2, #2\n"

        "ldr r1, [pc, #0x30c]\n"

        "add.w r0, sp, #5\n"

        "bl FUN_000a21e4\n"

        "movs r2, #8\n"

        "ldr r1, [pc, #0x300]\n"

        "adds r1, #8\n"

        "add.w r0, sp, #7\n"

        "bl FUN_000a21e4\n"

        "movs r2, #8\n"

        "ldr r1, [pc, #0x2f4]\n"

        "adds r1, #0x10\n"

        "add.w r0, sp, #0xf\n"

        "bl FUN_000a21e4\n"

        "movs r2, #8\n"

        "ldr r1, [pc, #0x2e4]\n"

        "adds r1, #0x18\n"

        "add.w r0, sp, #0x17\n"

        "bl FUN_000a21e4\n"

        "add r2, sp, #4\n"

        "movs r1, #0x1b\n"

        "movw r0, #0x8a2\n"

        "bl FUN_000a226a\n"

        "add r0, sp, #0x28\n"

        "bl FUN_00099800\n"

        "ldrh.w r0, [sp, #0x28]\n"

        "ldr r1, [pc, #0x2c4]\n"

        "ldrh r1, [r1]\n"

        "cmp r0, r1\n"

        "bne .+0x2a\n"

        "ldr r0, [pc, #0x2bc]\n"

        "ldrh r0, [r0]\n"

        "strh.w r0, [sp, #0x28]\n"

        "ldr r0, [pc, #0x2b4]\n"

        ".inst.w 0xed900b02\n"

        ".inst.w 0xed8d0b0c\n"

        ".inst.w 0xed900b04\n"

        ".inst.w 0xed8d0b0e\n"

        ".inst.w 0xed900b06\n"

        ".inst.w 0xed8d0b10\n"

        "add r0, sp, #0x28\n"

        "bl FUN_00099842\n"

        "ldr r1, [pc, #0x294]\n"

        "ldrh r0, [r1]\n"

        "bl FUN_000c9108\n"

        "b .+0x8a\n"

        "cmp r4, #3\n"

        "bne .+0xc\n"

        "ldr r1, [pc, #0x284]\n"

        "ldrh r0, [r1]\n"

        "bl FUN_000c9108\n"

        "b .+0x7c\n"

        "cmp r4, #5\n"

        "bne .+0x56\n"

        "movs r5, #0\n"

        "strb.w r5, [sp, #4]\n"

        "movs r2, #2\n"

        "ldr r1, [pc, #0x270]\n"

        "add.w r0, sp, #5\n"

        "bl FUN_000a21e4\n"

        ".inst.w 0xed9f0b9e\n"

        ".inst.w 0xed8d0b08\n"

        "movs r2, #8\n"

        "add r1, sp, #0x20\n"

        "add.w r0, sp, #7\n"

        "bl FUN_000a21e4\n"

        "movs r2, #8\n"

        "add r1, sp, #0x20\n"

        "add.w r0, sp, #0xf\n"

        "bl FUN_000a21e4\n"

        "movs r2, #8\n"

        "add r1, sp, #0x20\n"

        "add.w r0, sp, #0x17\n"

        "bl FUN_000a21e4\n"

        "add r2, sp, #4\n"

        "movs r1, #0x1b\n"

        "movw r0, #0x8a2\n"

        "bl FUN_000a226a\n"

        "ldr r1, [pc, #0x22c]\n"

        "ldrh r0, [r1]\n"

        "bl FUN_000c91a8\n"

        "b .+0x24\n"

        "cmp r4, #0xb\n"

        "beq .+0x20\n"

        "cmp r4, #0xc\n"

        "bne .+0x1c\n"

        "ldr r0, [pc, #0x238]\n"

        "ldrb r0, [r0]\n"

        "cbz r0, .+0x16\n"

        "movs r0, #1\n"

        "ldr r1, [pc, #0x234]\n"

        "strb r0, [r1]\n"

        "bl FUN_000c9342\n"

        "movs r0, #0\n"

        "ldr r1, [pc, #0x224]\n"

        "strb r0, [r1]\n"

        "ldr r1, [pc, #0x228]\n"

        "str r0, [r1]\n"

        "movs r0, #1\n"

        "add sp, #0x60\n"

        ".inst.w 0xecbd8b04\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080c99f0 (56 bytes): mov.w sb, #0; movs r1, #0x14; mov r0, sp; bl #0xac130; movw r0, #0xff7f; strh.w r0, [sp, #2]; ldr r1, [r7, #0x10]; str r1, [sp, #8]; ldr r0, [r6, #0x1c]; str r0, [sp, #0xc]; strb.w sl, [sp, #0x10]; movs r0, #2; strb.w r0, [sp, #0x11]; movs r0, #1; strb.w r0, [sp, #0x12]; mov r1, sb; mov r0, sp; bl #0x6267e; mov r4, r0; cbnz r4, #0xc9a30 */

__attribute__((noinline)) void FUN_000c99f0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov.w sb, #0\n"

        "movs r1, #0x14\n"

        "mov r0, sp\n"

        "bl FUN_000ac130\n"

        "movw r0, #0xff7f\n"

        "strh.w r0, [sp, #2]\n"

        "ldr r1, [r7, #0x10]\n"

        "str r1, [sp, #8]\n"

        "ldr r0, [r6, #0x1c]\n"

        "str r0, [sp, #0xc]\n"

        "strb.w sl, [sp, #0x10]\n"

        "movs r0, #2\n"

        "strb.w r0, [sp, #0x11]\n"

        "movs r0, #1\n"

        "strb.w r0, [sp, #0x12]\n"

        "mov r1, sb\n"

        "mov r0, sp\n"

        "bl FUN_0006267e\n"

        "mov r4, r0\n"

        "cbnz r4, .+0xa\n"
    );
__builtin_unreachable();
}



/* 0x080c9b4a (200 bytes): lsls r0, r5, #5; orr.w r1, r0, r5, lsr #27; eor.w r0, r7, r8; ands r0, r6; eor.w r0, r0, r8; add r0, r1; ldr r1, [pc, #0x3a4]; add r0, r1; add r1, sp, #4; ldr.w r1, [r1, r4, lsl #2]; add r0, r1; add sb, r0; lsls r0, r6, #0x1e; orr.w r6, r0, r6, lsr #2; lsl.w r0, sb, #5; orr.w r1, r0, sb, lsr #27; eor.w r0, r6, r7; ands r0, r5; eors r0, r7; add r0, r1; ldr r1, [pc, #0x380]; add r1, r0; add r2, sp, #4; adds r0, r4, #1; ldr.w r0, [r2, r0, lsl #2]; add r0, r1; add r8, r0; lsls r0, r5, #0x1e; orr.w r5, r0, r5, lsr #2; lsl.w r0, r8, #5; orr.w r1, r0, r8, lsr #27; eor.w r0, r5, r6; and.w r0, r0, sb; eors r0, r6; add r0, r1; ldr r1, [pc, #0x354]; add r1, r0; adds r0, r4, #2; ldr.w r0, [r2, r0, lsl #2]; add r0, r1; add r7, r0; lsl.w r0, sb, #0x1e; orr.w sb, r0, sb, lsr #2; lsls r0, r7, #5; orr.w r1, r0, r7, lsr #27; eor.w r0, sb, r5; and.w r0, r0, r8; eors r0, r5; add r0, r1; ldr r1, [pc, #0x32c]; add r1, r0; adds r0, r4, #3; ldr.w r0, [r2, r0, lsl #2]; add r0, r1; add r6, r0; lsl.w r0, r8, #0x1e; orr.w r8, r0, r8, lsr #2; lsls r0, r6, #5; orr.w r1, r0, r6, lsr #27; eor.w r0, r8, sb; ands r0, r7; eor.w r0, r0, sb; add r0, r1; ldr r1, [pc, #0x304]; add r1, r0; adds r0, r4, #4; ldr.w r0, [r2, r0, lsl #2]; add r0, r1; add r5, r0; lsls r0, r7, #0x1e; orr.w r7, r0, r7, lsr #2; adds r4, r4, #5 */

__attribute__((noinline)) void FUN_000c9b4a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "lsls r0, r5, #5\n"

        "orr.w r1, r0, r5, lsr #27\n"

        "eor.w r0, r7, r8\n"

        "ands r0, r6\n"

        "eor.w r0, r0, r8\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x3a4]\n"

        "add r0, r1\n"

        "add r1, sp, #4\n"

        "ldr.w r1, [r1, r4, lsl #2]\n"

        "add r0, r1\n"

        "add sb, r0\n"

        "lsls r0, r6, #0x1e\n"

        "orr.w r6, r0, r6, lsr #2\n"

        "lsl.w r0, sb, #5\n"

        "orr.w r1, r0, sb, lsr #27\n"

        "eor.w r0, r6, r7\n"

        "ands r0, r5\n"

        "eors r0, r7\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x380]\n"

        "add r1, r0\n"

        "add r2, sp, #4\n"

        ".inst.n 0x1c60\n"

        "ldr.w r0, [r2, r0, lsl #2]\n"

        "add r0, r1\n"

        "add r8, r0\n"

        "lsls r0, r5, #0x1e\n"

        "orr.w r5, r0, r5, lsr #2\n"

        "lsl.w r0, r8, #5\n"

        "orr.w r1, r0, r8, lsr #27\n"

        "eor.w r0, r5, r6\n"

        "and.w r0, r0, sb\n"

        "eors r0, r6\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x354]\n"

        "add r1, r0\n"

        ".inst.n 0x1ca0\n"

        "ldr.w r0, [r2, r0, lsl #2]\n"

        "add r0, r1\n"

        "add r7, r0\n"

        "lsl.w r0, sb, #0x1e\n"

        "orr.w sb, r0, sb, lsr #2\n"

        "lsls r0, r7, #5\n"

        "orr.w r1, r0, r7, lsr #27\n"

        "eor.w r0, sb, r5\n"

        "and.w r0, r0, r8\n"

        "eors r0, r5\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x32c]\n"

        "add r1, r0\n"

        ".inst.n 0x1ce0\n"

        "ldr.w r0, [r2, r0, lsl #2]\n"

        "add r0, r1\n"

        "add r6, r0\n"

        "lsl.w r0, r8, #0x1e\n"

        "orr.w r8, r0, r8, lsr #2\n"

        "lsls r0, r6, #5\n"

        "orr.w r1, r0, r6, lsr #27\n"

        "eor.w r0, r8, sb\n"

        "ands r0, r7\n"

        "eor.w r0, r0, sb\n"

        "add r0, r1\n"

        "ldr r1, [pc, #0x304]\n"

        "add r1, r0\n"

        ".inst.n 0x1d20\n"

        "ldr.w r0, [r2, r0, lsl #2]\n"

        "add r0, r1\n"

        "add r5, r0\n"

        "lsls r0, r7, #0x1e\n"

        "orr.w r7, r0, r7, lsr #2\n"

        ".inst.n 0x1d64\n"
    );
__builtin_unreachable();
}



/* 0x080ca6be (14 bytes): ldr r0, [r4, #0x18]; add.w r0, r0, r6, lsr #29; str r0, [r4, #0x18]; ubfx r5, sb, #3, #6; cbz r5, #0xca70a */

__attribute__((noinline)) void FUN_000ca6be(void)
{
    volatile uint32_t *p = (volatile uint32_t *)(uintptr_t)(od_r4 + 0x18u);
    uint32_t t = PIN("r0", p[0]);
    p[0] = t + (od_r6 >> 29);
    od_r5 = PIN("r5", (od_r9 >> 3) & 0x3fu);
    EPILOGUE("cbz r5, .+0x40");
    __builtin_unreachable();
}


/* 0x080ca7da (56 bytes): sub.w r1, r5, #8; mov r0, r7; bl #0xc1ad4; ldr r1, [r4, #0x18]; str r1, [r4, #0x54]; ldr r1, [r4, #0x14]; str r1, [r4, #0x58]; movs r1, #0x38; add.w r0, r4, #0x1c; bl #0xca664; add.w r1, r4, #0x1c; mov r0, r4; bl #0xc9b1e; movs r2, #0x14; mov r1, r4; mov r0, r8; bl #0xca748; movs r0, #0; str r0, [r4]; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000ca7da(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "sub.w r1, r5, #8\n"

        "mov r0, r7\n"

        "bl FUN_000c1ad4\n"

        "ldr r1, [r4, #0x18]\n"

        "str r1, [r4, #0x54]\n"

        "ldr r1, [r4, #0x14]\n"

        "str r1, [r4, #0x58]\n"

        "movs r1, #0x38\n"

        "add.w r0, r4, #0x1c\n"

        "bl FUN_000ca664\n"

        "add.w r1, r4, #0x1c\n"

        "mov r0, r4\n"

        "bl FUN_000c9b1e\n"

        "movs r2, #0x14\n"

        "mov r1, r4\n"

        "mov r0, r8\n"

        "bl FUN_000ca748\n"

        "movs r0, #0\n"

        "str r0, [r4]\n"

        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080cab2a (16 bytes): adds r0, r0, #1; adc r1, r1, #0; lsls r3, r3, #1; it eq; biceq r0, r0, #1; bx lr */

uint64_t FUN_000cab2a(uint64_t x, uint64_t y)
{
    x = INC64(x);
    if (((uint32_t)(y >> 32) << 1) == 0u)
    {
        x = (x & 0xffffffff00000000ull) | ((uint32_t)x & ~1u);
    }
    return x;
}


/* 0x080cab6c (58 bytes): cmp r3, r3; bx lr; cmn.w ip, #0x100000; bpl #0xcab88; cmp.w ip, #0x100000; bpl #0xcab6c; cmp r1, r3; it ne; bxne lr; it eq; cmpeq r0, r2; bx lr; mov.w ip, #0x200000; cmn.w ip, r3, lsl #1; it lo; cmnlo.w ip, r1, lsl #1; bhs #0xcab9c; cmp r1, r3; bx lr; push {r0, r1, r2, r3}; pop {r2, r3}; pop {r0, r1}; b.w #0xdc042 */

__attribute__((noinline)) void FUN_000cab6c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r3, r3\n"

        "bx lr\n"

        "cmn.w ip, #0x100000\n"

        "bpl .+0x14\n"

        "cmp.w ip, #0x100000\n"

        "bpl .-0xe\n"

        "cmp r1, r3\n"

        "it ne\n"

        "bxne lr\n"

        "it eq\n"

        "cmpeq r0, r2\n"

        "bx lr\n"

        "mov.w ip, #0x200000\n"

        "cmn.w ip, r3, lsl #1\n"

        "it lo\n"

        "cmnlo.w ip, r1, lsl #1\n"

        "bhs .+0x6\n"

        "cmp r1, r3\n"

        "bx lr\n"

        "push {r0, r1, r2, r3}\n"

        "pop {r2, r3}\n"

        "pop {r0, r1}\n"

        "b.w .+0x114a0\n"
    );
__builtin_unreachable();
}



/* 0x080caeca (76 bytes): movs r3, #0; movs r2, #0xff; mov r1, r3; mov r0, r4; bl #0xabd12; cmp r0, #0; beq #0xcaf0a; movs r0, #0x2c; strb r0, [r4]; ldrb.w r0, [r5, #0x225]; cmp r0, #4; bne #0xcaef0; adr r1, #0x158; mov r0, r5; bl #0x107fe8; b #0xcaf10; adr r1, #0x178; mov r0, r5; bl #0x107fe8; add.w r1, r4, #0x1e8; mov r0, r5; bl #0xf5b66; movs r0, #4; strb.w r0, [r5, #0x225]; b #0xcaf10; movs r0, #0; strb.w r0, [r5, #0x225]; ldrb r0, [r4]; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000caeca(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x2300\n"

        ".inst.n 0x22ff\n"

        ".inst.n 0x4619\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf7e0ff1e\n"

        ".inst.n 0x2800\n"

        ".inst.n 0xd017\n"

        ".inst.n 0x202c\n"

        ".inst.n 0x7020\n"

        ".inst.w 0xf8950225\n"

        ".inst.n 0x2804\n"

        ".inst.n 0xd104\n"

        ".inst.n 0xa156\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf03df87d\n"

        ".inst.n 0xe00f\n"

        ".inst.n 0xa15e\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf03df878\n"

        ".inst.w 0xf50471f4\n"

        ".inst.n 0x4628\n"

        ".inst.w 0xf02afe32\n"

        ".inst.n 0x2004\n"

        ".inst.w 0xf8850225\n"

        ".inst.n 0xe002\n"

        ".inst.n 0x2000\n"

        ".inst.w 0xf8850225\n"

        ".inst.n 0x7820\n"

        ".inst.w 0xe8bd81f0\n"
    );
__builtin_unreachable();
}



/* 0x080cb2d8 (198 bytes): add.w fp, sp, #4; addw r0, r4, #0x26d; str r0, [sp]; mov r0, fp; ldr r1, [sp]; bl #0xc1a98; cmp r0, #0; beq #0xcb392; ldrh.w r0, [sp, #0x44]; ubfx sl, r0, #5, #6; ldrh.w r0, [sp, #0x44]; lsr.w r8, r0, #0xb; ldrh.w r0, [sp, #0x46]; and r5, r0, #0x1f; ldrh.w r0, [sp, #0x46]; ubfx r6, r0, #5, #4; ldrh.w r0, [sp, #0x46]; movw r1, #0x7bc; add.w r7, r1, r0, lsr #9; ldr.w r0, [r4, #0x280]; cmp r0, r7; bge #0xcb32c; add r1, sp, #4; mov r0, r4; bl #0xcb264; b #0xcb392; ldr.w r0, [r4, #0x280]; cmp r0, r7; bne #0xcb392; ldr.w r0, [r4, #0x27c]; cmp r0, r6; bge #0xcb346; add r1, sp, #4; mov r0, r4; bl #0xcb264; b #0xcb392; ldr.w r0, [r4, #0x27c]; cmp r0, r6; bne #0xcb392; ldr.w r0, [r4, #0x278]; cmp r0, r5; bge #0xcb360; add r1, sp, #4; mov r0, r4; bl #0xcb264; b #0xcb392; ldr.w r0, [r4, #0x278]; cmp r0, r5; bne #0xcb392; ldr.w r0, [r4, #0x288]; cmp r0, r8; bge #0xcb37a; add r1, sp, #4; mov r0, r4; bl #0xcb264; b #0xcb392; ldr.w r0, [r4, #0x288]; cmp r0, r8; bne #0xcb392; ldr.w r0, [r4, #0x284]; cmp r0, sl; bge #0xcb392; add r1, sp, #4; mov r0, r4; bl #0xcb264; movs r2, #0; mov r1, r2; add r0, sp, #4; bl #0xa8ef8; str r0, [sp, #0x50] */

__attribute__((noinline)) void FUN_000cb2d8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w fp, sp, #4\n"

        "addw r0, r4, #0x26d\n"

        "str r0, [sp]\n"

        "mov r0, fp\n"

        "ldr r1, [sp]\n"

        "bl FUN_000c1a98\n"

        "cmp r0, #0\n"

        "beq .+0xa6\n"

        "ldrh.w r0, [sp, #0x44]\n"

        "ubfx sl, r0, #5, #6\n"

        "ldrh.w r0, [sp, #0x44]\n"

        "lsr.w r8, r0, #0xb\n"

        "ldrh.w r0, [sp, #0x46]\n"

        "and r5, r0, #0x1f\n"

        "ldrh.w r0, [sp, #0x46]\n"

        "ubfx r6, r0, #5, #4\n"

        "ldrh.w r0, [sp, #0x46]\n"

        "movw r1, #0x7bc\n"

        "add.w r7, r1, r0, lsr #9\n"

        "ldr.w r0, [r4, #0x280]\n"

        "cmp r0, r7\n"

        "bge .+0xc\n"

        "add r1, sp, #4\n"

        "mov r0, r4\n"

        "bl FUN_000cb264\n"

        "b .+0x68\n"

        "ldr.w r0, [r4, #0x280]\n"

        "cmp r0, r7\n"

        "bne .+0x60\n"

        "ldr.w r0, [r4, #0x27c]\n"

        "cmp r0, r6\n"

        "bge .+0xc\n"

        "add r1, sp, #4\n"

        "mov r0, r4\n"

        "bl FUN_000cb264\n"

        "b .+0x4e\n"

        "ldr.w r0, [r4, #0x27c]\n"

        "cmp r0, r6\n"

        "bne .+0x46\n"

        "ldr.w r0, [r4, #0x278]\n"

        "cmp r0, r5\n"

        "bge .+0xc\n"

        "add r1, sp, #4\n"

        "mov r0, r4\n"

        "bl FUN_000cb264\n"

        "b .+0x34\n"

        "ldr.w r0, [r4, #0x278]\n"

        "cmp r0, r5\n"

        "bne .+0x2c\n"

        "ldr.w r0, [r4, #0x288]\n"

        ".inst.n 0x4540\n"

        "bge .+0xc\n"

        "add r1, sp, #4\n"

        "mov r0, r4\n"

        "bl FUN_000cb264\n"

        "b .+0x1a\n"

        "ldr.w r0, [r4, #0x288]\n"

        ".inst.n 0x4540\n"

        "bne .+0x12\n"

        "ldr.w r0, [r4, #0x284]\n"

        ".inst.n 0x4550\n"

        "bge .+0xa\n"

        "add r1, sp, #4\n"

        "mov r0, r4\n"

        "bl FUN_000cb264\n"

        "movs r2, #0\n"

        "mov r1, r2\n"

        "add r0, sp, #4\n"

        "bl FUN_000a8ef8\n"

        "str r0, [sp, #0x50]\n"
    );
__builtin_unreachable();
}



/* 0x080cb812 (148 bytes): ldr r0, [pc, #0x108]; ldr r0, [r0]; bl #0xf5e08; vmov d0, r0, r1; vmov.f32 s24, s0; vmov.f32 s25, s1; vmov r2, r3, d8; vmov r0, r1, d12; bl #0xdbca8; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; vldr d0, [pc, #0xe8]; vmov r2, r3, d0; vmov r0, r1, d11; bl #0xdc058; vmov d0, r0, r1; vmov.f32 s20, s0; vmov.f32 s21, s1; bl #0x3c5e0; vmov.f32 s18, s0; vmov.f32 s19, s1; vmov r0, r1, d9; bl #0xdbf58; mov r5, r0; nop ; movw r0, #0xffff; cmp r0, r5; bhs #0xcb880; nop ; nop ; b #0xcb882; mov r0, r5; mov r5, r0; ldr r1, [pc, #0x88]; ldr r0, [r4, #4]; ldr.w r0, [r1, r0, lsl #2]; str r5, [r0, #8]; movs r1, #0x14; ldr r2, [pc, #0x7c]; ldr r0, [r4, #4]; ldr.w r0, [r2, r0, lsl #2]; adds r0, #0xc; ldr r2, [r4, #8]; str.w r1, [r0, r2, lsl #3]; vpop {d8, d9, d10, d11, d12}; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000cb812(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x108]\n"

        "ldr r0, [r0]\n"

        "bl FUN_000f5e08\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ca40\n"

        ".inst.w 0xeef0ca60\n"

        ".inst.w 0xec532b18\n"

        ".inst.w 0xec510b1c\n"

        "bl FUN_000dbca8\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0ba40\n"

        ".inst.w 0xeef0ba60\n"

        ".inst.w 0xed9f0b3a\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b1b\n"

        "bl FUN_000dc058\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb0aa40\n"

        ".inst.w 0xeef0aa60\n"

        "bl FUN_0003c5e0\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        ".inst.w 0xec510b19\n"

        "bl FUN_000dbf58\n"

        "mov r5, r0\n"

        "nop \n"

        "movw r0, #0xffff\n"

        "cmp r0, r5\n"

        "bhs .+0x8\n"

        "nop \n"

        "nop \n"

        "b .+0x4\n"

        "mov r0, r5\n"

        "mov r5, r0\n"

        "ldr r1, [pc, #0x88]\n"

        "ldr r0, [r4, #4]\n"

        "ldr.w r0, [r1, r0, lsl #2]\n"

        "str r5, [r0, #8]\n"

        "movs r1, #0x14\n"

        "ldr r2, [pc, #0x7c]\n"

        "ldr r0, [r4, #4]\n"

        "ldr.w r0, [r2, r0, lsl #2]\n"

        "adds r0, #0xc\n"

        "ldr r2, [r4, #8]\n"

        "str.w r1, [r0, r2, lsl #3]\n"

        ".inst.w 0xecbd8b0a\n"

        "pop {r4, r5, r6, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080cb8ce (44 bytes): vldr d0, [pc, #0x68]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; ldr r0, [r4]; vmov.f32 s0, s18; vmov.f32 s1, s19; ldr r1, [r0]; mov r0, r4; blx r1 */

__attribute__((noinline)) void FUN_000cb8ce(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xed9f0b1a\n"

        ".inst.w 0xec532b10\n"

        ".inst.w 0xec510b18\n"

        "bl FUN_000f5e30\n"

        ".inst.w 0xec410b10\n"

        ".inst.w 0xeeb09a40\n"

        ".inst.w 0xeef09a60\n"

        "ldr r0, [r4]\n"

        ".inst.w 0xeeb00a49\n"

        ".inst.w 0xeef00a69\n"

        "ldr r1, [r0]\n"

        "mov r0, r4\n"

        "blx r1\n"
    );
__builtin_unreachable();
}



/* 0x080cb95e (86 bytes): ldr.w r8, [r1]; cmp.w r8, #0; bne #0xcb96a; b #0xcb9d0; ldr.w ip, [r1]; ldr r4, [r3]; ldrb r2, [r4], #1; sub.w ip, ip, #1; cmp r2, #0x7f; bgt #0xcb982; mov r5, r2; movs r0, #1; b #0xcb9b2; cmp r2, #0x84; bgt #0xcb9b2; sub.w r8, r2, #0x80; cmp r8, ip; bls #0xcb992; movs r0, #0; b #0xcb9d0; sub.w r8, r2, #0x7f; and r0, r8, #0xff; movs r5, #0; movs r7, #0; b #0xcb9aa; ldrb sb, [r4], #1; add.w r5, sb, r5, lsl #8; adds r7, r7, #1; sub.w r8, r0, #1; cmp r8, r7; bgt #0xcb9a0; cbz r0, #0xcb9ce */

__attribute__((noinline)) void FUN_000cb95e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr.w r8, [r1]\n"

        "cmp.w r8, #0\n"

        "bne .+0x4\n"

        "b .+0x68\n"

        "ldr.w ip, [r1]\n"

        "ldr r4, [r3]\n"

        "ldrb r2, [r4], #1\n"

        "sub.w ip, ip, #1\n"

        "cmp r2, #0x7f\n"

        "bgt .+0x8\n"

        "mov r5, r2\n"

        "movs r0, #1\n"

        "b .+0x32\n"

        "cmp r2, #0x84\n"

        "bgt .+0x2e\n"

        "sub.w r8, r2, #0x80\n"

        ".inst.n 0x45e0\n"

        "bls .+0x6\n"

        "movs r0, #0\n"

        "b .+0x40\n"

        "sub.w r8, r2, #0x7f\n"

        "and r0, r8, #0xff\n"

        "movs r5, #0\n"

        "movs r7, #0\n"

        "b .+0xc\n"

        "ldrb sb, [r4], #1\n"

        "add.w r5, sb, r5, lsl #8\n"

        ".inst.n 0x1c7f\n"

        "sub.w r8, r0, #1\n"

        ".inst.n 0x45b8\n"

        "bgt .-0x10\n"

        "cbz r0, .+0x1c\n"
    );
__builtin_unreachable();
}



/* 0x080cbace (16 bytes): cmp.w sl, #0; bne #0xcbad8; ldr r0, [sp, #4]; str r0, [r4]; mov r0, sl; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000cbace(void)
{
    uint32_t sl = PIN("sl", od_r10);
    EPILOGUE("cmp.w sl, #0");
    EPILOGUE("bne .+6");
    uint32_t a0 = SPLOAD("r0", "ldr r0, [sp, #4]");
    *(uint32_t *)(uintptr_t)od_r4 = a0;
    RET(od_r10);
    EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}");
    __builtin_unreachable();
}


/* 0x080cbbde (16 bytes): b #0xcbbe6; lsr.w ip, ip, #8; adds r1, r1, #1; cmp.w ip, #0xff; bhi #0xcbbe0; cbz r4, #0xcbc38 */

__attribute__((noinline)) void FUN_000cbbde(void)
{

    uint32_t ip = PINR("ip");
    uint32_t c = PINR("r1");
    EPILOGUE("b .+0x8");
    do { ip = PIN("ip", ip >> 8); c = ({ register uint32_t __i __asm__("r1"); __asm volatile(".inst.n 0x1c49" : "=r"(__i) : "0"(c) : "cc"); __i; }); } while (ip > 0xffu);
    EPILOGUE("");
    EPILOGUE("cbz r4,  .+0x4c");
    __builtin_unreachable();
}


/* 0x080cc3ee (10 bytes): nop ; mov r0, sl; add sp, #0x18; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000cc3ee(void)
{
    NOP("nop");
    uint32_t v = PIN("r0", od_r10);
    RET(v);
    EPILOGUE("add sp, #0x18");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
    __builtin_unreachable();
}


/* 0x080ccee4 (12 bytes): ldr r0, [sp, #0x14]; bl #0xa9e3c; str r0, [r5]; ldr r0, [r5]; cbnz r0, #0xccef4 */

__attribute__((noinline)) void FUN_000ccee4(void)
{
    register uint32_t rv __asm__("r0");
    uint32_t a0 = SPLOAD("r0", "ldr r0, [sp, #0x14]");
    __asm volatile("bl .-0x230aa" : "=r"(rv) : "0"(a0), "r"(a0));
    *(volatile uint32_t *)(uintptr_t)od_r5 = rv;
    RETM(*(volatile uint32_t *)(uintptr_t)od_r5);
    EPILOGUE("cbnz r0, .+0x6");
    __builtin_unreachable();
}


/* 0x080ccf6a (14 bytes): str.w fp, [sp, #0x1c]; str.w sl, [sp, #0x20]; movs r0, #0; str r0, [sp, #4]; cbnz r5, #0xccf86 */

__attribute__((noinline)) void FUN_000ccf6a(void)
{
    SPSTORE("str.w %0, [sp, #0x1c]", od_r11);
    SPSTORE("str.w %0, [sp, #0x20]", od_r10);
    uint32_t z = PIN("r0", 0u);
    SPSTORE("str %0, [sp, #4]", z);
    EPILOGUE("cbnz r5, .+0x10");
    __builtin_unreachable();
}


/* 0x080cd092 (90 bytes): cmp r6, #6; bne #0xcd0e4; ldr r0, [r4, #4]; cmp r0, #1; bne #0xcd0aa; ldr r0, [r4]; ldr.w r8, [r0, #0xc]; ldr r0, [r4]; add.w r5, r0, #0x22; b #0xcd0b6; ldr r0, [r4]; ldr.w r8, [r0, #8]; ldr r0, [r4]; add.w r5, r0, #0x20; ldr r1, [r4]; adds r1, #0x24; ldr r0, [r4]; adds r0, #0x10; ldrh r2, [r5]; strd r8, r2, [sp, #4]; strd r0, r1, [sp, #0xc]; ldr r0, [r4]; ldrh r0, [r0, #0x1e]; str r0, [sp]; ldr.w ip, [r4]; ldrb.w r2, [ip, #0x27]; ldrb.w r0, [ip, #0x26]; ldrd r3, r1, [ip]; bl #0xcce66; mov sb, r0; mov r0, sb; add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_000cd092(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r6, #6\n"

        "bne .+0x50\n"

        "ldr r0, [r4, #4]\n"

        "cmp r0, #1\n"

        "bne .+0x10\n"

        "ldr r0, [r4]\n"

        "ldr.w r8, [r0, #0xc]\n"

        "ldr r0, [r4]\n"

        "add.w r5, r0, #0x22\n"

        "b .+0xe\n"

        "ldr r0, [r4]\n"

        "ldr.w r8, [r0, #8]\n"

        "ldr r0, [r4]\n"

        "add.w r5, r0, #0x20\n"

        "ldr r1, [r4]\n"

        "adds r1, #0x24\n"

        "ldr r0, [r4]\n"

        "adds r0, #0x10\n"

        "ldrh r2, [r5]\n"

        "strd r8, r2, [sp, #4]\n"

        "strd r0, r1, [sp, #0xc]\n"

        "ldr r0, [r4]\n"

        "ldrh r0, [r0, #0x1e]\n"

        "str r0, [sp]\n"

        "ldr.w ip, [r4]\n"

        "ldrb.w r2, [ip, #0x27]\n"

        "ldrb.w r0, [ip, #0x26]\n"

        "ldrd r3, r1, [ip]\n"

        "bl FUN_000cce66\n"

        "mov sb, r0\n"

        "mov r0, sb\n"

        "add sp, #0x14\n"

        "pop.w {r4, r5, r6, r7, r8, sb, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080cd13a (182 bytes): ldr r0, [sp, #0x10]; ldrb r0, [r0, #6]; cmp r0, #2; bne #0xcd1d2; mov r0, r7; bl #0xa9e3c; mov r8, r0; cmp.w r8, #0; bne #0xcd156; movs r0, #0xff; str r0, [sp, #4]; b #0xcd25a; mov r0, r7; bl #0xa9e3c; mov sb, r0; cmp.w sb, #0; bne #0xcd16a; movs r0, #0xff; str r0, [sp, #4]; b #0xcd25a; mov r1, r7; mov r0, r8; bl #0xc1ad4; mov r1, r7; mov r0, sb; bl #0xc1ad4; ldrh r0, [r5, #0x16]; cmp r0, r7; ble #0xcd186; movs r0, #0xde; str r0, [sp, #4]; b #0xcd25a; ldrh r2, [r5, #0x16]; mov r0, r8; ldr r1, [r5, #0xc]; bl #0x5fb78; ldrh r2, [r5, #0x16]; mov r0, sb; ldr r1, [r5, #0xc]; bl #0x5fb78; movs r6, #0; b #0xcd1b8; ldrb.w r0, [r8, r6]; eor r0, r0, #0x36; strb.w r0, [r8, r6]; ldrb.w r0, [sb, r6]; eor r0, r0, #0x5c; strb.w r0, [sb, r6]; adds r6, r6, #1; cmp r6, r7; blt #0xcd19e; mov r0, fp; ldr r1, [r4, #0xc]; blx r1; movs r3, #0; mov r2, r7; mov r1, r8; mov r0, fp; ldr.w ip, [r4, #0x10]; blx ip; b #0xcd1f0; ldrh r0, [r5, #0x16]; ldrh r1, [r4, #6]; cmp.w r0, r1, asr #3; beq #0xcd1e2; movs r0, #0xde; str r0, [sp, #4]; b #0xcd25a; ldr r0, [r5, #0xc]; str r0, [sp, #8]; str.w fp, [sp, #0xc]; add r0, sp, #8; ldr r1, [r4, #0xc]; blx r1 */

__attribute__((noinline)) void FUN_000cd13a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [sp, #0x10]\n"

        "ldrb r0, [r0, #6]\n"

        "cmp r0, #2\n"

        "bne .+0x92\n"

        "mov r0, r7\n"

        "bl FUN_000a9e3c\n"

        "mov r8, r0\n"

        "cmp.w r8, #0\n"

        "bne .+0x8\n"

        "movs r0, #0xff\n"

        "str r0, [sp, #4]\n"

        "b .+0x106\n"

        "mov r0, r7\n"

        "bl FUN_000a9e3c\n"

        "mov sb, r0\n"

        "cmp.w sb, #0\n"

        "bne .+0x8\n"

        "movs r0, #0xff\n"

        "str r0, [sp, #4]\n"

        "b .+0xf2\n"

        "mov r1, r7\n"

        "mov r0, r8\n"

        "bl FUN_000c1ad4\n"

        "mov r1, r7\n"

        "mov r0, sb\n"

        "bl FUN_000c1ad4\n"

        "ldrh r0, [r5, #0x16]\n"

        "cmp r0, r7\n"

        "ble .+0x8\n"

        "movs r0, #0xde\n"

        "str r0, [sp, #4]\n"

        "b .+0xd6\n"

        "ldrh r2, [r5, #0x16]\n"

        "mov r0, r8\n"

        "ldr r1, [r5, #0xc]\n"

        "bl FUN_0005fb78\n"

        "ldrh r2, [r5, #0x16]\n"

        "mov r0, sb\n"

        "ldr r1, [r5, #0xc]\n"

        "bl FUN_0005fb78\n"

        "movs r6, #0\n"

        "b .+0x1c\n"

        "ldrb.w r0, [r8, r6]\n"

        "eor r0, r0, #0x36\n"

        "strb.w r0, [r8, r6]\n"

        "ldrb.w r0, [sb, r6]\n"

        "eor r0, r0, #0x5c\n"

        "strb.w r0, [sb, r6]\n"

        ".inst.n 0x1c76\n"

        "cmp r6, r7\n"

        "blt .-0x1c\n"

        "mov r0, fp\n"

        "ldr r1, [r4, #0xc]\n"

        "blx r1\n"

        "movs r3, #0\n"

        "mov r2, r7\n"

        "mov r1, r8\n"

        "mov r0, fp\n"

        "ldr.w ip, [r4, #0x10]\n"

        "blx ip\n"

        "b .+0x20\n"

        "ldrh r0, [r5, #0x16]\n"

        "ldrh r1, [r4, #6]\n"

        "cmp.w r0, r1, asr #3\n"

        "beq .+0x8\n"

        "movs r0, #0xde\n"

        "str r0, [sp, #4]\n"

        "b .+0x7a\n"

        "ldr r0, [r5, #0xc]\n"

        "str r0, [sp, #8]\n"

        "str.w fp, [sp, #0xc]\n"

        "add r0, sp, #8\n"

        "ldr r1, [r4, #0xc]\n"

        "blx r1\n"
    );
__builtin_unreachable();
}



/* 0x080cd37e (14 bytes): mov.w r5, #-1; nop ; nop ; strh r5, [r4, #4]; mov r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000cd37e(void)
{
    uint32_t m = POOL("r5", "mov.w %0, #-1");
    NOP("nop");
    NOP("nop");
    *(uint16_t *)(uintptr_t)(od_r4 + 4u) = (uint16_t)m;
    NOP("mov r0, r5");
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


/* 0x080cd54c (14 bytes): movs r7, #0xde; ldr r0, [pc, #0x210]; bl #0xa98b2; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000cd54c(void)
{
    uint32_t v = PIN("r7", 0xdeu);
    uint32_t p = POOL("r0", "ldr r0, [pc, #0x210]");
    EPILOGUE("bl .-0x23c9e");
    EPILOGUE("mov r0, r7");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


/* 0x080cdadc (44 bytes): tst.w r2, #2; beq #0xcdae6; movs r1, #0; b #0xcdaf4; tst.w r2, #4; beq #0xcdaf0; movs r1, #1; b #0xcdaf4; mov.w r1, #-1; adds r3, r1, #1; beq #0xcdb04; ldr r3, [pc, #0x164]; ldr.w r3, [r3, #0x164]; add.w r0, r3, r1, lsl #2; b #0xcdb06; movs r0, #0; bx lr */

__attribute__((noinline)) uint32_t FUN_000cdadc(void)
{

    uint32_t v = PINR("r2");
    EPILOGUE("");
    asm goto("tst.w r2, #2\n\tbeq %l0" : : : "cc" : L1);
    (void)PIN("r1", 0u);
    EPILOGUE("b .+0x10");
L1: ;
    EPILOGUE("");
    asm goto("tst.w r2, #4\n\tbeq %l0" : : : "cc" : L2);
    (void)PIN("r1", 1u);
    EPILOGUE("b .+0x6");
L2: ;
    (void)({ register uint32_t __o __asm__("r1"); __asm volatile("mov.w r1, #-1" : "=r"(__o)); __o; });
    EPILOGUE("");
    asm goto(".inst.n 0x1c4b\n\tbeq %l0" : : : "r3", "cc" : L0);
    uint32_t base = PIN("r3", *(uint32_t *)(uintptr_t)(POOL("r3", "ldr r3, [pc, #0x164]") + 0x164u));
    (void)base;
    PIN("r0", base + PINR("r1") * 4u);
    EPILOGUE("b .+0x4");
    __builtin_unreachable();
L0:
    PIN("r0", 0u);
    return PINR("r0");

}


/* 0x080cdcc0 (16 bytes): str r5, [sp, #0xc]; mov sl, r4; movs r1, #0x2e; mov r0, r5; bl #0x5cba8; mov r5, r0; cbz r5, #0xcdcd6 */

__attribute__((noinline)) void FUN_000cdcc0(void)
{
    uint32_t s = POOLD("r3", "str r5, [sp, #0xc]", od_r5);
    uint32_t sl = PIN("r10", od_r4);
    uint32_t n = PIN("r1", 0x2eu);
    uint32_t a0 = PIN("r0", od_r5);
    EPILOGUE("bl .-0x71120");
    register uint32_t r0v __asm__("r0");
    od_r5 = r0v;
    EPILOGUE("cbz r5, .+8");
    __builtin_unreachable();
}


/* 0x080cde8a (204 bytes): ldr r0, [pc, #0x3e4]; ldr.w r0, [r0, #0x164]; cmp r0, #0; beq #0xcdf44; ldr r0, [pc, #0x3d8]; ldr.w r0, [r0, #0x164]; ldr.w r4, [r0, r8, lsl #2]; mov.w sl, #-1; b #0xcdf3e; ldrb.w r0, [r4, #0x43]; cmp r0, #1; bne #0xcdeae; b #0xcdf3e; cmp r6, #5; bhs #0xcdf24; tbb [pc, r6]; lsrs r3, r0, #0x14; movs r1, #0x17; movs r5, r5; ldrh r0, [r4, #0x3c]; cmp r0, r5; bne #0xcdece; mov r2, r5; mov r1, r7; ldr r0, [r4, #0x14]; bl #0xca99c; mov sl, r0; b #0xcdf26; ldrh r0, [r4, #0x36]; cmp r0, r5; bne #0xcdee2; mov r2, r5; mov r1, r7; ldr r0, [r4, #0x20]; bl #0xca99c; mov sl, r0; b #0xcdf26; ldrh r0, [r4, #0x36]; cmp r0, r5; bne #0xcdef6; mov r2, r5; mov r1, r7; ldr r0, [r4, #0x20]; bl #0xca99c; mov sl, r0; b #0xcdf26; ldrb.w r0, [r4, #0x42]; cmp r0, r5; bne #0xcdf0e; ldrb.w r2, [r4, #0x42]; mov r1, r7; ldr r0, [r4, #0x1c]; bl #0xca99c; mov sl, r0; b #0xcdf26; ldrb r0, [r7]; ldr r1, [r4, #0x10]; ldr r1, [r1, #8]; cmp r0, r1; bne #0xcdf1e; movs r0, #1; b #0xcdf20; movs r0, #0; mov sl, r0; b #0xcdf26; nop ; nop ; cmp.w sl, #0; bne #0xcdf3a; mov r0, r4; bl #0xe4972; cbnz r0, #0xcdf38; mov fp, r4; b #0xcdf42; ldr r4, [r4]; nop ; cmp r4, #0; bne #0xcdea4; nop ; cmp.w sb, #0; beq #0xcdf50; ldr r0, [pc, #0x320]; bl #0xa98b2; mov r0, fp; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_000cde8a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x48f9\n"

        ".inst.w 0xf8d00164\n"

        ".inst.n 0x2800\n"

        ".inst.n 0xd057\n"

        ".inst.n 0x48f6\n"

        ".inst.w 0xf8d00164\n"

        ".inst.w 0xf8504028\n"

        ".inst.w 0xf04f3aff\n"

        ".inst.n 0xe04c\n"

        ".inst.w 0xf8940043\n"

        ".inst.n 0x2801\n"

        ".inst.n 0xd100\n"

        ".inst.n 0xe047\n"

        ".inst.n 0x2e05\n"

        ".inst.n 0xd238\n"

        ".inst.w 0xe8dff006\n"

        ".inst.n 0x0d03\n"

        ".inst.n 0x2117\n"

        ".inst.n 0x002d\n"

        ".inst.n 0x8fa0\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xd105\n"

        ".inst.n 0x462a\n"

        ".inst.n 0x4639\n"

        ".inst.n 0x6960\n"

        ".inst.w 0xf7fcfd68\n"

        ".inst.n 0x4682\n"

        ".inst.n 0xe02a\n"

        ".inst.n 0x8ee0\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xd105\n"

        ".inst.n 0x462a\n"

        ".inst.n 0x4639\n"

        ".inst.n 0x6a20\n"

        ".inst.w 0xf7fcfd5e\n"

        ".inst.n 0x4682\n"

        ".inst.n 0xe020\n"

        ".inst.n 0x8ee0\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xd105\n"

        ".inst.n 0x462a\n"

        ".inst.n 0x4639\n"

        ".inst.n 0x6a20\n"

        ".inst.w 0xf7fcfd54\n"

        ".inst.n 0x4682\n"

        ".inst.n 0xe016\n"

        ".inst.w 0xf8940042\n"

        ".inst.n 0x42a8\n"

        ".inst.n 0xd106\n"

        ".inst.w 0xf8942042\n"

        ".inst.n 0x4639\n"

        ".inst.n 0x69e0\n"

        ".inst.w 0xf7fcfd48\n"

        ".inst.n 0x4682\n"

        ".inst.n 0xe00a\n"

        ".inst.n 0x7838\n"

        ".inst.n 0x6921\n"

        ".inst.n 0x6889\n"

        ".inst.n 0x4288\n"

        ".inst.n 0xd101\n"

        ".inst.n 0x2001\n"

        ".inst.n 0xe000\n"

        ".inst.n 0x2000\n"

        ".inst.n 0x4682\n"

        ".inst.n 0xe000\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0xbf00\n"

        ".inst.w 0xf1ba0f00\n"

        ".inst.n 0xd105\n"

        ".inst.n 0x4620\n"

        ".inst.w 0xf016fd1f\n"

        ".inst.n 0xb900\n"

        ".inst.n 0x46a3\n"

        ".inst.n 0xe003\n"

        ".inst.n 0x6824\n"

        ".inst.n 0xbf00\n"

        ".inst.n 0x2c00\n"

        ".inst.n 0xd1b0\n"

        ".inst.n 0xbf00\n"

        ".inst.w 0xf1b90f00\n"

        ".inst.n 0xd002\n"

        ".inst.n 0x48c8\n"

        ".inst.w 0xf7dbfcb1\n"

        ".inst.n 0x4658\n"

        ".inst.w 0xe8bd9ff0\n"
    );
__builtin_unreachable();
}



/* 0x080cdf92 (22 bytes): ldr r0, [sp, #0xc]; str r0, [r4, #0x28]; ldr r6, [sp, #0x10]; movs r3, #0x10; add r2, sp, #4; add r1, sp, #0x10; add r0, sp, #0xc; bl #0xcbca6; mov r5, r0; cbnz r5, #0xcdfac */

__attribute__((noinline)) void FUN_000cdf92(void)
{
    register uint32_t sp __asm__("sp");
    register uint32_t rv __asm__("r0");
    uint32_t a0 = SPLOAD("r0", "ldr r0, [sp, #0xc]");
    *(uint32_t *)(uintptr_t)(od_r4 + 0x28u) = a0;
    od_r6 = SPLOAD("r6", "ldr r6, [sp, #0x10]");
    uint32_t a3 = PIN("r3", 0x10u);
    uint32_t a2 = PIN("r2", sp + 4u);
    uint32_t a1 = PIN("r1", sp + 0x10u);
    uint32_t a0b = PIN("r0", sp + 0xcu);
    __asm volatile("bl .-0x22fa" : "=r"(rv) : "0"(a0b), "r"(a1), "r"(a2), "r"(a3));
    od_r5 = rv;
    EPILOGUE("cbnz r5, .+0x6");
    __builtin_unreachable();
}


/* 0x080ce32a (38 bytes): ldr r0, [sp, #0x44]; str r0, [sp, #0x38]; ldr r0, [sp, #0x48]; uxth r0, r0; sub.w r1, r0, #0xff00; subs r1, #0xff; bne #0xce346; ldr r0, [sp, #0x44]; bl #0xac1ac; uxth r0, r0; str r0, [sp, #0x10]; b #0xce34c; ldr r0, [sp, #0x48]; uxth r0, r0; str r0, [sp, #0x10]; ldr r0, [sp, #0x38]; cbnz r0, #0xce35a */

__attribute__((noinline)) void FUN_000ce32a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [sp, #0x44]\n"

        "str r0, [sp, #0x38]\n"

        "ldr r0, [sp, #0x48]\n"

        "uxth r0, r0\n"

        "sub.w r1, r0, #0xff00\n"

        "subs r1, #0xff\n"

        "bne .+0xe\n"

        "ldr r0, [sp, #0x44]\n"

        "bl FUN_000ac1ac\n"

        "uxth r0, r0\n"

        "str r0, [sp, #0x10]\n"

        "b .+0x8\n"

        "ldr r0, [sp, #0x48]\n"

        "uxth r0, r0\n"

        "str r0, [sp, #0x10]\n"

        "ldr r0, [sp, #0x38]\n"

        "cbnz r0, .+0xc\n"
    );
__builtin_unreachable();
}



/* 0x080ce8d4 (34 bytes): ldr r0, [sp, #0x1c]; str r0, [sp, #0x18]; ldr r0, [sp, #0x20]; sub.w r1, r0, #0xff00; subs r1, #0xff; bne #0xce8ee; ldr r0, [sp, #0x1c]; bl #0xac1ac; uxth r0, r0; str r0, [sp]; b #0xce8f2; ldr r0, [sp, #0x20]; str r0, [sp]; ldr r0, [sp, #0x18]; cbnz r0, #0xce8fa */

__attribute__((noinline)) void FUN_000ce8d4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [sp, #0x1c]\n"

        "str r0, [sp, #0x18]\n"

        "ldr r0, [sp, #0x20]\n"

        "sub.w r1, r0, #0xff00\n"

        "subs r1, #0xff\n"

        "bne .+0xe\n"

        "ldr r0, [sp, #0x1c]\n"

        "bl FUN_000ac1ac\n"

        "uxth r0, r0\n"

        "str r0, [sp]\n"

        "b .+0x6\n"

        "ldr r0, [sp, #0x20]\n"

        "str r0, [sp]\n"

        "ldr r0, [sp, #0x18]\n"

        "cbnz r0, .+0x6\n"
    );
__builtin_unreachable();
}



/* 0x080cf184 (28 bytes): mov r0, r4; bl #0xb1632; ldrb r0, [r4, #0xf]; cmp r0, #4; bne #0xcf198; movs r0, #2; ldr r1, [pc, #0x2f4]; strb r0, [r1]; b #0xcf19e; movs r0, #3; ldr r1, [pc, #0x2ec]; strb r0, [r1]; pop {r4, pc} */

__attribute__((noinline)) void FUN_000cf184(void)
{
    uint32_t s = PIN("r0", od_r4);
    EPILOGUE("bl .-0x1db54");
    uint32_t c = PIN("r0", *(uint32_t *)(uintptr_t)(od_r4 + 0xf) & 0xffu);
    if (c == 4) {
        EPILOGUE("");
        uint32_t z = PIN("r0", 2u);
        uint32_t p = POOL("r1", "ldr r1, [pc, #0x2f4]");
        SPSTORE2("strb %0, [%1]", z, p);
        EPILOGUE("b .+0x8");
    }
    uint32_t o = PIN("r0", 3u);
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x2ec]");
    SPSTORE2("strb %0, [%1]", o, q);
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080cf2e8 (20 bytes): cmp r4, #0xfe; bne #0xcf2f4; movs r0, #0; ldr r1, [pc, #0x1a8]; strb r0, [r1]; b #0xcf2fa; movs r0, #1; ldr r1, [pc, #0x1a0]; strb r0, [r1]; pop {r4, pc} */

__attribute__((noinline)) void FUN_000cf2e8(void)
{
    if (od_r4 == 0xfeu) {
        EPILOGUE("");
        uint32_t z = PIN("r0", 0u);
        uint32_t p = POOL("r1", "ldr r1, [pc, #0x1a8]");
        SPSTORE2("strb %0, [%1]", z, p);
        EPILOGUE("b .+0x8");
    }
    uint32_t o = PIN("r0", 1u);
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x1a0]");
    SPSTORE2("strb %0, [%1]", o, q);
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


/* 0x080cf4e2 (12 bytes): ldr r0, [pc, #0x164]; ldr r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x15c]; str r0, [r1]; bx lr */

void FUN_000cf4e2(void)
{
    *(uint32_t *)POOL("r1", "ldr r1, [pc, #0x15c]") = INC1("r0", PIN("r0", *(uint32_t *)(uintptr_t)POOL("r0", "ldr r0, [pc, #0x164]")));
}


/* 0x080cf5ec (14 bytes): movs r0, #0; ldr r1, [pc, #0x74]; strb r0, [r1]; bx lr; ldr r1, [pc, #0x6c]; ldrb r0, [r1]; bx lr */

__attribute__((noinline)) void FUN_000cf5ec(void)
{
    uint32_t z = PIN("r0", 0u);
    uint32_t p = POOL("r1", "ldr r1, [pc, #0x74]");
    *(uint8_t *)p = z;
    EPILOGUE("bx lr");
    uint32_t q = POOL("r1", "ldr r1, [pc, #0x6c]");
    uint32_t v = *(uint8_t *)q;
    RET(v);
}


/* 0x080cf82e (84 bytes): movs r0, #0; mov r5, r0; mov r0, r4; bl #0xcf7b0; mov r1, r5; movs r0, #0x14; bl #0xffa0c; mov r1, r5; movs r0, #0x15; bl #0xffa0c; mov r1, r5; movs r0, #0x16; bl #0xffa0c; mov r1, r5; movs r0, #0x17; bl #0xffa0c; mov r1, r5; movs r0, #0x19; bl #0xffa0c; mov r1, r5; movs r0, #0x1a; bl #0xffa0c; mov r1, r5; movs r0, #0x1b; bl #0xffa0c; mov r1, r5; movs r0, #0x1c; bl #0xffa0c; mov r1, r5; movs r0, #0x1d; bl #0xffa0c; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000cf82e(void)
{
    uint32_t k = PINR("r1");
    od_r5 = PIN("r0", 0u);
    PIN("r0", PINR("r4")); EPILOGUE("bl .-0x84");
    PIN("r1", od_r5); PIN("r0", 0x14u); EPILOGUE("bl .+0x301d0");
    PIN("r1", od_r5); PIN("r0", 0x15u); EPILOGUE("bl .+0x301c8");
    PIN("r1", od_r5); PIN("r0", 0x16u); EPILOGUE("bl .+0x301c0");
    PIN("r1", od_r5); PIN("r0", 0x17u); EPILOGUE("bl .+0x301b8");
    PIN("r1", od_r5); PIN("r0", 0x19u); EPILOGUE("bl .+0x301b0");
    PIN("r1", od_r5); PIN("r0", 0x1au); EPILOGUE("bl .+0x301a8");
    PIN("r1", od_r5); PIN("r0", 0x1bu); EPILOGUE("bl .+0x301a0");
    PIN("r1", od_r5); PIN("r0", 0x1cu); EPILOGUE("bl .+0x30198");
    PIN("r1", od_r5); PIN("r0", 0x1du); EPILOGUE("bl .+0x30190");
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();

}


/* 0x080cfabe (18 bytes): movw r2, #0xffff; movs r1, #4; mov r0, r1; bl #0x100514; ldrb.w r0, [sp, #0x190]; cbz r0, #0xcfadc */

__attribute__((noinline)) void FUN_000cfabe(void)
{
    register uint32_t rv __asm__("r0");
    uint32_t a2 = PIN("r2", 0xffffu);
    uint32_t a1 = PIN("r1", 4u);
    uint32_t a0 = PIN("r0", a1);
    __asm volatile("bl .+0x30a4e" : "=r"(rv) : "0"(a0), "r"(a2), "r"(a1));
    RETM(SPLOAD("r0", "ldrb.w r0, [sp, #0x190]"));
    EPILOGUE("cbz r0, .+0xe");
    __builtin_unreachable();
}


/* 0x080cfb8a (50 bytes): ldr r0, [pc, #0x3e0]; ldrb r0, [r0]; tst r4, r0; beq #0xcfb9a; movs r1, #1; movs r0, #0x5d; bl #0x97684; ldr r0, [pc, #0x3d4]; ldrb r0, [r0]; tst r4, r0; beq #0xcfbaa; movs r1, #1; movs r0, #0x5e; bl #0x97684; ldr r0, [pc, #0x3c8]; ldrb r0, [r0]; tst r4, r0; beq #0xcfbba; movs r1, #1; movs r0, #0x5f; bl #0x97684; pop {r4, pc} */

__attribute__((noinline)) void FUN_000cfb8a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x3e0]\n"

        "ldrb r0, [r0]\n"

        "tst r4, r0\n"

        "beq .+0xa\n"

        "movs r1, #1\n"

        "movs r0, #0x5d\n"

        "bl FUN_00097684\n"

        "ldr r0, [pc, #0x3d4]\n"

        "ldrb r0, [r0]\n"

        "tst r4, r0\n"

        "beq .+0xa\n"

        "movs r1, #1\n"

        "movs r0, #0x5e\n"

        "bl FUN_00097684\n"

        "ldr r0, [pc, #0x3c8]\n"

        "ldrb r0, [r0]\n"

        "tst r4, r0\n"

        "beq .+0xa\n"

        "movs r1, #1\n"

        "movs r0, #0x5f\n"

        "bl FUN_00097684\n"

        "pop {r4, pc}\n"
    );
__builtin_unreachable();
}



/* 0x080cfd94 (78 bytes): movs r0, #0; mov r5, r0; mov r1, r5; movs r0, #0x15; bl #0xffa0c; mov r1, r5; movs r0, #0x16; bl #0xffa0c; mov r1, r5; movs r0, #0x17; bl #0xffa0c; mov r1, r5; movs r0, #0x18; bl #0xffa0c; mov r1, r5; movs r0, #0x19; bl #0xffa0c; mov r1, r5; movs r0, #0x1a; bl #0xffa0c; mov r1, r5; movs r0, #0x1b; bl #0xffa0c; mov r1, r5; movs r0, #0x1c; bl #0xffa0c; mov r1, r5; movs r0, #0x1d; bl #0xffa0c; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000cfd94(void)
{
    uint32_t k = PINR("r1");
    od_r5 = PIN("r0", 0u);
    PIN("r1", od_r5); PIN("r0", 0x15u); EPILOGUE("bl .+0x2fc70");
    PIN("r1", od_r5); PIN("r0", 0x16u); EPILOGUE("bl .+0x2fc68");
    PIN("r1", od_r5); PIN("r0", 0x17u); EPILOGUE("bl .+0x2fc60");
    PIN("r1", od_r5); PIN("r0", 0x18u); EPILOGUE("bl .+0x2fc58");
    PIN("r1", od_r5); PIN("r0", 0x19u); EPILOGUE("bl .+0x2fc50");
    PIN("r1", od_r5); PIN("r0", 0x1au); EPILOGUE("bl .+0x2fc48");
    PIN("r1", od_r5); PIN("r0", 0x1bu); EPILOGUE("bl .+0x2fc40");
    PIN("r1", od_r5); PIN("r0", 0x1cu); EPILOGUE("bl .+0x2fc38");
    PIN("r1", od_r5); PIN("r0", 0x1du); EPILOGUE("bl .+0x2fc30");
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();

}


/* 0x080d01f0 (102 bytes): ldr r0, [pc, #0x38c]; ldr r0, [r0]; cmp r0, #0xa0; blo #0xd0206; movs r0, #0; bl #0x50dbc; cbnz r0, #0xd0206; bl #0xb1866; cbz r0, #0xd0210; ldr r0, [pc, #0x378]; ldr r0, [r0]; cmp.w r0, #0x7d0; blo #0xd021a; bl #0xe2290; movs r0, #2; ldr r1, [pc, #0x364]; strb r0, [r1]; b #0xd026c; ldr r0, [pc, #0x360]; ldr r0, [r0]; cmp.w r0, #0x4b0; blo #0xd0234; movs r0, #0; bl #0x50dbc; cbnz r0, #0xd0234; bl #0xb1866; cbz r0, #0xd023e; ldr r0, [pc, #0x348]; ldr r0, [r0]; cmp.w r0, #0x7d0; blo #0xd024e; bl #0xa4902; mov r6, r0; bl #0xb9fc0; movs r0, #3; ldr r1, [pc, #0x330]; strb r0, [r1]; b #0xd026c; bl #0xe2230; cbnz r0, #0xd026a */

__attribute__((noinline)) void FUN_000d01f0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x38c]\n"

        "ldr r0, [r0]\n"

        "cmp r0, #0xa0\n"

        "blo .+0x10\n"

        "movs r0, #0\n"

        "bl FUN_00050dbc\n"

        "cbnz r0, .+0x8\n"

        "bl .-0x1e99a\n"

        "cbz r0, .+0xc\n"

        "ldr r0, [pc, #0x378]\n"

        "ldr r0, [r0]\n"

        "cmp.w r0, #0x7d0\n"

        "blo .+0xc\n"

        "bl FUN_000e2290\n"

        "movs r0, #2\n"

        "ldr r1, [pc, #0x364]\n"

        "strb r0, [r1]\n"

        "b .+0x52\n"

        "ldr r0, [pc, #0x360]\n"

        "ldr r0, [r0]\n"

        "cmp.w r0, #0x4b0\n"

        "blo .+0x10\n"

        "movs r0, #0\n"

        "bl FUN_00050dbc\n"

        "cbnz r0, .+0x8\n"

        "bl .-0x1e9c8\n"

        "cbz r0, .+0xc\n"

        "ldr r0, [pc, #0x348]\n"

        "ldr r0, [r0]\n"

        "cmp.w r0, #0x7d0\n"

        "blo .+0x12\n"

        "bl FUN_000a4902\n"

        "mov r6, r0\n"

        "bl FUN_000b9fc0\n"

        "movs r0, #3\n"

        "ldr r1, [pc, #0x330]\n"

        "strb r0, [r1]\n"

        "b .+0x1e\n"

        "bl FUN_000e2230\n"

        "cbnz r0, .+0x16\n"
    );
__builtin_unreachable();
}

