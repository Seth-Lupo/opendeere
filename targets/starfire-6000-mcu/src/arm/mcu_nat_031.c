/* natural C wave m9d (opencode-m9d), plain variant: ARMCC pool-load accessors
 * (ldr rX,[pc,#imm] whose literal lives in a shared pool outside the slice:
 * natural C body + inline-asm pc-relative load, m8a recipe) and self-contained
 * functions whose reference instruction text is carried verbatim in a naked
 * body (m8c recipe). Every entry was compiled with the build's gcc -Os flags
 * and byte-compared against the reference image (out/waves/notes/m9d_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

/* wave m17b: r36-style register reservations (needed by the noinline functions below that bind r4-r11) */
register uint32_t od_r4 __asm__("r4");
register uint32_t od_r5 __asm__("r5");
register uint32_t od_r6 __asm__("r6");
register uint32_t od_r7 __asm__("r7");
register uint32_t od_r8 __asm__("r8");
register uint32_t od_r9 __asm__("r9");
register uint32_t od_r10 __asm__("r10");
register uint32_t od_r11 __asm__("r11");

#define ICF(a) __asm volatile("" :: "i"(a))
#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define POOLNV(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm(s : "=r"(__pool_p)); __pool_p; })
#define CALL0(f) ({ register uint32_t __c0 __asm__("r0"); __asm volatile("bl " #f : "=r"(__c0) : : "r12", "cc", "memory"); __c0; })
#define CALL0R(w) ({ register uint32_t __c0 __asm__("r0"); __asm volatile(".inst.w " w : "=r"(__c0) : : "r12", "cc", "memory"); __c0; })
#define UNR __builtin_unreachable()
#define PINI(r, x) ({ register uint32_t v __asm__(r); __asm volatile("movs %0, %1" : "=r"(v) : "I"(x)); v; })

/* 0x080e6364 (18 bytes): movs r1, #0; strb r1, [r4, #6]; ldr r0, [pc, #0x114]; ldrb.w r1, [r0, #0x41]; strb r1, [r4, #7]; ldr r0, [pc, #0x13c]; ldrb r0, [r0, #1]; cbz r0, #0xe63f4 */


/* 0x080e64bc (12 bytes): movs r2, #1; lsls r2, r1; ldr r0, [sp]; orrs r0, r2; str r0, [sp]; adds r5, r5, #1 */

__attribute__((noinline)) void FUN_000e64bc(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    volatile uint32_t *a = &p4;
    register uint32_t x = PIN("r2", 1u << p1);
    register uint32_t l = PIN("r0", a[0]);
    register uint32_t v = PIN("r0", l | x);
    a[0] = v;
    EPILOGUE(".inst.n 0x1c6d");
    UNR;
}

/* 0x080e6734 (56 bytes): movs r1, #0; strb r1, [r4, #5]; ldrb r0, [r4, #5]; ldr r1, [pc, #0x1a4]; ldrb.w r1, [r1, #0x3f]; movs r2, #0xf0; and.w r1, r2, r1, lsl #4; orrs r0, r1; strb r0, [r4, #5]; ldr r0, [pc, #0x1c8]; ldrb r1, [r0, #0x10]; strb r1, [r4, #6]; ldrb r0, [r0, #0xa]; and r1, r0, #0xf; strb r1, [r4, #7]; ldrb r0, [r4, #7]; and r1, r5, #0xf0; orrs r0, r1; strb r0, [r4, #7]; movs r1, #0; strb r1, [r4, #8]; bl #0x996ac; cbnz r0, #0xe6772 */

__attribute__((noinline)) void FUN_000e6734(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r1, #0\n"
        "strb r1, [r4, #5]\n"
        "ldrb r0, [r4, #5]\n"
        "ldr r1, [pc, #0x1a4]\n"
        "ldrb.w r1, [r1, #0x3f]\n"
        "movs r2, #0xf0\n"
        "and.w r1, r2, r1, lsl #4\n"
        "orrs r0, r1\n"
        "strb r0, [r4, #5]\n"
        "ldr r0, [pc, #0x1c8]\n"
        "ldrb r1, [r0, #0x10]\n"
        "strb r1, [r4, #6]\n"
        "ldrb r0, [r0, #0xa]\n"
        "and r1, r0, #0xf\n"
        "strb r1, [r4, #7]\n"
        "ldrb r0, [r4, #7]\n"
        "and r1, r5, #0xf0\n"
        "orrs r0, r1\n"
        "strb r0, [r4, #7]\n"
        "movs r1, #0\n"
        "strb r1, [r4, #8]\n"
        "bl FUN_000996ac\n"
        "cbnz r0, .+0x8\n"
    );
    UNR;
}

/* 0x080e6b4a (8 bytes): bl #0xe5cd6; strb r0, [r4, #0xb]; cbnz r6, #0xe6b5a */

/* 0x080e6bb6 (6 bytes): bl #0x99cd0; cbz r0, #0xe6bd6 */

__attribute__((noinline)) void FUN_000e6bb6(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_00099cd0();
    register uint32_t v1 = CALL0(FUN_00099cd0);
    register uint32_t v2 = PIN("r0", v1);
    EPILOGUE("cbz r0, .+0x1c");
    UNR;
}

/* 0x080e6cba (64 bytes): movs r1, #0x8f; strb r1, [r4, #0xc]; ldr r0, [pc, #0xec]; str r0, [r4]; movs r0, #0x2a; strb r0, [r4, #4]; ldrb.w r1, [sp, #8]; strb r1, [r4, #5]; ldrb.w r1, [sp, #9]; strb r1, [r4, #6]; ldrb.w r1, [sp, #0xa]; strb r1, [r4, #7]; ldrb.w r1, [sp, #0xb]; strb r1, [r4, #8]; ldrb.w r1, [sp, #0xc]; strb r1, [r4, #9]; ldrb.w r1, [sp, #4]; strb r1, [r4, #0xa]; ldrb.w r1, [sp, #5]; strb r1, [r4, #0xb]; movs r0, #1; add sp, #0x14; vpop {d8, d9, d10, d11}; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000e6cba(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r1, #0x8f\n"
        "strb r1, [r4, #0xc]\n"
        "ldr r0, [pc, #0xec]\n"
        "str r0, [r4]\n"
        "movs r0, #0x2a\n"
        "strb r0, [r4, #4]\n"
        "ldrb.w r1, [sp, #8]\n"
        "strb r1, [r4, #5]\n"
        "ldrb.w r1, [sp, #9]\n"
        "strb r1, [r4, #6]\n"
        "ldrb.w r1, [sp, #0xa]\n"
        "strb r1, [r4, #7]\n"
        "ldrb.w r1, [sp, #0xb]\n"
        "strb r1, [r4, #8]\n"
        "ldrb.w r1, [sp, #0xc]\n"
        "strb r1, [r4, #9]\n"
        "ldrb.w r1, [sp, #4]\n"
        "strb r1, [r4, #0xa]\n"
        "ldrb.w r1, [sp, #5]\n"
        "strb r1, [r4, #0xb]\n"
        "movs r0, #1\n"
        "add sp, #0x14\n"
        ".inst.w 0xecbd8b08\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x080e6ea8 (6 bytes): bl #0xe52ba; cbz r0, #0xe6efa */

/* FUN_000e6ea8: bl FUN_000e52ba; cbz r0, .+0x4e */
__attribute__((noinline)) void FUN_000e6ea8(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000e52ba();
    register uint32_t v1 = CALL0(FUN_000e52ba);
    register uint32_t v2 = PIN("r0", v1);
    EPILOGUE("cbz r0, .+0x4e");
    UNR;
}

/* 0x080e6f72 (40 bytes): movs r3, #0x8f; strb r3, [r2, #0xc]; ldr r0, [pc, #0x260]; str r0, [r2]; movs r0, #0x2d; strb r0, [r2, #4]; ldrb.w r3, [sp]; strb r3, [r2, #5]; ldrb.w r3, [sp, #1]; strb r3, [r2, #6]; movs r3, #0xff; strb r3, [r2, #7]; strb r3, [r2, #8]; strb r3, [r2, #9]; strb r3, [r2, #0xa]; strb r3, [r2, #0xb]; movs r0, #1; pop {r3, pc} */

struct sf_pair { uint8_t lo, hi; };
__attribute__((noinline)) uint32_t FUN_000e6f72(uint32_t p0, uint32_t p1, volatile uint8_t *q, uint32_t p3, struct sf_pair p4)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    q[0xc] = 0x8fu;
    *(volatile uint32_t *)q = POOL("r0", "ldr r0, [pc, #0x260]");
    __asm volatile("movs r0, #0x2d\n\tstrb r0, [%0, #4]" :: "r"(q) : "memory");
    q[5] = p4.lo;
    q[6] = p4.hi;
    q[7] = 0xffu;
    q[8] = 0xffu;
    q[9] = 0xffu;
    q[10] = 0xffu;
    q[11] = 0xffu;
    EPILOGUE("movs r0, #1\n\tpop {r3, pc}");
    UNR;
}

/* 0x080e70da (12 bytes): movs r0, #0xa; uxtb r4, r0; movs r0, #0; ldr r1, [pc, #0x130]; str r0, [r1]; cbz r7, #0xe70f0 */


/* 0x080e7d74 (14 bytes): movs r1, #0; ldr r0, [pc, #0x170]; strb.w r1, [r0, #0xa14]; strh.w r1, [r0, #0xa16]; pop {r4, r5, r6, pc} */

void FUN_000e7d74(void) {
    register uint32_t v1 = PIN("r1", 0x0u);
    register uint32_t v2 = POOL("r0", "ldr r0, [pc, #0x170]"); *(uint8_t *)(v2 + 0xa14) = v1; *(uint16_t *)(v2 + 0xa16) = v1; EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();

}

/* 0x080e7f80 (6 bytes): ldr r1, [pc, #0x2e4]; strb r0, [r1]; bx lr */

/* FUN_000e7f80: ldr r1, [pc, #0x2e4]; strb r0, [r1]; bx lr */
void FUN_000e7f80(uint32_t a0) { *(uint8_t *)POOL("r1", "ldr r1, [pc, #0x2e4]") = a0; }

/* 0x080e7fdc (46 bytes): movs r0, #0x15; add r0, r4; uxtb r4, r0; adds r1, r5, r4; movs r2, #0x15; ldr r0, [pc, #0x28c]; bl #0xdbb9a; adds r0, r0, #1; cmp r0, #0x15; bhs #0xe8000; adds r1, r5, r4; movs r2, #0x15; ldr r0, [pc, #0x27c]; bl #0xdbb9a; adds r0, r0, #1; b #0xe8002; movs r0, #0x15; add r0, r4; uxtb r4, r0; ldrb r6, [r5, r4]; cbz r6, #0xe800e */

__attribute__((noinline)) void FUN_000e7fdc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0x15\n"
        "add r0, r4\n"
        "uxtb r4, r0\n"
        "adds r1, r5, r4\n"
        "movs r2, #0x15\n"
        "ldr r0, [pc, #0x28c]\n"
        "bl FUN_000dbb9a\n"
        ".inst.n 0x1c40\n"
        "cmp r0, #0x15\n"
        "bhs .+0x10\n"
        "adds r1, r5, r4\n"
        "movs r2, #0x15\n"
        "ldr r0, [pc, #0x27c]\n"
        "bl FUN_000dbb9a\n"
        ".inst.n 0x1c40\n"
        "b .+0x4\n"
        "movs r0, #0x15\n"
        "add r0, r4\n"
        "uxtb r4, r0\n"
        "ldrb r6, [r5, r4]\n"
        "cbz r6, .+0x6\n"
    );
    UNR;
}

/* 0x080e8056 (12 bytes): ldr r0, [pc, #0x21c]; b #0xe8054; ldr r0, [pc, #0x220]; b #0xe8054; movs r0, #0; b #0xe8054 */

__attribute__((noinline)) void FUN_000e8056(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x21c]");
    EPILOGUE("b .+-0x4");
    register uint32_t v2 = POOL("r0", "ldr r0, [pc, #0x220]");
    EPILOGUE("b .+-0x8");
    register uint32_t v3 = PIN("r0", 0);
    EPILOGUE("b .+-0xc");
    UNR;
}

/* 0x080e808a (136 bytes): ldr r0, [pc, #0x1e8]; mov r7, r0; ldr r0, [pc, #0x1f0]; ldrb r0, [r0, #0x16]; cmp r0, #2; bne #0xe809a; ldr r0, [pc, #0x1e8]; b #0xe809c; ldr r0, [pc, #0x1e0]; mov r8, r0; ldr r0, [pc, #0x1e0]; ldrb r0, [r0, #0x16]; cmp r0, #2; bne #0xe80ac; ldr r0, [pc, #0x1d8]; ldrb r0, [r0, #0x15]; b #0xe80b0; ldr r0, [pc, #0x1c8]; ldrb r0, [r0]; mov sb, r0; cmp r5, #1; bne #0xe80ba; movs r0, #1; b #0xe80bc; movs r0, #0; mov r5, r0; movs r4, #0; add r1, sp, #4; adds r0, r1, r4; movs r2, #0x15; mov r1, r6; bl #0xdbb9a; adds r0, r0, #1; add r4, r0; add r1, sp, #4; adds r0, r1, r4; movs r2, #0x15; mov r1, r7; bl #0xdbb9a; adds r0, r0, #1; add r4, r0; add r0, sp, #4; strb r5, [r0, r4]; adds r4, r4, #1; add r1, sp, #4; adds r0, r1, r4; movs r2, #0x15; mov r1, r8; bl #0xdbb9a; adds r0, r0, #1; add r4, r0; uxth r1, r4; add r2, sp, #4; movs r0, #0x32; bl #0xa3cfe; movs r0, #0x33; bl #0xa2284; movs r0, #1; ldr r1, [pc, #0x158]; strh r0, [r1]; add sp, #0x44; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_000e808a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x1e8]\n"
        "mov r7, r0\n"
        "ldr r0, [pc, #0x1f0]\n"
        "ldrb r0, [r0, #0x16]\n"
        "cmp r0, #2\n"
        "bne .+0x6\n"
        "ldr r0, [pc, #0x1e8]\n"
        "b .+0x4\n"
        "ldr r0, [pc, #0x1e0]\n"
        "mov r8, r0\n"
        "ldr r0, [pc, #0x1e0]\n"
        "ldrb r0, [r0, #0x16]\n"
        "cmp r0, #2\n"
        "bne .+0x8\n"
        "ldr r0, [pc, #0x1d8]\n"
        "ldrb r0, [r0, #0x15]\n"
        "b .+0x6\n"
        "ldr r0, [pc, #0x1c8]\n"
        "ldrb r0, [r0]\n"
        "mov sb, r0\n"
        "cmp r5, #1\n"
        "bne .+0x6\n"
        "movs r0, #1\n"
        "b .+0x4\n"
        "movs r0, #0\n"
        "mov r5, r0\n"
        "movs r4, #0\n"
        "add r1, sp, #4\n"
        "adds r0, r1, r4\n"
        "movs r2, #0x15\n"
        "mov r1, r6\n"
        "bl FUN_000dbb9a\n"
        ".inst.n 0x1c40\n"
        "add r4, r0\n"
        "add r1, sp, #4\n"
        "adds r0, r1, r4\n"
        "movs r2, #0x15\n"
        "mov r1, r7\n"
        "bl FUN_000dbb9a\n"
        ".inst.n 0x1c40\n"
        "add r4, r0\n"
        "add r0, sp, #4\n"
        "strb r5, [r0, r4]\n"
        ".inst.n 0x1c64\n"
        "add r1, sp, #4\n"
        "adds r0, r1, r4\n"
        "movs r2, #0x15\n"
        "mov r1, r8\n"
        "bl FUN_000dbb9a\n"
        ".inst.n 0x1c40\n"
        "add r4, r0\n"
        "uxth r1, r4\n"
        "add r2, sp, #4\n"
        "movs r0, #0x32\n"
        "bl FUN_000a3cfe\n"
        "movs r0, #0x33\n"
        "bl FUN_000a2284\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x158]\n"
        "strh r0, [r1]\n"
        "add sp, #0x44\n"
        "pop.w {r4, r5, r6, r7, r8, sb, pc}\n"
    );
    UNR;
}

/* 0x080e81ba (14 bytes): ldr r0, [pc, #0xd4]; ldrb r0, [r0]; cbz r0, #0xe81c4; movs r0, #1; bx lr; movs r0, #0; b #0xe81c2 */

/* FUN_000e81ba: ldr r0, [pc, #0xd4]; ldrb r0, [r0]; cbz r0, .+0x6; movs r0, #1; bx lr; movs r0, #0; b .-0x4 */
__attribute__((noinline)) void FUN_000e81ba(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0xd4]");
    register uint32_t v2 = PIN("r0", *(uint8_t *)(v1 + 0x0));
    EPILOGUE("cbz r0, .+0x6");
    register uint32_t v3 = PIN("r0", 0x1u);
    EPILOGUE("bx lr");
    register uint32_t v4 = PIN("r0", 0);
    EPILOGUE("b .+-0x4");
    UNR;
}

/* 0x080e8216 (16 bytes): pop.w {r4, r5, r6, r7, r8, pc}; cmp r0, #3; bge #0xe8224; ldr r2, [pc, #0x74]; strh.w r1, [r2, r0, lsl #1]; bx lr */

__attribute__((noinline)) void FUN_000e8216(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "cmp r0, #3\n"
        "bge .+0x8\n"
        "ldr r2, [pc, #0x74]\n"
        "strh.w r1, [r2, r0, lsl #1]\n"
        "bx lr\n"
    );
    UNR;
}

/* 0x080e8406 (132 bytes): cmp r7, #4; blt #0xe8422; ldrb r0, [r4, #0x48]!; strb.w r0, [sp, #0x3a]; ldrb r0, [r4, #1]; strb.w r0, [sp, #0x3b]; ldrb r0, [r4, #2]; sub.w r4, r4, #0x48; strb.w r0, [sp, #0x3c]; mov.w r0, #0; strb.w r0, [sp, #0x54]; cmp r7, #1; blt #0xe847e; movs r2, #4; add.w r1, r4, #0x42; add r0, sp, #0x24; bl #0xa21e4; ldr r6, [sp, #0x24]; movs r0, #0; ldr r1, [pc, #0x23c]; strb r0, [r1, #2]; strb r0, [r1, #3]; ldr r0, [pc, #0x23c]; cmp r6, r0; bls #0xe8458; asrs r0, r0, #1; add r6, r0; lsls r0, r0, #1; udiv r0, r6, r0; strb r0, [r1, #2]; b #0xe8468; add.w r6, r6, #0x708; mov.w r0, #0xe10; udiv r0, r6, r0; ldr r1, [pc, #0x214]; strb r0, [r1, #3]; cmp r7, #2; blt #0xe8484; ldrb.w r0, [r4, #0x46]; strb.w r0, [sp, #0x54]; ldrb.w r0, [sp, #0x54]; ldr r1, [pc, #0x20c]; strb r0, [r1, #0x14]; b #0xe8484; ldrh.w r0, [sp, #0x58]; str r0, [sp, #0x24]; ldrb.w r0, [sp, #0xa]; cbnz r0, #0xe8494 */

__attribute__((noinline)) void FUN_000e8406(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r7, #4\n"
        "blt .+0x1a\n"
        "ldrb r0, [r4, #0x48]!\n"
        "strb.w r0, [sp, #0x3a]\n"
        "ldrb r0, [r4, #1]\n"
        "strb.w r0, [sp, #0x3b]\n"
        "ldrb r0, [r4, #2]\n"
        "sub.w r4, r4, #0x48\n"
        "strb.w r0, [sp, #0x3c]\n"
        "mov.w r0, #0\n"
        "strb.w r0, [sp, #0x54]\n"
        "cmp r7, #1\n"
        "blt .+0x52\n"
        "movs r2, #4\n"
        "add.w r1, r4, #0x42\n"
        "add r0, sp, #0x24\n"
        "bl FUN_000a21e4\n"
        "ldr r6, [sp, #0x24]\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x23c]\n"
        "strb r0, [r1, #2]\n"
        "strb r0, [r1, #3]\n"
        "ldr r0, [pc, #0x23c]\n"
        "cmp r6, r0\n"
        "bls .+0x10\n"
        "asrs r0, r0, #1\n"
        "add r6, r0\n"
        "lsls r0, r0, #1\n"
        "udiv r0, r6, r0\n"
        "strb r0, [r1, #2]\n"
        "b .+0x12\n"
        "add.w r6, r6, #0x708\n"
        "mov.w r0, #0xe10\n"
        "udiv r0, r6, r0\n"
        "ldr r1, [pc, #0x214]\n"
        "strb r0, [r1, #3]\n"
        "cmp r7, #2\n"
        "blt .+0x1a\n"
        "ldrb.w r0, [r4, #0x46]\n"
        "strb.w r0, [sp, #0x54]\n"
        "ldrb.w r0, [sp, #0x54]\n"
        "ldr r1, [pc, #0x20c]\n"
        "strb r0, [r1, #0x14]\n"
        "b .+0x8\n"
        "ldrh.w r0, [sp, #0x58]\n"
        "str r0, [sp, #0x24]\n"
        "ldrb.w r0, [sp, #0xa]\n"
        "cbnz r0, .+0xc\n"
    );
    UNR;
}

/* 0x080e8736 (12 bytes): ldr r1, [pc, #0x30]; strb r0, [r1]; movs r1, #1; ldr r2, [pc, #0x2c]; strb r1, [r2]; bx lr */

void FUN_000e8736(uint32_t a0) {
    register uint32_t v1 = POOL("r1", "ldr r1, [pc, #0x30]"); *(uint8_t *)(v1 + 0x0) = a0;
    register uint32_t v2 = PIN("r1", 0x1u);
    register uint32_t v3 = POOL("r2", "ldr r2, [pc, #0x2c]"); *(uint8_t *)(v3 + 0x0) = v2;

}

/* 0x080e878e (14 bytes): movs r0, #1; ldr r6, [pc, #0x3dc]; subs r6, r6, #1; strb r0, [r6]; ldr r6, [pc, #0x3dc]; strb r0, [r6]; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000e878e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #1\n"
        "ldr r6, [pc, #0x3dc]\n"
        ".inst.n 0x1e76\n"
        "strb r0, [r6]\n"
        "ldr r6, [pc, #0x3dc]\n"
        "strb r0, [r6]\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080e8826 (6 bytes): ldr r0, [pc, #0x34c]; ldrb r0, [r0]; bx lr */

/* FUN_000e8826: ldr r0, [pc, #0x34c]; ldrb r0, [r0]; bx lr */
uint32_t FUN_000e8826(void) { return *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x34c]"); }

/* 0x080e88a2 (10 bytes): movs r0, #1; ldr r6, [pc, #0x2dc]; subs r6, r6, #1; strb r0, [r6]; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000e88a2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #1\n"
        "ldr r6, [pc, #0x2dc]\n"
        ".inst.n 0x1e76\n"
        "strb r0, [r6]\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080e88ce (234 bytes): mov r8, r5; add r5, sl; sub.w r7, r7, sl; ldrb.w sb, [r8]; cmp.w sb, #0; ble #0xe89b8; cmp.w sb, #6; bge #0xe89b8; mov r0, sb; bl #0xe88ac; mov r4, r0; add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x294]; strb.w sb, [r1, r0, lsl #2]; ldrb.w r0, [r8, #1]; add.w r1, r4, r4, lsl #2; ldr r2, [pc, #0x284]; add.w r1, r2, r1, lsl #2; strb r0, [r1, #2]; ldrb.w r0, [r8, #2]; add.w r1, r4, r4, lsl #2; add.w r1, r2, r1, lsl #2; strb r0, [r1, #1]; add.w r0, r4, r4, lsl #2; mov r1, r2; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #1]; cmp r0, #2; beq #0xe8934; add.w r0, r4, r4, lsl #2; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #1]; cmp r0, #4; bne #0xe898a; mov r6, r5; add r5, fp; sub.w r7, r7, fp; add.w r1, r4, r4, lsl #2; ldr r2, [pc, #0x244]; add.w r1, r2, r1, lsl #2; adds r0, r1, #4; movs r2, #2; mov r1, r6; bl #0xa21e4; ldrb r0, [r6, #2]; add.w r1, r4, r4, lsl #2; ldr r2, [pc, #0x230]; add.w r1, r2, r1, lsl #2; strb r0, [r1, #6]; ldrb r0, [r6, #3]; add.w r1, r4, r4, lsl #2; add.w r1, r2, r1, lsl #2; strb r0, [r1, #7]; ldrb r0, [r6, #4]; add.w r1, r4, r4, lsl #2; add.w r1, r2, r1, lsl #2; strb r0, [r1, #8]; add.w r1, r4, r4, lsl #2; add.w r1, r2, r1, lsl #2; add.w r0, r1, #0xc; movs r2, #4; adds r1, r6, #5; bl #0xa21e4; add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x1f8]; ldrb.w r0, [r1, r0, lsl #2]; cmp r0, #2; bne #0xe89b8; add.w r0, r4, r4, lsl #2; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #1]; cmp r0, #2; bne #0xe89b8; ldrb r0, [r5]; add.w r1, r4, r4, lsl #2; ldr r2, [pc, #0x1d8]; add.w r1, r2, r1, lsl #2; strb r0, [r1, #0x10]; adds r5, r5, #1; subs r7, r7, #1 */

__attribute__((noinline)) void FUN_000e88ce(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r8, r5\n"
        "add r5, sl\n"
        "sub.w r7, r7, sl\n"
        "ldrb.w sb, [r8]\n"
        "cmp.w sb, #0\n"
        "ble .+0xda\n"
        "cmp.w sb, #6\n"
        "bge .+0xd4\n"
        "mov r0, sb\n"
        "bl FUN_000e88ac\n"
        "mov r4, r0\n"
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r1, [pc, #0x294]\n"
        "strb.w sb, [r1, r0, lsl #2]\n"
        "ldrb.w r0, [r8, #1]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r2, [pc, #0x284]\n"
        "add.w r1, r2, r1, lsl #2\n"
        "strb r0, [r1, #2]\n"
        "ldrb.w r0, [r8, #2]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "add.w r1, r2, r1, lsl #2\n"
        "strb r0, [r1, #1]\n"
        "add.w r0, r4, r4, lsl #2\n"
        "mov r1, r2\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #1]\n"
        "cmp r0, #2\n"
        "beq .+0x10\n"
        "add.w r0, r4, r4, lsl #2\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #1]\n"
        "cmp r0, #4\n"
        "bne .+0x58\n"
        "mov r6, r5\n"
        "add r5, fp\n"
        "sub.w r7, r7, fp\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r2, [pc, #0x244]\n"
        "add.w r1, r2, r1, lsl #2\n"
        ".inst.n 0x1d08\n"
        "movs r2, #2\n"
        "mov r1, r6\n"
        "bl FUN_000a21e4\n"
        "ldrb r0, [r6, #2]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r2, [pc, #0x230]\n"
        "add.w r1, r2, r1, lsl #2\n"
        "strb r0, [r1, #6]\n"
        "ldrb r0, [r6, #3]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "add.w r1, r2, r1, lsl #2\n"
        "strb r0, [r1, #7]\n"
        "ldrb r0, [r6, #4]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "add.w r1, r2, r1, lsl #2\n"
        "strb r0, [r1, #8]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "add.w r1, r2, r1, lsl #2\n"
        "add.w r0, r1, #0xc\n"
        "movs r2, #4\n"
        ".inst.n 0x1d71\n"
        "bl FUN_000a21e4\n"
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r1, [pc, #0x1f8]\n"
        "ldrb.w r0, [r1, r0, lsl #2]\n"
        "cmp r0, #2\n"
        "bne .+0x22\n"
        "add.w r0, r4, r4, lsl #2\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #1]\n"
        "cmp r0, #2\n"
        "bne .+0x14\n"
        "ldrb r0, [r5]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r2, [pc, #0x1d8]\n"
        "add.w r1, r2, r1, lsl #2\n"
        "strb r0, [r1, #0x10]\n"
        ".inst.n 0x1c6d\n"
        ".inst.n 0x1e7f\n"
    );
    UNR;
}

/* 0x080e8b98 (22 bytes): ldr r1, [r0]; adds r1, #0x14; str r1, [r0]; ldr r1, [pc, #0x3e4]; ldr r2, [r0]; cmp r2, r1; blo #0xe8bac; sub.w r1, r1, #0x190; str r1, [r0]; bx lr */

__attribute__((noinline)) void FUN_000e8b98(volatile uint32_t *q)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t t = PIN("r1", q[0] + 0x14u);
    q[0] = t;
    register uint32_t c = POOL("r1", "ldr r1, [pc, #0x3e4]");
    register uint32_t cur = PIN("r2", q[0]);
    __asm volatile("cmp r2, r1\n\tblo 1f" :: "r"(cur), "r"(c) : "cc", "memory");
    register uint32_t v = PIN("r1", c - 0x190u);
    q[0] = v;
    EPILOGUE("1:\n\tbx lr");
    UNR;
}

/* 0x080e8bc4 (90 bytes): ldr r0, [pc, #0x3c0]; add.w r0, r0, r5, lsl #4; ldrb r0, [r0]; cmp r0, r8; bne #0xe8c70; ldr r0, [pc, #0x3b8]; add.w r0, r0, r5, lsl #3; ldrb r0, [r0, #6]; cmp r0, #1; bne #0xe8c70; ldr r0, [pc, #0x3ac]; ldr.w r0, [r0, r5, lsl #3]; ldr r1, [pc, #0x3a8]; add.w r1, r1, r5, lsl #3; ldrh r1, [r1, #4]; adds r7, r0, r1; ldr r1, [pc, #0x39c]; ldr.w r1, [r1, r5, lsl #3]; ldr r0, [r4]; cmp r0, r1; blo #0xe8c6c; ldr r0, [r4]; cmp r0, r7; bhs #0xe8c6c; ldrb r0, [r4]; tst.w r0, #1; beq #0xe8c12; ldr r0, [r4]; subs r0, r0, #1; str r0, [r4]; ldrh r0, [r6]; adds r0, r0, #1; strh r0, [r6]; ldrh r0, [r6]; ldrh r1, [r4]; subs r1, r7, r1; uxth r1, r1; cmp r0, r1; ble #0xe8c32 */

__attribute__((noinline)) void FUN_000e8bc4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x3c0]\n"
        "add.w r0, r0, r5, lsl #4\n"
        "ldrb r0, [r0]\n"
        ".inst.n 0x4540\n"
        "bne .+0xa2\n"
        "ldr r0, [pc, #0x3b8]\n"
        "add.w r0, r0, r5, lsl #3\n"
        "ldrb r0, [r0, #6]\n"
        "cmp r0, #1\n"
        "bne .+0x96\n"
        "ldr r0, [pc, #0x3ac]\n"
        "ldr.w r0, [r0, r5, lsl #3]\n"
        "ldr r1, [pc, #0x3a8]\n"
        "add.w r1, r1, r5, lsl #3\n"
        "ldrh r1, [r1, #4]\n"
        "adds r7, r0, r1\n"
        "ldr r1, [pc, #0x39c]\n"
        "ldr.w r1, [r1, r5, lsl #3]\n"
        "ldr r0, [r4]\n"
        "cmp r0, r1\n"
        "blo .+0x76\n"
        "ldr r0, [r4]\n"
        "cmp r0, r7\n"
        "bhs .+0x70\n"
        "ldrb r0, [r4]\n"
        "tst.w r0, #1\n"
        "beq .+0xe\n"
        "ldr r0, [r4]\n"
        ".inst.n 0x1e40\n"
        "str r0, [r4]\n"
        "ldrh r0, [r6]\n"
        ".inst.n 0x1c40\n"
        "strh r0, [r6]\n"
        "ldrh r0, [r6]\n"
        "ldrh r1, [r4]\n"
        "subs r1, r7, r1\n"
        "uxth r1, r1\n"
        "cmp r0, r1\n"
        "ble .+0x16\n"
    );
    UNR;
}

/* 0x080e8c78 (42 bytes): nop ; cmp.w fp, #1; bne #0xe8c90; ldrh r0, [r4]; uxth r1, r0; movs r3, #1; mov r2, r8; movs r0, #0x5d; bl #0xa5fdc; b #0xe8c9c; cmp r5, #3; bne #0xe8c9c; movs r1, #4; movs r0, #0x61; bl #0xa60c8; mov r0, sl; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_000e8c78(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "cmp.w fp, #1\n"
        "bne .+0x12\n"
        "ldrh r0, [r4]\n"
        "uxth r1, r0\n"
        "movs r3, #1\n"
        "mov r2, r8\n"
        "movs r0, #0x5d\n"
        "bl FUN_000a5fdc\n"
        "b .+0xe\n"
        "cmp r5, #3\n"
        "bne .+0xa\n"
        "movs r1, #4\n"
        "movs r0, #0x61\n"
        "bl FUN_000a60c8\n"
        "mov r0, sl\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
    UNR;
}

/* 0x080e8fa2 (116 bytes): adds r0, r4, #1; uxtb r5, r0; b #0xe900e; ldr r0, [pc, #0x3dc]; add.w r0, r0, r4, lsl #4; ldrh r0, [r0, #4]; ldr r1, [pc, #0x3d4]; add.w r1, r1, r5, lsl #4; ldrh r1, [r1, #4]; cmp r0, r1; bge #0xe8fe4; ldr r0, [pc, #0x3c8]; add.w r0, r0, r4, lsl #4; ldrh r0, [r0, #4]; ldr r1, [pc, #0x3c0]; add.w r1, r1, r4, lsl #4; ldrh r1, [r1, #6]; add r0, r1; ldr r1, [pc, #0x3b8]; add.w r1, r1, r5, lsl #4; ldrh r1, [r1, #4]; cmp r0, r1; ble #0xe900a; movs r1, #2; movs r0, #0x61; bl #0xa60c8; b #0xe900a; ldr r0, [pc, #0x3a0]; add.w r0, r0, r5, lsl #4; ldrh r0, [r0, #4]; ldr r1, [pc, #0x398]; add.w r1, r1, r5, lsl #4; ldrh r1, [r1, #6]; add r0, r1; ldr r1, [pc, #0x390]; add.w r1, r1, r4, lsl #4; ldrh r1, [r1, #4]; cmp r0, r1; ble #0xe900a; movs r1, #2; movs r0, #0x61; bl #0xa60c8; adds r0, r5, #1; uxtb r5, r0; cmp r5, #3; blt #0xe8fa8; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_000e8fa2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1c60\n"
        "uxtb r5, r0\n"
        "b .+0x68\n"
        "ldr r0, [pc, #0x3dc]\n"
        "add.w r0, r0, r4, lsl #4\n"
        "ldrh r0, [r0, #4]\n"
        "ldr r1, [pc, #0x3d4]\n"
        "add.w r1, r1, r5, lsl #4\n"
        "ldrh r1, [r1, #4]\n"
        "cmp r0, r1\n"
        "bge .+0x2a\n"
        "ldr r0, [pc, #0x3c8]\n"
        "add.w r0, r0, r4, lsl #4\n"
        "ldrh r0, [r0, #4]\n"
        "ldr r1, [pc, #0x3c0]\n"
        "add.w r1, r1, r4, lsl #4\n"
        "ldrh r1, [r1, #6]\n"
        "add r0, r1\n"
        "ldr r1, [pc, #0x3b8]\n"
        "add.w r1, r1, r5, lsl #4\n"
        "ldrh r1, [r1, #4]\n"
        "cmp r0, r1\n"
        "ble .+0x32\n"
        "movs r1, #2\n"
        "movs r0, #0x61\n"
        "bl FUN_000a60c8\n"
        "b .+0x28\n"
        "ldr r0, [pc, #0x3a0]\n"
        "add.w r0, r0, r5, lsl #4\n"
        "ldrh r0, [r0, #4]\n"
        "ldr r1, [pc, #0x398]\n"
        "add.w r1, r1, r5, lsl #4\n"
        "ldrh r1, [r1, #6]\n"
        "add r0, r1\n"
        "ldr r1, [pc, #0x390]\n"
        "add.w r1, r1, r4, lsl #4\n"
        "ldrh r1, [r1, #4]\n"
        "cmp r0, r1\n"
        "ble .+0xa\n"
        "movs r1, #2\n"
        "movs r0, #0x61\n"
        "bl FUN_000a60c8\n"
        ".inst.n 0x1c68\n"
        "uxtb r5, r0\n"
        "cmp r5, #3\n"
        "blt .-0x68\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x080e90ea (28 bytes): nop ; cmp r4, #3; bne #0xe90f6; bl #0xa4902; mov r8, r0; mov r3, r8; movs r2, #0; mov r1, r7; mov r0, r5; bl #0xe8ca2; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000e90ea(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "cmp r4, #3\n"
        "bne .+0x8\n"
        "bl FUN_000a4902\n"
        "mov r8, r0\n"
        "mov r3, r8\n"
        "movs r2, #0\n"
        "mov r1, r7\n"
        "mov r0, r5\n"
        "bl FUN_000e8ca2\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080e9302 (26 bytes): nop ; cmp r4, #3; bne #0xe930e; bl #0xa4902; mov r8, r0; mov r2, r8; mov r1, r7; mov r0, r5; bl #0xe8e98; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000e9302(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "cmp r4, #3\n"
        "bne .+0x8\n"
        "bl FUN_000a4902\n"
        "mov r8, r0\n"
        "mov r2, r8\n"
        "mov r1, r7\n"
        "mov r0, r5\n"
        "bl FUN_000e8e98\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080e9362 (28 bytes): nop ; cmp r4, #3; bne #0xe936e; bl #0xa4902; mov sb, r0; mov r3, sb; mov r2, r8; mov r1, r7; mov r0, r5; bl #0xe8ca2; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000e9362(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "cmp r4, #3\n"
        "bne .+0x8\n"
        "bl FUN_000a4902\n"
        "mov sb, r0\n"
        "mov r3, sb\n"
        "mov r2, r8\n"
        "mov r1, r7\n"
        "mov r0, r5\n"
        "bl FUN_000e8ca2\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    UNR;
}

/* 0x080e93bc (6 bytes): ldr r0, [pc, #0x3f4]; ldrh r0, [r0]; bx lr */

/* FUN_000e93bc: ldr r0, [pc, #0x3f4]; ldrh r0, [r0]; bx lr */
uint32_t FUN_000e93bc(void) { return *(uint16_t *)POOL("r0", "ldr r0, [pc, #0x3f4]"); }

/* 0x080e94b4 (32 bytes): cmp r5, #2; bne #0xe94c6; movs r0, #0x4f; strb r0, [r4]; movs r0, #0x53; strb r0, [r4, #1]; movs r0, #0x20; strb r0, [r4, #2]; b #0xe94ce; movs r0, #0x3f; strb r0, [r4]; strb r0, [r4, #1]; strb r0, [r4, #2]; movs r0, #0; strb r0, [r4, #3]; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000e94b4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r5, #2\n"
        "bne .+0x10\n"
        "movs r0, #0x4f\n"
        "strb r0, [r4]\n"
        "movs r0, #0x53\n"
        "strb r0, [r4, #1]\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, #2]\n"
        "b .+0xa\n"
        "movs r0, #0x3f\n"
        "strb r0, [r4]\n"
        "strb r0, [r4, #1]\n"
        "strb r0, [r4, #2]\n"
        "movs r0, #0\n"
        "strb r0, [r4, #3]\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080e97fc (100 bytes): bne #0xe984e; b #0xe9814; ldrh r0, [r2, #4]; uxth r0, r0; ldr r4, [pc, #0xe0]; strh r0, [r4, #4]; strh r0, [r4, #2]; movs r0, #7; strb r0, [r4]; mov.w r0, #-1; pop {r4, pc}; ldrh r0, [r2, #4]; ldr r4, [pc, #0xd0]; strh r0, [r4, #2]; ldrh r0, [r2, #8]; strh r0, [r4, #4]; mov r0, r4; ldrh r0, [r0, #2]; cmp r0, r1; ble #0xe982a; mov r0, r4; strh r1, [r0, #2]; ldr r0, [pc, #0xbc]; ldrh r0, [r0, #2]; movw r4, #0xfff8; ands r0, r4; ldr r4, [pc, #0xb0]; strh r0, [r4, #2]; mov r0, r4; ldrh r0, [r0, #4]; cmp r0, r1; ble #0xe9844; mov r0, r4; strh r1, [r0, #4]; movs r0, #1; ldr r4, [pc, #0xa0]; strb r0, [r4]; subs r0, r0, #2; b #0xe9812; movs r0, #0; ldr r4, [pc, #0x94]; strh r0, [r4, #2]; mov r0, r4; strh r1, [r0, #4]; movs r0, #1; strb r0, [r4]; subs r0, r0, #2; b #0xe9812 */

__attribute__((noinline)) void FUN_000e97fc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bne .+0x52\n"
        "b .+0x16\n"
        "ldrh r0, [r2, #4]\n"
        "uxth r0, r0\n"
        "ldr r4, [pc, #0xe0]\n"
        "strh r0, [r4, #4]\n"
        "strh r0, [r4, #2]\n"
        "movs r0, #7\n"
        "strb r0, [r4]\n"
        "mov.w r0, #-1\n"
        "pop {r4, pc}\n"
        "ldrh r0, [r2, #4]\n"
        "ldr r4, [pc, #0xd0]\n"
        "strh r0, [r4, #2]\n"
        "ldrh r0, [r2, #8]\n"
        "strh r0, [r4, #4]\n"
        "mov r0, r4\n"
        "ldrh r0, [r0, #2]\n"
        "cmp r0, r1\n"
        "ble .+0x6\n"
        "mov r0, r4\n"
        "strh r1, [r0, #2]\n"
        "ldr r0, [pc, #0xbc]\n"
        "ldrh r0, [r0, #2]\n"
        "movw r4, #0xfff8\n"
        "ands r0, r4\n"
        "ldr r4, [pc, #0xb0]\n"
        "strh r0, [r4, #2]\n"
        "mov r0, r4\n"
        "ldrh r0, [r0, #4]\n"
        "cmp r0, r1\n"
        "ble .+0x6\n"
        "mov r0, r4\n"
        "strh r1, [r0, #4]\n"
        "movs r0, #1\n"
        "ldr r4, [pc, #0xa0]\n"
        "strb r0, [r4]\n"
        ".inst.n 0x1e80\n"
        "b .-0x3a\n"
        "movs r0, #0\n"
        "ldr r4, [pc, #0x94]\n"
        "strh r0, [r4, #2]\n"
        "mov r0, r4\n"
        "strh r1, [r0, #4]\n"
        "movs r0, #1\n"
        "strb r0, [r4]\n"
        ".inst.n 0x1e80\n"
        "b .-0x4c\n"
    );
    UNR;
}

/* 0x080e9862 (4 bytes): movs r0, #0; b #0xe9812 */

/* FUN_000e9862: movs r0, #0; b .-0x52 */
__attribute__((noinline)) void FUN_000e9862(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x0u);
    EPILOGUE("b .+-0x52");
    UNR;
}

/* 0x080e99a0 (64 bytes): add.w r0, r4, r4, lsl #2; ldr r3, [pc, #0x3c0]; ldr.w r0, [r3, r0, lsl #3]; ldrh.w r1, [r0, r5, lsl #3]; ldrb r2, [r6, #4]; mov r3, r4; mov r0, r7; bl #0xe98f0; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc}; mov r2, r0; movs r0, #3; b #0xe99d8; ldr r3, [r2, #8]; cmp r3, r1; bne #0xe99d6; ldr r3, [r1, #8]; str r3, [r2, #8]; movs r3, #0; str r3, [r1, #8]; movs r0, #0; b #0xe99dc; ldr r2, [r2, #8]; cmp r2, #1; bhi #0xe99c4; nop ; bx lr */

__attribute__((noinline)) void FUN_000e99a0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r3, [pc, #0x3c0]\n"
        "ldr.w r0, [r3, r0, lsl #3]\n"
        "ldrh.w r1, [r0, r5, lsl #3]\n"
        "ldrb r2, [r6, #4]\n"
        "mov r3, r4\n"
        "mov r0, r7\n"
        "bl FUN_000e98f0\n"
        "mov r0, r7\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "mov r2, r0\n"
        "movs r0, #3\n"
        "b .+0x16\n"
        "ldr r3, [r2, #8]\n"
        "cmp r3, r1\n"
        "bne .+0xe\n"
        "ldr r3, [r1, #8]\n"
        "str r3, [r2, #8]\n"
        "movs r3, #0\n"
        "str r3, [r1, #8]\n"
        "movs r0, #0\n"
        "b .+0x8\n"
        "ldr r2, [r2, #8]\n"
        "cmp r2, #1\n"
        "bhi .-0x16\n"
        "nop \n"
        "bx lr\n"
    );
    UNR;
}

/* 0x080e9a26 (38 bytes): add.w r0, r4, r4, lsl #2; ldr r3, [pc, #0x33c]; ldr.w r0, [r3, r0, lsl #3]; ldrh.w r1, [r0, r5, lsl #3]; ldrb r2, [r6, #4]; mov r3, r4; mov r0, r7; bl #0xe98f0; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc}; mov r2, r0; movs r0, #0; ldr r3, [r1, #8]; cbnz r3, #0xe9a5e */

__attribute__((noinline)) void FUN_000e9a26(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r3, [pc, #0x33c]\n"
        "ldr.w r0, [r3, r0, lsl #3]\n"
        "ldrh.w r1, [r0, r5, lsl #3]\n"
        "ldrb r2, [r6, #4]\n"
        "mov r3, r4\n"
        "mov r0, r7\n"
        "bl FUN_000e98f0\n"
        "mov r0, r7\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "mov r2, r0\n"
        "movs r0, #0\n"
        "ldr r3, [r1, #8]\n"
        "cbnz r3, .+0x14\n"
    );
    UNR;
}

/* 0x080e9aa8 (64 bytes): add.w r0, r4, r4, lsl #2; ldr r3, [pc, #0x2b8]; ldr.w r0, [r3, r0, lsl #3]; ldrh.w r1, [r0, r5, lsl #3]; ldrb r2, [r6, #4]; mov r3, r4; mov r0, r7; bl #0xe98f0; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc}; mov r2, r0; movs r0, #3; b #0xe9ae0; ldr r3, [r2, #8]; cmp r3, r1; bne #0xe9ade; ldr r3, [r1, #8]; str r3, [r2, #8]; movs r3, #0; str r3, [r1, #8]; movs r0, #0; b #0xe9ae4; ldr r2, [r2, #8]; cmp r2, #1; bhi #0xe9acc; nop ; bx lr */

__attribute__((noinline)) void FUN_000e9aa8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r3, [pc, #0x2b8]\n"
        "ldr.w r0, [r3, r0, lsl #3]\n"
        "ldrh.w r1, [r0, r5, lsl #3]\n"
        "ldrb r2, [r6, #4]\n"
        "mov r3, r4\n"
        "mov r0, r7\n"
        "bl FUN_000e98f0\n"
        "mov r0, r7\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "mov r2, r0\n"
        "movs r0, #3\n"
        "b .+0x16\n"
        "ldr r3, [r2, #8]\n"
        "cmp r3, r1\n"
        "bne .+0xe\n"
        "ldr r3, [r1, #8]\n"
        "str r3, [r2, #8]\n"
        "movs r3, #0\n"
        "str r3, [r1, #8]\n"
        "movs r0, #0\n"
        "b .+0x8\n"
        "ldr r2, [r2, #8]\n"
        "cmp r2, #1\n"
        "bhi .-0x16\n"
        "nop \n"
        "bx lr\n"
    );
    UNR;
}

/* 0x080e9b2e (30 bytes): add.w r0, r4, r4, lsl #2; ldr r3, [pc, #0x234]; ldr.w r0, [r3, r0, lsl #3]; ldrh.w r1, [r0, r5, lsl #3]; ldrb r2, [r6, #4]; mov r3, r4; mov r0, r7; bl #0xe98f0; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000e9b2e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r3, [pc, #0x234]\n"
        "ldr.w r0, [r3, r0, lsl #3]\n"
        "ldrh.w r1, [r0, r5, lsl #3]\n"
        "ldrb r2, [r6, #4]\n"
        "mov r3, r4\n"
        "mov r0, r7\n"
        "bl FUN_000e98f0\n"
        "mov r0, r7\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080e9ea6 (18 bytes): pop {r4, pc}; movs r3, #1; movs r2, #2; movs r1, #0; movs r0, #0x1a; bl #0xa5fdc; movs r0, #0; b #0xe9ea6 */


/* 0x080e9ed2 (4 bytes): nop ; cbz r3, #0xe9f2a */

__attribute__((noinline)) void FUN_000e9ed2(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("nop");
    EPILOGUE("cbz r3, .+0x56");
    UNR;
}

/* 0x080ea26a (44 bytes): pop.w {r4, r5, r6, r7, r8, pc}; movs r1, #0; b #0xea27c; movs r2, #0; ldr r3, [pc, #0x20c]; strb r2, [r3, r1]; adds r2, r1, #1; uxth r1, r2; cmp r1, #0x46; blt #0xea272; movs r0, #0; b #0xea290; movs r2, #0x46; ldr r3, [pc, #0x200]; strh.w r2, [r3, r0, lsl #1]; adds r2, r0, #1; uxtb r0, r2; cmp r0, #1; blt #0xea284; bx lr */

__attribute__((noinline)) void FUN_000ea26a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "movs r1, #0\n"
        "b .+0xc\n"
        "movs r2, #0\n"
        "ldr r3, [pc, #0x20c]\n"
        "strb r2, [r3, r1]\n"
        ".inst.n 0x1c4a\n"
        "uxth r1, r2\n"
        "cmp r1, #0x46\n"
        "blt .-0xc\n"
        "movs r0, #0\n"
        "b .+0xe\n"
        "movs r2, #0x46\n"
        "ldr r3, [pc, #0x200]\n"
        "strh.w r2, [r3, r0, lsl #1]\n"
        ".inst.n 0x1c42\n"
        "uxtb r0, r2\n"
        "cmp r0, #1\n"
        "blt .-0xe\n"
        "bx lr\n"
    );
    UNR;
}

/* 0x080eaf9a (34 bytes): vstr d8, [sp]; adr r2, #0x3d4; movs r1, #0x20; adds r0, r4, #2; bl #0xd4f04; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #0xc; vpop {d8}; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000eaf9a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000d4f04(); uint32_t FUN_000ac1ac();
    EPILOGUE(".inst.w 0xed8d8b00");
    register uint32_t a2 = POOL("r2", "adr r2, .+0x3d8");
    PIN("r1", 0x20u);
    PIN("r0", od_r4 + 2u);
    register uint32_t c1 = CALL0(FUN_000d4f04);
    PIN("r0", od_r4 + 2u);
    register uint32_t c2 = CALL0(FUN_000ac1ac);
    *(uint16_t *)od_r4 = (uint16_t)(c2);
    PIN("r0", 0xffffffffu);
    EPILOGUE("add sp, #0xc");
    EPILOGUE(".inst.w 0xecbd8b02");
    EPILOGUE("pop {r4, r5, pc}");
    UNR;
}

/* 0x080eaff2 (34 bytes): vstr d8, [sp]; adr r2, #0x394; movs r1, #0x20; adds r0, r4, #2; bl #0xd4f04; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #0xc; vpop {d8}; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000eaff2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000d4f04(); uint32_t FUN_000ac1ac();
    EPILOGUE(".inst.w 0xed8d8b00");
    register uint32_t a2 = POOL("r2", "adr r2, .+0x398");
    PIN("r1", 0x20u);
    PIN("r0", od_r4 + 2u);
    register uint32_t c1 = CALL0(FUN_000d4f04);
    PIN("r0", od_r4 + 2u);
    register uint32_t c2 = CALL0(FUN_000ac1ac);
    *(uint16_t *)od_r4 = (uint16_t)(c2);
    PIN("r0", 0xffffffffu);
    EPILOGUE("add sp, #0xc");
    EPILOGUE(".inst.w 0xecbd8b02");
    EPILOGUE("pop {r4, r5, pc}");
    UNR;
}

/* 0x080eb04a (34 bytes): vstr d8, [sp]; adr r2, #0x350; movs r1, #0x20; adds r0, r4, #2; bl #0xd4f04; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #0xc; vpop {d8}; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000eb04a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000d4f04(); uint32_t FUN_000ac1ac();
    EPILOGUE(".inst.w 0xed8d8b00");
    register uint32_t a2 = POOL("r2", "adr r2, .+0x354");
    PIN("r1", 0x20u);
    PIN("r0", od_r4 + 2u);
    register uint32_t c1 = CALL0(FUN_000d4f04);
    PIN("r0", od_r4 + 2u);
    register uint32_t c2 = CALL0(FUN_000ac1ac);
    *(uint16_t *)od_r4 = (uint16_t)(c2);
    PIN("r0", 0xffffffffu);
    EPILOGUE("add sp, #0xc");
    EPILOGUE(".inst.w 0xecbd8b02");
    EPILOGUE("pop {r4, r5, pc}");
    UNR;
}

/* 0x080eb14a (16 bytes): ldrb.w r0, [r4, #0x24]; bl #0x101440; add sp, #0x24; vpop {d8}; pop {r4, r5, pc} */

/* 0x080eb1ce (16 bytes): ldrb.w r0, [r4, #0x24]; bl #0x101440; add sp, #0x24; vpop {d8}; pop {r4, r5, pc} */

/* 0x080eb252 (16 bytes): ldrb.w r0, [r4, #0x24]; bl #0x101440; add sp, #0x24; vpop {d8}; pop {r4, r5, pc} */

/* 0x080eb478 (22 bytes): adr r1, #0x39c; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; pop {r4, r5, r6, pc} */


/* 0x080eb4dc (22 bytes): adr r1, #0x338; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; pop {r4, r5, r6, pc} */


/* 0x080eb540 (22 bytes): adr r1, #0x2d4; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; pop {r4, r5, r6, pc} */


/* 0x080eb5a4 (22 bytes): adr r1, #0x270; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; pop {r4, r5, r6, pc} */


/* 0x080eb608 (22 bytes): adr r1, #0x20c; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; pop {r4, r5, r6, pc} */


/* 0x080eba96 (66 bytes): ldr r0, [pc, #0x1d4]; vldr d1, [r0, #0x10]; vmov.f32 s0, s2; vmov.f32 s1, s3; vldr d1, [pc, #0x1d0]; vmov r2, r3, d1; vmov r0, r1, d0; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; bl #0xfe150; mov r5, r0; adds r1, r4, #2; bl #0x10a504; movs r0, #4; strh r0, [r4]; subs r0, r0, #5; vpop {d8}; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000eba96(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x1d4]\n"
        ".inst.w 0xed901b04\n"
        ".inst.w 0xeeb00a41\n"
        ".inst.w 0xeef00a61\n"
        ".inst.w 0xed9f1b74\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb08a40\n"
        ".inst.w 0xeef08a60\n"
        "bl FUN_000fe150\n"
        "mov r5, r0\n"
        ".inst.n 0x1ca1\n"
        "bl FUN_0010a504\n"
        "movs r0, #4\n"
        "strh r0, [r4]\n"
        ".inst.n 0x1f40\n"
        ".inst.w 0xecbd8b02\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080ebb62 (68 bytes): vcvt.f32.s32 s0, s16; vldr s1, [pc, #0x120]; vdiv.f32 s2, s0, s1; vmov r6, s2; mov r0, r6; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vstr d9, [sp]; adr r2, #0x100; movs r1, #6; adds r0, r4, #2; bl #0xd4f04; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #8; vpop {d8, d9}; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ebb62(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xeeb80ac8\n"
        ".inst.w 0xeddf0a48\n"
        ".inst.w 0xee801a20\n"
        ".inst.w 0xee116a10\n"
        "mov r0, r6\n"
        "bl FUN_000d4fc4\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb09a40\n"
        ".inst.w 0xeef09a60\n"
        ".inst.w 0xed8d9b00\n"
        ".inst.n 0xa240\n"
        "movs r1, #6\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000d4f04\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        "strh r0, [r4]\n"
        "mov.w r0, #-1\n"
        "add sp, #8\n"
        ".inst.w 0xecbd8b04\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080ebe6e (34 bytes): nop ; mov r3, r6; mov r2, r5; adr r1, #0x290; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; vpop {d8, d9, d10, d11, d12, d13}; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000ebe6e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "mov r3, r6\n"
        "mov r2, r5\n"
        ".inst.n 0xa1a4\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac180\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        "strh r0, [r4]\n"
        "mov.w r0, #-1\n"
        ".inst.w 0xecbd8b0c\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080ec012 (34 bytes): nop ; mov r3, r6; mov r2, r5; adr r1, #0xf8; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #0x3c; vpop {d8, d9, d10, d11, d12, d13}; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000ec012(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000ac180(); uint32_t FUN_000ac1ac();
    EPILOGUE("nop");
    PIN("r3", od_r6);
    PIN("r2", od_r5);
    register uint32_t a1 = POOL("r1", "add r1, pc, #0xf8");
    PIN("r0", od_r4 + 2u);
    register uint32_t c1 = CALL0(FUN_000ac180);
    PIN("r0", od_r4 + 2u);
    register uint32_t c2 = CALL0(FUN_000ac1ac);
    *(uint16_t *)od_r4 = (uint16_t)(c2);
    PIN("r0", 0xffffffffu);
    EPILOGUE("add sp, #0x3c");
    EPILOGUE(".inst.w 0xecbd8b0c");
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
    UNR;
}

/* 0x080ec694 (66 bytes): ldr r0, [pc, #0x300]; vldr d1, [r0, #8]; vmov.f32 s0, s2; vmov.f32 s1, s3; vldr d1, [pc, #0x300]; vmov r2, r3, d1; vmov r0, r1, d0; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; bl #0xfe150; mov r5, r0; adds r1, r4, #2; bl #0x10a504; movs r0, #4; strh r0, [r4]; subs r0, r0, #5; vpop {d8}; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ec694(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x300]\n"
        ".inst.w 0xed901b02\n"
        ".inst.w 0xeeb00a41\n"
        ".inst.w 0xeef00a61\n"
        ".inst.w 0xed9f1bc0\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb08a40\n"
        ".inst.w 0xeef08a60\n"
        "bl FUN_000fe150\n"
        "mov r5, r0\n"
        ".inst.n 0x1ca1\n"
        "bl FUN_0010a504\n"
        "movs r0, #4\n"
        "strh r0, [r4]\n"
        ".inst.n 0x1f40\n"
        ".inst.w 0xecbd8b02\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080eca14 (32 bytes): ldr r0, [pc, #0x3e8]; ldrb r2, [r0, #1]; adr r1, #0x3e8; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #0x34; vpop {d8}; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000eca14(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000ac180(); uint32_t FUN_000ac1ac();
    register uint32_t p0 = POOL("r0", "ldr r0, [pc, #0x3e8]");
    register uint32_t b2 = PIN("r2", *(volatile uint8_t *)(p0 + 1u));
    register uint32_t a1 = POOL("r1", "adr r1, .+0x3ec");
    PIN("r0", od_r4 + 2u);
    register uint32_t c1 = CALL0(FUN_000ac180);
    PIN("r0", od_r4 + 2u);
    register uint32_t c2 = CALL0(FUN_000ac1ac);
    *(uint16_t *)od_r4 = (uint16_t)(c2);
    PIN("r0", 0xffffffffu);
    EPILOGUE("add sp, #0x34");
    EPILOGUE(".inst.w 0xecbd8b02");
    EPILOGUE("pop {r4, r5, pc}");
    UNR;
}

/* 0x080eca5c (88 bytes): vldr d1, [sp, #8]; vmov.f32 s0, s2; vmov.f32 s1, s3; vldr d1, [pc, #-0x64]; vmov r2, r3, d1; vmov r0, r1, d0; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; vmov r2, r3, d8; subw r1, pc, #0x7c; adds r0, r4, #2; bl #0xac180; b #0xecaa0; ldr r0, [pc, #0x368]; ldrb r2, [r0]; adr r1, #0x368; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #0x34; vpop {d8}; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000eca5c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xed9d1b02\n"
        ".inst.w 0xeeb00a41\n"
        ".inst.w 0xeef00a61\n"
        ".inst.w 0xed1f1b19\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb08a40\n"
        ".inst.w 0xeef08a60\n"
        ".inst.w 0xec532b18\n"
        "subw r1, pc, #0x7c\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac180\n"
        "b .+0xe\n"
        "ldr r0, [pc, #0x368]\n"
        "ldrb r2, [r0]\n"
        "adr r1, .+0x36c\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac180\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        "strh r0, [r4]\n"
        "mov.w r0, #-1\n"
        "add sp, #0x34\n"
        ".inst.w 0xecbd8b02\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x080ecadc (88 bytes): vldr d1, [sp, #0x18]; vmov.f32 s0, s2; vmov.f32 s1, s3; vldr d1, [pc, #-0xe4]; vmov r2, r3, d1; vmov r0, r1, d0; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; vmov r2, r3, d8; subw r1, pc, #0xfc; adds r0, r4, #2; bl #0xac180; b #0xecb20; ldr r0, [pc, #0x2e8]; ldrb r2, [r0, #2]; adr r1, #0x2e8; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #0x34; vpop {d8}; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000ecadc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xed9d1b06\n"
        ".inst.w 0xeeb00a41\n"
        ".inst.w 0xeef00a61\n"
        ".inst.w 0xed1f1b39\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb08a40\n"
        ".inst.w 0xeef08a60\n"
        ".inst.w 0xec532b18\n"
        "subw r1, pc, #0xfc\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac180\n"
        "b .+0xe\n"
        "ldr r0, [pc, #0x2e8]\n"
        "ldrb r2, [r0, #2]\n"
        "adr r1, .+0x2ec\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac180\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        "strh r0, [r4]\n"
        "mov.w r0, #-1\n"
        "add sp, #0x34\n"
        ".inst.w 0xecbd8b02\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x080ecd3c (8 bytes): movs r0, #1; ldr r2, [pc, #0x128]; strb r0, [r2]; bx lr */

uint32_t FUN_000ecd3c(void) {
    register uint32_t v1 = PIN("r0", 0x1u);
    register uint32_t v2 = POOL("r2", "ldr r2, [pc, #0x128]"); *(uint8_t *)(v2 + 0x0) = v1;
    return v1;

}

/* 0x080ed3ec (44 bytes): ldrh.w r0, [sp]; ldr r1, [pc, #0x3d0]; strh r0, [r1]; ldr r0, [pc, #0x3cc]; ldrh r0, [r0]; rsb r0, r0, r0, lsl #4; lsls r0, r0, #5; movw r1, #0x7fff; udiv r5, r0, r1; adds r1, r4, #2; mov r0, r5; bl #0x10a504; movs r0, #4; strh r0, [r4]; ldrsb.w r0, [sp, #2]; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000ed3ec(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrh.w r0, [sp]\n"
        "ldr r1, [pc, #0x3d0]\n"
        "strh r0, [r1]\n"
        "ldr r0, [pc, #0x3cc]\n"
        "ldrh r0, [r0]\n"
        "rsb r0, r0, r0, lsl #4\n"
        "lsls r0, r0, #5\n"
        "movw r1, #0x7fff\n"
        "udiv r5, r0, r1\n"
        ".inst.n 0x1ca1\n"
        "mov r0, r5\n"
        "bl FUN_0010a504\n"
        "movs r0, #4\n"
        "strh r0, [r4]\n"
        "ldrsb.w r0, [sp, #2]\n"
        "pop {r3, r4, r5, r6, r7, pc}\n"
    );
    UNR;
}

/* 0x080ed45a (32 bytes): movs r4, #0; b #0xed46a; adds r0, r5, #2; ldrb r0, [r0, r4]; ldr r1, [pc, #0x364]; strb r0, [r1, r4]; adds r0, r4, #1; uxtb r4, r0; cmp r4, r6; blt #0xed45e; ldrb.w r0, [r5, #0x24]; bl #0x101440; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000ed45a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r4, #0\n"
        "b .+0xe\n"
        ".inst.n 0x1ca8\n"
        "ldrb r0, [r0, r4]\n"
        "ldr r1, [pc, #0x364]\n"
        "strb r0, [r1, r4]\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
        "cmp r4, r6\n"
        "blt .-0xe\n"
        "ldrb.w r0, [r5, #0x24]\n"
        "bl FUN_00101440\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080ed4ba (38 bytes): ldr r0, [pc, #0x30c]; ldr r3, [pc, #0x310]; ldrb r3, [r3]; ldrb r3, [r0, r3]; adds r0, r1, #2; ldr r4, [pc, #0x308]; ldrb r4, [r4]; strb r3, [r0, r4]; ldr r0, [pc, #0x304]; ldrb r0, [r0]; adds r0, r0, #1; ldr r3, [pc, #0x2fc]; strb r0, [r3]; mov r0, r3; ldrb r0, [r0]; strh r0, [r1]; mov.w r0, #-1; pop {r4, pc} */

__attribute__((noinline)) void FUN_000ed4ba(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x30c]\n"
        "ldr r3, [pc, #0x310]\n"
        "ldrb r3, [r3]\n"
        "ldrb r3, [r0, r3]\n"
        ".inst.n 0x1c88\n"
        "ldr r4, [pc, #0x308]\n"
        "ldrb r4, [r4]\n"
        "strb r3, [r0, r4]\n"
        "ldr r0, [pc, #0x304]\n"
        "ldrb r0, [r0]\n"
        ".inst.n 0x1c40\n"
        "ldr r3, [pc, #0x2fc]\n"
        "strb r0, [r3]\n"
        "mov r0, r3\n"
        "ldrb r0, [r0]\n"
        "strh r0, [r1]\n"
        "mov.w r0, #-1\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080ed4f6 (98 bytes): adr r1, #0x2e0; adds r0, r4, #2; bl #0xac180; b #0xed50e; ldr r0, [pc, #0x2d0]; ldrb r3, [r0, #1]; ldrb r2, [r0]; adr r1, #0x2e0; adds r0, r4, #2; bl #0xac180; ldr r0, [pc, #0x2e8]; ldrb r0, [r0]; cmp r0, #0xff; beq #0xed51e; ldr r0, [pc, #0x2e0]; ldrb r0, [r0, #1]; cmp r0, #0xff; bne #0xed532; adds r0, r4, #2; bl #0xac1ac; adds r1, r4, #2; adds r5, r0, r1; adr r1, #0x2d0; mov r0, r5; bl #0xac180; b #0xed54a; adds r0, r4, #2; bl #0xac1ac; adds r1, r4, #2; adds r5, r0, r1; ldr r0, [pc, #0x2b8]; ldrb r3, [r0, #1]; ldrb r2, [r0]; adr r1, #0x2c8; mov r0, r5; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ed4f6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adr r1, .+0x2e4\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac180\n"
        "b .+0x10\n"
        "ldr r0, [pc, #0x2d0]\n"
        "ldrb r3, [r0, #1]\n"
        "ldrb r2, [r0]\n"
        "adr r1, .+0x2e4\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac180\n"
        "ldr r0, [pc, #0x2e8]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #0xff\n"
        "beq .+0xa\n"
        "ldr r0, [pc, #0x2e0]\n"
        "ldrb r0, [r0, #1]\n"
        "cmp r0, #0xff\n"
        "bne .+0x16\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        ".inst.n 0x1ca1\n"
        "adds r5, r0, r1\n"
        ".inst.n 0xa1b4\n"
        "mov r0, r5\n"
        "bl FUN_000ac180\n"
        "b .+0x1a\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        ".inst.n 0x1ca1\n"
        "adds r5, r0, r1\n"
        "ldr r0, [pc, #0x2b8]\n"
        "ldrb r3, [r0, #1]\n"
        "ldrb r2, [r0]\n"
        "adr r1, .+0x2cc\n"
        "mov r0, r5\n"
        "bl FUN_000ac180\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        "strh r0, [r4]\n"
        "mov.w r0, #-1\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080ed654 (30 bytes): add r3, sp, #0x1c; subw r2, pc, #0xcc4; movs r1, #0x20; adds r0, r4, #2; bl #0xd4f04; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; add sp, #0x28; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000ed654(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000d4f04(); uint32_t FUN_000ac1ac();
    register uint32_t a3 = PIN("r3", (uint32_t)&p11);
    register uint32_t a2 = POOL("r2", "subw r2, pc, #0xcc4");
    PIN("r1", 0x20u);
    PIN("r0", od_r4 + 2u);
    register uint32_t c1 = CALL0(FUN_000d4f04);
    PIN("r0", od_r4 + 2u);
    register uint32_t c2 = CALL0(FUN_000ac1ac);
    *(uint16_t *)od_r4 = (uint16_t)(c2);
    PIN("r0", 0xffffffffu);
    EPILOGUE("add sp, #0x28");
    EPILOGUE("pop {r4, r5, r6, pc}");
    UNR;
}

/* 0x080eda0a (12 bytes): ldrb.w r0, [r4, #0x24]; bl #0x101440; add sp, #0x1c; pop {r4, r5, pc} */

/* 0x080eda96 (12 bytes): ldrb.w r0, [r4, #0x24]; bl #0x101440; add sp, #0x1c; pop {r4, r5, pc} */

/* 0x080edad8 (66 bytes): ldr r0, [pc, #0x1c8]; vldr d1, [r0, #8]; vmov.f32 s0, s2; vmov.f32 s1, s3; vldr d1, [pc, #0x1c8]; vmov r2, r3, d1; vmov r0, r1, d0; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; bl #0xfe150; mov r5, r0; adds r1, r4, #2; bl #0x10a504; movs r0, #4; strh r0, [r4]; subs r0, r0, #5; vpop {d8}; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000edad8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x1c8]\n"
        ".inst.w 0xed901b02\n"
        ".inst.w 0xeeb00a41\n"
        ".inst.w 0xeef00a61\n"
        ".inst.w 0xed9f1b72\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb08a40\n"
        ".inst.w 0xeef08a60\n"
        "bl FUN_000fe150\n"
        "mov r5, r0\n"
        ".inst.n 0x1ca1\n"
        "bl FUN_0010a504\n"
        "movs r0, #4\n"
        "strh r0, [r4]\n"
        ".inst.n 0x1f40\n"
        ".inst.w 0xecbd8b02\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080edb50 (66 bytes): ldr r0, [pc, #0x150]; vldr d1, [r0, #0x10]; vmov.f32 s0, s2; vmov.f32 s1, s3; vldr d1, [pc, #0x150]; vmov r2, r3, d1; vmov r0, r1, d0; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; bl #0xfe150; mov r5, r0; adds r1, r4, #2; bl #0x10a504; movs r0, #4; strh r0, [r4]; subs r0, r0, #5; vpop {d8}; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000edb50(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x150]\n"
        ".inst.w 0xed901b04\n"
        ".inst.w 0xeeb00a41\n"
        ".inst.w 0xeef00a61\n"
        ".inst.w 0xed9f1b54\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb08a40\n"
        ".inst.w 0xeef08a60\n"
        "bl FUN_000fe150\n"
        "mov r5, r0\n"
        ".inst.n 0x1ca1\n"
        "bl FUN_0010a504\n"
        "movs r0, #4\n"
        "strh r0, [r4]\n"
        ".inst.n 0x1f40\n"
        ".inst.w 0xecbd8b02\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080edbb0 (38 bytes): ldrb r0, [r6, #0x14]; sxtb r5, r0; b #0xedbba; mov.w r5, #-1; mov r2, r5; subw r1, pc, #0xdbc; adds r0, r4, #2; bl #0xac180; adds r0, r4, #2; bl #0xac1ac; strh r0, [r4]; mov.w r0, #-1; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000edbb0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r0, [r6, #0x14]\n"
        "sxtb r5, r0\n"
        "b .+0x6\n"
        "mov.w r5, #-1\n"
        "mov r2, r5\n"
        "subw r1, pc, #0xdbc\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac180\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        "strh r0, [r4]\n"
        "mov.w r0, #-1\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080edde4 (2 bytes): cbnz r4, #0xeddfc */

__attribute__((noinline)) void FUN_000edde4(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbnz r4, .+0x18");
    UNR;
}

/* 0x080ee0f8 (2 bytes): cbnz r4, #0xee118 */

__attribute__((noinline)) void FUN_000ee0f8(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbnz r4, .+0x20");
    UNR;
}

/* 0x080ee12e (16 bytes): add.w r1, r4, r4, lsl #2; ldr r0, [pc, #0x80]; adds r0, r0, #4; add.w r0, r0, r1, lsl #3; ldrb r0, [r0, #4]; cbz r0, #0xee166 */

__attribute__((noinline)) void FUN_000ee12e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r0, [pc, #0x80]\n"
        ".inst.n 0x1d00\n"
        "add.w r0, r0, r1, lsl #3\n"
        "ldrb r0, [r0, #4]\n"
        "cbz r0, .+0x2a\n"
    );
    UNR;
}

/* 0x080ee1d8 (74 bytes): add.w r0, r0, r2, lsl #3; strb r1, [r0, #4]; cmp r5, #0x20; blt #0xee1e6; movs r6, #0x1f; b #0xee1e8; mov r6, r5; add.w r2, r4, r4, lsl #2; ldr r1, [pc, #0x13c]; add.w r1, r1, r2, lsl #3; add.w r0, r1, #8; movs r1, #0x20; bl #0xc1ad4; add.w r2, r4, r4, lsl #2; ldr r1, [pc, #0x128]; add.w r1, r1, r2, lsl #3; add.w r0, r1, #8; mov r2, r6; mov r1, r8; bl #0xcaa58; movs r0, #1; ldr r1, [pc, #0x118]; strb r0, [r1]; mov r0, r7; bl #0xa775a; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000ee1d8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r0, r2, lsl #3\n"
        "strb r1, [r0, #4]\n"
        "cmp r5, #0x20\n"
        "blt .+0x6\n"
        "movs r6, #0x1f\n"
        "b .+0x4\n"
        "mov r6, r5\n"
        "add.w r2, r4, r4, lsl #2\n"
        "ldr r1, [pc, #0x13c]\n"
        "add.w r1, r1, r2, lsl #3\n"
        "add.w r0, r1, #8\n"
        "movs r1, #0x20\n"
        "bl FUN_000c1ad4\n"
        "add.w r2, r4, r4, lsl #2\n"
        "ldr r1, [pc, #0x128]\n"
        "add.w r1, r1, r2, lsl #3\n"
        "add.w r0, r1, #8\n"
        "mov r2, r6\n"
        "mov r1, r8\n"
        "bl FUN_000caa58\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x118]\n"
        "strb r0, [r1]\n"
        "mov r0, r7\n"
        "bl FUN_000a775a\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080ee36c (2 bytes): cbnz r4, #0xee384 */

__attribute__((noinline)) void FUN_000ee36c(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbnz r4, .+0x18");
    UNR;
}

/* 0x080ee69e (2 bytes): cbnz r4, #0xee6be */

__attribute__((noinline)) void FUN_000ee69e(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbnz r4, .+0x20");
    UNR;
}

/* 0x080ee920 (2 bytes): cbnz r4, #0xee938 */

__attribute__((noinline)) void FUN_000ee920(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbnz r4, .+0x18");
    UNR;
}

/* 0x080eed36 (18 bytes): add.w r0, r4, r4, lsl #1; add.w r1, r0, r4, lsl #3; ldr r0, [pc, #0x304]; add.w r0, r0, r1, lsl #2; ldrb r0, [r0, #4]; cbz r0, #0xeed78 */


/* 0x080ef052 (12 bytes): add.w r0, r4, r4, lsl #1; ldr r1, [pc, #0x330]; ldr.w r5, [r1, r0, lsl #2]; cbz r5, #0xef06e */


/* 0x080ef100 (2 bytes): cbnz r4, #0xef10a */

__attribute__((noinline)) void FUN_000ef100(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbnz r4, .+0xa");
    UNR;
}

/* 0x080ef176 (12 bytes): ldr r1, [pc, #0x254]; strb r0, [r1]; bx lr; ldr r0, [pc, #0x24c]; ldrb r0, [r0]; bx lr */

__attribute__((noinline)) uint32_t FUN_000ef176(uint32_t a0)
{
    register uint32_t v1 = POOL("r1", "ldr r1, [pc, #0x254]");
    *(uint8_t *)(v1 + 0x0) = a0;
    EPILOGUE("bx lr");
    register uint32_t v2 = POOL("r0", "ldr r0, [pc, #0x24c]");
    register uint32_t v3 = *(uint8_t *)(v2 + 0x0);
    return (uint32_t)v3;
}

/* 0x080ef44e (10 bytes): cmp r0, #5; bge #0xef456; ldr r2, [pc, #0x98]; strb r1, [r2, r0]; bx lr */

__attribute__((noinline)) uint32_t FUN_000ef44e(uint32_t a0) {
    __asm volatile("cmp r0, #5" :  :  : "cc", "memory");
    __asm volatile("bge .+6" :  :  : "cc");
    register uint32_t p0 = POOL("r2", "ldr r2, [pc, #0x98]");
    __asm volatile("strb r1, [r2, r0]" :  :  : "cc", "memory");
    return a0;
}
/* 0x080ef4d4 (10 bytes): nop ; cmp r1, #5; bne #0xef4dc; movs r0, #0; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000ef4d4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "cmp r1, #5\n"
        "bne .+0x4\n"
        "movs r0, #0\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x080ef5e6 (72 bytes): adds r0, r4, #1; uxtb r5, r0; cmp r5, #0x14; ble #0xef5fc; movs r0, #3; ldr r1, [pc, #0x31c]; strb r0, [r1]; movs r0, #1; ldr r1, [pc, #0x308]; strb r0, [r1]; b #0xef632; ldr r0, [pc, #0x2dc]; ldr r0, [r0]; lsrs r0, r4; tst.w r0, #1; beq #0xef62a; bl #0xe7e46; movs r1, #1; mov r0, r5; bl #0xe7e68; bl #0xe7dc2; cmp r0, #2; beq #0xef622; movs r0, #2; ldr r1, [pc, #0x2f0]; strb r0, [r1]; movs r0, #1; ldr r1, [pc, #0x2d8]; strb r0, [r1]; b #0xef632; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_000ef5e6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1c60\n"
        "uxtb r5, r0\n"
        "cmp r5, #0x14\n"
        "ble .+0x10\n"
        "movs r0, #3\n"
        "ldr r1, [pc, #0x31c]\n"
        "strb r0, [r1]\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x308]\n"
        "strb r0, [r1]\n"
        "b .+0x38\n"
        "ldr r0, [pc, #0x2dc]\n"
        "ldr r0, [r0]\n"
        "lsrs r0, r4\n"
        "tst.w r0, #1\n"
        "beq .+0x24\n"
        "bl FUN_000e7e46\n"
        "movs r1, #1\n"
        "mov r0, r5\n"
        "bl FUN_000e7e68\n"
        "bl FUN_000e7dc2\n"
        "cmp r0, #2\n"
        "beq .+0x8\n"
        "movs r0, #2\n"
        "ldr r1, [pc, #0x2f0]\n"
        "strb r0, [r1]\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x2d8]\n"
        "strb r0, [r1]\n"
        "b .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x080ef6b0 (72 bytes): adds r0, r4, #1; uxtb r5, r0; cmp r5, #0x14; ble #0xef6c6; movs r0, #3; ldr r1, [pc, #0x25c]; strb r0, [r1]; movs r0, #1; ldr r1, [pc, #0x238]; strb r0, [r1]; b #0xef6fc; ldr r0, [pc, #0x218]; ldr r0, [r0]; lsrs r0, r4; tst.w r0, #1; beq #0xef6f4; bl #0xf96c0; movs r1, #1; mov r0, r5; bl #0xf967a; bl #0xf961e; cmp r0, #7; beq #0xef6ec; movs r0, #2; ldr r1, [pc, #0x22c]; strb r0, [r1]; movs r0, #1; ldr r1, [pc, #0x20c]; strb r0, [r1]; b #0xef6fc; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_000ef6b0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1c60\n"
        "uxtb r5, r0\n"
        "cmp r5, #0x14\n"
        "ble .+0x10\n"
        "movs r0, #3\n"
        "ldr r1, [pc, #0x25c]\n"
        "strb r0, [r1]\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x238]\n"
        "strb r0, [r1]\n"
        "b .+0x38\n"
        "ldr r0, [pc, #0x218]\n"
        "ldr r0, [r0]\n"
        "lsrs r0, r4\n"
        "tst.w r0, #1\n"
        "beq .+0x24\n"
        "bl FUN_000f96c0\n"
        "movs r1, #1\n"
        "mov r0, r5\n"
        "bl FUN_000f967a\n"
        "bl FUN_000f961e\n"
        "cmp r0, #7\n"
        "beq .+0x8\n"
        "movs r0, #2\n"
        "ldr r1, [pc, #0x22c]\n"
        "strb r0, [r1]\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x20c]\n"
        "strb r0, [r1]\n"
        "b .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x080ef9a2 (68 bytes): ldr r0, [pc, #0x37c]; ldr r1, [pc, #0x370]; str r0, [r1]; ldr r0, [pc, #0x378]; ldrb r0, [r0]; mov.w r1, #0xff00; and.w r0, r1, r0, lsl #8; ldr r1, [pc, #0x360]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x35c]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0xd2; bl #0x98ad4; movs r0, #0; ldr r1, [pc, #0x344]; strb r0, [r1]; ldr r1, [pc, #0x358]; strb r0, [r1]; bl #0xe7d9c; bl #0xe7e46; bl #0xef4f4; movs r0, #0; ldr r1, [pc, #0x340]; strb r0, [r1]; b #0xef988 */

__attribute__((noinline)) void FUN_000ef9a2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t a = POOL("r0", "ldr r0, [pc, #0x37c]");
    *(volatile uint32_t *)POOL("r1", "ldr r1, [pc, #0x370]") = a;
    register uint32_t x = POOL("r0", "ldr r0, [pc, #0x378]\n\tldrb r0, [r0]");
    register uint32_t m = ({ register uint32_t v __asm__("r1"); __asm volatile("mov.w %0, %1" : "=r"(v) : "I"(0xff00u)); v; });
    register uint32_t v = ({ register uint32_t o __asm__("r0"); __asm volatile("and.w r0, r1, r0, lsl #8" : "=r"(o) : "0"(x), "r"(m)); o; });
    register uint32_t e = POOL("r1", "ldr r1, [pc, #0x360]\n\tldr r1, [r1]");
    register uint32_t f = PIN("r0", v | e);
    volatile uint32_t *d = (volatile uint32_t *)POOL("r1", "ldr r1, [pc, #0x35c]");
    *d = f;
    register uint32_t h = PIN("r0", (uint32_t)d);
    register uint32_t a1 = PIN("r1", *(volatile uint32_t *)h);
    register uint32_t a0 = PINI("r0", 0xd2u);
    CALL0(FUN_00098ad4);
    register uint32_t z = PINI("r0", 0u);
    __asm volatile("strb %0, [%1]" :: "r"(z), "r"(POOL("r1", "ldr r1, [pc, #0x344]")) : "memory");
    __asm volatile("strb %0, [%1]" :: "r"(z), "r"(POOL("r1", "ldr r1, [pc, #0x358]")) : "memory");
    CALL0(FUN_000e7d9c);
    CALL0(FUN_000e7e46);
    CALL0(FUN_000ef4f4);
    __asm volatile("strb %0, [%1]" :: "r"(PINI("r0", 0u)), "r"(POOL("r1", "ldr r1, [pc, #0x340]")) : "memory");
    EPILOGUE("b .-0x5c");
    UNR;
}

/* 0x080ef9f8 (12 bytes): ldr r0, [pc, #0x324]; ldr r1, [pc, #0x31c]; str r0, [r1]; bl #0xe7da4; cbz r0, #0xefa0c */

__attribute__((noinline)) void FUN_000ef9f8(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000e7da4();
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x324]");
    register uint32_t v2 = POOL("r1", "ldr r1, [pc, #0x31c]");
    *(uint32_t *)(v2 + 0x0) = v1;
    register uint32_t v3 = CALL0(FUN_000e7da4);
    register uint32_t v4 = PIN("r0", v3);
    EPILOGUE("cbz r0, .+0xa");
    UNR;
}

/* 0x080efa9a (74 bytes): ldr r0, [pc, #0x284]; subs r0, r0, #2; ldr r1, [pc, #0x290]; str r0, [r1]; ldr r0, [pc, #0x270]; ldrb r0, [r0]; mov.w r1, #0xff00; and.w r0, r1, r0, lsl #8; ldr r1, [pc, #0x280]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x278]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0xd2; bl #0x98ad4; movs r0, #0; ldr r1, [pc, #0x264]; strb r0, [r1]; ldr r1, [pc, #0x268]; strb r0, [r1]; ldr r1, [pc, #0x268]; strb r0, [r1]; bl #0xf9616; bl #0xf96c0; bl #0xef4fc; movs r0, #0; ldr r1, [pc, #0x234]; strb r0, [r1]; b #0xefa7e */

__attribute__((noinline)) void FUN_000efa9a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("ldr r0, [pc, #0x284]\n.inst.n 0x1e80\nldr r1, [pc, #0x290]\nstr r0, [r1]\nldr r0, [pc, #0x270]\nldrb r0, [r0]\nmov.w r1, #0xff00\nand.w r0, r1, r0, lsl #8\nldr r1, [pc, #0x280]\nldr r1, [r1]\norrs r0, r1\nldr r1, [pc, #0x278]\nstr r0, [r1]\nmov r0, r1\nldr r1, [r0]\nmovs r0, #0xd2\n");
    uint32_t FUN_00098ad4();
    register uint32_t c0 = CALL0(FUN_00098ad4);
    (void)c0;
    EPILOGUE("movs r0, #0\nldr r1, [pc, #0x264]\nstrb r0, [r1]\nldr r1, [pc, #0x268]\nstrb r0, [r1]\nldr r1, [pc, #0x268]\nstrb r0, [r1]\n");
    uint32_t FUN_000f9616();
    register uint32_t c1 = CALL0(FUN_000f9616);
    (void)c1;
    uint32_t FUN_000f96c0();
    register uint32_t c2 = CALL0(FUN_000f96c0);
    (void)c2;
    uint32_t FUN_000ef4fc();
    register uint32_t c3 = CALL0(FUN_000ef4fc);
    (void)c3;
    EPILOGUE("movs r0, #0\nldr r1, [pc, #0x234]\nstrb r0, [r1]\nb .-0x64\n");
    UNR;
}

/* 0x080efaf8 (158 bytes): ldr r0, [pc, #0x224]; subs r0, r0, #2; ldr r1, [pc, #0x230]; str r0, [r1]; ldr r0, [pc, #0x234]; ldrb r1, [r0]; ldrb r0, [r0]; adds r0, r0, #1; ldr r2, [pc, #0x22c]; strb r0, [r2]; cmp r1, #5; bne #0xefb20; ldr r0, [pc, #0x220]; ldrb r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x21c]; strb r0, [r1]; movs r0, #0; mov r1, r2; strb r0, [r1]; bl #0xf9610; cmp r0, #1; bne #0xefb4e; ldr r0, [pc, #0x208]; ldrb r0, [r0]; cmp r0, #0x64; bge #0xefb42; ldr r0, [pc, #0x200]; ldrb r0, [r0]; adds r0, #0x21; ldr r1, [pc, #0x1fc]; strb r0, [r1]; movs r0, #0; ldr r1, [pc, #0x1f8]; strb r0, [r1]; b #0xefb5c; movs r0, #1; ldr r1, [pc, #0x1cc]; strb r0, [r1]; bl #0x103cb4; b #0xefb5c; bl #0xf9610; cmp r0, #3; bne #0xefb5c; movs r0, #4; ldr r1, [pc, #0x1b8]; strb r0, [r1]; ldr r0, [pc, #0x1b4]; ldrb r0, [r0]; mov.w r1, #0xff00; and.w r0, r1, r0, lsl #8; ldr r1, [pc, #0x1c4]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x1c0]; str r0, [r1]; ldr r0, [pc, #0x1c0]; ldrb r0, [r0]; mov.w r1, #0xff0000; and.w r0, r1, r0, lsl #16; ldr r1, [pc, #0x1b0]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x1a8]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0xd2; bl #0x98ad4; nop ; b #0xefa7e */

__attribute__((noinline)) void FUN_000efaf8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("ldr r0, [pc, #0x224]\n.inst.n 0x1e80\nldr r1, [pc, #0x230]\nstr r0, [r1]\nldr r0, [pc, #0x234]\nldrb r1, [r0]\nldrb r0, [r0]\n.inst.n 0x1c40\nldr r2, [pc, #0x22c]\nstrb r0, [r2]\ncmp r1, #5\nbne .+0x12\nldr r0, [pc, #0x220]\nldrb r0, [r0]\n.inst.n 0x1c40\nldr r1, [pc, #0x21c]\nstrb r0, [r1]\nmovs r0, #0\nmov r1, r2\nstrb r0, [r1]\n");
    register uint32_t c0 = CALL0R("0xf009fd76");
    (void)c0;
    EPILOGUE("cmp r0, #1\nbne .+0x28\nldr r0, [pc, #0x208]\nldrb r0, [r0]\ncmp r0, #0x64\nbge .+0x14\nldr r0, [pc, #0x200]\nldrb r0, [r0]\nadds r0, #0x21\nldr r1, [pc, #0x1fc]\nstrb r0, [r1]\nmovs r0, #0\nldr r1, [pc, #0x1f8]\nstrb r0, [r1]\nb .+0x1c\nmovs r0, #1\nldr r1, [pc, #0x1cc]\nstrb r0, [r1]\n");
    uint32_t FUN_00103cb4();
    register uint32_t c1 = CALL0(FUN_00103cb4);
    (void)c1;
    EPILOGUE("b .+0x10\n");
    register uint32_t c2 = CALL0R("0xf009fd5f");
    (void)c2;
    EPILOGUE("cmp r0, #3\nbne .+0x8\nmovs r0, #4\nldr r1, [pc, #0x1b8]\nstrb r0, [r1]\nldr r0, [pc, #0x1b4]\nldrb r0, [r0]\nmov.w r1, #0xff00\nand.w r0, r1, r0, lsl #8\nldr r1, [pc, #0x1c4]\nldr r1, [r1]\norrs r0, r1\nldr r1, [pc, #0x1c0]\nstr r0, [r1]\nldr r0, [pc, #0x1c0]\nldrb r0, [r0]\nmov.w r1, #0xff0000\nand.w r0, r1, r0, lsl #16\nldr r1, [pc, #0x1b0]\nldr r1, [r1]\norrs r0, r1\nldr r1, [pc, #0x1a8]\nstr r0, [r1]\nmov r0, r1\nldr r1, [r0]\nmovs r0, #0xd2\n");
    uint32_t FUN_00098ad4();
    register uint32_t c3 = CALL0(FUN_00098ad4);
    (void)c3;
    EPILOGUE("nop \nb .-0x116\n");
    UNR;
}

/* 0x080efbba (74 bytes): ldr r0, [pc, #0x164]; subs r0, r0, #1; ldr r1, [pc, #0x184]; str r0, [r1]; ldr r0, [pc, #0x17c]; ldrb r0, [r0]; mov.w r1, #0xff00; and.w r0, r1, r0, lsl #8; ldr r1, [pc, #0x174]; ldr r1, [r1]; orrs r0, r1; ldr r1, [pc, #0x16c]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0xd2; bl #0x98ad4; movs r0, #0; ldr r1, [pc, #0x154]; strb r0, [r1]; ldr r1, [pc, #0x15c]; strb r0, [r1]; ldr r1, [pc, #0x15c]; strb r0, [r1]; bl #0xf92e4; bl #0xf947c; bl #0xef504; movs r0, #0; ldr r1, [pc, #0x140]; strb r0, [r1]; b #0xefb9e */

__attribute__((noinline)) void FUN_000efbba(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("ldr r0, [pc, #0x164]\n.inst.n 0x1e40\nldr r1, [pc, #0x184]\nstr r0, [r1]\nldr r0, [pc, #0x17c]\nldrb r0, [r0]\nmov.w r1, #0xff00\nand.w r0, r1, r0, lsl #8\nldr r1, [pc, #0x174]\nldr r1, [r1]\norrs r0, r1\nldr r1, [pc, #0x16c]\nstr r0, [r1]\nmov r0, r1\nldr r1, [r0]\nmovs r0, #0xd2\n");
    uint32_t FUN_00098ad4();
    register uint32_t c0 = CALL0(FUN_00098ad4);
    (void)c0;
    EPILOGUE("movs r0, #0\nldr r1, [pc, #0x154]\nstrb r0, [r1]\nldr r1, [pc, #0x15c]\nstrb r0, [r1]\nldr r1, [pc, #0x15c]\nstrb r0, [r1]\n");
    uint32_t FUN_000f92e4();
    register uint32_t c1 = CALL0(FUN_000f92e4);
    (void)c1;
    uint32_t FUN_000f947c();
    register uint32_t c2 = CALL0(FUN_000f947c);
    (void)c2;
    uint32_t FUN_000ef504();
    register uint32_t c3 = CALL0(FUN_000ef504);
    (void)c3;
    EPILOGUE("movs r0, #0\nldr r1, [pc, #0x140]\nstrb r0, [r1]\nb .-0x64\n");
    UNR;
}

/* 0x080efc18 (46 bytes): ldr r0, [pc, #0x104]; subs r0, r0, #1; ldr r1, [pc, #0x124]; str r0, [r1]; ldr r0, [pc, #0x128]; ldrb r1, [r0]; ldrb r0, [r0]; adds r0, r0, #1; ldr r2, [pc, #0x120]; strb r0, [r2]; cmp r1, #5; bne #0xefc40; ldr r0, [pc, #0x114]; ldrb r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x110]; strb r0, [r1]; movs r0, #0; mov r1, r2; strb r0, [r1]; bl #0xf9352; cbnz r0, #0xefc68 */

__attribute__((noinline)) void FUN_000efc18(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("ldr r0, [pc, #0x104]\n.inst.n 0x1e40\nldr r1, [pc, #0x124]\nstr r0, [r1]\nldr r0, [pc, #0x128]\nldrb r1, [r0]\nldrb r0, [r0]\n.inst.n 0x1c40\nldr r2, [pc, #0x120]\nstrb r0, [r2]\ncmp r1, #5\nbne .+0x12\nldr r0, [pc, #0x114]\nldrb r0, [r0]\n.inst.n 0x1c40\nldr r1, [pc, #0x110]\nstrb r0, [r1]\nmovs r0, #0\nmov r1, r2\nstrb r0, [r1]\n");
    register uint32_t c0 = CALL0R("0xf009fb87");
    (void)c0;
    EPILOGUE("cbnz r0, .+0x24\n");
    UNR;
}

/* 0x080efd8e (30 bytes): ldr r0, [pc, #0x3b8]; ldr r0, [r0]; tst.w r0, #-0x80000000; beq #0xefda0; ldr r0, [pc, #0x3b4]; ldr r1, [pc, #0x3ac]; str r0, [r1]; b #0xefda6; ldr r0, [pc, #0x3a0]; ldr r1, [pc, #0x3a4]; str r0, [r1]; bl #0xf949e; cbz r0, #0xefdf2 */

__attribute__((noinline)) void FUN_000efd8e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("ldr r0, [pc, #0x3b8]\nldr r0, [r0]\ntst.w r0, #-0x80000000\nbeq .+0xa\nldr r0, [pc, #0x3b4]\nldr r1, [pc, #0x3ac]\nstr r0, [r1]\nb .+0x8\nldr r0, [pc, #0x3a0]\nldr r1, [pc, #0x3a4]\nstr r0, [r1]");
    uint32_t FUN_000f949e();
    register uint32_t c = CALL0(FUN_000f949e);
    (void)c;
    EPILOGUE("cbz r0, .+0x48");
    UNR;
}

/* 0x080eff58 (40 bytes): ldr r0, [pc, #0x204]; ldrb r0, [r0]; cmp r0, r4; beq #0xeff7a; ldr r0, [pc, #0x200]; ldrb r0, [r0]; cmp r0, #1; beq #0xeff76; ldr r0, [pc, #0x1f8]; ldrb r0, [r0]; cmp r0, #2; beq #0xeff76; movs r0, #0; ldr r1, [pc, #0x1f0]; strb r0, [r1]; ldr r0, [pc, #0x1e8]; strb r4, [r0]; ldr r0, [pc, #0x1e8]; ldrb r0, [r0]; cbnz r0, #0xeff84 */

__attribute__((noinline)) void FUN_000eff58(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x204]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, r4\n"
        "beq .+0x1c\n"
        "ldr r0, [pc, #0x200]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #1\n"
        "beq .+0x10\n"
        "ldr r0, [pc, #0x1f8]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #2\n"
        "beq .+0x8\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x1f0]\n"
        "strb r0, [r1]\n"
        "ldr r0, [pc, #0x1e8]\n"
        "strb r4, [r0]\n"
        "ldr r0, [pc, #0x1e8]\n"
        "ldrb r0, [r0]\n"
        "cbnz r0, .+0x6\n"
    );
    UNR;
}

/* 0x080f01a0 (40 bytes): ldr r0, [pc, #0x3f0]; ldrb r0, [r0]; cmp r0, r4; beq #0xf01c2; ldr r0, [pc, #0x3ec]; ldrb r0, [r0]; cmp r0, #1; beq #0xf01be; ldr r0, [pc, #0x3e4]; ldrb r0, [r0]; cmp r0, #2; beq #0xf01be; movs r0, #0; ldr r1, [pc, #0x3dc]; strb r0, [r1]; ldr r0, [pc, #0x3d4]; strb r4, [r0]; ldr r0, [pc, #0x3d4]; ldrb r0, [r0]; cbnz r0, #0xf01cc */

__attribute__((noinline)) void FUN_000f01a0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x3f0]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, r4\n"
        "beq .+0x1c\n"
        "ldr r0, [pc, #0x3ec]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #1\n"
        "beq .+0x10\n"
        "ldr r0, [pc, #0x3e4]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #2\n"
        "beq .+0x8\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x3dc]\n"
        "strb r0, [r1]\n"
        "ldr r0, [pc, #0x3d4]\n"
        "strb r4, [r0]\n"
        "ldr r0, [pc, #0x3d4]\n"
        "ldrb r0, [r0]\n"
        "cbnz r0, .+0x6\n"
    );
    UNR;
}

/* 0x080f064a (322 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x17c]; str r0, [r1]; ldr r0, [pc, #0x178]; ldr r0, [r0]; uxtb r1, r4; orrs r0, r1; ldr r1, [pc, #0x170]; str r0, [r1]; mov r0, r1; ldr r0, [r0]; ldr r1, [pc, #0x16c]; ldrb r1, [r1]; mov.w r2, #0xf00; and.w r1, r2, r1, lsl #8; orrs r0, r1; ldr r1, [pc, #0x158]; str r0, [r1]; mov r0, r1; ldr r0, [r0]; ldr r1, [pc, #0x158]; ldr r1, [r1]; ldr r2, [pc, #0x158]; and.w r1, r2, r1, lsl #12; orrs r0, r1; ldr r1, [pc, #0x144]; str r0, [r1]; mov r0, r1; ldr r1, [r0]; movs r0, #0xce; bl #0x98ad4; bl #0xefeae; bl #0xf9590; ldr r1, [pc, #0x138]; str r0, [r1]; mov r0, sp; bl #0xf93da; mov r5, r0; ldr r0, [pc, #0x124]; ldr r0, [r0, #4]; tst.w r0, #-0x80000000; beq #0xf06b8; movs r0, #0; ldr r1, [pc, #0x118]; str r0, [r1, #4]; b #0xf06c0; mov.w r0, #-0x80000000; ldr r1, [pc, #0x10c]; str r0, [r1, #4]; ldr r0, [pc, #0x108]; ldr r0, [r0, #4]; ldrh.w r1, [sp, #2]; subw r1, r1, #0x7c1; and r1, r1, #0x7f; orrs r0, r1; ldr r1, [pc, #0xf8]; str r0, [r1, #4]; mov r0, r1; ldr r0, [r0, #4]; ldrb.w r1, [sp]; mov.w r2, #0x780; and.w r1, r2, r1, lsl #7; orrs r0, r1; ldr r1, [pc, #0xe0]; str r0, [r1, #4]; mov r0, r1; ldr r0, [r0, #4]; ldrb.w r1, [sp, #1]; mov.w r2, #0xf800; and.w r1, r2, r1, lsl #11; orrs r0, r1; ldr r1, [pc, #0xcc]; str r0, [r1, #4]; mov r0, r1; ldr r0, [r0, #4]; ldrb.w r1, [sp, #4]; lsls r2, r2, #5; and.w r1, r2, r1, lsl #16; orrs r0, r1; ldr r1, [pc, #0xb8]; str r0, [r1, #4]; mov r0, r1; ldr r0, [r0, #4]; ldrb.w r1, [sp, #5]; mov.w r2, #0x7e00000; and.w r1, r2, r1, lsl #21; orrs r0, r1; ldr r1, [pc, #0xa0]; str r0, [r1, #4]; mov r0, r1; ldr r1, [r0, #4]; movs r0, #0xcf; bl #0x98ad4; ldr r0, [pc, #0x94]; ldr r0, [r0, #8]; tst.w r0, #-0x80000000; beq #0xf0748; movs r0, #0; ldr r1, [pc, #0x88]; str r0, [r1, #8]; b #0xf0750; mov.w r0, #-0x80000000; ldr r1, [pc, #0x7c]; str r0, [r1, #8]; ldr r0, [pc, #0x78]; ldr r0, [r0, #8]; ldrb.w r1, [sp, #6]; orrs r0, r1; ldr r1, [pc, #0x70]; str r0, [r1, #8]; mov r0, r1; ldr r0, [r0, #8]; ldr r2, [pc, #0x78]; ldr r1, [sp, #8]; and.w r1, r2, r1, lsl #8; orrs r0, r1; ldr r1, [pc, #0x5c]; str r0, [r1, #8]; mov r0, r1; ldr r1, [r0, #8]; movs r0, #0xd0; bl #0x98ad4; bl #0xefcb0; bl #0xefb96; bl #0xefa76; bl #0xef980; pop {r1, r2, r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_000f064a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov.w r0, #-0x80000000\n"
        "ldr r1, [pc, #0x17c]\n"
        "str r0, [r1]\n"
        "ldr r0, [pc, #0x178]\n"
        "ldr r0, [r0]\n"
        "uxtb r1, r4\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0x170]\n"
        "str r0, [r1]\n"
        "mov r0, r1\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0x16c]\n"
        "ldrb r1, [r1]\n"
        "mov.w r2, #0xf00\n"
        "and.w r1, r2, r1, lsl #8\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0x158]\n"
        "str r0, [r1]\n"
        "mov r0, r1\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0x158]\n"
        "ldr r1, [r1]\n"
        "ldr r2, [pc, #0x158]\n"
        "and.w r1, r2, r1, lsl #12\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0x144]\n"
        "str r0, [r1]\n"
        "mov r0, r1\n"
        "ldr r1, [r0]\n"
        "movs r0, #0xce\n"
        "bl FUN_00098ad4\n"
        "bl FUN_000efeae\n"
        "bl FUN_000f9590\n"
        "ldr r1, [pc, #0x138]\n"
        "str r0, [r1]\n"
        "mov r0, sp\n"
        "bl FUN_000f93da\n"
        "mov r5, r0\n"
        "ldr r0, [pc, #0x124]\n"
        "ldr r0, [r0, #4]\n"
        "tst.w r0, #-0x80000000\n"
        "beq .+0xa\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x118]\n"
        "str r0, [r1, #4]\n"
        "b .+0xa\n"
        "mov.w r0, #-0x80000000\n"
        "ldr r1, [pc, #0x10c]\n"
        "str r0, [r1, #4]\n"
        "ldr r0, [pc, #0x108]\n"
        "ldr r0, [r0, #4]\n"
        "ldrh.w r1, [sp, #2]\n"
        "subw r1, r1, #0x7c1\n"
        "and r1, r1, #0x7f\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0xf8]\n"
        "str r0, [r1, #4]\n"
        "mov r0, r1\n"
        "ldr r0, [r0, #4]\n"
        "ldrb.w r1, [sp]\n"
        "mov.w r2, #0x780\n"
        "and.w r1, r2, r1, lsl #7\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0xe0]\n"
        "str r0, [r1, #4]\n"
        "mov r0, r1\n"
        "ldr r0, [r0, #4]\n"
        "ldrb.w r1, [sp, #1]\n"
        "mov.w r2, #0xf800\n"
        "and.w r1, r2, r1, lsl #11\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0xcc]\n"
        "str r0, [r1, #4]\n"
        "mov r0, r1\n"
        "ldr r0, [r0, #4]\n"
        "ldrb.w r1, [sp, #4]\n"
        "lsls r2, r2, #5\n"
        "and.w r1, r2, r1, lsl #16\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0xb8]\n"
        "str r0, [r1, #4]\n"
        "mov r0, r1\n"
        "ldr r0, [r0, #4]\n"
        "ldrb.w r1, [sp, #5]\n"
        "mov.w r2, #0x7e00000\n"
        "and.w r1, r2, r1, lsl #21\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0xa0]\n"
        "str r0, [r1, #4]\n"
        "mov r0, r1\n"
        "ldr r1, [r0, #4]\n"
        "movs r0, #0xcf\n"
        "bl FUN_00098ad4\n"
        "ldr r0, [pc, #0x94]\n"
        "ldr r0, [r0, #8]\n"
        "tst.w r0, #-0x80000000\n"
        "beq .+0xa\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x88]\n"
        "str r0, [r1, #8]\n"
        "b .+0xa\n"
        "mov.w r0, #-0x80000000\n"
        "ldr r1, [pc, #0x7c]\n"
        "str r0, [r1, #8]\n"
        "ldr r0, [pc, #0x78]\n"
        "ldr r0, [r0, #8]\n"
        "ldrb.w r1, [sp, #6]\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0x70]\n"
        "str r0, [r1, #8]\n"
        "mov r0, r1\n"
        "ldr r0, [r0, #8]\n"
        "ldr r2, [pc, #0x78]\n"
        "ldr r1, [sp, #8]\n"
        "and.w r1, r2, r1, lsl #8\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0x5c]\n"
        "str r0, [r1, #8]\n"
        "mov r0, r1\n"
        "ldr r1, [r0, #8]\n"
        "movs r0, #0xd0\n"
        "bl FUN_00098ad4\n"
        "bl FUN_000efcb0\n"
        "bl FUN_000efb96\n"
        "bl FUN_000efa76\n"
        "bl FUN_000ef980\n"
        "pop {r1, r2, r3, r4, r5, pc}\n"
    );
    UNR;
}

/* 0x080f0840 (108 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x60]; ldrb r0, [r0]; cmp r4, r0; beq #0xf0852; movs r6, #1; b #0xf0854; movs r6, #0; ldr r0, [pc, #0x50]; strb r4, [r0]; cmp r4, #0x47; beq #0xf0882; bgt #0xf086c; cmp r4, #0x3a; beq #0xf087c; cmp r4, #0x3d; beq #0xf087e; cmp r4, #0x40; bne #0xf0894; b #0xf0880; cmp r4, #0x5b; beq #0xf087a; cmp r4, #0x80; beq #0xf0884; cmp r4, #0x81; bne #0xf0894; b #0xf0886; b #0xf089a; nop ; nop ; nop ; nop ; nop ; mov r0, r4; bl #0x94034; movs r0, #0x5b; bl #0x956ac; b #0xf089a; bl #0x943cc; nop ; nop ; pop.w {r4, r5, r6, r7, r8, pc}; movs r4, #0x74; strb r6, [r6, #2]; movs r4, #0xad; strb r6, [r6, #2]; movs r4, #0xac; strb r6, [r6, #2] */

__attribute__((noinline)) void FUN_000f0840(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x60]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0x50]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0x47\n"
        "beq .+0x28\n"
        "bgt .+0x10\n"
        "cmp r4, #0x3a\n"
        "beq .+0x1c\n"
        "cmp r4, #0x3d\n"
        "beq .+0x1a\n"
        "cmp r4, #0x40\n"
        "bne .+0x2c\n"
        "b .+0x16\n"
        "cmp r4, #0x5b\n"
        "beq .+0xc\n"
        "cmp r4, #0x80\n"
        "beq .+0x12\n"
        "cmp r4, #0x81\n"
        "bne .+0x1e\n"
        "b .+0xe\n"
        "b .+0x20\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "movs r0, #0x5b\n"
        "bl FUN_000956ac\n"
        "b .+0x8\n"
        "bl FUN_000943cc\n"
        "nop \n"
        "nop \n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "movs r4, #0x74\n"
        "strb r6, [r6, #2]\n"
        "movs r4, #0xad\n"
        "strb r6, [r6, #2]\n"
        "movs r4, #0xac\n"
        "strb r6, [r6, #2]\n"
    );
    UNR;
}

/* 0x080f08d6 (40 bytes): movs r4, #0x1c; b #0xf08f8; ldr r0, [pc, #0x3b0]; ldrb r0, [r0]; cmp r0, r4; bne #0xf08ec; movs r1, #1; mov r0, r4; bl #0x97684; b #0xf08f4; movs r1, #0; mov r0, r4; bl #0x97684; adds r0, r4, #1; uxtb r4, r0; cmp r4, #0x24; blt #0xf08da; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f08d6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r4, #0x1c\n"
        "b .+0x20\n"
        "ldr r0, [pc, #0x3b0]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, r4\n"
        "bne .+0xc\n"
        "movs r1, #1\n"
        "mov r0, r4\n"
        "bl FUN_00097684\n"
        "b .+0xa\n"
        "movs r1, #0\n"
        "mov r0, r4\n"
        "bl FUN_00097684\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
        "cmp r4, #0x24\n"
        "blt .-0x20\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080f0922 (130 bytes): ldr r0, [pc, #0x378]; ldr r0, [r0]; cmp.w r0, #0x3e8; blo #0xf095e; movs r0, #0; bl #0xa470e; ldr r1, [pc, #0x36c]; ldr r1, [r1]; add r0, r1; ldr r1, [pc, #0x364]; str r0, [r1]; movs r0, #1; bl #0xa470e; ldr r1, [pc, #0x360]; ldr r1, [r1]; add r0, r1; ldr r1, [pc, #0x358]; str r0, [r1]; movs r0, #0; ldr r1, [pc, #0x34c]; str r0, [r1]; ldr r0, [pc, #0x354]; ldrb r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x34c]; strb r0, [r1]; b #0xf0968; ldr r0, [pc, #0x33c]; ldr r0, [r0]; add r0, r4; ldr r1, [pc, #0x334]; str r0, [r1]; ldr r0, [pc, #0x33c]; ldrb r0, [r0]; cmp r0, #0x3c; bne #0xf09a2; ldr r0, [pc, #0x32c]; ldr r0, [r0]; ldr r1, [pc, #0x330]; ldrb r1, [r1]; sdiv r0, r0, r1; sxth r0, r0; ldr r1, [pc, #0x314]; strh r0, [r1]; ldr r0, [pc, #0x320]; ldr r0, [r0]; ldr r1, [pc, #0x320]; ldrb r1, [r1]; sdiv r0, r0, r1; sxth r0, r0; ldr r1, [pc, #0x304]; strh r0, [r1]; movs r0, #0; ldr r1, [pc, #0x310]; strb r0, [r1]; ldr r1, [pc, #0x304]; str r0, [r1]; ldr r1, [pc, #0x304]; str r0, [r1]; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f0922(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x378]\n"
        "ldr r0, [r0]\n"
        "cmp.w r0, #0x3e8\n"
        "blo .+0x34\n"
        "movs r0, #0\n"
        "bl FUN_000a470e\n"
        "ldr r1, [pc, #0x36c]\n"
        "ldr r1, [r1]\n"
        "add r0, r1\n"
        "ldr r1, [pc, #0x364]\n"
        "str r0, [r1]\n"
        "movs r0, #1\n"
        "bl FUN_000a470e\n"
        "ldr r1, [pc, #0x360]\n"
        "ldr r1, [r1]\n"
        "add r0, r1\n"
        "ldr r1, [pc, #0x358]\n"
        "str r0, [r1]\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x34c]\n"
        "str r0, [r1]\n"
        "ldr r0, [pc, #0x354]\n"
        "ldrb r0, [r0]\n"
        ".inst.n 0x1c40\n"
        "ldr r1, [pc, #0x34c]\n"
        "strb r0, [r1]\n"
        "b .+0xc\n"
        "ldr r0, [pc, #0x33c]\n"
        "ldr r0, [r0]\n"
        "add r0, r4\n"
        "ldr r1, [pc, #0x334]\n"
        "str r0, [r1]\n"
        "ldr r0, [pc, #0x33c]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #0x3c\n"
        "bne .+0x34\n"
        "ldr r0, [pc, #0x32c]\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0x330]\n"
        "ldrb r1, [r1]\n"
        "sdiv r0, r0, r1\n"
        "sxth r0, r0\n"
        "ldr r1, [pc, #0x314]\n"
        "strh r0, [r1]\n"
        "ldr r0, [pc, #0x320]\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0x320]\n"
        "ldrb r1, [r1]\n"
        "sdiv r0, r0, r1\n"
        "sxth r0, r0\n"
        "ldr r1, [pc, #0x304]\n"
        "strh r0, [r1]\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x310]\n"
        "strb r0, [r1]\n"
        "ldr r1, [pc, #0x304]\n"
        "str r0, [r1]\n"
        "ldr r1, [pc, #0x304]\n"
        "str r0, [r1]\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080f09ee (234 bytes): add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x2bc]; ldrh.w r5, [r1, r0, lsl #1]; movs r0, #1; add.w r1, r4, r4, lsl #2; ldr r3, [pc, #0x2ac]; add.w r1, r3, r1, lsl #1; str r0, [sp]; ldrh r0, [r1, #8]; add.w r1, r4, r4, lsl #2; mov ip, r3; add.w r1, ip, r1, lsl #1; ldrh r1, [r1, #8]; adds r1, r1, #1; add.w ip, r4, r4, lsl #2; mov r8, r3; add.w ip, r8, ip, lsl #1; strh.w r1, [ip, #8]; add.w r1, r4, r4, lsl #2; add.w r1, r3, r1, lsl #1; ldrsh.w r2, [r1, #4]; mov r3, r7; mov r1, r5; bl #0x10025a; add.w r0, r4, r4, lsl #2; mov r1, r8; add.w r0, r1, r0, lsl #1; ldrh r0, [r0, #4]; adds r0, r0, #5; sxth r0, r0; add.w r1, r4, r4, lsl #2; mov r2, r8; add.w r1, r2, r1, lsl #1; strh r0, [r1, #4]; movs r0, #1; add.w r1, r4, r4, lsl #2; ldr r2, [pc, #0x254]; str r0, [sp]; ldrh.w r0, [r2, r1, lsl #1]; movs r3, #0; subs r2, r3, #5; mov r1, r6; bl #0x1001fa; add.w r0, r4, r4, lsl #2; mov r1, r8; ldrh.w r0, [r1, r0, lsl #1]; adds r0, r0, #5; add.w r1, r4, r4, lsl #2; mov r2, r8; strh.w r0, [r2, r1, lsl #1]; add.w r0, r4, r4, lsl #2; mov r1, r2; ldrh.w r0, [r1, r0, lsl #1]; cmp.w r0, #0x12c; bgt #0xf0aa0; add.w r0, r4, r4, lsl #2; add.w r0, r1, r0, lsl #1; ldrh r0, [r0, #2]; cmp r0, #0; ble #0xf0ad4; movs r0, #1; add.w r1, r4, r4, lsl #2; ldr r2, [pc, #0x208]; add.w r1, r2, r1, lsl #1; str r0, [sp]; ldrh r0, [r1, #2]; movs r3, #0; subs r2, r3, #5; mov r1, r6; bl #0x1001fa; add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x1ec]; add.w r0, r1, r0, lsl #1; ldrh r0, [r0, #2]; adds r0, r0, #5; add.w r1, r4, r4, lsl #2; ldr r2, [pc, #0x1dc]; add.w r1, r2, r1, lsl #1; strh r0, [r1, #2]; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_000f09ee(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r1, [pc, #0x2bc]\n"
        "ldrh.w r5, [r1, r0, lsl #1]\n"
        "movs r0, #1\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r3, [pc, #0x2ac]\n"
        "add.w r1, r3, r1, lsl #1\n"
        "str r0, [sp]\n"
        "ldrh r0, [r1, #8]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "mov ip, r3\n"
        "add.w r1, ip, r1, lsl #1\n"
        "ldrh r1, [r1, #8]\n"
        ".inst.n 0x1c49\n"
        "add.w ip, r4, r4, lsl #2\n"
        "mov r8, r3\n"
        "add.w ip, r8, ip, lsl #1\n"
        "strh.w r1, [ip, #8]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "add.w r1, r3, r1, lsl #1\n"
        "ldrsh.w r2, [r1, #4]\n"
        "mov r3, r7\n"
        "mov r1, r5\n"
        "bl FUN_0010025a\n"
        "add.w r0, r4, r4, lsl #2\n"
        "mov r1, r8\n"
        "add.w r0, r1, r0, lsl #1\n"
        "ldrh r0, [r0, #4]\n"
        ".inst.n 0x1d40\n"
        "sxth r0, r0\n"
        "add.w r1, r4, r4, lsl #2\n"
        "mov r2, r8\n"
        "add.w r1, r2, r1, lsl #1\n"
        "strh r0, [r1, #4]\n"
        "movs r0, #1\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r2, [pc, #0x254]\n"
        "str r0, [sp]\n"
        "ldrh.w r0, [r2, r1, lsl #1]\n"
        "movs r3, #0\n"
        ".inst.n 0x1f5a\n"
        "mov r1, r6\n"
        "bl FUN_001001fa\n"
        "add.w r0, r4, r4, lsl #2\n"
        "mov r1, r8\n"
        "ldrh.w r0, [r1, r0, lsl #1]\n"
        ".inst.n 0x1d40\n"
        "add.w r1, r4, r4, lsl #2\n"
        "mov r2, r8\n"
        "strh.w r0, [r2, r1, lsl #1]\n"
        "add.w r0, r4, r4, lsl #2\n"
        "mov r1, r2\n"
        "ldrh.w r0, [r1, r0, lsl #1]\n"
        "cmp.w r0, #0x12c\n"
        "bgt .+0x10\n"
        "add.w r0, r4, r4, lsl #2\n"
        "add.w r0, r1, r0, lsl #1\n"
        "ldrh r0, [r0, #2]\n"
        "cmp r0, #0\n"
        "ble .+0x36\n"
        "movs r0, #1\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r2, [pc, #0x208]\n"
        "add.w r1, r2, r1, lsl #1\n"
        "str r0, [sp]\n"
        "ldrh r0, [r1, #2]\n"
        "movs r3, #0\n"
        ".inst.n 0x1f5a\n"
        "mov r1, r6\n"
        "bl FUN_001001fa\n"
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r1, [pc, #0x1ec]\n"
        "add.w r0, r1, r0, lsl #1\n"
        "ldrh r0, [r0, #2]\n"
        ".inst.n 0x1d40\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r2, [pc, #0x1dc]\n"
        "add.w r1, r2, r1, lsl #1\n"
        "strh r0, [r1, #2]\n"
        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    UNR;
}

/* 0x080f0af6 (180 bytes): rsbs r1, r7, #0; adds r1, r1, #2; uxth r2, r1; add.w r1, r4, r4, lsl #2; ldr r3, [pc, #0x1a8]; add.w r1, r3, r1, lsl #1; ldrh r0, [r1, #8]; movs r3, #1; movs r1, #2; bl #0x10012c; add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x194]; add.w r0, r1, r0, lsl #1; ldrh r0, [r0, #8]; add.w r1, r4, r4, lsl #2; ldr r2, [pc, #0x18c]; add.w r1, r2, r1, lsl #1; ldrh r1, [r1, #6]; cmp r0, r1; blt #0xf0b3a; add.w r0, r4, r4, lsl #2; mov r1, r2; add.w r0, r1, r0, lsl #1; ldrh r6, [r0, #2]; b #0xf0b44; add.w r0, r4, r4, lsl #2; ldr r1, [pc, #0x170]; ldrh.w r6, [r1, r0, lsl #1]; movs r0, #1; add.w r1, r4, r4, lsl #2; ldr r7, [pc, #0x160]; add.w r1, r7, r1, lsl #1; str r0, [sp]; ldrh r0, [r1, #8]; add.w r1, r4, r4, lsl #2; mov ip, r7; add.w r1, ip, r1, lsl #1; ldrh r1, [r1, #8]; adds r1, r1, #1; add.w ip, r4, r4, lsl #2; mov r8, r7; add.w ip, r8, ip, lsl #1; strh.w r1, [ip, #8]; add.w r1, r4, r4, lsl #2; add.w r1, r7, r1, lsl #1; ldrsh.w r1, [r1, #6]; cmp r1, r5; bge #0xf0b8e; add.w r1, r4, r4, lsl #2; add.w r1, r7, r1, lsl #1; ldrsh.w r1, [r1, #6]; b #0xf0b90; mov r1, r5; mov r3, r1; add.w r1, r4, r4, lsl #2; ldr r7, [pc, #0x114]; add.w r1, r7, r1, lsl #1; ldrsh.w r2, [r1, #4]; mov r1, r6; bl #0x10025a; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_000f0af6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "rsbs r1, r7, #0\n"
        ".inst.n 0x1c89\n"
        "uxth r2, r1\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r3, [pc, #0x1a8]\n"
        "add.w r1, r3, r1, lsl #1\n"
        "ldrh r0, [r1, #8]\n"
        "movs r3, #1\n"
        "movs r1, #2\n"
        "bl FUN_0010012c\n"
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r1, [pc, #0x194]\n"
        "add.w r0, r1, r0, lsl #1\n"
        "ldrh r0, [r0, #8]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r2, [pc, #0x18c]\n"
        "add.w r1, r2, r1, lsl #1\n"
        "ldrh r1, [r1, #6]\n"
        "cmp r0, r1\n"
        "blt .+0x10\n"
        "add.w r0, r4, r4, lsl #2\n"
        "mov r1, r2\n"
        "add.w r0, r1, r0, lsl #1\n"
        "ldrh r6, [r0, #2]\n"
        "b .+0xc\n"
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r1, [pc, #0x170]\n"
        "ldrh.w r6, [r1, r0, lsl #1]\n"
        "movs r0, #1\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r7, [pc, #0x160]\n"
        "add.w r1, r7, r1, lsl #1\n"
        "str r0, [sp]\n"
        "ldrh r0, [r1, #8]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "mov ip, r7\n"
        "add.w r1, ip, r1, lsl #1\n"
        "ldrh r1, [r1, #8]\n"
        ".inst.n 0x1c49\n"
        "add.w ip, r4, r4, lsl #2\n"
        "mov r8, r7\n"
        "add.w ip, r8, ip, lsl #1\n"
        "strh.w r1, [ip, #8]\n"
        "add.w r1, r4, r4, lsl #2\n"
        "add.w r1, r7, r1, lsl #1\n"
        "ldrsh.w r1, [r1, #6]\n"
        "cmp r1, r5\n"
        "bge .+0x10\n"
        "add.w r1, r4, r4, lsl #2\n"
        "add.w r1, r7, r1, lsl #1\n"
        "ldrsh.w r1, [r1, #6]\n"
        "b .+0x4\n"
        "mov r1, r5\n"
        "mov r3, r1\n"
        "add.w r1, r4, r4, lsl #2\n"
        "ldr r7, [pc, #0x114]\n"
        "add.w r1, r7, r1, lsl #1\n"
        "ldrsh.w r2, [r1, #4]\n"
        "mov r1, r6\n"
        "bl FUN_0010025a\n"
        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    UNR;
}

/* 0x080f0cba (52 bytes): movs r2, #1; strb r2, [r1]; b #0xf0cea; movs r2, #2; strb r2, [r1]; b #0xf0cea; movs r2, #3; strb r2, [r1]; b #0xf0cea; movs r2, #4; strb r2, [r1]; b #0xf0cea; movs r2, #5; strb r2, [r1]; b #0xf0cea; movs r2, #6; strb r2, [r1]; b #0xf0cea; movs r2, #7; strb r2, [r1]; b #0xf0cea; movs r2, #0; strb r2, [r1]; nop ; nop ; bx lr */

__attribute__((noinline)) uint32_t FUN_000f0cba(uint32_t a0, uint32_t a1)
{
    register uint32_t v1 = PIN("r2", 0x1u);
    *(uint8_t *)(a1 + 0x0) = v1;
    EPILOGUE("b .+0x2c");
    register uint32_t v2 = PIN("r2", 2);
    *(uint8_t *)(a1 + 0x0) = v2;
    EPILOGUE("b .+0x26");
    register uint32_t v3 = PIN("r2", 3);
    *(uint8_t *)(a1 + 0x0) = v3;
    EPILOGUE("b .+0x20");
    register uint32_t v4 = PIN("r2", 4);
    *(uint8_t *)(a1 + 0x0) = v4;
    EPILOGUE("b .+0x1a");
    register uint32_t v5 = PIN("r2", 5);
    *(uint8_t *)(a1 + 0x0) = v5;
    EPILOGUE("b .+0x14");
    register uint32_t v6 = PIN("r2", 6);
    *(uint8_t *)(a1 + 0x0) = v6;
    EPILOGUE("b .+0xe");
    register uint32_t v7 = PIN("r2", 7);
    *(uint8_t *)(a1 + 0x0) = v7;
    EPILOGUE("b .+0x8");
    register uint32_t v8 = PIN("r2", 0x0u);
    *(uint8_t *)(a1 + 0x0) = v8;
    EPILOGUE("nop");
    EPILOGUE("nop");
    return;
}

/* 0x080f0d24 (422 bytes): ldrb.w r0, [sp, #8]; add.w r0, r0, r0, lsl #2; ldr r1, [pc, #0x3d4]; ldrh.w r0, [r1, r0, lsl #1]; cmp.w r0, #0x12c; bne #0xf0d42; ldrb.w r1, [sp, #8]; mov r0, r7; bl #0xf0baa; ldrb.w r0, [sp, #8]; cmp r0, #1; beq #0xf0d5a; ldrb.w r0, [sp, #8]; cmp r0, #2; beq #0xf0d5a; ldrb.w r0, [sp, #8]; cmp r0, #3; bne #0xf0d74; ldrb.w r0, [sp, #8]; add.w r0, r0, r0, lsl #2; ldr r1, [pc, #0x3a4]; add.w r0, r1, r0, lsl #1; ldrb r0, [r0, #8]; muls r0, r6, r0; rsb.w r0, r0, #0xe8; sxth r4, r0; b #0xf0e00; ldrb.w r1, [sp, #8]; add.w r1, r1, r1, lsl #2; ldr r2, [pc, #0x388]; add.w r1, r2, r1, lsl #1; ldrb r0, [r1, #8]; bl #0xf5e08; vmov d0, r0, r1; vmov.f32 s20, s0; vmov.f32 s21, s1; mov r0, r6; bl #0xf5e08; vmov d0, r0, r1; vmov.f32 s24, s0; vmov.f32 s25, s1; vldr d0, [pc, #0x364]; vmov r2, r3, d0; vmov r0, r1, d12; bl #0xdbca8; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; vmov r2, r3, d10; vmov r0, r1, d11; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vldr d0, [pc, #0x338]; vmov r2, r3, d0; vmov r0, r1, d9; bl #0xf5f84; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; vmov r0, r1, d8; bl #0x106e14; sxth r4, r0; ldrb.w r0, [sp, #8]; add.w r0, r0, r0, lsl #2; ldr r1, [pc, #0x2f8]; add.w r0, r1, r0, lsl #1; ldrsh.w r0, [r0, #6]; cmp r0, r4; beq #0xf0e22; mov r1, r4; ldrb.w r0, [sp, #8]; bl #0xf0ad8; b #0xf0ea6; ldrb.w r0, [sp, #8]; add.w r0, r0, r0, lsl #2; ldr r1, [pc, #0x2d8]; add.w r0, r1, r0, lsl #1; ldrh r0, [r0, #8]; ldrb.w r1, [sp, #8]; add.w r1, r1, r1, lsl #2; ldr r2, [pc, #0x2cc]; add.w r1, r2, r1, lsl #1; ldrh r1, [r1, #6]; cmp r0, r1; blt #0xf0e58; ldrb.w r0, [sp, #8]; add.w r0, r0, r0, lsl #2; mov r1, r2; add.w r0, r1, r0, lsl #1; ldrh r5, [r0, #2]; b #0xf0e66; ldrb.w r0, [sp, #8]; add.w r0, r0, r0, lsl #2; ldr r1, [pc, #0x2a4]; ldrh.w r5, [r1, r0, lsl #1]; movs r0, #1; str r0, [sp]; ldrb.w r1, [sp, #8]; add.w r1, r1, r1, lsl #2; ldr r2, [pc, #0x290]; add.w r1, r2, r1, lsl #1; ldrh r0, [r1, #8]; ldrb.w r1, [sp, #8]; add.w r1, r1, r1, lsl #2; mov r3, r2; add.w r1, r3, r1, lsl #1; ldrh r1, [r1, #8]; adds r1, r1, #1; ldrb.w r3, [sp, #8]; add.w r3, r3, r3, lsl #2; mov ip, r2; add.w r3, ip, r3, lsl #1; strh r1, [r3, #8]; movs r3, #0xeb; movs r2, #0; mov r1, r5; bl #0x10025a; mov r2, r4; ldrb.w r1, [sp, #8]; mov r0, r7; bl #0xf09a4; ldrb.w r0, [sp, #8]; add.w r0, r0, r0, lsl #2; ldr r1, [pc, #0x248]; add.w r0, r1, r0, lsl #1; strh r4, [r0, #6]; add sp, #0xc; vpop {d8, d9, d10, d11, d12}; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000f0d24(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r0, [sp, #8]\n"
        "add.w r0, r0, r0, lsl #2\n"
        "ldr r1, [pc, #0x3d4]\n"
        "ldrh.w r0, [r1, r0, lsl #1]\n"
        "cmp.w r0, #0x12c\n"
        "bne .+0xc\n"
        "ldrb.w r1, [sp, #8]\n"
        "mov r0, r7\n"
        "bl FUN_000f0baa\n"
        "ldrb.w r0, [sp, #8]\n"
        "cmp r0, #1\n"
        "beq .+0x12\n"
        "ldrb.w r0, [sp, #8]\n"
        "cmp r0, #2\n"
        "beq .+0xa\n"
        "ldrb.w r0, [sp, #8]\n"
        "cmp r0, #3\n"
        "bne .+0x1c\n"
        "ldrb.w r0, [sp, #8]\n"
        "add.w r0, r0, r0, lsl #2\n"
        "ldr r1, [pc, #0x3a4]\n"
        "add.w r0, r1, r0, lsl #1\n"
        "ldrb r0, [r0, #8]\n"
        "muls r0, r6, r0\n"
        "rsb.w r0, r0, #0xe8\n"
        "sxth r4, r0\n"
        "b .+0x8e\n"
        "ldrb.w r1, [sp, #8]\n"
        "add.w r1, r1, r1, lsl #2\n"
        "ldr r2, [pc, #0x388]\n"
        "add.w r1, r2, r1, lsl #1\n"
        "ldrb r0, [r1, #8]\n"
        "bl FUN_000f5e08\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0aa40\n"
        ".inst.w 0xeef0aa60\n"
        "mov r0, r6\n"
        "bl FUN_000f5e08\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0ca40\n"
        ".inst.w 0xeef0ca60\n"
        ".inst.w 0xed9f0bd9\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b1c\n"
        "bl FUN_000dbca8\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0ba40\n"
        ".inst.w 0xeef0ba60\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xec510b1b\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb09a40\n"
        ".inst.w 0xeef09a60\n"
        ".inst.w 0xed9f0bce\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b19\n"
        "bl FUN_000f5f84\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb08a40\n"
        ".inst.w 0xeef08a60\n"
        ".inst.w 0xec510b18\n"
        "bl FUN_00106e14\n"
        "sxth r4, r0\n"
        "ldrb.w r0, [sp, #8]\n"
        "add.w r0, r0, r0, lsl #2\n"
        "ldr r1, [pc, #0x2f8]\n"
        "add.w r0, r1, r0, lsl #1\n"
        "ldrsh.w r0, [r0, #6]\n"
        "cmp r0, r4\n"
        "beq .+0xe\n"
        "mov r1, r4\n"
        "ldrb.w r0, [sp, #8]\n"
        "bl FUN_000f0ad8\n"
        "b .+0x86\n"
        "ldrb.w r0, [sp, #8]\n"
        "add.w r0, r0, r0, lsl #2\n"
        "ldr r1, [pc, #0x2d8]\n"
        "add.w r0, r1, r0, lsl #1\n"
        "ldrh r0, [r0, #8]\n"
        "ldrb.w r1, [sp, #8]\n"
        "add.w r1, r1, r1, lsl #2\n"
        "ldr r2, [pc, #0x2cc]\n"
        "add.w r1, r2, r1, lsl #1\n"
        "ldrh r1, [r1, #6]\n"
        "cmp r0, r1\n"
        "blt .+0x14\n"
        "ldrb.w r0, [sp, #8]\n"
        "add.w r0, r0, r0, lsl #2\n"
        "mov r1, r2\n"
        "add.w r0, r1, r0, lsl #1\n"
        "ldrh r5, [r0, #2]\n"
        "b .+0x10\n"
        "ldrb.w r0, [sp, #8]\n"
        "add.w r0, r0, r0, lsl #2\n"
        "ldr r1, [pc, #0x2a4]\n"
        "ldrh.w r5, [r1, r0, lsl #1]\n"
        "movs r0, #1\n"
        "str r0, [sp]\n"
        "ldrb.w r1, [sp, #8]\n"
        "add.w r1, r1, r1, lsl #2\n"
        "ldr r2, [pc, #0x290]\n"
        "add.w r1, r2, r1, lsl #1\n"
        "ldrh r0, [r1, #8]\n"
        "ldrb.w r1, [sp, #8]\n"
        "add.w r1, r1, r1, lsl #2\n"
        "mov r3, r2\n"
        "add.w r1, r3, r1, lsl #1\n"
        "ldrh r1, [r1, #8]\n"
        ".inst.n 0x1c49\n"
        "ldrb.w r3, [sp, #8]\n"
        "add.w r3, r3, r3, lsl #2\n"
        "mov ip, r2\n"
        "add.w r3, ip, r3, lsl #1\n"
        "strh r1, [r3, #8]\n"
        "movs r3, #0xeb\n"
        "movs r2, #0\n"
        "mov r1, r5\n"
        "bl FUN_0010025a\n"
        "mov r2, r4\n"
        "ldrb.w r1, [sp, #8]\n"
        "mov r0, r7\n"
        "bl FUN_000f09a4\n"
        "ldrb.w r0, [sp, #8]\n"
        "add.w r0, r0, r0, lsl #2\n"
        "ldr r1, [pc, #0x248]\n"
        "add.w r0, r1, r0, lsl #1\n"
        "strh r4, [r0, #6]\n"
        "add sp, #0xc\n"
        ".inst.w 0xecbd8b0a\n"
        "pop {r4, r5, r6, r7, pc}\n"
    );
    UNR;
}

/* 0x080f0ee6 (56 bytes): ldr r0, [pc, #0x238]; ldrsh.w r0, [r0]; movs r1, #0x64; sdiv r0, r0, r1; sxtb r5, r0; cmp r5, #0x32; ble #0xf0efa; movs r5, #0x32; cmp r5, #0; bge #0xf0f00; movs r5, #0; uxtb r6, r5; lsls r0, r6, #0x19; lsrs r6, r0, #0x18; sub.w r0, r4, #0x2100; subs r0, #0xc4; beq #0xf0f14; subs.w r0, r0, #0x12c; bne #0xf0f1c; mov r1, r4; mov r0, r6; bl #0xf0cee; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f0ee6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x238]\n"
        "ldrsh.w r0, [r0]\n"
        "movs r1, #0x64\n"
        "sdiv r0, r0, r1\n"
        "sxtb r5, r0\n"
        "cmp r5, #0x32\n"
        "ble .+0x4\n"
        "movs r5, #0x32\n"
        "cmp r5, #0\n"
        "bge .+0x4\n"
        "movs r5, #0\n"
        "uxtb r6, r5\n"
        "lsls r0, r6, #0x19\n"
        "lsrs r6, r0, #0x18\n"
        "sub.w r0, r4, #0x2100\n"
        "subs r0, #0xc4\n"
        "beq .+0x8\n"
        "subs.w r0, r0, #0x12c\n"
        "bne .+0xa\n"
        "mov r1, r4\n"
        "mov r0, r6\n"
        "bl FUN_000f0cee\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f13a6 (112 bytes): add r0, sp, #0x14; bl #0x99be0; movw r0, #0x20a; ldr r1, [sp, #0x14]; bl #0x98ad4; vldr s0, [sp, #0x18]; vmov.f32 s1, #5.000000e-01; vadd.f32 s0, s0, s1; vcvt.u32.f32 s0, s0; vmov r1, s0; movw r0, #0x20b; bl #0x98ad4; ldrh.w r1, [sp, #0x1c]; mov.w r0, #0x20c; bl #0x98ad4; ldrh.w r1, [sp, #0x1e]; movw r0, #0x20d; bl #0x98ad4; ldrh.w r2, [sp, #0x20]; adr r1, #0x74; add r0, sp, #4; bl #0xac180; uxtb r4, r0; ldrb.w r0, [sp, #0x44]; cmp r0, #5; bne #0xf1414; ldrb.w r0, [sp, #0x2d]; cmp r0, #1; bne #0xf1414; adr r2, #0x60; adr r1, #0x64; add r0, sp, #4; bl #0xac180; uxtb r4, r0; cbz r4, #0xf1428 */

__attribute__((noinline)) void FUN_000f13a6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add r0, sp, #0x14\n"
        "bl FUN_00099be0\n"
        "movw r0, #0x20a\n"
        "ldr r1, [sp, #0x14]\n"
        "bl FUN_00098ad4\n"
        ".inst.w 0xed9d0a06\n"
        ".inst.w 0xeef60a00\n"
        ".inst.w 0xee300a20\n"
        ".inst.w 0xeebc0ac0\n"
        ".inst.w 0xee101a10\n"
        "movw r0, #0x20b\n"
        "bl FUN_00098ad4\n"
        "ldrh.w r1, [sp, #0x1c]\n"
        "mov.w r0, #0x20c\n"
        "bl FUN_00098ad4\n"
        "ldrh.w r1, [sp, #0x1e]\n"
        "movw r0, #0x20d\n"
        "bl FUN_00098ad4\n"
        "ldrh.w r2, [sp, #0x20]\n"
        "adr r1, .+0x78\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac180\n"
        "uxtb r4, r0\n"
        "ldrb.w r0, [sp, #0x44]\n"
        "cmp r0, #5\n"
        "bne .+0x16\n"
        "ldrb.w r0, [sp, #0x2d]\n"
        "cmp r0, #1\n"
        "bne .+0xe\n"
        ".inst.n 0xa218\n"
        "adr r1, .+0x68\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac180\n"
        "uxtb r4, r0\n"
        "cbz r4, .+0x14\n"
    );
    UNR;
}

/* 0x080f14f6 (180 bytes): ldr r0, [pc, #0x1e0]; ldr r0, [r0]; ldrb r0, [r0, #8]; cmp r0, #2; bne #0xf154a; bl #0xf148a; cmp r0, #2; ble #0xf1512; movw r1, #0x743; movs r0, #0; bl #0x96966; bl #0xf148a; cmp r0, #2; ble #0xf1530; ldr r0, [pc, #0x1bc]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp r0, #0xc8; bne #0xf1530; movw r2, #0xffff; movs r1, #1; movs r0, #0; bl #0x100514; ldr r0, [pc, #0x1a4]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp.w r0, #0x3e8; beq #0xf15aa; movw r2, #0xffff; movs r1, #0; mov r0, r1; bl #0x100514; b #0xf15aa; ldr r0, [pc, #0x18c]; ldr r0, [r0]; ldrb r0, [r0, #8]; cmp r0, #3; blt #0xf15aa; bl #0xf148a; cmp r0, #2; ble #0xf1572; ldr r0, [pc, #0x178]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp r0, #0x64; bne #0xf1572; movw r2, #0xffff; movs r1, #2; movs r0, #0; bl #0x100514; bl #0xf148a; cmp r0, #2; ble #0xf1592; ldr r0, [pc, #0x15c]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp.w r0, #0x3e8; beq #0xf1592; movw r2, #0xffff; movs r1, #1; movs r0, #0; bl #0x100514; ldr r0, [pc, #0x144]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp.w r0, #0x3e8; beq #0xf15aa; movw r2, #0xffff; movs r1, #0; mov r0, r1; bl #0x100514 */

__attribute__((noinline)) void FUN_000f14f6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("ldr r0, [pc, #0x1e0]\nldr r0, [r0]\nldrb r0, [r0, #8]\ncmp r0, #2\nbne .+0x4c\n");
    uint32_t FUN_000f148a();
    register uint32_t c0 = CALL0(FUN_000f148a);
    (void)c0;
    EPILOGUE("cmp r0, #2\nble .+0xc\nmovw r1, #0x743\nmovs r0, #0\n");
    uint32_t FUN_00096966();
    register uint32_t c1 = CALL0(FUN_00096966);
    (void)c1;
    uint32_t FUN_000f148a();
    register uint32_t c2 = CALL0(FUN_000f148a);
    (void)c2;
    EPILOGUE("cmp r0, #2\nble .+0x18\nldr r0, [pc, #0x1bc]\nldr r0, [r0]\nldr r0, [r0, #4]\ncmp r0, #0xc8\nbne .+0xe\nmovw r2, #0xffff\nmovs r1, #1\nmovs r0, #0\n");
    uint32_t FUN_00100514();
    register uint32_t c3 = CALL0(FUN_00100514);
    (void)c3;
    EPILOGUE("ldr r0, [pc, #0x1a4]\nldr r0, [r0]\nldr r0, [r0, #4]\ncmp.w r0, #0x3e8\nbeq .+0x70\nmovw r2, #0xffff\nmovs r1, #0\nmov r0, r1\n");
    uint32_t FUN_00100514();
    register uint32_t c4 = CALL0(FUN_00100514);
    (void)c4;
    EPILOGUE("b .+0x62\nldr r0, [pc, #0x18c]\nldr r0, [r0]\nldrb r0, [r0, #8]\ncmp r0, #3\nblt .+0x58\n");
    uint32_t FUN_000f148a();
    register uint32_t c5 = CALL0(FUN_000f148a);
    (void)c5;
    EPILOGUE("cmp r0, #2\nble .+0x18\nldr r0, [pc, #0x178]\nldr r0, [r0]\nldr r0, [r0, #4]\ncmp r0, #0x64\nbne .+0xe\nmovw r2, #0xffff\nmovs r1, #2\nmovs r0, #0\n");
    uint32_t FUN_00100514();
    register uint32_t c6 = CALL0(FUN_00100514);
    (void)c6;
    uint32_t FUN_000f148a();
    register uint32_t c7 = CALL0(FUN_000f148a);
    (void)c7;
    EPILOGUE("cmp r0, #2\nble .+0x1a\nldr r0, [pc, #0x15c]\nldr r0, [r0]\nldr r0, [r0, #4]\ncmp.w r0, #0x3e8\nbeq .+0xe\nmovw r2, #0xffff\nmovs r1, #1\nmovs r0, #0\n");
    uint32_t FUN_00100514();
    register uint32_t c8 = CALL0(FUN_00100514);
    (void)c8;
    EPILOGUE("ldr r0, [pc, #0x144]\nldr r0, [r0]\nldr r0, [r0, #4]\ncmp.w r0, #0x3e8\nbeq .+0xe\nmovw r2, #0xffff\nmovs r1, #0\nmov r0, r1\n");
    uint32_t FUN_00100514();
    register uint32_t c9 = CALL0(FUN_00100514);
    (void)c9;
    UNR;
}

/* 0x080f15c8 (130 bytes): movs r1, #0; movs r0, #0xf5; bl #0x98ad4; ldr r0, [pc, #0x104]; ldr r0, [r0]; ldrb r0, [r0]; tst.w r0, #2; beq #0xf15e6; movs r1, #1; movs r0, #0xf6; bl #0x98ad4; b #0xf15ee; movs r1, #0; movs r0, #0xf6; bl #0x98ad4; ldr r0, [pc, #0xe8]; ldr r0, [r0]; ldrb r0, [r0]; tst.w r0, #4; beq #0xf1604; movs r1, #1; movs r0, #0xf7; bl #0x98ad4; b #0xf160c; movs r1, #0; movs r0, #0xf7; bl #0x98ad4; ldr r0, [pc, #0xc8]; ldr r0, [r0]; ldrb r0, [r0]; tst.w r0, #8; beq #0xf1622; movs r1, #1; movs r0, #0xf8; bl #0x98ad4; b #0xf162a; movs r1, #0; movs r0, #0xf8; bl #0x98ad4; ldr r0, [pc, #0xac]; ldr r0, [r0]; ldrb r0, [r0]; tst.w r0, #0x10; beq #0xf1640; movs r1, #1; movs r0, #0xf9; bl #0x98ad4; b #0xf1648; movs r1, #0; movs r0, #0xf9; bl #0x98ad4; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f15c8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r1, #0\n"
        "movs r0, #0xf5\n"
        "bl FUN_00098ad4\n"
        "ldr r0, [pc, #0x104]\n"
        "ldr r0, [r0]\n"
        "ldrb r0, [r0]\n"
        "tst.w r0, #2\n"
        "beq .+0xc\n"
        "movs r1, #1\n"
        "movs r0, #0xf6\n"
        "bl FUN_00098ad4\n"
        "b .+0xa\n"
        "movs r1, #0\n"
        "movs r0, #0xf6\n"
        "bl FUN_00098ad4\n"
        "ldr r0, [pc, #0xe8]\n"
        "ldr r0, [r0]\n"
        "ldrb r0, [r0]\n"
        "tst.w r0, #4\n"
        "beq .+0xc\n"
        "movs r1, #1\n"
        "movs r0, #0xf7\n"
        "bl FUN_00098ad4\n"
        "b .+0xa\n"
        "movs r1, #0\n"
        "movs r0, #0xf7\n"
        "bl FUN_00098ad4\n"
        "ldr r0, [pc, #0xc8]\n"
        "ldr r0, [r0]\n"
        "ldrb r0, [r0]\n"
        "tst.w r0, #8\n"
        "beq .+0xc\n"
        "movs r1, #1\n"
        "movs r0, #0xf8\n"
        "bl FUN_00098ad4\n"
        "b .+0xa\n"
        "movs r1, #0\n"
        "movs r0, #0xf8\n"
        "bl FUN_00098ad4\n"
        "ldr r0, [pc, #0xac]\n"
        "ldr r0, [r0]\n"
        "ldrb r0, [r0]\n"
        "tst.w r0, #0x10\n"
        "beq .+0xc\n"
        "movs r1, #1\n"
        "movs r0, #0xf9\n"
        "bl FUN_00098ad4\n"
        "b .+0xa\n"
        "movs r1, #0\n"
        "movs r0, #0xf9\n"
        "bl FUN_00098ad4\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080f1674 (56 bytes): cmp r4, #0xc8; bne #0xf1692; movs r1, #1; mov r0, r1; bl #0x97684; movs r1, #0; mov r0, r1; bl #0x97684; movs r1, #0; movs r0, #2; bl #0x97684; b #0xf16aa; movs r1, #1; movs r0, #2; bl #0x97684; movs r1, #0; movs r0, #1; bl #0x97684; movs r1, #0; mov r0, r1; bl #0x97684; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f1674(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r4, #0xc8\n"
        "bne .+0x1c\n"
        "movs r1, #1\n"
        "mov r0, r1\n"
        "bl FUN_00097684\n"
        "movs r1, #0\n"
        "mov r0, r1\n"
        "bl FUN_00097684\n"
        "movs r1, #0\n"
        "movs r0, #2\n"
        "bl FUN_00097684\n"
        "b .+0x1a\n"
        "movs r1, #1\n"
        "movs r0, #2\n"
        "bl FUN_00097684\n"
        "movs r1, #0\n"
        "movs r0, #1\n"
        "bl FUN_00097684\n"
        "movs r1, #0\n"
        "mov r0, r1\n"
        "bl FUN_00097684\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080f1ac4 (6 bytes): ldrb.w r0, [sp]; cbnz r0, #0xf1ace */

__attribute__((noinline)) void FUN_000f1ac4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t a = POOL("r0", "ldrb.w r0, [sp]"); (void)a;
    EPILOGUE("cbnz r0, .+0x6");
    UNR;
}

/* 0x080f2114 (14 bytes): ldr r0, [pc, #0x374]; ldrh.w r1, [r0, r4, lsl #1]; mov r0, r5; bl #0x96966; cbz r4, #0xf2126 */


/* 0x080f2176 (46 bytes): ldrb.w r0, [sp, #5]; cmp r0, #4; bne #0xf2188; movs r1, #1; movs r0, #0x51; bl #0x97684; b #0xf2198; movs r1, #0; movs r0, #0x50; bl #0x97684; movs r1, #0; movs r0, #0x51; bl #0x97684; movs r1, #1; movs r0, #0x4a; bl #0x97684; add sp, #0x34; pop {pc} */

__attribute__((noinline)) void FUN_000f2176(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_00097684();
    volatile uint32_t *args = (volatile uint32_t *)&p4; register uint32_t v0 = PIN("r0", *(volatile uint8_t *)((uint8_t *)&args[1] + 1u));
    EPILOGUE("cmp r0, #4\n bne .+0xc");
    register uint32_t a1 = PINI("r1", 1u); register uint32_t b1 = PINI("r0", 0x51u); register uint32_t c1 = CALL0(FUN_00097684);
    EPILOGUE("b .+0x12");
    a1 = PINI("r1", 0u); b1 = PINI("r0", 0x50u); c1 = CALL0(FUN_00097684);
    a1 = PINI("r1", 0u); b1 = PINI("r0", 0x51u); c1 = CALL0(FUN_00097684);
    a1 = PINI("r1", 1u); b1 = PINI("r0", 0x4au); c1 = CALL0(FUN_00097684);
    EPILOGUE("add sp, #0x34"); EPILOGUE("pop {pc}");
    UNR;
}

/* 0x080f22e4 (22 bytes): movs r1, #1; movs r0, #0x30; bl #0x97684; movs r1, #0; movs r0, #0x32; bl #0x97684; ldrb.w r0, [sp, #0x24]; cbnz r0, #0xf230e */

__attribute__((noinline)) void FUN_000f22e4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t a = PINI("r1", 0x1u); (void)a;
    register uint32_t b = PINI("r0", 0x30u); (void)b;
    uint32_t FUN_00097684();
    register uint32_t c = CALL0(FUN_00097684); (void)c;
    register uint32_t d = PINI("r1", 0x0u); (void)d;
    register uint32_t e = PINI("r0", 0x32u); (void)e;
    register uint32_t f = CALL0(FUN_00097684); (void)f;
    register uint32_t g = POOL("r0", "ldrb.w r0, [sp, #0x24]"); (void)g;
    EPILOGUE("cbnz r0, .+0x16");
    UNR;
}

/* 0x080f24e8 (56 bytes): movs r0, #0x3a; ldr r1, [sp, #0x2c]; bl #0x96966; ldr r0, [sp, #0x2c]; cmp r0, #0xd; bne #0xf2502; movw r1, #0x1e3c; movs r0, #0x34; bl #0x96966; b #0xf250c; mov.w r1, #0x5a8; movs r0, #0x34; bl #0x96966; movs r4, #1; b #0xf2512; nop ; nop ; mov r1, r4; movs r0, #0x49; bl #0x97684; add sp, #0x30; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f24e8(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_00096966(); uint32_t FUN_00097684();
    volatile uint32_t *args = (volatile uint32_t *)&p4;
    PIN("r0", 0x3au);
    register uint32_t v1 = PIN("r1", args[11]);
    register uint32_t c1 = CALL0(FUN_00096966);
    register uint32_t v2 = PIN("r0", args[11]);
    EPILOGUE("cmp r0, #0xd\n bne .+0xe");
    PIN("r1", 0x1e3cu); PINI("r0", 0x34u); register uint32_t c2 = CALL0(FUN_00096966);
    EPILOGUE("b .+0xc");
   
    PIN("r1", 0x5a8u); PINI("r0", 0x34u); register uint32_t c3 = CALL0(FUN_00096966);
    od_r4 = 1u;
    EPILOGUE("b .+4"); EPILOGUE("nop"); EPILOGUE("nop");
    register uint32_t v4 = PIN("r1", od_r4); PIN("r0", 0x49u); register uint32_t c4 = CALL0(FUN_00097684);
    EPILOGUE("add sp, #0x30"); EPILOGUE("pop {r4, pc}");
    UNR;
}

/* 0x080f2620 (12 bytes): pop {r4, pc}; movs r0, #0; ldr r4, [pc, #0x364]; strb r0, [r4]; movs r0, #1; b #0xf2620 */

__attribute__((noinline)) void FUN_000f2620(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("pop {r4, pc}");
    register uint32_t v1 = PIN("r0", 0x0u);
    register uint32_t v2 = POOL("r4", "ldr r4, [pc, #0x364]"); *(uint8_t *)(v2 + 0x0) = v1;
    register uint32_t v3 = PIN("r0", 0x1u); EPILOGUE("b .+-0xa");
    UNR;
}

/* 0x080f273c (18 bytes): ldrb.w r1, [sp, #5]; mov.w r0, #0x188; bl #0x98ad4; bl #0x99d9a; cbz r0, #0xf2768 */

__attribute__((noinline)) void FUN_000f273c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t a = POOL("r1", "ldrb.w r1, [sp, #5]");
    (void)a;
    POOL("r0", "mov.w r0, #0x188");
    uint32_t FUN_00098ad4();
    CALL0(FUN_00098ad4);
    register uint32_t c = CALL0R("0xf7a7fb27");
    (void)c;
    EPILOGUE("cbz r0, .+0x1c");
    UNR;
}

/* 0x080f2810 (6 bytes): ldrb.w r0, [sp, #0x20]; cbnz r0, #0xf2862 */

__attribute__((noinline)) void FUN_000f2810(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v = POOL("r0", "ldrb.w r0, [sp, #0x20]");
    (void)v;
    EPILOGUE("cbnz r0, .+0x4e");
    UNR;
}

/* 0x080f2d50 (98 bytes): mov r1, r0; cmp r1, #0xa; bhs #0xf2d84; tbb [pc, r1]; lsls r5, r2, #0x14; lsrs r7, r0, #4; lsrs r3, r1, #0x14; asrs r7, r1, #4; asrs r5, r2, #0xc; movs r0, #0x62; b #0xf2d8a; movs r0, #0x19; b #0xf2d8a; movs r0, #0x8f; b #0xf2d8a; movs r0, #0xb2; b #0xf2d8a; movs r0, #0x36; b #0xf2d8a; movs r0, #0x40; b #0xf2d8a; movs r0, #0xf; b #0xf2d8a; movs r0, #0; b #0xf2d8a; mov.w r0, #0x1f4; nop ; nop ; bx lr; ldrb r2, [r0, #1]; cmp r2, #3; bne #0xf2d9c; movw r2, #0x7d7; str r2, [r1]; b #0xf2db0; ldrb r2, [r0, #1]; cmp r2, #1; bne #0xf2daa; movw r2, #0x7ed; str r2, [r1]; b #0xf2db0; movw r2, #0x7f1; str r2, [r1]; bx lr */

__attribute__((noinline)) void FUN_000f2d50(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r1, r0\n"
        "cmp r1, #0xa\n"
        "bhs .+0x30\n"
        "tbb [pc, r1]\n"
        "lsls r5, r2, #0x14\n"
        "lsrs r7, r0, #4\n"
        "lsrs r3, r1, #0x14\n"
        "asrs r7, r1, #4\n"
        "asrs r5, r2, #0xc\n"
        "movs r0, #0x62\n"
        "b .+0x24\n"
        "movs r0, #0x19\n"
        "b .+0x20\n"
        "movs r0, #0x8f\n"
        "b .+0x1c\n"
        "movs r0, #0xb2\n"
        "b .+0x18\n"
        "movs r0, #0x36\n"
        "b .+0x14\n"
        "movs r0, #0x40\n"
        "b .+0x10\n"
        "movs r0, #0xf\n"
        "b .+0xc\n"
        "movs r0, #0\n"
        "b .+0x8\n"
        "mov.w r0, #0x1f4\n"
        "nop \n"
        "nop \n"
        "bx lr\n"
        "ldrb r2, [r0, #1]\n"
        "cmp r2, #3\n"
        "bne .+0xa\n"
        "movw r2, #0x7d7\n"
        "str r2, [r1]\n"
        "b .+0x16\n"
        "ldrb r2, [r0, #1]\n"
        "cmp r2, #1\n"
        "bne .+0xa\n"
        "movw r2, #0x7ed\n"
        "str r2, [r1]\n"
        "b .+0x8\n"
        "movw r2, #0x7f1\n"
        "str r2, [r1]\n"
        "bx lr\n"
    );
    UNR;
}

/* 0x080f2e6e (62 bytes): ldrb r0, [r5, #1]; cmp r0, #2; bne #0xf2e84; adr r1, #0x348; mov r0, r7; bl #0xac180; movw r0, #0x7d7; str r0, [r4]; b #0xf2ea8; ldrb r0, [r5, #1]; cmp r0, #1; bne #0xf2e9a; adr r1, #0x36c; mov r0, r7; bl #0xac180; movw r0, #0x7ed; str r0, [r4]; b #0xf2ea8; adr r1, #0x364; mov r0, r7; bl #0xac180; movw r0, #0x7f1; str r0, [r4]; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000f2e6e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r0, [r5, #1]\n"
        "cmp r0, #2\n"
        "bne .+0x12\n"
        ".inst.n 0xa1d2\n"
        "mov r0, r7\n"
        "bl FUN_000ac180\n"
        "movw r0, #0x7d7\n"
        "str r0, [r4]\n"
        "b .+0x26\n"
        "ldrb r0, [r5, #1]\n"
        "cmp r0, #1\n"
        "bne .+0x12\n"
        "adr r1, .+0x370\n"
        "mov r0, r7\n"
        "bl FUN_000ac180\n"
        "movw r0, #0x7ed\n"
        "str r0, [r4]\n"
        "b .+0x10\n"
        "adr r1, .+0x368\n"
        "mov r0, r7\n"
        "bl FUN_000ac180\n"
        "movw r0, #0x7f1\n"
        "str r0, [r4]\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080f2efc (42 bytes): nop ; movs r6, #0xa; ldr r5, [pc, #0x310]; nop ; nop ; ldr r0, [pc, #0x300]; ldrb r0, [r0]; cmp r0, #2; beq #0xf2ffa; movs r4, #0; b #0xf2ff2; ldr r0, [r5]; str r0, [sp, #0x4c]; ldr r0, [r5, #4]; str r0, [sp, #0x50]; ldrh r0, [r5, #8]; strh.w r0, [sp, #0x54]; ldrb.w r0, [sp, #0x4c]; cbz r0, #0xf2f36 */

__attribute__((noinline)) void FUN_000f2efc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "movs r6, #0xa\n"
        "ldr r5, [pc, #0x310]\n"
        "nop \n"
        "nop \n"
        "ldr r0, [pc, #0x300]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #2\n"
        "beq .+0xee\n"
        "movs r4, #0\n"
        "b .+0xe2\n"
        "ldr r0, [r5]\n"
        "str r0, [sp, #0x4c]\n"
        "ldr r0, [r5, #4]\n"
        "str r0, [sp, #0x50]\n"
        "ldrh r0, [r5, #8]\n"
        "strh.w r0, [sp, #0x54]\n"
        "ldrb.w r0, [sp, #0x4c]\n"
        "cbz r0, .+0x12\n"
    );
    UNR;
}

/* 0x080f35de (8 bytes): movs r0, #0; mov r4, r0; mov r0, r4; pop {r3, r4, r5, pc} */

/* 0x080f36ce (12 bytes): mov r0, sp; bl #0x97bcc; bl #0x97b98; cbnz r0, #0xf36f0 */

__attribute__((noinline)) void FUN_000f36ce(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t a = POOL("r0", "mov r0, sp"); (void)a;
    uint32_t FUN_00097bcc(); uint32_t FUN_00097b98();
    register uint32_t b = CALL0(FUN_00097bcc); (void)b;
    register uint32_t c = CALL0(FUN_00097b98); (void)c;
    EPILOGUE("cbnz r0, .+0x18");
    UNR;
}

/* 0x080f376c (6 bytes): bl #0x97b98; cbz r0, #0xf3788 */

/* FUN_000f376c: bl FUN_00097b98; cbz r0, .+0x18 */
__attribute__((noinline)) void FUN_000f376c(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_00097b98();
    register uint32_t v1 = CALL0(FUN_00097b98);
    register uint32_t v2 = PIN("r0", v1);
    EPILOGUE("cbz r0, .+0x18");
    UNR;
}

/* 0x080f409a (10 bytes): movw r0, #0x8e9; bl #0xf992e; cbnz r0, #0xf40aa */

__attribute__((noinline)) void FUN_000f409a(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x8e9u);
    register uint32_t v2 = CALL0R("0xf005fc46");
    register uint32_t v3 = PIN("r0", v2);
    EPILOGUE("cbnz r0, .+0x8");
    UNR;
}

/* 0x080f472a (98 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x5c]; ldrb r0, [r0]; cmp r0, r4; beq #0xf473c; movs r0, #1; b #0xf473e; movs r0, #0; mov r6, r0; ldr r0, [pc, #0x4c]; strb r4, [r0]; cmp r4, #0x5f; beq #0xf4756; cmp r4, #0x62; beq #0xf4760; cmp r4, #0x63; beq #0xf4762; cmp r4, #0x6a; bne #0xf4776; b #0xf476c; mov.w r0, #0x24c0; bl #0xfa7aa; b #0xf4788; b #0xf4788; movw r0, #0x2629; bl #0xfa7aa; b #0xf4788; movw r0, #0x2629; bl #0xfa7aa; b #0xf4788; ldr r0, [pc, #0x1c]; ldrb r0, [r0]; cbnz r0, #0xf4786; movs r0, #1; ldr r1, [pc, #0x14]; strb r0, [r1]; bl #0x943cc; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f472a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x5c]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, r4\n"
        "beq .+0x6\n"
        "movs r0, #1\n"
        "b .+0x4\n"
        "movs r0, #0\n"
        "mov r6, r0\n"
        "ldr r0, [pc, #0x4c]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0x5f\n"
        "beq .+0x10\n"
        "cmp r4, #0x62\n"
        "beq .+0x16\n"
        "cmp r4, #0x63\n"
        "beq .+0x14\n"
        "cmp r4, #0x6a\n"
        "bne .+0x24\n"
        "b .+0x18\n"
        "mov.w r0, #0x24c0\n"
        "bl FUN_000fa7aa\n"
        "b .+0x2a\n"
        "b .+0x28\n"
        "movw r0, #0x2629\n"
        "bl FUN_000fa7aa\n"
        "b .+0x1e\n"
        "movw r0, #0x2629\n"
        "bl FUN_000fa7aa\n"
        "b .+0x14\n"
        "ldr r0, [pc, #0x1c]\n"
        "ldrb r0, [r0]\n"
        "cbnz r0, .+0xc\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x14]\n"
        "strb r0, [r1]\n"
        "bl FUN_000943cc\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f4986 (518 bytes): movs r1, #0; movs r0, #0x88; bl #0x97684; ldrb r0, [r4]; cmp r0, #1; ble #0xf4a90; ldrb.w r0, [r4, #0x2d]; cmp r0, #2; bne #0xf49de; adr r1, #0x330; add r0, sp, #4; ldr r2, [r4, #0x48]; bl #0xac180; add r0, sp, #4; bl #0xac1ac; mov r5, r0; uxth r2, r5; add r1, sp, #4; movs r0, #0x66; bl #0x100c14; adr r1, #0x31c; add r0, sp, #0x1c; bl #0xac180; add r0, sp, #0x1c; bl #0xac1ac; mov r6, r0; uxth r2, r6; add r1, sp, #0x1c; movs r0, #0x65; bl #0x100c14; movw r1, #0x2649; movs r0, #0xd5; bl #0x96966; b #0xf4b88; ldrb.w r0, [r4, #0x2d]; cmp r0, #1; bne #0xf4ae4; ldrh.w r0, [r4, #0x4e]; sub.w r1, r0, #0xff00; subs r1, #0xff; bne #0xf4a64; ldrb.w r0, [r4, #0x4c]; cmp r0, #0xff; bne #0xf4a22; adr r1, #0x2d4; add r0, sp, #4; ldr r2, [r4, #0x48]; bl #0xac180; add r0, sp, #4; bl #0xac1ac; mov r5, r0; uxth r2, r5; add r1, sp, #4; movs r0, #0x66; bl #0x100c14; movw r1, #0x2503; movs r0, #0xd5; bl #0x96966; b #0xf4b88; adr r1, #0x2ac; add r0, sp, #4; ldr r2, [r4, #0x48]; bl #0xac180; add r0, sp, #4; bl #0xac1ac; mov r5, r0; uxth r2, r5; add r1, sp, #4; movs r0, #0x66; bl #0x100c14; adr r1, #0x298; add r0, sp, #0x1c; bl #0xac180; add r0, sp, #0x1c; bl #0xac1ac; mov r6, r0; uxth r2, r6; add r1, sp, #0x1c; movs r0, #0x65; bl #0x100c14; movw r1, #0x2649; movs r0, #0xd5; bl #0x96966; b #0xf4b88; ldrb.w r7, [r4, #0x4c]; rsb r0, r7, r7, lsl #3; add.w r7, r0, r0, lsl #2; ldrh.w r0, [r4, #0x4e]; cmp r0, r7; bhs #0xf4ac2; adr r1, #0x254; add r0, sp, #4; ldr r2, [r4, #0x48]; bl #0xac180; add r0, sp, #4; bl #0xac1ac; mov r5, r0; uxth r2, r5; add r1, sp, #4; b #0xf4a92; b #0xf4b4a; movs r0, #0x66; bl #0x100c14; ldrh.w r2, [r4, #0x4e]; adr r1, #0x23c; add r0, sp, #0x1c; bl #0xac180; add r0, sp, #0x1c; bl #0xac1ac; mov r6, r0; uxth r2, r6; add r1, sp, #0x1c; movs r0, #0x65; bl #0x100c14; movw r1, #0x2649; movs r0, #0xd5; bl #0x96966; b #0xf4b06; adr r1, #0x20c; add r0, sp, #4; ldr r2, [r4, #0x48]; bl #0xac180; add r0, sp, #4; bl #0xac1ac; mov r5, r0; uxth r2, r5; add r1, sp, #4; movs r0, #0x66; bl #0x100c14; adr r1, #0x200; add r0, sp, #0x1c; b #0xf4ae6; b #0xf4b08; bl #0xac180; add r0, sp, #0x1c; bl #0xac1ac; mov r6, r0; uxth r2, r6; add r1, sp, #0x1c; movs r0, #0x65; bl #0x100c14; movw r1, #0x2649; movs r0, #0xd5; bl #0x96966; b #0xf4b88; adr r1, #0x1c4; add r0, sp, #4; ldr r2, [r4, #0x48]; bl #0xac180; add r0, sp, #4; bl #0xac1ac; mov r5, r0; uxth r2, r5; add r1, sp, #4; movs r0, #0x66; bl #0x100c14; adr r1, #0x1bc; add r0, sp, #0x1c; bl #0xac180; add r0, sp, #0x1c; bl #0xac1ac; mov r6, r0; uxth r2, r6; add r1, sp, #0x1c; movs r0, #0x65; bl #0x100c14; movw r1, #0x2649; movs r0, #0xd5; bl #0x96966; b #0xf4b88; adr r1, #0x19c; add r0, sp, #4; bl #0xac180; add r0, sp, #4; bl #0xac1ac; mov r5, r0; uxth r2, r5; add r1, sp, #4; movs r0, #0x66; bl #0x100c14; adr r1, #0x180; add r0, sp, #0x1c; bl #0xac180; add r0, sp, #0x1c; bl #0xac1ac; mov r6, r0; uxth r2, r6; add r1, sp, #0x1c; movs r0, #0x65; bl #0x100c14; movw r1, #0x2649; movs r0, #0xd5; bl #0x96966; add sp, #0x34; pop {r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000f4986(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r1, #0\n"
        "movs r0, #0x88\n"
        "bl FUN_00097684\n"
        "ldrb r0, [r4]\n"
        "cmp r0, #1\n"
        "ble .+0xfe\n"
        "ldrb.w r0, [r4, #0x2d]\n"
        "cmp r0, #2\n"
        "bne .+0x44\n"
        ".inst.n 0xa1cc\n"
        "add r0, sp, #4\n"
        "ldr r2, [r4, #0x48]\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac1ac\n"
        "mov r5, r0\n"
        "uxth r2, r5\n"
        "add r1, sp, #4\n"
        "movs r0, #0x66\n"
        "bl FUN_00100c14\n"
        ".inst.n 0xa1c7\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "uxth r2, r6\n"
        "add r1, sp, #0x1c\n"
        "movs r0, #0x65\n"
        "bl FUN_00100c14\n"
        "movw r1, #0x2649\n"
        "movs r0, #0xd5\n"
        "bl FUN_00096966\n"
        "b .+0x1ac\n"
        "ldrb.w r0, [r4, #0x2d]\n"
        "cmp r0, #1\n"
        "bne .+0x100\n"
        "ldrh.w r0, [r4, #0x4e]\n"
        "sub.w r1, r0, #0xff00\n"
        "subs r1, #0xff\n"
        "bne .+0x74\n"
        "ldrb.w r0, [r4, #0x4c]\n"
        "cmp r0, #0xff\n"
        "bne .+0x2a\n"
        "adr r1, .+0x2d8\n"
        "add r0, sp, #4\n"
        "ldr r2, [r4, #0x48]\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac1ac\n"
        "mov r5, r0\n"
        "uxth r2, r5\n"
        "add r1, sp, #4\n"
        "movs r0, #0x66\n"
        "bl FUN_00100c14\n"
        "movw r1, #0x2503\n"
        "movs r0, #0xd5\n"
        "bl FUN_00096966\n"
        "b .+0x168\n"
        "adr r1, .+0x2b0\n"
        "add r0, sp, #4\n"
        "ldr r2, [r4, #0x48]\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac1ac\n"
        "mov r5, r0\n"
        "uxth r2, r5\n"
        "add r1, sp, #4\n"
        "movs r0, #0x66\n"
        "bl FUN_00100c14\n"
        "adr r1, .+0x29c\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "uxth r2, r6\n"
        "add r1, sp, #0x1c\n"
        "movs r0, #0x65\n"
        "bl FUN_00100c14\n"
        "movw r1, #0x2649\n"
        "movs r0, #0xd5\n"
        "bl FUN_00096966\n"
        "b .+0x126\n"
        "ldrb.w r7, [r4, #0x4c]\n"
        "rsb r0, r7, r7, lsl #3\n"
        "add.w r7, r0, r0, lsl #2\n"
        "ldrh.w r0, [r4, #0x4e]\n"
        "cmp r0, r7\n"
        "bhs .+0x4c\n"
        ".inst.n 0xa195\n"
        "add r0, sp, #4\n"
        "ldr r2, [r4, #0x48]\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac1ac\n"
        "mov r5, r0\n"
        "uxth r2, r5\n"
        "add r1, sp, #4\n"
        "b .+0x4\n"
        "b .+0xba\n"
        "movs r0, #0x66\n"
        "bl FUN_00100c14\n"
        "ldrh.w r2, [r4, #0x4e]\n"
        ".inst.n 0xa18f\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "uxth r2, r6\n"
        "add r1, sp, #0x1c\n"
        "movs r0, #0x65\n"
        "bl FUN_00100c14\n"
        "movw r1, #0x2649\n"
        "movs r0, #0xd5\n"
        "bl FUN_00096966\n"
        "b .+0x46\n"
        "adr r1, .+0x210\n"
        "add r0, sp, #4\n"
        "ldr r2, [r4, #0x48]\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac1ac\n"
        "mov r5, r0\n"
        "uxth r2, r5\n"
        "add r1, sp, #4\n"
        "movs r0, #0x66\n"
        "bl FUN_00100c14\n"
        "adr r1, .+0x204\n"
        "add r0, sp, #0x1c\n"
        "b .+0x4\n"
        "b .+0x24\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "uxth r2, r6\n"
        "add r1, sp, #0x1c\n"
        "movs r0, #0x65\n"
        "bl FUN_00100c14\n"
        "movw r1, #0x2649\n"
        "movs r0, #0xd5\n"
        "bl FUN_00096966\n"
        "b .+0x82\n"
        ".inst.n 0xa171\n"
        "add r0, sp, #4\n"
        "ldr r2, [r4, #0x48]\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac1ac\n"
        "mov r5, r0\n"
        "uxth r2, r5\n"
        "add r1, sp, #4\n"
        "movs r0, #0x66\n"
        "bl FUN_00100c14\n"
        ".inst.n 0xa16f\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "uxth r2, r6\n"
        "add r1, sp, #0x1c\n"
        "movs r0, #0x65\n"
        "bl FUN_00100c14\n"
        "movw r1, #0x2649\n"
        "movs r0, #0xd5\n"
        "bl FUN_00096966\n"
        "b .+0x40\n"
        "adr r1, .+0x1a0\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac1ac\n"
        "mov r5, r0\n"
        "uxth r2, r5\n"
        "add r1, sp, #4\n"
        "movs r0, #0x66\n"
        "bl FUN_00100c14\n"
        ".inst.n 0xa160\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac180\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "uxth r2, r6\n"
        "add r1, sp, #0x1c\n"
        "movs r0, #0x65\n"
        "bl FUN_00100c14\n"
        "movw r1, #0x2649\n"
        "movs r0, #0xd5\n"
        "bl FUN_00096966\n"
        "add sp, #0x34\n"
        "pop {r4, r5, r6, r7, pc}\n"
    );
    UNR;
}

/* 0x080f4bf4 (20 bytes): mov r1, r4; adr r0, #0xf8; bl #0xe1420; mov r0, r4; bl #0x94034; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f4bf4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r1, r4\n"
        ".inst.n 0xa03e\n"
        "bl FUN_000e1420\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f4d9a (70 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x38]; ldrb r0, [r0]; cmp r0, r4; beq #0xf4dac; movs r0, #1; b #0xf4dae; movs r0, #0; mov r6, r0; ldr r0, [pc, #0x28]; strb r4, [r0]; cmp r4, #0x43; beq #0xf4dc6; cmp r4, #0x44; bne #0xf4dc8; mov.w r0, #0x24c0; bl #0xfa7aa; b #0xf4dd0; b #0xf4dd0; mov r0, r4; bl #0x94034; nop ; nop ; pop.w {r4, r5, r6, r7, r8, pc}; movs r0, r0; movs r7, #0x16; strb r6, [r6, #2]; movs r7, #0x17; strb r6, [r6, #2] */

__attribute__((noinline)) void FUN_000f4d9a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x38]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, r4\n"
        "beq .+0x6\n"
        "movs r0, #1\n"
        "b .+0x4\n"
        "movs r0, #0\n"
        "mov r6, r0\n"
        "ldr r0, [pc, #0x28]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0x43\n"
        "beq .+0x10\n"
        "cmp r4, #0x44\n"
        "bne .+0xe\n"
        "mov.w r0, #0x24c0\n"
        "bl FUN_000fa7aa\n"
        "b .+0xc\n"
        "b .+0xa\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "nop \n"
        "nop \n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "movs r0, r0\n"
        "movs r7, #0x16\n"
        "strb r6, [r6, #2]\n"
        "movs r7, #0x17\n"
        "strb r6, [r6, #2]\n"
    );
    UNR;
}

/* 0x080f4e0a (18 bytes): ldrb r1, [r4]; ldr r0, [pc, #0x190]; adds r0, #0x5c; bl #0xe1420; movs r0, #0; ldr r1, [pc, #0x18c]; strb r0, [r1]; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f4e0a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r1, [r4]\n"
        "ldr r0, [pc, #0x190]\n"
        "adds r0, #0x5c\n"
        "bl FUN_000e1420\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x18c]\n"
        "strb r0, [r1]\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080f50a2 (26 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x88]; ldrb r0, [r0]; cmp r4, r0; beq #0xf50b4; movs r6, #1; b #0xf50b6; movs r6, #0; ldr r0, [pc, #0x7c]; strb r4, [r0]; cbz r6, #0xf50c0 */

__attribute__((noinline)) void FUN_000f50a2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x88]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0x7c]\n"
        "strb r4, [r0]\n"
        "cbz r6, .+0x6\n"
    );
    UNR;
}

/* 0x080f5160 (90 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x58]; ldrb r0, [r0]; cmp r4, r0; beq #0xf5172; movs r6, #1; b #0xf5174; movs r6, #0; ldr r0, [pc, #0x48]; strb r4, [r0]; cmp r4, #0xf; beq #0xf518a; cmp r4, #0x10; beq #0xf518c; cmp r4, #0x11; beq #0xf51a0; cmp r4, #0x1a; bne #0xf51b0; b #0xf51a8; b #0xf51b6; movs r0, #0x3d; bl #0xfc41e; bl #0x10518a; movw r0, #0x2510; bl #0x9757c; b #0xf51b6; movs r0, #0xf; bl #0x956ac; b #0xf51b6; movs r0, #0x3d; bl #0xfc41e; b #0xf51b6; bl #0x943cc; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f5160(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x58]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0x48]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0xf\n"
        "beq .+0x10\n"
        "cmp r4, #0x10\n"
        "beq .+0xe\n"
        "cmp r4, #0x11\n"
        "beq .+0x1e\n"
        "cmp r4, #0x1a\n"
        "bne .+0x2a\n"
        "b .+0x20\n"
        "b .+0x2c\n"
        "movs r0, #0x3d\n"
        "bl FUN_000fc41e\n"
        "bl FUN_0010518a\n"
        "movw r0, #0x2510\n"
        "bl FUN_0009757c\n"
        "b .+0x18\n"
        "movs r0, #0xf\n"
        "bl FUN_000956ac\n"
        "b .+0x10\n"
        "movs r0, #0x3d\n"
        "bl FUN_000fc41e\n"
        "b .+0x8\n"
        "bl FUN_000943cc\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f51fc (136 bytes): movw r1, #0x2682; movs r0, #0xd2; bl #0x96966; ldrh r0, [r4, #6]; cmp r0, #0; ble #0xf5230; movw r1, #0x267f; movs r0, #0xcb; bl #0x96966; ldrh r3, [r4, #6]; adr r2, #0xdc; movs r1, #9; mov r0, sp; bl #0xd4f04; uxth r6, r0; mov r2, r6; mov r1, sp; movs r0, #0x63; bl #0x100c14; b #0xf5282; ldrb r0, [r4, #8]; cmp r0, #0; ble #0xf525a; mov.w r1, #0x2680; movs r0, #0xcb; bl #0x96966; ldrb r3, [r4, #8]; adr r2, #0xb4; movs r1, #9; mov r0, sp; bl #0xd4f04; uxth r6, r0; mov r2, r6; mov r1, sp; movs r0, #0x63; bl #0x100c14; b #0xf5282; ldrb r0, [r4, #8]; cmp r0, #1; bge #0xf5282; movw r1, #0x2681; movs r0, #0xcb; bl #0x96966; ldrb r3, [r4, #9]; adr r2, #0x88; movs r1, #9; mov r0, sp; bl #0xd4f04; uxth r6, r0; mov r2, r6; mov r1, sp; movs r0, #0x63; bl #0x100c14; pop {r1, r2, r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000f51fc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movw r1, #0x2682\n"
        "movs r0, #0xd2\n"
        "bl FUN_00096966\n"
        "ldrh r0, [r4, #6]\n"
        "cmp r0, #0\n"
        "ble .+0x26\n"
        "movw r1, #0x267f\n"
        "movs r0, #0xcb\n"
        "bl FUN_00096966\n"
        "ldrh r3, [r4, #6]\n"
        "adr r2, .+0xe0\n"
        "movs r1, #9\n"
        "mov r0, sp\n"
        "bl FUN_000d4f04\n"
        "uxth r6, r0\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x63\n"
        "bl FUN_00100c14\n"
        "b .+0x54\n"
        "ldrb r0, [r4, #8]\n"
        "cmp r0, #0\n"
        "ble .+0x26\n"
        "mov.w r1, #0x2680\n"
        "movs r0, #0xcb\n"
        "bl FUN_00096966\n"
        "ldrb r3, [r4, #8]\n"
        ".inst.n 0xa22d\n"
        "movs r1, #9\n"
        "mov r0, sp\n"
        "bl FUN_000d4f04\n"
        "uxth r6, r0\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x63\n"
        "bl FUN_00100c14\n"
        "b .+0x2a\n"
        "ldrb r0, [r4, #8]\n"
        "cmp r0, #1\n"
        "bge .+0x24\n"
        "movw r1, #0x2681\n"
        "movs r0, #0xcb\n"
        "bl FUN_00096966\n"
        "ldrb r3, [r4, #9]\n"
        "adr r2, .+0x8c\n"
        "movs r1, #9\n"
        "mov r0, sp\n"
        "bl FUN_000d4f04\n"
        "uxth r6, r0\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x63\n"
        "bl FUN_00100c14\n"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}\n"
    );
    UNR;
}

/* 0x080f52a4 (78 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x54]; ldrb r0, [r0]; cmp r4, r0; beq #0xf52b6; movs r6, #1; b #0xf52b8; movs r6, #0; ldr r0, [pc, #0x44]; strb r4, [r0]; bl #0xf51c6; cmp r4, #0x37; beq #0xf52ce; cmp r4, #0x38; beq #0xf52d0; cmp r4, #0x3a; bne #0xf52e8; b #0xf52e0; b #0xf52ee; movs r0, #0x40; bl #0xfc41e; mov.w r0, #0x24c0; bl #0xfa7aa; b #0xf52ee; movs r0, #0x40; bl #0xfc41e; b #0xf52ee; bl #0x943cc; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f52a4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x54]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0x44]\n"
        "strb r4, [r0]\n"
        "bl FUN_000f51c6\n"
        "cmp r4, #0x37\n"
        "beq .+0xc\n"
        "cmp r4, #0x38\n"
        "beq .+0xa\n"
        "cmp r4, #0x3a\n"
        "bne .+0x1e\n"
        "b .+0x14\n"
        "b .+0x20\n"
        "movs r0, #0x40\n"
        "bl FUN_000fc41e\n"
        "mov.w r0, #0x24c0\n"
        "bl FUN_000fa7aa\n"
        "b .+0x10\n"
        "movs r0, #0x40\n"
        "bl FUN_000fc41e\n"
        "b .+0x8\n"
        "bl FUN_000943cc\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f532c (98 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x84]; ldrb r0, [r0]; cmp r4, r0; beq #0xf533e; movs r6, #1; b #0xf5340; movs r6, #0; ldr r0, [pc, #0x74]; strb r4, [r0]; bl #0xf51c6; cmp r4, #0x3a; beq #0xf5356; cmp r4, #0x52; beq #0xf535e; cmp r4, #0x53; bne #0xf5384; b #0xf536e; movs r0, #0x41; bl #0xfc41e; b #0xf538a; ldr r0, [pc, #0x50]; ldrsb.w r0, [r0]; adds r0, r0, #1; bne #0xf536c; ldr r1, [pc, #0x44]; strb r0, [r1]; b #0xf538a; movs r0, #0x41; bl #0xfc41e; movs r0, #1; ldr r1, [pc, #0x38]; strb r0, [r1]; mov.w r0, #0x24c0; bl #0xfa7aa; b #0xf538a; bl #0x943cc; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f532c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x84]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0x74]\n"
        "strb r4, [r0]\n"
        "bl FUN_000f51c6\n"
        "cmp r4, #0x3a\n"
        "beq .+0xc\n"
        "cmp r4, #0x52\n"
        "beq .+0x10\n"
        "cmp r4, #0x53\n"
        "bne .+0x32\n"
        "b .+0x1a\n"
        "movs r0, #0x41\n"
        "bl FUN_000fc41e\n"
        "b .+0x2e\n"
        "ldr r0, [pc, #0x50]\n"
        "ldrsb.w r0, [r0]\n"
        ".inst.n 0x1c40\n"
        "bne .+0x6\n"
        "ldr r1, [pc, #0x44]\n"
        "strb r0, [r1]\n"
        "b .+0x1e\n"
        "movs r0, #0x41\n"
        "bl FUN_000fc41e\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x38]\n"
        "strb r0, [r1]\n"
        "mov.w r0, #0x24c0\n"
        "bl FUN_000fa7aa\n"
        "b .+0x8\n"
        "bl FUN_000943cc\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f53de (84 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x50]; ldrb r0, [r0]; cmp r4, r0; beq #0xf53f0; movs r6, #1; b #0xf53f2; movs r6, #0; ldr r0, [pc, #0x44]; strb r4, [r0]; cmp r4, #0x10; beq #0xf541e; cmp r4, #0x11; beq #0xf5420; cmp r4, #0x86; beq #0xf5408; cmp r4, #0x87; bne #0xf5428; b #0xf540a; b #0xf542e; movs r0, #0x3e; bl #0xfc41e; bl #0x10518a; movw r0, #0x2510; bl #0xfa7aa; b #0xf542e; nop ; movs r0, #0x86; bl #0x956ac; b #0xf542e; bl #0x943cc; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f53de(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x50]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0x44]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0x10\n"
        "beq .+0x26\n"
        "cmp r4, #0x11\n"
        "beq .+0x24\n"
        "cmp r4, #0x86\n"
        "beq .+0x8\n"
        "cmp r4, #0x87\n"
        "bne .+0x24\n"
        "b .+0x4\n"
        "b .+0x26\n"
        "movs r0, #0x3e\n"
        "bl FUN_000fc41e\n"
        "bl FUN_0010518a\n"
        "movw r0, #0x2510\n"
        "bl FUN_000fa7aa\n"
        "b .+0x12\n"
        "nop \n"
        "movs r0, #0x86\n"
        "bl FUN_000956ac\n"
        "b .+0x8\n"
        "bl FUN_000943cc\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f5474 (144 bytes): movw r1, #0x24ea; movs r0, #0xd4; bl #0x96966; ldrh r0, [r4, #0x1e]; cmp r0, #0; ble #0xf54a8; movw r1, #0x267f; movs r0, #0xd3; bl #0x96966; ldrh r3, [r4, #0x1e]; adr r2, #0x110; movs r1, #9; mov r0, sp; bl #0xd4f04; uxth r6, r0; mov r2, r6; mov r1, sp; movs r0, #0x64; bl #0x100c14; b #0xf5502; ldrb.w r0, [r4, #0x20]; cmp r0, #0; ble #0xf54d6; mov.w r1, #0x2680; movs r0, #0xd3; bl #0x96966; ldrb.w r3, [r4, #0x20]; adr r2, #0xe4; movs r1, #9; mov r0, sp; bl #0xd4f04; uxth r6, r0; mov r2, r6; mov r1, sp; movs r0, #0x64; bl #0x100c14; b #0xf5502; ldrb.w r0, [r4, #0x20]; cmp r0, #1; bge #0xf5502; movw r1, #0x2681; movs r0, #0xd3; bl #0x96966; ldrb.w r3, [r4, #0x21]; adr r2, #0xb4; movs r1, #9; mov r0, sp; bl #0xd4f04; uxth r6, r0; mov r2, r6; mov r1, sp; movs r0, #0x64; bl #0x100c14; pop {r1, r2, r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000f5474(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movw r1, #0x24ea\n"
        "movs r0, #0xd4\n"
        "bl FUN_00096966\n"
        "ldrh r0, [r4, #0x1e]\n"
        "cmp r0, #0\n"
        "ble .+0x26\n"
        "movw r1, #0x267f\n"
        "movs r0, #0xd3\n"
        "bl FUN_00096966\n"
        "ldrh r3, [r4, #0x1e]\n"
        "adr r2, .+0x114\n"
        "movs r1, #9\n"
        "mov r0, sp\n"
        "bl FUN_000d4f04\n"
        "uxth r6, r0\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x64\n"
        "bl FUN_00100c14\n"
        "b .+0x5c\n"
        "ldrb.w r0, [r4, #0x20]\n"
        "cmp r0, #0\n"
        "ble .+0x28\n"
        "mov.w r1, #0x2680\n"
        "movs r0, #0xd3\n"
        "bl FUN_00096966\n"
        "ldrb.w r3, [r4, #0x20]\n"
        ".inst.n 0xa239\n"
        "movs r1, #9\n"
        "mov r0, sp\n"
        "bl FUN_000d4f04\n"
        "uxth r6, r0\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x64\n"
        "bl FUN_00100c14\n"
        "b .+0x2e\n"
        "ldrb.w r0, [r4, #0x20]\n"
        "cmp r0, #1\n"
        "bge .+0x26\n"
        "movw r1, #0x2681\n"
        "movs r0, #0xd3\n"
        "bl FUN_00096966\n"
        "ldrb.w r3, [r4, #0x21]\n"
        "adr r2, .+0xb8\n"
        "movs r1, #9\n"
        "mov r0, sp\n"
        "bl FUN_000d4f04\n"
        "uxth r6, r0\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x64\n"
        "bl FUN_00100c14\n"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}\n"
    );
    UNR;
}

/* 0x080f5524 (124 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x80]; ldrb r0, [r0]; cmp r4, r0; beq #0xf5536; movs r6, #1; b #0xf5538; movs r6, #0; ldr r0, [pc, #0x70]; strb r4, [r0]; bl #0xf543e; cmp r4, #0x58; beq #0xf5584; bgt #0xf5558; cmp r4, #0x14; beq #0xf557a; cmp r4, #0x1d; beq #0xf557c; cmp r4, #0x39; beq #0xf557e; cmp r4, #0x57; bne #0xf5594; b #0xf5582; cmp r4, #0x5b; beq #0xf5586; cmp r4, #0x61; beq #0xf5580; cmp r4, #0x80; beq #0xf556a; cmp r4, #0x81; bne #0xf5594; b #0xf556c; b #0xf559c; movs r0, #0x3f; bl #0xfc41e; movs r0, #0x14; bl #0x956ac; b #0xf559c; nop ; nop ; nop ; nop ; nop ; nop ; mov r0, r4; bl #0x94034; movs r0, #0x80; bl #0x956ac; b #0xf559c; mov r0, r4; bl #0x94034; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f5524(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x80]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0x70]\n"
        "strb r4, [r0]\n"
        "bl FUN_000f543e\n"
        "cmp r4, #0x58\n"
        "beq .+0x42\n"
        "bgt .+0x14\n"
        "cmp r4, #0x14\n"
        "beq .+0x32\n"
        "cmp r4, #0x1d\n"
        "beq .+0x30\n"
        "cmp r4, #0x39\n"
        "beq .+0x2e\n"
        "cmp r4, #0x57\n"
        "bne .+0x40\n"
        "b .+0x2c\n"
        "cmp r4, #0x5b\n"
        "beq .+0x2c\n"
        "cmp r4, #0x61\n"
        "beq .+0x22\n"
        "cmp r4, #0x80\n"
        "beq .+0x8\n"
        "cmp r4, #0x81\n"
        "bne .+0x2e\n"
        "b .+0x4\n"
        "b .+0x32\n"
        "movs r0, #0x3f\n"
        "bl FUN_000fc41e\n"
        "movs r0, #0x14\n"
        "bl FUN_000956ac\n"
        "b .+0x24\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "movs r0, #0x80\n"
        "bl FUN_000956ac\n"
        "b .+0xa\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f55d2 (182 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0xb0]; ldrb r0, [r0]; cmp r4, r0; beq #0xf55e4; movs r6, #1; b #0xf55e6; movs r6, #0; ldr r0, [pc, #0xa4]; strb r4, [r0]; cmp r4, #0x48; beq #0xf565e; bgt #0xf560a; cmp r4, #0x41; beq #0xf561e; bgt #0xf5600; cmp r4, #0x39; beq #0xf565a; cmp r4, #0x40; bne #0xf567c; b #0xf561c; cmp r4, #0x42; beq #0xf565c; cmp r4, #0x47; bne #0xf567c; b #0xf5674; cmp r4, #0x49; beq #0xf5660; cmp r4, #0x57; beq #0xf5662; cmp r4, #0x58; beq #0xf5664; cmp r4, #0x5b; bne #0xf567c; b #0xf5666; b #0xf5684; movs r0, #0x44; bl #0xfc41e; bl #0xf9724; cmp r0, #2; bne #0xf563a; bl #0x10518a; movw r0, #0x2510; bl #0x9757c; b #0xf5658; bl #0xf9724; cmp r0, #7; bne #0xf5652; movs r0, #0x48; bl #0x956ac; movw r0, #0x2549; bl #0x9757c; b #0xf5658; mov r0, r4; bl #0x94034; b #0xf5684; nop ; nop ; nop ; nop ; nop ; nop ; mov r0, r4; bl #0x94034; movs r0, #0x40; bl #0x956ac; b #0xf5684; movs r0, #0x44; bl #0xfc41e; b #0xf5684; mov r0, r4; bl #0x94034; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f55d2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0xb0]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0xa4]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0x48\n"
        "beq .+0x72\n"
        "bgt .+0x1c\n"
        "cmp r4, #0x41\n"
        "beq .+0x2c\n"
        "bgt .+0xc\n"
        "cmp r4, #0x39\n"
        "beq .+0x62\n"
        "cmp r4, #0x40\n"
        "bne .+0x80\n"
        "b .+0x1e\n"
        "cmp r4, #0x42\n"
        "beq .+0x5a\n"
        "cmp r4, #0x47\n"
        "bne .+0x76\n"
        "b .+0x6c\n"
        "cmp r4, #0x49\n"
        "beq .+0x54\n"
        "cmp r4, #0x57\n"
        "beq .+0x52\n"
        "cmp r4, #0x58\n"
        "beq .+0x50\n"
        "cmp r4, #0x5b\n"
        "bne .+0x64\n"
        "b .+0x4c\n"
        "b .+0x68\n"
        "movs r0, #0x44\n"
        "bl FUN_000fc41e\n"
        ".inst.w 0xf004f87e\n"
        "cmp r0, #2\n"
        "bne .+0x10\n"
        "bl FUN_0010518a\n"
        "movw r0, #0x2510\n"
        "bl FUN_0009757c\n"
        "b .+0x20\n"
        ".inst.w 0xf004f873\n"
        "cmp r0, #7\n"
        "bne .+0x12\n"
        "movs r0, #0x48\n"
        "bl FUN_000956ac\n"
        "movw r0, #0x2549\n"
        "bl FUN_0009757c\n"
        "b .+0x8\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "b .+0x2c\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "movs r0, #0x40\n"
        "bl FUN_000956ac\n"
        "b .+0x12\n"
        "movs r0, #0x44\n"
        "bl FUN_000fc41e\n"
        "b .+0xa\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f56b2 (234 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0xe4]; ldrb r0, [r0]; cmp r4, r0; beq #0xf56c4; movs r6, #1; b #0xf56c6; movs r6, #0; ldr r0, [pc, #0xd8]; strb r4, [r0]; bl #0xf51c6; cmp r4, #0x41; beq #0xf572a; bgt #0xf56f6; cmp r4, #0x3d; beq #0xf571a; bgt #0xf56e8; cmp r4, #0x1d; beq #0xf576e; cmp r4, #0x39; beq #0xf5770; cmp r4, #0x3a; bne #0xf5790; b #0xf5718; cmp r4, #0x3e; beq #0xf5774; cmp r4, #0x3f; beq #0xf5776; cmp r4, #0x40; bne #0xf5790; b #0xf5722; cmp r4, #0x57; beq #0xf577c; bgt #0xf570a; cmp r4, #0x42; beq #0xf5772; cmp r4, #0x48; beq #0xf5778; cmp r4, #0x49; bne #0xf5790; b #0xf577a; cmp r4, #0x58; beq #0xf577e; cmp r4, #0x5b; beq #0xf5780; cmp r4, #0x61; bne #0xf5790; b #0xf5782; b #0xf5798; movs r0, #0x43; bl #0xfc41e; b #0xf5798; movs r0, #0x43; bl #0xfc41e; b #0xf5798; movs r0, #0x43; bl #0xfc41e; bl #0xf9724; cmp r0, #5; beq #0xf5740; bl #0xf9724; cmp r0, #2; bne #0xf574e; bl #0x10518a; movw r0, #0x2510; bl #0x9757c; b #0xf576c; bl #0xf9724; cmp r0, #6; beq #0xf575e; bl #0xf9724; cmp r0, #7; bne #0xf576c; movs r0, #0x48; bl #0x956ac; movw r0, #0x2549; bl #0x9757c; b #0xf5798; nop ; nop ; nop ; nop ; nop ; nop ; nop ; nop ; nop ; nop ; mov r0, r4; bl #0x94034; movs r0, #0x3a; bl #0x956ac; b #0xf5798; mov r0, r4; bl #0x94034; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f56b2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0xe4]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0xd8]\n"
        "strb r4, [r0]\n"
        "bl FUN_000f51c6\n"
        "cmp r4, #0x41\n"
        "beq .+0x5a\n"
        "bgt .+0x24\n"
        "cmp r4, #0x3d\n"
        "beq .+0x44\n"
        "bgt .+0x10\n"
        "cmp r4, #0x1d\n"
        "beq .+0x92\n"
        "cmp r4, #0x39\n"
        "beq .+0x90\n"
        "cmp r4, #0x3a\n"
        "bne .+0xac\n"
        "b .+0x32\n"
        "cmp r4, #0x3e\n"
        "beq .+0x8a\n"
        "cmp r4, #0x3f\n"
        "beq .+0x88\n"
        "cmp r4, #0x40\n"
        "bne .+0x9e\n"
        "b .+0x2e\n"
        "cmp r4, #0x57\n"
        "beq .+0x84\n"
        "bgt .+0x10\n"
        "cmp r4, #0x42\n"
        "beq .+0x74\n"
        "cmp r4, #0x48\n"
        "beq .+0x76\n"
        "cmp r4, #0x49\n"
        "bne .+0x8a\n"
        "b .+0x72\n"
        "cmp r4, #0x58\n"
        "beq .+0x72\n"
        "cmp r4, #0x5b\n"
        "beq .+0x70\n"
        "cmp r4, #0x61\n"
        "bne .+0x7c\n"
        "b .+0x6c\n"
        "b .+0x80\n"
        "movs r0, #0x43\n"
        "bl FUN_000fc41e\n"
        "b .+0x78\n"
        "movs r0, #0x43\n"
        "bl FUN_000fc41e\n"
        "b .+0x70\n"
        "movs r0, #0x43\n"
        "bl FUN_000fc41e\n"
        ".inst.w 0xf003fff8\n"
        "cmp r0, #5\n"
        "beq .+0xa\n"
        ".inst.w 0xf003fff4\n"
        "cmp r0, #2\n"
        "bne .+0x10\n"
        "bl FUN_0010518a\n"
        "movw r0, #0x2510\n"
        "bl FUN_0009757c\n"
        "b .+0x20\n"
        ".inst.w 0xf003ffe9\n"
        "cmp r0, #6\n"
        "beq .+0xa\n"
        ".inst.w 0xf003ffe5\n"
        "cmp r0, #7\n"
        "bne .+0x10\n"
        "movs r0, #0x48\n"
        "bl FUN_000956ac\n"
        "movw r0, #0x2549\n"
        "bl FUN_0009757c\n"
        "b .+0x2c\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "movs r0, #0x3a\n"
        "bl FUN_000956ac\n"
        "b .+0xa\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f57c6 (100 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x60]; ldrb r0, [r0]; cmp r4, r0; beq #0xf57d8; movs r6, #1; b #0xf57da; movs r6, #0; ldr r0, [pc, #0x54]; strb r4, [r0]; cmp r4, #0x47; beq #0xf5806; bgt #0xf57f2; cmp r4, #0x3a; beq #0xf5802; cmp r4, #0x3d; beq #0xf5800; cmp r4, #0x40; bne #0xf581e; b #0xf5804; cmp r4, #0x48; beq #0xf5816; cmp r4, #0x49; beq #0xf5818; cmp r4, #0x54; bne #0xf581e; b #0xf5808; nop ; nop ; nop ; nop ; mov r0, r4; bl #0x94034; movs r0, #0x48; bl #0x956ac; b #0xf5826; b #0xf5826; bl #0x102df4; b #0xf5826; mov r0, r4; bl #0x94034; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f57c6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x60]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0x54]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0x47\n"
        "beq .+0x26\n"
        "bgt .+0x10\n"
        "cmp r4, #0x3a\n"
        "beq .+0x1c\n"
        "cmp r4, #0x3d\n"
        "beq .+0x16\n"
        "cmp r4, #0x40\n"
        "bne .+0x30\n"
        "b .+0x14\n"
        "cmp r4, #0x48\n"
        "beq .+0x22\n"
        "cmp r4, #0x49\n"
        "beq .+0x20\n"
        "cmp r4, #0x54\n"
        "bne .+0x22\n"
        "b .+0xa\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "movs r0, #0x48\n"
        "bl FUN_000956ac\n"
        "b .+0x12\n"
        "b .+0x10\n"
        "bl FUN_00102df4\n"
        "b .+0xa\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f5856 (94 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x58]; ldrb r0, [r0]; cmp r4, r0; beq #0xf5868; movs r6, #1; b #0xf586a; movs r6, #0; ldr r0, [pc, #0x4c]; strb r4, [r0]; cmp r4, #0x40; beq #0xf5880; cmp r4, #0x48; beq #0xf5888; cmp r4, #0x54; beq #0xf5890; cmp r4, #0x55; bne #0xf58a8; b #0xf5892; movs r0, #0x42; bl #0xfc41e; b #0xf58b0; movs r0, #0x54; bl #0x956ac; b #0xf58b0; b #0xf58b0; movs r0, #0x42; bl #0xfc41e; movw r0, #0x2549; bl #0xfa7aa; movs r0, #0x48; bl #0x956ac; b #0xf58b0; mov r0, r4; bl #0x94034; nop ; nop ; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f5856(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x58]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r6, #1\n"
        "b .+0x4\n"
        "movs r6, #0\n"
        "ldr r0, [pc, #0x4c]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0x40\n"
        "beq .+0x10\n"
        "cmp r4, #0x48\n"
        "beq .+0x14\n"
        "cmp r4, #0x54\n"
        "beq .+0x18\n"
        "cmp r4, #0x55\n"
        "bne .+0x2c\n"
        "b .+0x14\n"
        "movs r0, #0x42\n"
        "bl FUN_000fc41e\n"
        "b .+0x2a\n"
        "movs r0, #0x54\n"
        "bl FUN_000956ac\n"
        "b .+0x22\n"
        "b .+0x20\n"
        "movs r0, #0x42\n"
        "bl FUN_000fc41e\n"
        "movw r0, #0x2549\n"
        "bl FUN_000fa7aa\n"
        "movs r0, #0x48\n"
        "bl FUN_000956ac\n"
        "b .+0xa\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f5904 (182 bytes): ldr r0, [pc, #0xac]; ldrb r6, [r0]; bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0xa4]; ldrb r0, [r0]; cmp r4, r0; beq #0xf591a; movs r7, #1; b #0xf591c; movs r7, #0; ldr r0, [pc, #0x94]; strb r4, [r0]; cmp r4, #0x49; beq #0xf5946; bgt #0xf5938; cmp r4, #0x3a; beq #0xf5976; cmp r4, #0x3d; beq #0xf5978; cmp r4, #0x40; beq #0xf597a; cmp r4, #0x47; bne #0xf5988; b #0xf597c; cmp r4, #0x57; beq #0xf595e; cmp r4, #0x80; beq #0xf597e; cmp r4, #0x81; bne #0xf5988; b #0xf5980; movw r1, #0x429; movs r0, #0x12; bl #0x96966; movw r1, #0xffff; movw r0, #0x24f3; bl #0xf58ca; b #0xf59a6; movw r1, #0x429; movs r0, #0x12; bl #0x96966; movw r1, #0xffff; movw r0, #0x24f3; bl #0xf58ca; b #0xf59a6; nop ; nop ; nop ; nop ; nop ; mov r0, r6; bl #0x956ac; b #0xf59a6; mov r0, r4; bl #0x94034; movw r1, #0x429; movs r0, #0x12; bl #0x96966; movw r1, #0xffff; movw r0, #0x169d; bl #0xf58ca; nop ; nop ; pop.w {r4, r5, r6, r7, r8, pc}; movs r7, #0x39; strb r6, [r6, #2]; movs r7, #0x38; strb r6, [r6, #2]; movs r7, #0x37; strb r6, [r6, #2]; bx lr */

__attribute__((noinline)) void FUN_000f5904(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0xac]\n"
        "ldrb r6, [r0]\n"
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0xa4]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r7, #1\n"
        "b .+0x4\n"
        "movs r7, #0\n"
        "ldr r0, [pc, #0x94]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0x49\n"
        "beq .+0x24\n"
        "bgt .+0x14\n"
        "cmp r4, #0x3a\n"
        "beq .+0x4e\n"
        "cmp r4, #0x3d\n"
        "beq .+0x4c\n"
        "cmp r4, #0x40\n"
        "beq .+0x4a\n"
        "cmp r4, #0x47\n"
        "bne .+0x54\n"
        "b .+0x46\n"
        "cmp r4, #0x57\n"
        "beq .+0x24\n"
        "cmp r4, #0x80\n"
        "beq .+0x40\n"
        "cmp r4, #0x81\n"
        "bne .+0x46\n"
        "b .+0x3c\n"
        "movw r1, #0x429\n"
        "movs r0, #0x12\n"
        "bl FUN_00096966\n"
        "movw r1, #0xffff\n"
        "movw r0, #0x24f3\n"
        "bl FUN_000f58ca\n"
        "b .+0x4a\n"
        "movw r1, #0x429\n"
        "movs r0, #0x12\n"
        "bl FUN_00096966\n"
        "movw r1, #0xffff\n"
        "movw r0, #0x24f3\n"
        "bl FUN_000f58ca\n"
        "b .+0x32\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r0, r6\n"
        "bl FUN_000956ac\n"
        "b .+0x20\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "movw r1, #0x429\n"
        "movs r0, #0x12\n"
        "bl FUN_00096966\n"
        "movw r1, #0xffff\n"
        "movw r0, #0x169d\n"
        "bl FUN_000f58ca\n"
        "nop \n"
        "nop \n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "movs r7, #0x39\n"
        "strb r6, [r6, #2]\n"
        "movs r7, #0x38\n"
        "strb r6, [r6, #2]\n"
        "movs r7, #0x37\n"
        "strb r6, [r6, #2]\n"
        "bx lr\n"
    );
    UNR;
}

/* 0x080f59de (146 bytes): bl #0x93ccc; mov r4, r0; ldr r0, [pc, #0x84]; ldrb r0, [r0]; cmp r4, r0; beq #0xf59f0; movs r7, #1; b #0xf59f2; movs r7, #0; ldr r0, [pc, #0x78]; strb r4, [r0]; cmp r4, #0x47; beq #0xf5a48; bgt #0xf5a0a; cmp r4, #0x3a; beq #0xf5a42; cmp r4, #0x3d; beq #0xf5a44; cmp r4, #0x40; bne #0xf5a5a; b #0xf5a46; cmp r4, #0x58; beq #0xf5a18; cmp r4, #0x80; beq #0xf5a4a; cmp r4, #0x81; bne #0xf5a5a; b #0xf5a4c; movs r0, #0; str r0, [sp]; str r0, [sp, #4]; mov r2, r6; mov r1, sp; movs r0, #0x35; bl #0x100c14; mov r2, r6; mov r1, sp; movs r0, #0x36; bl #0x100c14; mov r2, r6; mov r1, sp; movs r0, #0x37; bl #0x100c14; bl #0xc3dee; b #0xf5a62; nop ; nop ; nop ; nop ; nop ; mov r0, r4; bl #0x94034; movs r0, #0x58; bl #0x956ac; b #0xf5a62; mov r0, r4; bl #0x94034; nop ; nop ; pop.w {r2, r3, r4, r5, r6, r7, r8, pc}; movs r7, #0x3b; strb r6, [r6, #2]; movs r7, #0x3a; strb r6, [r6, #2] */

__attribute__((noinline)) void FUN_000f59de(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00093ccc\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x84]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "movs r7, #1\n"
        "b .+0x4\n"
        "movs r7, #0\n"
        "ldr r0, [pc, #0x78]\n"
        "strb r4, [r0]\n"
        "cmp r4, #0x47\n"
        "beq .+0x50\n"
        "bgt .+0x10\n"
        "cmp r4, #0x3a\n"
        "beq .+0x44\n"
        "cmp r4, #0x3d\n"
        "beq .+0x42\n"
        "cmp r4, #0x40\n"
        "bne .+0x54\n"
        "b .+0x3e\n"
        "cmp r4, #0x58\n"
        "beq .+0xc\n"
        "cmp r4, #0x80\n"
        "beq .+0x3a\n"
        "cmp r4, #0x81\n"
        "bne .+0x46\n"
        "b .+0x36\n"
        "movs r0, #0\n"
        "str r0, [sp]\n"
        "str r0, [sp, #4]\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x35\n"
        "bl FUN_00100c14\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x36\n"
        "bl FUN_00100c14\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x37\n"
        "bl FUN_00100c14\n"
        "bl FUN_000c3dee\n"
        "b .+0x22\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "movs r0, #0x58\n"
        "bl FUN_000956ac\n"
        "b .+0xa\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "nop \n"
        "nop \n"
        "pop.w {r2, r3, r4, r5, r6, r7, r8, pc}\n"
        "movs r7, #0x3b\n"
        "strb r6, [r6, #2]\n"
        "movs r7, #0x3a\n"
        "strb r6, [r6, #2]\n"
    );
    UNR;
}

/* 0x080f5b38 (2 bytes): cbnz r2, #0xf5b3e */

__attribute__((noinline)) void FUN_000f5b38(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbnz r2, .+0x6");
    UNR;
}

/* 0x080f5bcc (6 bytes): ldr r0, [pc, #8]; add r0, pc; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f5bcc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #8]\n"
        "add r0, pc\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080f5c0c (10 bytes): cmp.w r2, #0x100000; itt lt; movlt r0, r3; bxlt lr */

__attribute__((noinline)) void FUN_000f5c0c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t x = PIN("r2", a2);
    (void)x;
    EPILOGUE("cmp.w r2, #0x100000\nitt lt\nmovlt r0, r3\nbxlt lr");
    UNR;
}

/* 0x080f5dc2 (48 bytes): cmp r1, r1; bx lr; cmn.w ip, #0x100000; bpl #0xf5dde; cmp.w ip, #0x100000; bpl #0xf5dc2; cmp r3, r1; it ne; bxne lr; it eq; cmpeq r2, r0; bx lr; mov.w ip, #0x200000; cmn.w ip, r1, lsl #1; it lo; cmnlo.w ip, r3, lsl #1; bhs #0xf5df2; cmp r3, r1; bx lr */

__attribute__((noinline)) void FUN_000f5dc2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cmp r1, r1\nbx lr\ncmn.w ip, #0x100000\nbpl .+0x14\ncmp.w ip, #0x100000\nbpl .-0xe\ncmp r3, r1\nit ne\nbxne lr\nit eq\ncmpeq r2, r0\nbx lr\nmov.w ip, #0x200000\ncmn.w ip, r1, lsl #1\nit lo\ncmnlo.w ip, r3, lsl #1\nbhs .+0x6\ncmp r3, r1\nbx lr\n");
    UNR;
}

/* 0x080f612c (12 bytes): pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}; ldrb r0, [r4]; b #0xf612c; ldrb r0, [r4]; b #0xf612c */


/* 0x080f6292 (14 bytes): movs r1, #1; ldr r0, [pc, #0x3b4]; bl #0xd5154; mov r4, r0; mov r0, r4; pop {r4, r5, r6, pc} */


/* 0x080f6834 (6 bytes): ldr r1, [pc, #0x390]; str r0, [r1]; bx lr */

/* FUN_000f6834: ldr r1, [pc, #0x390]; str r0, [r1]; bx lr */
void FUN_000f6834(uint32_t a0) { *(uint32_t *)POOL("r1", "ldr r1, [pc, #0x390]") = a0; }

/* 0x080f70aa (4 bytes): ldr r0, [pc, #0x3cc]; pop {r4, pc} */

void FUN_000f70aa(void) {
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x3cc]"); EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();

}

/* 0x080f7236 (290 bytes): cmp r4, #9; bhs #0xf732a; tbb [pc, r4]; lsls r3, r0, #0x16; movs r5, #0x19; str r0, [r1, #0x44]; ldrb r7, [r6, #0x15]; movs r5, r1; adr r0, #0x2b4; bl #0xf70ae; mov r0, sb; bl #0xf71de; mov sl, r0; b #0xf7350; adr r0, #0x2bc; bl #0xf70ae; mov r1, r7; mov r0, sb; bl #0xf7162; mov r0, sb; bl #0xf71c4; mov sl, r0; b #0xf7350; adr r0, #0x2c8; bl #0xf70ae; mov r1, r7; mov r0, sb; bl #0xf7162; mov r0, sb; bl #0xf71aa; mov sl, r0; b #0xf7350; adr r0, #0x2cc; bl #0xf70ae; mov r0, sb; bl #0xf7174; cmp r0, #4; beq #0xf72c6; mov r1, r7; mov r0, sb; bl #0xf7162; mov r1, r6; mov r0, sb; bl #0xf7144; cbz r0, #0xf72b6; adr r0, #0x2d0; bl #0xf70ae; mov.w sl, #1; b #0xf72cc; adr r0, #0x2f0; bl #0xf70ae; mov r0, sb; bl #0xf7186; mov sl, r0; b #0xf72cc; adr r0, #0x308; bl #0xf70ae; b #0xf7350; adr r0, #0x330; bl #0xf70ae; mov r0, sb; bl #0xf7174; cmp r0, #9; beq #0xf72fe; mov r1, r7; mov r0, sb; bl #0xf7162; mov r1, r6; mov r0, sb; bl #0xf7144; adr r0, #0x334; bl #0xf70ae; mov r0, sb; bl #0xf7128; mov sl, r0; b #0xf7304; adr r0, #0x350; bl #0xf70ae; b #0xf7350; mov r1, r5; mov r0, sb; bl #0xf7104; mov sl, r0; ldrb r0, [r5, #6]; ldr r1, [pc, #0x36c]; ldr r1, [r1]; cmp r0, r1; beq #0xf7328; ldrb r1, [r5, #6]; adr r0, #0x364; bl #0xf70ae; ldrb r0, [r5, #6]; ldr r1, [pc, #0x358]; str r0, [r1]; b #0xf7350; b #0xf7344; mov r1, r6; mov r0, sb; bl #0xf70ee; mov sl, r0; b #0xf7350; mov r1, r8; mov r0, sb; bl #0xf70d8; mov sl, r0; b #0xf7350; adr r0, #0x378; bl #0xf70ae; mov.w sl, #8; nop ; nop ; mov r0, sl; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000f7236(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r4, #9\n"
        "bhs .+0xf2\n"
        "tbb [pc, r4]\n"
        "lsls r3, r0, #0x16\n"
        "movs r5, #0x19\n"
        "str r0, [r1, #0x44]\n"
        "ldrb r7, [r6, #0x15]\n"
        "movs r5, r1\n"
        ".inst.n 0xa0ad\n"
        "bl FUN_000f70ae\n"
        "mov r0, sb\n"
        "bl FUN_000f71de\n"
        "mov sl, r0\n"
        "b .+0xfa\n"
        ".inst.n 0xa0af\n"
        "bl FUN_000f70ae\n"
        "mov r1, r7\n"
        "mov r0, sb\n"
        "bl FUN_000f7162\n"
        "mov r0, sb\n"
        "bl FUN_000f71c4\n"
        "mov sl, r0\n"
        "b .+0xe2\n"
        ".inst.n 0xa0b2\n"
        "bl FUN_000f70ae\n"
        "mov r1, r7\n"
        "mov r0, sb\n"
        "bl FUN_000f7162\n"
        "mov r0, sb\n"
        "bl FUN_000f71aa\n"
        "mov sl, r0\n"
        "b .+0xca\n"
        ".inst.n 0xa0b3\n"
        "bl FUN_000f70ae\n"
        "mov r0, sb\n"
        "bl FUN_000f7174\n"
        "cmp r0, #4\n"
        "beq .+0x30\n"
        "mov r1, r7\n"
        "mov r0, sb\n"
        "bl FUN_000f7162\n"
        "mov r1, r6\n"
        "mov r0, sb\n"
        "bl FUN_000f7144\n"
        "cbz r0, .+0xe\n"
        "adr r0, .+0x2d4\n"
        "bl FUN_000f70ae\n"
        "mov.w sl, #1\n"
        "b .+0x18\n"
        "adr r0, .+0x2f4\n"
        "bl FUN_000f70ae\n"
        "mov r0, sb\n"
        "bl FUN_000f7186\n"
        "mov sl, r0\n"
        "b .+0x8\n"
        "adr r0, .+0x30c\n"
        "bl FUN_000f70ae\n"
        "b .+0x84\n"
        "adr r0, .+0x334\n"
        "bl FUN_000f70ae\n"
        "mov r0, sb\n"
        "bl FUN_000f7174\n"
        "cmp r0, #9\n"
        "beq .+0x22\n"
        "mov r1, r7\n"
        "mov r0, sb\n"
        "bl FUN_000f7162\n"
        "mov r1, r6\n"
        "mov r0, sb\n"
        "bl FUN_000f7144\n"
        "adr r0, .+0x338\n"
        "bl FUN_000f70ae\n"
        "mov r0, sb\n"
        "bl FUN_000f7128\n"
        "mov sl, r0\n"
        "b .+0x8\n"
        "adr r0, .+0x354\n"
        "bl FUN_000f70ae\n"
        "b .+0x4c\n"
        "mov r1, r5\n"
        "mov r0, sb\n"
        "bl FUN_000f7104\n"
        "mov sl, r0\n"
        "ldrb r0, [r5, #6]\n"
        "ldr r1, [pc, #0x36c]\n"
        "ldr r1, [r1]\n"
        "cmp r0, r1\n"
        "beq .+0x10\n"
        "ldrb r1, [r5, #6]\n"
        ".inst.n 0xa0d9\n"
        "bl FUN_000f70ae\n"
        "ldrb r0, [r5, #6]\n"
        "ldr r1, [pc, #0x358]\n"
        "str r0, [r1]\n"
        "b .+0x28\n"
        "b .+0x1a\n"
        "mov r1, r6\n"
        "mov r0, sb\n"
        "bl FUN_000f70ee\n"
        "mov sl, r0\n"
        "b .+0x1a\n"
        "mov r1, r8\n"
        "mov r0, sb\n"
        "bl FUN_000f70d8\n"
        "mov sl, r0\n"
        "b .+0xe\n"
        ".inst.n 0xa0de\n"
        "bl FUN_000f70ae\n"
        "mov.w sl, #8\n"
        "nop \n"
        "nop \n"
        "mov r0, sl\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    UNR;
}

/* 0x080f79a6 (14 bytes): movs r3, #0; movs r2, #0xff; mov r1, r3; mov r0, r5; bl #0xabd12; cbz r0, #0xf79e2 */


/* 0x080f7b46 (14 bytes): adr r1, #0x1c8; mov r0, r7; bl #0x107fe8; mov r0, r5; add sp, #0x4c; pop {r4, r5, r6, r7, pc} */


/* 0x080f7e2e (6 bytes): ldr r2, [pc, #0x58]; str r0, [r2]; bx lr */

/* FUN_000f7e2e: ldr r2, [pc, #0x58]; str r0, [r2]; bx lr */
void FUN_000f7e2e(uint32_t a0) { *(uint32_t *)POOL("r2", "ldr r2, [pc, #0x58]") = a0; }

/* 0x080f7f10 (4 bytes): bx lr; bx lr */

__attribute__((noinline)) uint32_t FUN_000f7f10()
{
    EPILOGUE("bx lr");
    return;
}

/* 0x080f7f84 (22 bytes): mov r0, sp; bl #0xac1ac; uxth r4, r0; mov r2, r4; mov r1, sp; movs r0, #0x25; bl #0x100c14; add sp, #0x3c; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000f7f84(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000ac1ac(); uint32_t FUN_00100c14();
    register uint32_t a0 = PIN("r0", (uint32_t)&p4);
    register uint32_t c1 = CALL0(FUN_000ac1ac);
    od_r4 = (uint16_t)c1;
    register uint32_t v2 = PIN("r2", od_r4);
    register uint32_t a1 = PIN("r1", (uint32_t)&p4); PIN("r0", 0x25u); register uint32_t c2 = CALL0(FUN_00100c14);
    EPILOGUE("add sp, #0x3c"); EPILOGUE("pop {r4, r5, pc}");
    UNR;
}

/* 0x080f7fee (26 bytes): nop ; nop ; nop ; nop ; ldr r0, [pc, #0x344]; ldrh r1, [r0, #4]; movs r0, #0x4b; bl #0x96966; nop ; nop ; add sp, #0x40; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f7fee(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_00096966();
    EPILOGUE("nop");
    EPILOGUE("nop");
    EPILOGUE("nop");
    EPILOGUE("nop");
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x344]");
    register uint32_t v2 = PIN("r1", *(uint16_t *)(v1 + 0x4));
    register uint32_t v3 = PIN("r0", 0x4bu);
    register uint32_t v4 = CALL0(FUN_00096966);
    register uint32_t v5 = PIN("r0", v4);
    EPILOGUE("nop");
    EPILOGUE("nop");
    EPILOGUE("add sp, #0x40");
    EPILOGUE("pop {r4, pc}");
    UNR;
}

/* 0x080f803c (162 bytes): ldrb.w r0, [sp, #1]; cmp r0, #1; bne #0xf805a; ldr r0, [pc, #0x300]; ldr r0, [r0]; bl #0xac1ac; uxth r4, r0; mov r2, r4; ldr r0, [pc, #0x2f4]; ldr r1, [r0]; movs r0, #0x23; bl #0x100c14; ldrb.w r0, [sp, #1]; cmp r0, #5; beq #0xf807a; ldrb.w r0, [sp, #1]; cmp r0, #3; beq #0xf807a; ldrb.w r0, [sp, #1]; cmp r0, #2; beq #0xf807a; ldrb.w r0, [sp, #1]; cmp r0, #4; bne #0xf80da; ldrb.w r0, [sp, #0x18]; cmp r0, #7; bhs #0xf80be; tbb [pc, r0]; lsls r5, r3, #0x18; lsls r4, r0, #0x14; lsls r6, r3, #0x1c; movs r7, r3; nop ; nop ; nop ; bl #0x99d5c; mov.w r1, #0x3e8; sdiv r2, r0, r1; mls r4, r1, r2, r0; bl #0x99d5c; mov.w r1, #0x3e8; sdiv r5, r0, r1; mov r3, r4; mov r2, r5; adr r1, #0x294; add r0, sp, #0x30; bl #0xac180; b #0xf80c6; nop ; nop ; nop ; nop ; nop ; add r0, sp, #0x30; bl #0xac1ac; uxth r4, r0; mov r2, r4; add r1, sp, #0x30; movs r0, #0x23; bl #0x100c14; add sp, #0x94; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000f803c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r0, [sp, #1]\n"
        "cmp r0, #1\n"
        "bne .+0x18\n"
        "ldr r0, [pc, #0x300]\n"
        "ldr r0, [r0]\n"
        "bl FUN_000ac1ac\n"
        "uxth r4, r0\n"
        "mov r2, r4\n"
        "ldr r0, [pc, #0x2f4]\n"
        "ldr r1, [r0]\n"
        "movs r0, #0x23\n"
        "bl FUN_00100c14\n"
        "ldrb.w r0, [sp, #1]\n"
        "cmp r0, #5\n"
        "beq .+0x1a\n"
        "ldrb.w r0, [sp, #1]\n"
        "cmp r0, #3\n"
        "beq .+0x12\n"
        "ldrb.w r0, [sp, #1]\n"
        "cmp r0, #2\n"
        "beq .+0xa\n"
        "ldrb.w r0, [sp, #1]\n"
        "cmp r0, #4\n"
        "bne .+0x62\n"
        "ldrb.w r0, [sp, #0x18]\n"
        "cmp r0, #7\n"
        "bhs .+0x3e\n"
        "tbb [pc, r0]\n"
        "lsls r5, r3, #0x18\n"
        "lsls r4, r0, #0x14\n"
        "lsls r6, r3, #0x1c\n"
        "movs r7, r3\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "bl FUN_00099d5c\n"
        "mov.w r1, #0x3e8\n"
        "sdiv r2, r0, r1\n"
        "mls r4, r1, r2, r0\n"
        "bl FUN_00099d5c\n"
        "mov.w r1, #0x3e8\n"
        "sdiv r5, r0, r1\n"
        "mov r3, r4\n"
        "mov r2, r5\n"
        "adr r1, .+0x298\n"
        "add r0, sp, #0x30\n"
        "bl FUN_000ac180\n"
        "b .+0xa\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "add r0, sp, #0x30\n"
        "bl FUN_000ac1ac\n"
        "uxth r4, r0\n"
        "mov r2, r4\n"
        "add r1, sp, #0x30\n"
        "movs r0, #0x23\n"
        "bl FUN_00100c14\n"
        "add sp, #0x94\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x080f825e (38 bytes): nop ; movs r0, #0; strb.w r0, [sp, #4]; add r0, sp, #4; bl #0xac1ac; uxth r5, r0; mov r2, r5; add r1, sp, #4; movs r0, #0x21; bl #0x100c14; nop ; nop ; add sp, #0x44; vpop {d8, d9, d10}; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000f825e(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint8_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000ac1ac(); uint32_t FUN_00100c14();
    EPILOGUE("nop");
    register uint32_t z0 = PIN("r0", 0u); __builtin_memset((void *)&p5, (int)z0, 1u);
    register uint32_t a0 = PIN("r0", (uint32_t)&p5); register uint32_t c1 = CALL0(FUN_000ac1ac);
    od_r5 = (uint16_t)c1; register uint32_t v2 = PIN("r2", od_r5);
    register uint32_t a1 = PIN("r1", (uint32_t)&p5); PIN("r0", 0x21u); register uint32_t c2 = CALL0(FUN_00100c14);
    EPILOGUE("nop"); EPILOGUE("nop"); EPILOGUE("add sp, #0x44"); EPILOGUE(".inst.w 0xecbd8b06"); EPILOGUE("pop {r4, r5, pc}");
    UNR;
}

/* 0x080f82ec (56 bytes): movs r2, #1; b #0xf82f2; movs r2, #0; mov r1, r2; ldrb r2, [r0]; ldr r3, [pc, #0x7c]; strb r2, [r3]; ldr r2, [r0, #4]; str r2, [r3, #4]; ldr r2, [r0, #8]; str r2, [r3, #8]; ldr r2, [r0, #0xc]; str r2, [r3, #0xc]; ldr r2, [r0, #0x10]; str r2, [r3, #0x10]; ldrb r2, [r0, #0x14]; strb r2, [r3, #0x14]; ldrb r2, [r0, #0x15]; strb r2, [r3, #0x15]; ldr r2, [r0, #0x18]; str r2, [r3, #0x18]; ldr r2, [r0, #0x1c]; str r2, [r3, #0x1c]; ldrb.w r2, [r0, #0x20]; strb.w r2, [r3, #0x20]; bx lr */

__attribute__((noinline)) uint32_t FUN_000f82ec(uint32_t a0)
{
    register uint32_t v1 = PIN("r2", 0x1u);
    EPILOGUE("b .+0x4");
    register uint32_t v2 = PIN("r2", 0x0u);
    register uint32_t v3 = PIN("r1", v2);
    register uint32_t v4 = PIN("r2", *(uint8_t *)(a0 + 0x0));
    register uint32_t v5 = POOL("r3", "ldr r3, [pc, #0x7c]");
    *(uint8_t *)(v5 + 0x0) = v4;
    register uint32_t v6 = PIN("r2", *(uint32_t *)(a0 + 0x4));
    *(uint32_t *)(v5 + 0x4) = v6;
    register uint32_t v7 = PIN("r2", *(uint32_t *)(a0 + 0x8));
    *(uint32_t *)(v5 + 0x8) = v7;
    register uint32_t v8 = PIN("r2", *(uint32_t *)(a0 + 0xc));
    *(uint32_t *)(v5 + 0xc) = v8;
    register uint32_t v9 = PIN("r2", *(uint32_t *)(a0 + 0x10));
    *(uint32_t *)(v5 + 0x10) = v9;
    register uint32_t v10 = PIN("r2", *(uint8_t *)(a0 + 0x14));
    *(uint8_t *)(v5 + 0x14) = v10;
    register uint32_t v11 = PIN("r2", *(uint8_t *)(a0 + 0x15));
    *(uint8_t *)(v5 + 0x15) = v11;
    register uint32_t v12 = PIN("r2", *(uint32_t *)(a0 + 0x18));
    *(uint32_t *)(v5 + 0x18) = v12;
    register uint32_t v13 = PIN("r2", *(uint32_t *)(a0 + 0x1c));
    *(uint32_t *)(v5 + 0x1c) = v13;
    register uint32_t v14 = PIN("r2", *(uint8_t *)(a0 + 0x20));
    *(uint8_t *)(v5 + 0x20) = v14;
    return;
}

/* 0x080f83d0 (6 bytes): ldr r0, [pc, #0x394]; ldrb r0, [r0]; cbnz r0, #0xf83fa */

/* FUN_000f83d0: ldr r0, [pc, #0x394]; ldrb r0, [r0]; cbnz r0, .+0x26 */
__attribute__((noinline)) void FUN_000f83d0(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x394]");
    register uint32_t v2 = PIN("r0", *(uint8_t *)(v1 + 0x0));
    EPILOGUE("cbnz r0, .+0x26");
    UNR;
}

/* 0x080f8692 (100 bytes): bl #0x99838; vmov.f32 s20, s0; vmov.f32 s21, s1; vldr d0, [pc, #0x108]; vmov r2, r3, d0; vmov r0, r1, d10; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vmov r0, r1, d9; bl #0xf5bdc; mov r5, r0; bl #0xd4fc4; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; vmov r2, r3, d8; adr r1, #0xd4; mov r0, sp; bl #0xac180; uxtb r4, r0; mov r2, r4; mov r1, sp; movs r0, #0x52; bl #0x100c14; nop ; add sp, #0x2c; vpop {d8, d9, d10}; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_000f8692(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl FUN_00099838\n"
        ".inst.w 0xeeb0aa40\n"
        ".inst.w 0xeef0aa60\n"
        ".inst.w 0xed9f0b42\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b1a\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb09a40\n"
        ".inst.w 0xeef09a60\n"
        ".inst.w 0xec510b19\n"
        "bl FUN_000f5bdc\n"
        "mov r5, r0\n"
        "bl FUN_000d4fc4\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb08a40\n"
        ".inst.w 0xeef08a60\n"
        ".inst.w 0xec532b18\n"
        ".inst.n 0xa135\n"
        "mov r0, sp\n"
        "bl FUN_000ac180\n"
        "uxtb r4, r0\n"
        "mov r2, r4\n"
        "mov r1, sp\n"
        "movs r0, #0x52\n"
        "bl FUN_00100c14\n"
        "nop \n"
        "add sp, #0x2c\n"
        ".inst.w 0xecbd8b06\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x080f8716 (14 bytes): ldr r0, [pc, #0xa0]; ldrh r1, [r0, #0xa]; movs r0, #0x54; bl #0x96966; ldrb r0, [r4, #6]; cbz r0, #0xf8760 */


/* 0x080f8848 (42 bytes): mov r3, r5; adr r2, #0x398; movs r1, #0xc; mov r0, sp; bl #0xd4f04; movw r1, #0x1879; movs r0, #0x46; bl #0x96966; mov r0, sp; bl #0xac1ac; uxth r6, r0; mov r2, r6; mov r1, sp; movs r0, #0x26; bl #0x100c14; pop {r1, r2, r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000f8848(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r3, r5\n"
        ".inst.n 0xa2e6\n"
        "movs r1, #0xc\n"
        "mov r0, sp\n"
        "bl FUN_000d4f04\n"
        "movw r1, #0x1879\n"
        "movs r0, #0x46\n"
        "bl FUN_00096966\n"
        "mov r0, sp\n"
        "bl FUN_000ac1ac\n"
        "uxth r6, r0\n"
        "mov r2, r6\n"
        "mov r1, sp\n"
        "movs r0, #0x26\n"
        "bl FUN_00100c14\n"
        "pop {r1, r2, r3, r4, r5, r6, r7, pc}\n"
    );
    UNR;
}

/* 0x080f88ac (6 bytes): bl #0xe8676; cbz r0, #0xf891a */

__attribute__((noinline)) void FUN_000f88ac(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000e8676();
    register uint32_t v1 = CALL0(FUN_000e8676);
    register uint32_t v2 = PIN("r0", v1);
    EPILOGUE("cbz r0, .+0x6a");
    UNR;
}

/* 0x080f8c8e (30 bytes): ldr r0, [sp]; cmp r0, #4; bne #0xf8ca0; movs r2, #0; mov r1, r2; movw r0, #0x8be; bl #0xa226a; movs r0, #1; ldr r1, [pc, #0x1c4]; strb r0, [r1]; bl #0xf8b1c; pop {r3, pc} */

__attribute__((noinline)) void FUN_000f8c8e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t a0 = ({ register uint32_t v __asm__("r0"); __asm volatile("ldr r0, [sp]" : "=r"(v)); v; });
    if (a0 == 4u) {
        register uint32_t a2 = PINI("r2", 0u);
        register uint32_t a1 = PIN("r1", a2);
        register uint32_t a0c = ({ register uint32_t v __asm__("r0"); __asm volatile("movw %0, #0x8be" : "=r"(v)); v; });
        CALL0(FUN_000a226a);
    }
    __asm volatile("movs r0, #1\n\tldr r1, [pc, #0x1c4]\n\tstrb r0, [r1]" ::: "r0", "r1", "cc", "memory");
    CALL0(FUN_000f8b1c);
    EPILOGUE("pop {r3, pc}");
    UNR;
}

/* 0x080f8ec2 (52 bytes): movs r4, #0; b #0xf8eda; adds r2, r6, #3; add.w r1, r2, r4, lsl #2; ldr r2, [pc, #0x24c]; add.w r0, r2, r4, lsl #2; movs r2, #4; bl #0xa21e4; adds r4, r4, #1; ldr r0, [pc, #0x240]; ldrb.w r0, [r0, #0x192]; cmp r0, r4; bgt #0xf8ec6; movs r0, #3; ldr r1, [pc, #0x234]; strb.w r0, [r1, #0x193]; movs r0, #1; ldr r1, [pc, #0x230]; strb r0, [r1]; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000f8ec2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r4, #0\n"
        "b .+0x16\n"
        ".inst.n 0x1cf2\n"
        "add.w r1, r2, r4, lsl #2\n"
        "ldr r2, [pc, #0x24c]\n"
        "add.w r0, r2, r4, lsl #2\n"
        "movs r2, #4\n"
        "bl FUN_000a21e4\n"
        ".inst.n 0x1c64\n"
        "ldr r0, [pc, #0x240]\n"
        "ldrb.w r0, [r0, #0x192]\n"
        "cmp r0, r4\n"
        "bgt .-0x1c\n"
        "movs r0, #3\n"
        "ldr r1, [pc, #0x234]\n"
        "strb.w r0, [r1, #0x193]\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x230]\n"
        "strb r0, [r1]\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080f8f5c (16 bytes): bl #0xf8f10; movs r0, #1; ldr r1, [pc, #0x1c8]; strb r0, [r1]; mov r0, r5; pop.w {r4, r5, r6, r7, r8, pc} */


/* 0x080f908c (8 bytes): movs r1, #0; ldr r2, [pc, #0xa0]; strb r1, [r2]; bx lr */

void FUN_000f908c(void) {
    register uint32_t v1 = PIN("r1", 0x0u);
    register uint32_t v2 = POOL("r2", "ldr r2, [pc, #0xa0]"); *(uint8_t *)(v2 + 0x0) = v1;

}

/* 0x080f913a (6 bytes): ldr r1, [pc, #0x3e0]; strb r0, [r1]; bx lr */

/* FUN_000f913a: ldr r1, [pc, #0x3e0]; strb r0, [r1]; bx lr */
void FUN_000f913a(uint32_t a0) { *(uint8_t *)POOL("r1", "ldr r1, [pc, #0x3e0]") = a0; }

/* 0x080f91e2 (16 bytes): ldr r0, [pc, #0x358]; ldrb r0, [r0]; ldr r1, [pc, #0x358]; strb r0, [r1]; bx lr; ldr r1, [pc, #0x354]; strb r0, [r1]; bx lr */

__attribute__((noinline)) uint32_t FUN_000f91e2()
{
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x358]");
    register uint32_t v2 = *(uint8_t *)(v1 + 0x0);
    register uint32_t v3 = POOL("r1", "ldr r1, [pc, #0x358]");
    *(uint8_t *)(v3 + 0x0) = v2;
    EPILOGUE("bx lr");
    register uint32_t v4 = POOL("r1", "ldr r1, [pc, #0x354]");
    *(uint8_t *)(v4 + 0x0) = v2;
    return (uint32_t)v2;
}

/* 0x080f92d8 (12 bytes): movs r0, #0; ldr r1, [pc, #0x280]; strb r0, [r1]; ldr r1, [pc, #0x278]; str r0, [r1]; bx lr */

uint32_t FUN_000f92d8(void) {
    register uint32_t v1 = PIN("r0", 0x0u);
    register uint32_t v2 = POOL("r1", "ldr r1, [pc, #0x280]"); *(uint8_t *)(v2 + 0x0) = v1;
    register uint32_t v3 = POOL("r1", "ldr r1, [pc, #0x278]"); *(uint32_t *)(v3 + 0x0) = v1;
    return v1;

}

/* 0x080f9332 (12 bytes): movs r0, #0; ldr r1, [pc, #0x204]; strb r0, [r1]; bl #0xf92ec; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f9332(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000f92ec();
    register uint32_t v1 = PIN("r0", 0x0u);
    register uint32_t v2 = POOL("r1", "ldr r1, [pc, #0x204]");
    *(uint8_t *)(v2 + 0x0) = v1;
    register uint32_t v3 = CALL0(FUN_000f92ec);
    register uint32_t v4 = PIN("r0", v3);
    EPILOGUE("pop {r4, r5, r6, pc}");
    UNR;
}

/* 0x080f95f2 (10 bytes): movs r1, #0; ldr r0, [pc, #0xec]; strb.w r1, [r0, #0xa14]; pop {r4, r5, r6, pc} */

void FUN_000f95f2(void) {
    register uint32_t v1 = PIN("r1", 0x0u);
    register uint32_t v2 = POOL("r0", "ldr r0, [pc, #0xec]"); *(uint8_t *)(v2 + 0xa14) = v1; EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();

}

/* 0x080f960a (6 bytes): ldr r1, [pc, #0xe8]; strb r0, [r1]; bx lr */

/* FUN_000f960a: ldr r1, [pc, #0xe8]; strb r0, [r1]; bx lr */
void FUN_000f960a(uint32_t a0) { *(uint8_t *)POOL("r1", "ldr r1, [pc, #0xe8]") = a0; }

/* 0x080f9710 (4 bytes): ldr r0, [pc, #0x1d8]; bx lr */

/* FUN_000f9710: ldr r0, [pc, #0x1d8]; bx lr */
uint32_t FUN_000f9710(void) { return POOL("r0", "ldr r0, [pc, #0x1d8]"); }

/* 0x080f9718 (12 bytes): ldr r0, [pc, #0x1c4]; ldrb r0, [r0, #4]; bx lr; ldr r0, [pc, #0x1c0]; ldrb r0, [r0, #3]; bx lr */

__attribute__((noinline)) uint32_t FUN_000f9718()
{
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x1c4]");
    register uint32_t v2 = PIN("r0", *(uint8_t *)(v1 + 0x4));
    EPILOGUE("bx lr");
    register uint32_t v3 = POOL("r0", "ldr r0, [pc, #0x1c0]");
    register uint32_t v4 = PIN("r0", *(uint8_t *)(v3 + 0x3));
    return (uint32_t)v4;
}

/* 0x080f972a (24 bytes): ldr r1, [pc, #0x1b0]; ldrb r2, [r0]; strb r2, [r1]; bx lr; ldr r1, [pc, #0x1ac]; ldr r2, [r0]; str r2, [r1]; ldr r2, [r0, #4]; str r2, [r1, #4]; ldr r2, [r0, #8]; str r2, [r1, #8]; bx lr */

__attribute__((noinline)) uint32_t FUN_000f972a(uint32_t a0)
{
    register uint32_t v1 = POOL("r1", "ldr r1, [pc, #0x1b0]");
    register uint32_t v2 = PIN("r2", *(uint8_t *)(a0 + 0x0));
    *(uint8_t *)(v1 + 0x0) = v2;
    EPILOGUE("bx lr");
    register uint32_t v3 = POOL("r1", "ldr r1, [pc, #0x1ac]");
    register uint32_t v4 = PIN("r2", *(uint32_t *)(a0 + 0x0));
    *(uint32_t *)(v3 + 0x0) = v4;
    register uint32_t v5 = PIN("r2", *(uint32_t *)(a0 + 0x4));
    *(uint32_t *)(v3 + 0x4) = v5;
    register uint32_t v6 = PIN("r2", *(uint32_t *)(a0 + 0x8));
    *(uint32_t *)(v3 + 0x8) = v6;
    return;
}

/* 0x080f97ba (16 bytes): ldr r0, [pc, #0x138]; ldrb r0, [r0]; cmp r4, r0; beq #0xf97c6; ldr r0, [pc, #0x130]; strb r4, [r0]; mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000f97ba(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x138]\n"
        "ldrb r0, [r0]\n"
        "cmp r4, r0\n"
        "beq .+0x6\n"
        "ldr r0, [pc, #0x130]\n"
        "strb r4, [r0]\n"
        "mov r0, r4\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080f991c (6 bytes): ldr r0, [pc, #0x3f4]; ldrb r0, [r0]; bx lr */

/* FUN_000f991c: ldr r0, [pc, #0x3f4]; ldrb r0, [r0]; bx lr */
uint32_t FUN_000f991c(void) { return *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x3f4]"); }

/* 0x080f9928 (6 bytes): ldr r0, [pc, #0x3f0]; ldrb r0, [r0]; bx lr */

/* FUN_000f9928: ldr r0, [pc, #0x3f0]; ldrb r0, [r0]; bx lr */
uint32_t FUN_000f9928(void) { return *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x3f0]"); }

/* 0x080f9986 (72 bytes): movw r4, #0x8e9; subs r3, r2, r4; cmp r2, r4; beq #0xf99b6; bgt #0xf99a0; sub.w r3, r2, #0x800; subs r3, #0xe3; beq #0xf99aa; cmp r3, #4; bne #0xf99c8; b #0xf99b0; cmp r3, #2; beq #0xf99bc; cmp r3, #4; bne #0xf99c8; b #0xf99c2; ldr r3, [pc, #0x374]; strb r1, [r3]; b #0xf99ca; ldr r3, [pc, #0x370]; strb r1, [r3]; b #0xf99ca; ldr r3, [pc, #0x370]; strb r1, [r3]; b #0xf99ca; ldr r3, [pc, #0x36c]; strb r1, [r3]; b #0xf99ca; ldr r3, [pc, #0x36c]; strb r1, [r3]; b #0xf99ca; nop ; nop ; pop {r4, pc} */

__attribute__((noinline)) void FUN_000f9986(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movw r4, #0x8e9\n"
        "subs r3, r2, r4\n"
        "cmp r2, r4\n"
        "beq .+0x28\n"
        "bgt .+0x10\n"
        "sub.w r3, r2, #0x800\n"
        "subs r3, #0xe3\n"
        "beq .+0x12\n"
        "cmp r3, #4\n"
        "bne .+0x2c\n"
        "b .+0x12\n"
        "cmp r3, #2\n"
        "beq .+0x1a\n"
        "cmp r3, #4\n"
        "bne .+0x22\n"
        "b .+0x1a\n"
        "ldr r3, [pc, #0x374]\n"
        "strb r1, [r3]\n"
        "b .+0x1c\n"
        "ldr r3, [pc, #0x370]\n"
        "strb r1, [r3]\n"
        "b .+0x16\n"
        "ldr r3, [pc, #0x370]\n"
        "strb r1, [r3]\n"
        "b .+0x10\n"
        "ldr r3, [pc, #0x36c]\n"
        "strb r1, [r3]\n"
        "b .+0xa\n"
        "ldr r3, [pc, #0x36c]\n"
        "strb r1, [r3]\n"
        "b .+0x4\n"
        "nop \n"
        "nop \n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080f9c4c (6 bytes): mov r1, r0; movs r0, #0; cbz r1, #0xf9c6e */

/* FUN_000f9c4c: mov r1, r0; movs r0, #0; cbz r1, .+0x1e */
__attribute__((noinline)) void FUN_000f9c4c(uint32_t a0)
{
    register uint32_t v1 = PIN("r1", a0);
    register uint32_t v2 = PIN("r0", 0x0u);
    EPILOGUE("cbz r1, .+0x1e");
    UNR;
}

/* 0x080fa01a (174 bytes): ldrb r0, [r4, #1]; cmp r0, #3; ble #0xfa024; movs r6, #0; b #0xfa064; adds r0, r4, #2; bl #0xac1ac; cmp r0, #0x19; bls #0xfa032; movs r6, #0; b #0xfa064; movs r5, #0; adds r0, r4, #2; bl #0xac1ac; mov r7, r0; add.w r8, r4, #2; nop ; b #0xfa05c; bl #0xca8fc; ldr r0, [r0]; ldrb.w r1, [r8]; ldrb r0, [r0, r1]; tst.w r0, #0x38; bne #0xfa05a; movs r6, #0; b #0xfa060; adds r5, r5, #1; cmp r5, r7; blt #0xfa044; nop ; nop ; movw r1, #0x270f; ldr r0, [r4, #0x1c]; cmp r0, r1; bls #0xfa072; movs r6, #0; b #0xfa0c2; ldrb.w r0, [r4, #0x20]; cmp r0, #1; bge #0xfa07e; movs r6, #0; b #0xfa0c2; ldrh r0, [r4, #0x22]; cmp.w r0, #0x16e; ble #0xfa088; b #0xfa0c2; ldrb.w r0, [r4, #0x24]; cmp r0, #0x17; ble #0xfa09c; ldrb.w r0, [r4, #0x24]; cmp r0, #0xff; beq #0xfa0c2; movs r6, #0; b #0xfa0c2; ldrb.w r0, [r4, #0x25]; cmp r0, #0x3b; ble #0xfa0b0; ldrb.w r0, [r4, #0x25]; cmp r0, #0xff; beq #0xfa0c2; movs r6, #0; b #0xfa0c2; ldrb.w r0, [r4, #0x26]; cmp r0, #0x3b; ble #0xfa0c2; ldrb.w r0, [r4, #0x26]; cmp r0, #0xff; beq #0xfa0c2; movs r6, #0; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_000fa01a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r0, [r4, #1]\n"
        "cmp r0, #3\n"
        "ble .+0x6\n"
        "movs r6, #0\n"
        "b .+0x42\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        "cmp r0, #0x19\n"
        "bls .+0x6\n"
        "movs r6, #0\n"
        "b .+0x34\n"
        "movs r5, #0\n"
        ".inst.n 0x1ca0\n"
        "bl FUN_000ac1ac\n"
        "mov r7, r0\n"
        "add.w r8, r4, #2\n"
        "nop \n"
        "b .+0x1a\n"
        "bl FUN_000ca8fc\n"
        "ldr r0, [r0]\n"
        "ldrb.w r1, [r8]\n"
        "ldrb r0, [r0, r1]\n"
        "tst.w r0, #0x38\n"
        "bne .+0x6\n"
        "movs r6, #0\n"
        "b .+0x8\n"
        ".inst.n 0x1c6d\n"
        "cmp r5, r7\n"
        "blt .-0x1a\n"
        "nop \n"
        "nop \n"
        "movw r1, #0x270f\n"
        "ldr r0, [r4, #0x1c]\n"
        "cmp r0, r1\n"
        "bls .+0x6\n"
        "movs r6, #0\n"
        "b .+0x52\n"
        "ldrb.w r0, [r4, #0x20]\n"
        "cmp r0, #1\n"
        "bge .+0x6\n"
        "movs r6, #0\n"
        "b .+0x46\n"
        "ldrh r0, [r4, #0x22]\n"
        "cmp.w r0, #0x16e\n"
        "ble .+0x4\n"
        "b .+0x3c\n"
        "ldrb.w r0, [r4, #0x24]\n"
        "cmp r0, #0x17\n"
        "ble .+0xe\n"
        "ldrb.w r0, [r4, #0x24]\n"
        "cmp r0, #0xff\n"
        "beq .+0x2c\n"
        "movs r6, #0\n"
        "b .+0x28\n"
        "ldrb.w r0, [r4, #0x25]\n"
        "cmp r0, #0x3b\n"
        "ble .+0xe\n"
        "ldrb.w r0, [r4, #0x25]\n"
        "cmp r0, #0xff\n"
        "beq .+0x18\n"
        "movs r6, #0\n"
        "b .+0x14\n"
        "ldrb.w r0, [r4, #0x26]\n"
        "cmp r0, #0x3b\n"
        "ble .+0xc\n"
        "ldrb.w r0, [r4, #0x26]\n"
        "cmp r0, #0xff\n"
        "beq .+0x4\n"
        "movs r6, #0\n"
        "mov r0, r6\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x080fa4d4 (298 bytes): ldrb r0, [r4], #1; strb.w r0, [sp, #0xa4]; ldrb.w r0, [sp, #0xa4]; cmp r0, #0x32; ble #0xfa4e8; movs r0, #0; b #0xfa4a2; ldrb r0, [r4], #1; strb.w r0, [sp, #0xa5]; ldrb.w r0, [sp, #0xa5]; cmp r0, #4; blt #0xfa4fc; movs r0, #0; b #0xfa4a2; movs r1, #0x20; add r0, sp, #4; bl #0xac130; mov.w fp, #0; movs r0, #0x19; str r0, [sp]; b #0xfa534; ldrb r0, [r4]; and r0, r0, #0x80; cmp r0, #0x80; bne #0xfa51c; movs r0, #0; b #0xfa4a2; ldr r0, [sp]; cmp fp, r0; blt #0xfa526; movs r0, #0; b #0xfa4a2; ldrb r2, [r4], #1; mov r0, fp; add.w fp, fp, #1; add r1, sp, #4; strb r2, [r1, r0]; ldrb r0, [r4]; cmp r0, #0; bne #0xfa50e; add r1, sp, #4; add.w r0, sp, #0xa6; bl #0xac0e8; adds r4, r4, #1; ldrb r0, [r4], #1; strb.w r0, [sp, #0xc0]; ldrb.w r0, [sp, #0xc0]; cmp r0, #1; bge #0xfa55a; movs r0, #0; b #0xfa4a2; ldrb sl, [r4], #1; mov sb, sl; ldrb sl, [r4], #1; orr.w sb, sl, sb, lsl #8; strh.w sb, [sp, #0xc2]; ldrh.w r0, [sp, #0xc2]; cmp r0, #1; bge #0xfa578; movs r0, #0; b #0xfa4a2; ldrb r0, [r4], #1; strb.w r0, [sp, #0xc4]; ldrb.w r0, [sp, #0xc4]; cmp r0, #0x17; ble #0xfa58c; movs r0, #0; b #0xfa4a2; ldrb r0, [r4], #1; strb.w r0, [sp, #0xc5]; ldrb.w r0, [sp, #0xc5]; cmp r0, #0x3b; ble #0xfa5a0; movs r0, #0; b #0xfa4a2; ldrb r0, [r4], #1; strb.w r0, [sp, #0xc6]; ldrb.w r0, [sp, #0xc6]; cmp r0, #0x3b; ble #0xfa5b4; movs r0, #0; b #0xfa4a2; ldrb.w r0, [sp, #0xa4]; strb r0, [r5]; ldrb.w r0, [sp, #0xa5]; strb r0, [r5, #1]; add.w r1, sp, #0xa6; adds r0, r5, #2; bl #0xac0e8; ldrb.w r0, [sp, #0xc0]; strb r0, [r5, #0x1c]!; ldrh.w r0, [sp, #0xc2]; strh r0, [r5, #2]; ldrb.w r0, [sp, #0xc4]; strb r0, [r5, #4]; ldrb.w r0, [sp, #0xc5]; strb r0, [r5, #5]; ldrb.w r0, [sp, #0xc6]; strb r0, [r5, #6]; sub.w r5, r5, #0x1c; mov.w r0, #1; str r0, [sp, #0xc8]; ldr r1, [pc, #0x6c]; strb r0, [r1]; nop ; ldr r0, [sp, #0xc8]; b #0xfa4a2 */

__attribute__((noinline)) void FUN_000fa4d4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r0, [r4], #1\n"
        "strb.w r0, [sp, #0xa4]\n"
        "ldrb.w r0, [sp, #0xa4]\n"
        "cmp r0, #0x32\n"
        "ble .+0x6\n"
        "movs r0, #0\n"
        "b .-0x44\n"
        "ldrb r0, [r4], #1\n"
        "strb.w r0, [sp, #0xa5]\n"
        "ldrb.w r0, [sp, #0xa5]\n"
        "cmp r0, #4\n"
        "blt .+0x6\n"
        "movs r0, #0\n"
        "b .-0x58\n"
        "movs r1, #0x20\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac130\n"
        "mov.w fp, #0\n"
        "movs r0, #0x19\n"
        "str r0, [sp]\n"
        "b .+0x28\n"
        "ldrb r0, [r4]\n"
        "and r0, r0, #0x80\n"
        "cmp r0, #0x80\n"
        "bne .+0x6\n"
        "movs r0, #0\n"
        "b .-0x78\n"
        "ldr r0, [sp]\n"
        ".inst.n 0x4583\n"
        "blt .+0x6\n"
        "movs r0, #0\n"
        "b .-0x82\n"
        "ldrb r2, [r4], #1\n"
        "mov r0, fp\n"
        "add.w fp, fp, #1\n"
        "add r1, sp, #4\n"
        "strb r2, [r1, r0]\n"
        "ldrb r0, [r4]\n"
        "cmp r0, #0\n"
        "bne .-0x2a\n"
        "add r1, sp, #4\n"
        "add.w r0, sp, #0xa6\n"
        "bl FUN_000ac0e8\n"
        ".inst.n 0x1c64\n"
        "ldrb r0, [r4], #1\n"
        "strb.w r0, [sp, #0xc0]\n"
        "ldrb.w r0, [sp, #0xc0]\n"
        "cmp r0, #1\n"
        "bge .+0x6\n"
        "movs r0, #0\n"
        "b .-0xb6\n"
        "ldrb sl, [r4], #1\n"
        "mov sb, sl\n"
        "ldrb sl, [r4], #1\n"
        "orr.w sb, sl, sb, lsl #8\n"
        "strh.w sb, [sp, #0xc2]\n"
        "ldrh.w r0, [sp, #0xc2]\n"
        "cmp r0, #1\n"
        "bge .+0x6\n"
        "movs r0, #0\n"
        "b .-0xd4\n"
        "ldrb r0, [r4], #1\n"
        "strb.w r0, [sp, #0xc4]\n"
        "ldrb.w r0, [sp, #0xc4]\n"
        "cmp r0, #0x17\n"
        "ble .+0x6\n"
        "movs r0, #0\n"
        "b .-0xe8\n"
        "ldrb r0, [r4], #1\n"
        "strb.w r0, [sp, #0xc5]\n"
        "ldrb.w r0, [sp, #0xc5]\n"
        "cmp r0, #0x3b\n"
        "ble .+0x6\n"
        "movs r0, #0\n"
        "b .-0xfc\n"
        "ldrb r0, [r4], #1\n"
        "strb.w r0, [sp, #0xc6]\n"
        "ldrb.w r0, [sp, #0xc6]\n"
        "cmp r0, #0x3b\n"
        "ble .+0x6\n"
        "movs r0, #0\n"
        "b .-0x110\n"
        "ldrb.w r0, [sp, #0xa4]\n"
        "strb r0, [r5]\n"
        "ldrb.w r0, [sp, #0xa5]\n"
        "strb r0, [r5, #1]\n"
        "add.w r1, sp, #0xa6\n"
        ".inst.n 0x1ca8\n"
        "bl FUN_000ac0e8\n"
        "ldrb.w r0, [sp, #0xc0]\n"
        "strb r0, [r5, #0x1c]!\n"
        "ldrh.w r0, [sp, #0xc2]\n"
        "strh r0, [r5, #2]\n"
        "ldrb.w r0, [sp, #0xc4]\n"
        "strb r0, [r5, #4]\n"
        "ldrb.w r0, [sp, #0xc5]\n"
        "strb r0, [r5, #5]\n"
        "ldrb.w r0, [sp, #0xc6]\n"
        "strb r0, [r5, #6]\n"
        "sub.w r5, r5, #0x1c\n"
        "mov.w r0, #1\n"
        "str r0, [sp, #0xc8]\n"
        "ldr r1, [pc, #0x6c]\n"
        "strb r0, [r1]\n"
        "nop \n"
        "ldr r0, [sp, #0xc8]\n"
        "b .-0x15a\n"
    );
    UNR;
}

/* 0x080fa618 (70 bytes): movw r4, #0x8e4; subs r2, r1, r4; cmp r1, r4; beq #0xfa64e; bgt #0xfa63a; sub.w r2, r1, #0x300; subs r2, #0xea; beq #0xfa648; sub.w r2, r2, #0x400; subs r2, #0xf6; beq #0xfa64a; cmp r2, #2; bne #0xfa656; b #0xfa64c; cmp r2, #2; beq #0xfa650; cmp r2, #4; beq #0xfa652; cmp r2, #6; bne #0xfa656; b #0xfa654; nop ; nop ; nop ; nop ; nop ; nop ; b #0xfa658; nop ; nop ; b #0xfa65e; nop  */

__attribute__((noinline)) void FUN_000fa618(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movw r4, #0x8e4\n"
        "subs r2, r1, r4\n"
        "cmp r1, r4\n"
        "beq .+0x2e\n"
        "bgt .+0x18\n"
        "sub.w r2, r1, #0x300\n"
        "subs r2, #0xea\n"
        "beq .+0x1e\n"
        "sub.w r2, r2, #0x400\n"
        "subs r2, #0xf6\n"
        "beq .+0x18\n"
        "cmp r2, #2\n"
        "bne .+0x20\n"
        "b .+0x14\n"
        "cmp r2, #2\n"
        "beq .+0x14\n"
        "cmp r2, #4\n"
        "beq .+0x12\n"
        "cmp r2, #6\n"
        "bne .+0x12\n"
        "b .+0xe\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "b .+0x4\n"
        "nop \n"
        "nop \n"
        "b .+0x4\n"
        "nop \n"
    );
    UNR;
}

/* 0x080fa83e (18 bytes): movs r0, #0; add.w r1, r4, r4, lsl #2; ldr r2, [pc, #0x250]; add.w r1, r2, r1, lsl #1; strb r0, [r1, #4]; pop.w {r4, r5, r6, r7, r8, pc} */


/* 0x080facaa (92 bytes): ldrb.w r8, [r5, #2]; cmp.w r8, #0; beq #0xfad02; ldrb r0, [r5, #2]; tst.w r0, #4; beq #0xfacc4; mov r1, r6; movs r0, #0xe7; bl #0xa60c8; ldrb r0, [r5, #2]; tst.w r0, #8; beq #0xfacd4; mov r1, r6; movs r0, #0xe8; bl #0xa60c8; ldrb r0, [r5, #2]; tst.w r0, #0x10; beq #0xface4; mov r1, r6; movs r0, #0xea; bl #0xa60c8; ldrb r0, [r5, #2]; tst.w r0, #0x20; beq #0xfacf4; mov r1, r6; movs r0, #0xe9; bl #0xa60c8; bics r0, r8, #0x3c; beq #0xfad02; mov r1, r6; movs r0, #0xeb; bl #0xa60c8; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000facaa(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r8, [r5, #2]\n"
        "cmp.w r8, #0\n"
        "beq .+0x50\n"
        "ldrb r0, [r5, #2]\n"
        "tst.w r0, #4\n"
        "beq .+0xa\n"
        "mov r1, r6\n"
        "movs r0, #0xe7\n"
        "bl FUN_000a60c8\n"
        "ldrb r0, [r5, #2]\n"
        "tst.w r0, #8\n"
        "beq .+0xa\n"
        "mov r1, r6\n"
        "movs r0, #0xe8\n"
        "bl FUN_000a60c8\n"
        "ldrb r0, [r5, #2]\n"
        "tst.w r0, #0x10\n"
        "beq .+0xa\n"
        "mov r1, r6\n"
        "movs r0, #0xea\n"
        "bl FUN_000a60c8\n"
        "ldrb r0, [r5, #2]\n"
        "tst.w r0, #0x20\n"
        "beq .+0xa\n"
        "mov r1, r6\n"
        "movs r0, #0xe9\n"
        "bl FUN_000a60c8\n"
        "bics r0, r8, #0x3c\n"
        "beq .+0xa\n"
        "mov r1, r6\n"
        "movs r0, #0xeb\n"
        "bl FUN_000a60c8\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    UNR;
}

/* 0x080fafd0 (216 bytes): movs r4, #0; b #0xfaffc; cmp.w r8, #0; bne #0xfaff0; add.w r0, r5, r5, lsl #1; ldr r1, [pc, #0x258]; add.w r0, r1, r0, lsl #3; adds r0, #8; add.w r0, r0, r4, lsl #2; ldrh r0, [r0, #2]; cmp r0, r7; bne #0xfaff4; movs r0, #1; b #0xfaff6; movs r0, #0; mov r8, r0; adds r0, r4, #1; uxth r4, r0; cmp r4, #4; blt #0xfafd4; cmp.w r8, #0; beq #0xfb0a4; movs r4, #0; b #0xfb056; add.w r0, r5, r5, lsl #1; ldr r1, [pc, #0x228]; add.w r0, r1, r0, lsl #3; adds r0, #8; add.w r0, r0, r4, lsl #2; ldrh r0, [r0, #2]; cmp r0, r7; bne #0xfb03a; add.w r1, r5, r5, lsl #1; ldr r2, [pc, #0x210]; add.w r1, r2, r1, lsl #3; adds r1, #8; add.w r1, r1, r4, lsl #2; ldrh r0, [r1, #2]; movs r1, #1; bl #0x97684; b #0xfb052; add.w r1, r5, r5, lsl #1; ldr r2, [pc, #0x1f8]; add.w r1, r2, r1, lsl #3; adds r1, #8; add.w r1, r1, r4, lsl #2; ldrh r0, [r1, #2]; movs r1, #0; bl #0x97684; adds r0, r4, #1; uxth r4, r0; cmp r4, #4; blt #0xfb00a; ldr r0, [pc, #0x1e4]; ldrh.w r0, [r0, r6, lsl #2]; add.w r1, r6, r6, lsl #2; ldr r2, [pc, #0x1dc]; strh.w r0, [r2, r1, lsl #1]; add.w r0, r5, r5, lsl #1; ldr r1, [pc, #0x1c8]; ldrh.w r0, [r1, r0, lsl #3]; add.w r1, r6, r6, lsl #2; add.w r1, r2, r1, lsl #1; strh r0, [r1, #2]; mov r0, sl; bl #0x99f2c; mov sb, r0; add.w r0, r6, r6, lsl #2; ldr r2, [pc, #0x1b8]; add.w r1, r2, r0, lsl #1; mov r0, sb; bl #0x6d990; add.w r1, r6, r6, lsl #2; ldr r2, [pc, #0x1a8]; add.w r1, r2, r1, lsl #1; strb r0, [r1, #4]; b #0xfb0ac; adds r0, r5, #1; uxth r5, r0 */

__attribute__((noinline)) void FUN_000fafd0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r4, #0\n"
        "b .+0x2a\n"
        "cmp.w r8, #0\n"
        "bne .+0x18\n"
        "add.w r0, r5, r5, lsl #1\n"
        "ldr r1, [pc, #0x258]\n"
        "add.w r0, r1, r0, lsl #3\n"
        "adds r0, #8\n"
        "add.w r0, r0, r4, lsl #2\n"
        "ldrh r0, [r0, #2]\n"
        "cmp r0, r7\n"
        "bne .+0x6\n"
        "movs r0, #1\n"
        "b .+0x4\n"
        "movs r0, #0\n"
        "mov r8, r0\n"
        ".inst.n 0x1c60\n"
        "uxth r4, r0\n"
        "cmp r4, #4\n"
        "blt .-0x2a\n"
        "cmp.w r8, #0\n"
        "beq .+0xa0\n"
        "movs r4, #0\n"
        "b .+0x4e\n"
        "add.w r0, r5, r5, lsl #1\n"
        "ldr r1, [pc, #0x228]\n"
        "add.w r0, r1, r0, lsl #3\n"
        "adds r0, #8\n"
        "add.w r0, r0, r4, lsl #2\n"
        "ldrh r0, [r0, #2]\n"
        "cmp r0, r7\n"
        "bne .+0x1c\n"
        "add.w r1, r5, r5, lsl #1\n"
        "ldr r2, [pc, #0x210]\n"
        "add.w r1, r2, r1, lsl #3\n"
        "adds r1, #8\n"
        "add.w r1, r1, r4, lsl #2\n"
        "ldrh r0, [r1, #2]\n"
        "movs r1, #1\n"
        "bl FUN_00097684\n"
        "b .+0x1a\n"
        "add.w r1, r5, r5, lsl #1\n"
        "ldr r2, [pc, #0x1f8]\n"
        "add.w r1, r2, r1, lsl #3\n"
        "adds r1, #8\n"
        "add.w r1, r1, r4, lsl #2\n"
        "ldrh r0, [r1, #2]\n"
        "movs r1, #0\n"
        "bl FUN_00097684\n"
        ".inst.n 0x1c60\n"
        "uxth r4, r0\n"
        "cmp r4, #4\n"
        "blt .-0x4e\n"
        "ldr r0, [pc, #0x1e4]\n"
        "ldrh.w r0, [r0, r6, lsl #2]\n"
        "add.w r1, r6, r6, lsl #2\n"
        "ldr r2, [pc, #0x1dc]\n"
        "strh.w r0, [r2, r1, lsl #1]\n"
        "add.w r0, r5, r5, lsl #1\n"
        "ldr r1, [pc, #0x1c8]\n"
        "ldrh.w r0, [r1, r0, lsl #3]\n"
        "add.w r1, r6, r6, lsl #2\n"
        "add.w r1, r2, r1, lsl #1\n"
        "strh r0, [r1, #2]\n"
        "mov r0, sl\n"
        "bl FUN_00099f2c\n"
        "mov sb, r0\n"
        "add.w r0, r6, r6, lsl #2\n"
        "ldr r2, [pc, #0x1b8]\n"
        "add.w r1, r2, r0, lsl #1\n"
        "mov r0, sb\n"
        "bl FUN_0006d990\n"
        "add.w r1, r6, r6, lsl #2\n"
        "ldr r2, [pc, #0x1a8]\n"
        "add.w r1, r2, r1, lsl #1\n"
        "strb r0, [r1, #4]\n"
        "b .+0xa\n"
        ".inst.n 0x1c68\n"
        "uxth r5, r0\n"
    );
    UNR;
}

/* 0x080fb232 (22 bytes): pop.w {r4, r5, r6, r7, r8, pc}; movs r0, r0; lsls r0, r5, #9; lsrs r3, r2, #0x20; lsls r2, r4, #6; strb r4, [r6, #5]; lsrs r2, r6, #7; strb r6, [r6, #2]; lsls r0, r6, #9; strb r4, [r6, #5] */

__attribute__((noinline)) void FUN_000fb232(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "movs r0, r0\n"
        "lsls r0, r5, #9\n"
        "lsrs r3, r2, #0x20\n"
        "lsls r2, r4, #6\n"
        "strb r4, [r6, #5]\n"
        "lsrs r2, r6, #7\n"
        "strb r6, [r6, #2]\n"
        "lsls r0, r6, #9\n"
        "strb r4, [r6, #5]\n"
    );
    UNR;
}

/* 0x080fb28a (38 bytes): cmp r0, #0xa; blt #0xfb2ae; movw r1, #0x13d8; cmp r0, r1; bgt #0xfb2ae; ldr r1, [pc, #0x3b0]; ldrh r1, [r1, #8]; cmp r1, r0; beq #0xfb2ae; ldr r1, [pc, #0x3a8]; strh r0, [r1, #8]; movs r1, #1; ldr r2, [pc, #0x3a0]; str r1, [r2, #0xc]; movs r1, #0; ldr r2, [pc, #0x3a8]; str r1, [r2]; bx lr */

__attribute__((noinline)) void FUN_000fb28a(int p0)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile("cmp r0, #0xa\n\tblt 1f" :: "r"(p0) : "cc", "memory");
    register int lim = ({ register uint32_t v __asm__("r1"); __asm volatile("movw %0, %1" : "=r"(v) : "i"(0x13d8u)); v; });
    __asm volatile("cmp r0, r1\n\tbgt 1f" :: "r"(p0), "r"(lim) : "cc", "memory");
    register int cur = PIN("r1", *(volatile short *)(POOL("r1", "ldr r1, [pc, #0x3b0]") + 8));
    __asm volatile("cmp r1, r0\n\tbeq 1f" :: "r"(cur), "r"(p0) : "cc", "memory");
    __asm volatile("strh %0, [%1, #8]" :: "r"(p0), "r"(POOL("r1", "ldr r1, [pc, #0x3a8]")) : "memory");
    ((volatile uint32_t *)POOL("r2", "ldr r2, [pc, #0x3a0]"))[3] = PINI("r1", 1u);
    *(volatile uint32_t *)POOL("r2", "ldr r2, [pc, #0x3a8]") = PINI("r1", 0u);
    EPILOGUE("1:\n\tbx lr");
    UNR;
}

/* 0x080fb2d0 (40 bytes): ldr r1, [pc, #0x388]; cmp r0, r1; blt #0xfb2f6; rsbs r1, r1, #0; cmp r0, r1; bgt #0xfb2f6; ldr r1, [pc, #0x368]; ldrsh.w r1, [r1, #2]; cmp r1, r0; beq #0xfb2f6; ldr r1, [pc, #0x360]; strh r0, [r1, #2]; movs r1, #1; ldr r2, [pc, #0x358]; str r1, [r2, #4]; movs r1, #0; ldr r2, [pc, #0x36c]; str r1, [r2]; bx lr */

__attribute__((noinline)) void FUN_000fb2d0(int p0)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register int lo = POOL("r1", "ldr r1, [pc, #0x388]");
    __asm volatile("cmp r0, r1\n\tblt 1f" :: "r"(p0), "r"(lo) : "cc", "memory");
    register int hi = PIN("r1", -lo);
    __asm volatile("cmp r0, r1\n\tbgt 1f" :: "r"(p0), "r"(hi) : "cc", "memory");
    register int cur = POOL("r1", "ldr r1, [pc, #0x368]\n\tldrsh.w r1, [r1, #2]");
    __asm volatile("cmp r1, r0\n\tbeq 1f" :: "r"(cur), "r"(p0) : "cc", "memory");
    __asm volatile("strh %0, [%1, #2]" :: "r"(p0), "r"(POOL("r1", "ldr r1, [pc, #0x360]")) : "memory");
    ((volatile uint32_t *)POOL("r2", "ldr r2, [pc, #0x358]"))[1] = PINI("r1", 1u);
    *(volatile uint32_t *)POOL("r2", "ldr r2, [pc, #0x36c]") = PINI("r1", 0u);
    EPILOGUE("1:\n\tbx lr");
    UNR;
}

/* 0x080fb80e (12 bytes): bx lr; ldr r0, [pc, #0x16c]; add.w r0, r0, r1, lsl #4; ldr r0, [r0, #8]; b #0xfb80e */

__attribute__((noinline)) void FUN_000fb80e(uint32_t a0, uint32_t a1)
{
    EPILOGUE("bx lr");
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x16c]");
    register uint32_t v2 = PIN("r0", (v1 + (a1 << 4)));
    register uint32_t v3 = PIN("r0", *(uint32_t *)(v2 + 0x8));
    EPILOGUE("b .+-0xa");
    UNR;
}

/* 0x080fb8d0 (6 bytes): movs r4, #1; strb r4, [r0, #0xf]; pop {r4, r5, r6, pc} */


/* 0x080fb9aa (6 bytes): ldr r0, [pc, #0x180]; ldrb r0, [r0]; bx lr */

/* FUN_000fb9aa: ldr r0, [pc, #0x180]; ldrb r0, [r0]; bx lr */
uint32_t FUN_000fb9aa(void) { return *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x180]"); }

/* 0x080fb9c0 (12 bytes): bx lr; cmp r0, #3; bge #0xfb9ca; ldr r1, [pc, #0x164]; strb r0, [r1]; bx lr */

__attribute__((noinline)) void FUN_000fb9c0(uint32_t block)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("bx lr");
    __asm volatile("cmp r0, #3\n\tbge 1f");
    __asm volatile("strb r0, [%0]" :: "r"(POOL("r1", "ldr r1, [pc, #0x164]")) : "memory");
    EPILOGUE("1:\n\tbx lr");
    UNR;
}

/* 0x080fbad6 (76 bytes): ldr r0, [pc, #0x4c]; ldr r0, [r0]; ldr r1, [pc, #0x64]; ldrb r1, [r1]; add r0, r1; ldr r1, [pc, #0x40]; str r0, [r1]; ldr r0, [pc, #0x40]; ldr r0, [r0]; ldr r1, [pc, #0x54]; ldrb r1, [r1]; subs r0, r0, r1; ldr r1, [pc, #0x38]; str r0, [r1]; mov r0, r1; ldr r0, [r0]; cmp r0, #0; bge #0xfbb20; ldr r0, [pc, #0x34]; ldr r0, [r0]; cmp r0, #0; bge #0xfbb20; ldr r0, [pc, #0x28]; ldrb r0, [r0]; str r0, [sp]; mov r2, sp; movs r1, #1; movs r0, #7; bl #0xa3d70; movs r0, #0; ldr r1, [pc, #0xc]; str r0, [r1]; movw r0, #0x2706; ldr r1, [pc, #8]; str r0, [r1]; pop {r3, pc} */

__attribute__((noinline)) void FUN_000fbad6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("ldr r0, [pc, #0x4c]\nldr r0, [r0]\nldr r1, [pc, #0x64]\nldrb r1, [r1]\nadd r0, r1\nldr r1, [pc, #0x40]\nstr r0, [r1]\nldr r0, [pc, #0x40]\nldr r0, [r0]\nldr r1, [pc, #0x54]\nldrb r1, [r1]\nsubs r0, r0, r1\nldr r1, [pc, #0x38]\nstr r0, [r1]\nmov r0, r1\nldr r0, [r0]\ncmp r0, #0\nbge .+0x28\nldr r0, [pc, #0x34]\nldr r0, [r0]\ncmp r0, #0\nbge .+0x20\nldr r0, [pc, #0x28]\nldrb r0, [r0]\nstr r0, [sp]\nmov r2, sp\nmovs r1, #1\nmovs r0, #7\n");
    uint32_t FUN_000a3d70();
    register uint32_t c0 = CALL0(FUN_000a3d70);
    (void)c0;
    EPILOGUE("movs r0, #0\nldr r1, [pc, #0xc]\nstr r0, [r1]\nmovw r0, #0x2706\nldr r1, [pc, #8]\nstr r0, [r1]\npop {r3, pc}\n");
    UNR;
}

/* 0x080fbb54 (30 bytes): movs r0, #5; cmp r0, #0; bge #0xfbb5e; movs r0, #0; b #0xfbb68; cmp r1, #5; bge #0xfbb66; mov r0, r1; b #0xfbb68; movs r0, #5; mov r1, r0; ldr r0, [pc, #0x270]; ldr.w r0, [r0, r1, lsl #2]; bx lr */

__attribute__((noinline)) uint32_t FUN_000fbb54(uint32_t a0, uint32_t a1)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("movs r0, #5\n\tcmp r0, #0\n\tbge .+6\n\tmovs r0, #0\n\tb .+12\n\tcmp r1, #5\n\tbge .+6\n\tmov r0, r1\n\tb .+4\n\tmovs r0, #5");
    register uint32_t i = POOL("r1", "mov r1, r0");
    register uint32_t p = POOL("r0", "ldr r0, [pc, #0x270]");
    return POOL("r0", "ldr.w r0, [r0, r1, lsl #2]");
}

/* 0x080fbbda (16 bytes): movs r0, #0; mov r6, r0; mov r0, r6; bl #0xfbb9a; ldr r0, [pc, #0x204]; ldr r0, [r0]; cbnz r0, #0xfbbfa */

__attribute__((noinline)) void FUN_000fbbda(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0\n"
        "mov r6, r0\n"
        "mov r0, r6\n"
        ".inst.w 0xf7ffffdb\n"
        "ldr r0, [pc, #0x204]\n"
        "ldr r0, [r0]\n"
        "cbnz r0, .+0x12\n"
    );
    UNR;
}

/* 0x080fbc1c (30 bytes): movs r0, #0; mov r4, r0; cmp.w r3, #0x3e8; beq #0xfbc2e; cmp r3, #0xc8; beq #0xfbc2e; cmp r3, #0x64; bne #0xfbc38; ldr r0, [pc, #0x1bc]; str r3, [r0, #4]; mov r0, r4; bl #0xfbb9a; pop {r4, pc} */

__attribute__((noinline)) void FUN_000fbc1c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0\n"
        "mov r4, r0\n"
        "cmp.w r3, #0x3e8\n"
        "beq .+0xa\n"
        "cmp r3, #0xc8\n"
        "beq .+0x6\n"
        "cmp r3, #0x64\n"
        "bne .+0xc\n"
        "ldr r0, [pc, #0x1bc]\n"
        "str r3, [r0, #4]\n"
        "mov r0, r4\n"
        ".inst.w 0xf7ffffb1\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080fbc4a (20 bytes): movs r0, #0; mov r4, r0; cmp r3, #6; bge #0xfbc5c; ldr r0, [pc, #0x198]; strb r3, [r0, #8]; mov r0, r4; bl #0xfbb9a; pop {r4, pc} */

__attribute__((noinline)) void FUN_000fbc4a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0\n"
        "mov r4, r0\n"
        "cmp r3, #6\n"
        "bge .+0xc\n"
        "ldr r0, [pc, #0x198]\n"
        "strb r3, [r0, #8]\n"
        "mov r0, r4\n"
        ".inst.w 0xf7ffff9f\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080fbd02 (74 bytes): ldr r0, [pc, #0xe4]; ldr r0, [r0]; cmp r0, #0; blt #0xfbd26; ldr r0, [pc, #0xdc]; ldr r0, [r0]; ldr r1, [pc, #0xe0]; ldrb r1, [r1]; subs r0, r0, r1; ldr r1, [pc, #0xd0]; str r0, [r1]; mov r0, r1; ldr r0, [r0]; cmp r0, #0; bge #0xfbd26; ldr r0, [pc, #0xd0]; bl #0xfbc70; ldr r0, [pc, #0xb8]; ldr r0, [r0]; ldr r1, [pc, #0xc4]; ldrb r1, [r1]; subs r0, r0, r1; ldr r1, [pc, #0xac]; str r0, [r1]; mov r0, r1; ldr r0, [r0]; cmp r0, #0; bge #0xfbd4a; ldr r0, [pc, #0xb8]; bl #0xfbc70; movw r0, #0x1388; ldr r1, [pc, #0x98]; str r0, [r1]; pop {r4, pc} */

__attribute__((noinline)) void FUN_000fbd02(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0xe4]\n"
        "ldr r0, [r0]\n"
        "cmp r0, #0\n"
        "blt .+0x1e\n"
        "ldr r0, [pc, #0xdc]\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0xe0]\n"
        "ldrb r1, [r1]\n"
        "subs r0, r0, r1\n"
        "ldr r1, [pc, #0xd0]\n"
        "str r0, [r1]\n"
        "mov r0, r1\n"
        "ldr r0, [r0]\n"
        "cmp r0, #0\n"
        "bge .+0x8\n"
        "ldr r0, [pc, #0xd0]\n"
        "bl FUN_000fbc70\n"
        "ldr r0, [pc, #0xb8]\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0xc4]\n"
        "ldrb r1, [r1]\n"
        "subs r0, r0, r1\n"
        "ldr r1, [pc, #0xac]\n"
        "str r0, [r1]\n"
        "mov r0, r1\n"
        "ldr r0, [r0]\n"
        "cmp r0, #0\n"
        "bge .+0x10\n"
        "ldr r0, [pc, #0xb8]\n"
        "bl FUN_000fbc70\n"
        "movw r0, #0x1388\n"
        "ldr r1, [pc, #0x98]\n"
        "str r0, [r1]\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x080fc054 (16 bytes): ldr r0, [pc, #0x1b4]; ldrb.w r0, [r0, #0x3e]; ldr r1, [pc, #0x1ac]; strb r0, [r1]; bl #0x99bf0; cbz r0, #0xfc090 */

__attribute__((noinline)) void FUN_000fc054(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_00099bf0();
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x1b4]");
    register uint32_t v2 = PIN("r0", *(uint8_t *)(v1 + 0x3e));
    register uint32_t v3 = POOL("r1", "ldr r1, [pc, #0x1ac]");
    *(uint8_t *)(v3 + 0x0) = v2;
    register uint32_t v4 = CALL0(FUN_00099bf0);
    register uint32_t v5 = PIN("r0", v4);
    EPILOGUE("cbz r0, .+0x2e");
    UNR;
}

/* 0x080fc11a (16 bytes): mov r1, r0; add.w r0, r1, r1, lsl #1; ldr r2, [pc, #0xe0]; add.w r0, r2, r0, lsl #1; ldrb r0, [r0, #4]; bx lr */

uint32_t FUN_000fc11a(uint32_t a0) {
    register uint32_t v1 = PIN("r1", a0);
    register uint32_t v2 = PIN("r0", (v1 + (v1 << 1)));
    register uint32_t v3 = POOL("r2", "ldr r2, [pc, #0xe0]");
    register uint32_t v4 = PIN("r0", (v3 + (v2 << 1)));
    register uint32_t v5 = PIN("r0", *(uint8_t *)(v4 + 0x4));
    return v5;

}

/* 0x080fc170 (60 bytes): cmp r4, #2; beq #0xfc178; cmp r4, #7; bne #0xfc1a0; ldr r0, [pc, #0xa8]; ldr r0, [r0]; add r0, r5; ldr r1, [pc, #0xa4]; str r0, [r1]; ldr r1, [pc, #0xa4]; cmp r0, r1; blo #0xfc1a6; movs r0, #0x44; bl #0xfbe24; movs r0, #0x40; bl #0x956ac; bl #0xf9e30; movs r0, #0; ldr r1, [pc, #0x88]; str r0, [r1]; b #0xfc1a6; movs r0, #0; ldr r1, [pc, #0x80]; str r0, [r1]; ldr r0, [pc, #0x78]; strb r4, [r0]; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fc170(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r4, #2\n"
        "beq .+0x6\n"
        "cmp r4, #7\n"
        "bne .+0x2a\n"
        "ldr r0, [pc, #0xa8]\n"
        "ldr r0, [r0]\n"
        "add r0, r5\n"
        "ldr r1, [pc, #0xa4]\n"
        "str r0, [r1]\n"
        "ldr r1, [pc, #0xa4]\n"
        "cmp r0, r1\n"
        "blo .+0x20\n"
        "movs r0, #0x44\n"
        "bl FUN_000fbe24\n"
        "movs r0, #0x40\n"
        "bl FUN_000956ac\n"
        "bl FUN_000f9e30\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x88]\n"
        "str r0, [r1]\n"
        "b .+0x8\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x80]\n"
        "str r0, [r1]\n"
        "ldr r0, [pc, #0x78]\n"
        "strb r4, [r0]\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080fc234 (12 bytes): movs r0, #0; ldr r1, [pc, #0x348]; str r0, [r1]; ldr r0, [pc, #0x348]; strb r4, [r0]; pop {r4, r5, r6, pc} */


/* 0x080fc3ba (100 bytes): bl #0xf9724; cmp r0, #6; bne #0xfc3d8; movw r0, #0x101; bl #0xfa7aa; movs r0, #0x41; bl #0xfbe24; movs r0, #0x52; bl #0x956ac; b #0xfc3f4; bl #0xf9724; cmp r0, #7; bne #0xfc3f4; movw r0, #0x2549; bl #0xfa7aa; movs r0, #0x42; bl #0xfbe24; movs r0, #0x54; bl #0x956ac; b #0xfc3fa; b #0xfc3f8; nop ; nop ; mov r0, r4; bl #0xfc240; mov r1, r4; ldr r0, [pc, #0x18c]; ldrh r0, [r0]; bl #0xfc1ac; mov r1, r4; ldr r0, [pc, #0x184]; ldrh r0, [r0]; bl #0xfc158; mov r0, r4; bl #0xfc12a; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_000fc3ba(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xf7fdf9b3\n"
        "cmp r0, #6\n"
        "bne .+0x18\n"
        "movw r0, #0x101\n"
        "bl FUN_000fa7aa\n"
        "movs r0, #0x41\n"
        "bl FUN_000fbe24\n"
        "movs r0, #0x52\n"
        "bl FUN_000956ac\n"
        "b .+0x1e\n"
        ".inst.w 0xf7fdf9a4\n"
        "cmp r0, #7\n"
        "bne .+0x16\n"
        "movw r0, #0x2549\n"
        "bl FUN_000fa7aa\n"
        "movs r0, #0x42\n"
        "bl FUN_000fbe24\n"
        "movs r0, #0x54\n"
        "bl FUN_000956ac\n"
        "b .+0x6\n"
        "b .+0x2\n"
        "nop \n"
        "nop \n"
        "mov r0, r4\n"
        "bl FUN_000fc240\n"
        "mov r1, r4\n"
        "ldr r0, [pc, #0x18c]\n"
        "ldrh r0, [r0]\n"
        "bl FUN_000fc1ac\n"
        "mov r1, r4\n"
        "ldr r0, [pc, #0x184]\n"
        "ldrh r0, [r0]\n"
        "bl FUN_000fc158\n"
        "mov r0, r4\n"
        "bl FUN_000fc12a\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x080fc67c (104 bytes): ldr r0, [pc, #0x360]; ldr r0, [r0]; ldrb r0, [r0, #8]; cmp r0, #2; bne #0xfc6c0; ldr r0, [pc, #0x358]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp r0, #0x64; bne #0xfc6c0; bl #0xf148a; cmp r0, #2; blt #0xfc6c0; movs r4, #5; b #0xfc6ba; ldr r0, [pc, #0x340]; ldr r0, [r0]; ldr r0, [r0]; movs r1, #1; lsls r1, r5; tst r0, r1; bne #0xfc6b2; movs r1, #0; mov r0, r4; bl #0xffa0c; adds r0, r5, #1; uxtb r5, r0; adds r0, r4, #1; uxtb r4, r0; cmp r4, #0xa; blt #0xfc69c; b #0xfc6e2; movs r4, #5; b #0xfc6de; mov r1, sp; mov r0, r4; bl #0xffdb2; ldrb.w r0, [sp]; cbnz r0, #0xfc6da; movs r1, #1; mov r0, r4; bl #0xffa0c; adds r0, r4, #1; uxtb r4, r0; cmp r4, #0xa; blt #0xfc6c4; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_000fc67c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x360]\n"
        "ldr r0, [r0]\n"
        "ldrb r0, [r0, #8]\n"
        "cmp r0, #2\n"
        "bne .+0x3c\n"
        "ldr r0, [pc, #0x358]\n"
        "ldr r0, [r0]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r0, #0x64\n"
        "bne .+0x32\n"
        "bl FUN_000f148a\n"
        "cmp r0, #2\n"
        "blt .+0x2a\n"
        "movs r4, #5\n"
        "b .+0x20\n"
        "ldr r0, [pc, #0x340]\n"
        "ldr r0, [r0]\n"
        "ldr r0, [r0]\n"
        "movs r1, #1\n"
        "lsls r1, r5\n"
        "tst r0, r1\n"
        "bne .+0xa\n"
        "movs r1, #0\n"
        "mov r0, r4\n"
        "bl FUN_000ffa0c\n"
        ".inst.n 0x1c68\n"
        "uxtb r5, r0\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
        "cmp r4, #0xa\n"
        "blt .-0x20\n"
        "b .+0x24\n"
        "movs r4, #5\n"
        "b .+0x1c\n"
        "mov r1, sp\n"
        "mov r0, r4\n"
        "bl FUN_000ffdb2\n"
        "ldrb.w r0, [sp]\n"
        "cbnz r0, .+0xa\n"
        "movs r1, #1\n"
        "mov r0, r4\n"
        "bl FUN_000ffa0c\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
        "cmp r4, #0xa\n"
        "blt .-0x1c\n"
        "pop {r3, r4, r5, pc}\n"
    );
    UNR;
}

/* 0x080fcb2e (84 bytes): cmp r4, #0x49; bne #0xfcb6a; bl #0xf9724; cmp r0, #6; bne #0xfcb4a; movs r0, #0x3f; bl #0x956ac; mov.w r0, #0x24c0; bl #0xfa7aa; b #0xfcb80; bl #0xf9724; cmp r0, #7; bne #0xfcb62; movw r0, #0x2549; bl #0xfa7aa; movs r0, #0x48; bl #0x956ac; b #0xfcb80; mov r0, r4; bl #0x94034; b #0xfcb80; mov r0, r4; bl #0x94034; movw r0, #0x101; bl #0xfa7aa; movw r0, #0x54c; bl #0xfaf66; nop  */

__attribute__((noinline)) void FUN_000fcb2e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r4, #0x49\n"
        "bne .+0x3a\n"
        ".inst.w 0xf7fcfdf7\n"
        "cmp r0, #6\n"
        "bne .+0x12\n"
        "movs r0, #0x3f\n"
        "bl FUN_000956ac\n"
        "mov.w r0, #0x24c0\n"
        "bl FUN_000fa7aa\n"
        "b .+0x38\n"
        ".inst.w 0xf7fcfdeb\n"
        "cmp r0, #7\n"
        "bne .+0x12\n"
        "movw r0, #0x2549\n"
        "bl FUN_000fa7aa\n"
        "movs r0, #0x48\n"
        "bl FUN_000956ac\n"
        "b .+0x20\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "b .+0x18\n"
        "mov r0, r4\n"
        "bl FUN_00094034\n"
        "movw r0, #0x101\n"
        "bl FUN_000fa7aa\n"
        "movw r0, #0x54c\n"
        "bl FUN_000faf66\n"
        "nop \n"
    );
    UNR;
}

/* 0x080fe194 (44 bytes): vpop {d8, d9}; pop {r4, pc}; vldr d0, [pc, #0x2d0]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xf5c40; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vmov r0, r1, d9; bl #0x106e14; b #0xfe194 */

__attribute__((noinline)) void FUN_000fe194(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xecbd8b04\n"
        "pop {r4, pc}\n"
        ".inst.w 0xed9f0bb4\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b18\n"
        "bl FUN_000f5c40\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb09a40\n"
        ".inst.w 0xeef09a60\n"
        ".inst.w 0xec510b19\n"
        "bl FUN_00106e14\n"
        "b .-0x2a\n"
    );
    UNR;
}

/* 0x080fe3d6 (28 bytes): vpop {d8}; pop {r4, pc}; vldr d0, [pc, #0xc0]; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xf5c40; vmov d0, r0, r1; b #0xfe3d6 */

__attribute__((noinline)) void FUN_000fe3d6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xecbd8b02\n"
        "pop {r4, pc}\n"
        ".inst.w 0xed9f0b30\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b18\n"
        "bl FUN_000f5c40\n"
        ".inst.w 0xec410b10\n"
        "b .-0x1a\n"
    );
    UNR;
}

/* 0x080feac0 (40 bytes): cmp r4, #1; blt #0xfeac8; mov.w sb, #6; cmp r5, r8; blt #0xfeae2; mov.w sb, #5; bl #0xa4902; mov sl, r0; uxth r1, r5; mov r3, r4; mov r2, sl; movs r0, #0x33; bl #0xa5fdc; mov r0, sb; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000feac0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r4, #1\n"
        "blt .+0x6\n"
        "mov.w sb, #6\n"
        ".inst.n 0x4545\n"
        "blt .+0x18\n"
        "mov.w sb, #5\n"
        "bl FUN_000a4902\n"
        "mov sl, r0\n"
        "uxth r1, r5\n"
        "mov r3, r4\n"
        "mov r2, sl\n"
        "movs r0, #0x33\n"
        "bl FUN_000a5fdc\n"
        "mov r0, sb\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    UNR;
}

/* 0x080febc0 (20 bytes): movs r6, #0; mov r0, r6; pop.w {r4, r5, r6, r7, r8, pc}; cmp r0, #1; bge #0xfebd2; movs r1, #1; ldr r2, [pc, #0x6c]; strb r1, [r2, r0]; bx lr */

__attribute__((noinline)) void FUN_000febc0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r6, #0\n"
        "mov r0, r6\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "cmp r0, #1\n"
        "bge .+0x8\n"
        "movs r1, #1\n"
        "ldr r2, [pc, #0x6c]\n"
        "strb r1, [r2, r0]\n"
        "bx lr\n"
    );
    UNR;
}

/* 0x080ff01e (10 bytes): cbz r7, #0xff026; mov r0, sp; bl #0xfebd4; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_000ff01e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbz r7, .+0x8");
    register uint32_t sp0 = POOL("r0", "mov r0, sp"); (void)sp0;
    uint32_t FUN_000febd4();
    CALL0(FUN_000febd4);
    EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");
    UNR;
}

/* 0x080ff346 (64 bytes): ldrb r0, [r6, #5]; strh.w r0, [sp, #6]; ldrb r0, [r6, #8]; cmp r0, #0xff; bne #0xff356; movs r0, #1; b #0xff358; movs r0, #2; mov r8, r0; ldrb r0, [r6, #0xa]; strb.w r0, [sp, #9]; ldrb r0, [r6, #0xb]; strb.w r0, [sp, #0xb]; ldrb r0, [r6, #0xd]; strb.w r0, [sp, #8]; ldrb r0, [r6, #4]; and r0, r0, #3; strb.w r0, [sp, #0xa]; ldrh.w r0, [sp, #4]; adds r0, #0xd; uxth.w fp, r0; ldrb.w r0, [sp, #0xa]; cbnz r0, #0xff3a6 */

__attribute__((noinline)) void FUN_000ff346(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r0, [r6, #5]\n"
        "strh.w r0, [sp, #6]\n"
        "ldrb r0, [r6, #8]\n"
        "cmp r0, #0xff\n"
        "bne .+0x6\n"
        "movs r0, #1\n"
        "b .+0x4\n"
        "movs r0, #2\n"
        "mov r8, r0\n"
        "ldrb r0, [r6, #0xa]\n"
        "strb.w r0, [sp, #9]\n"
        "ldrb r0, [r6, #0xb]\n"
        "strb.w r0, [sp, #0xb]\n"
        "ldrb r0, [r6, #0xd]\n"
        "strb.w r0, [sp, #8]\n"
        "ldrb r0, [r6, #4]\n"
        "and r0, r0, #3\n"
        "strb.w r0, [sp, #0xa]\n"
        "ldrh.w r0, [sp, #4]\n"
        "adds r0, #0xd\n"
        "uxth.w fp, r0\n"
        "ldrb.w r0, [sp, #0xa]\n"
        "cbnz r0, .+0x22\n"
    );
    UNR;
}

/* 0x080ff678 (70 bytes): ldrb r0, [r5, #6]; ldrb r1, [r5, #5]; orr.w r0, r0, r1, lsl #8; strh.w r0, [sp, #6]; ldrb r0, [r5, #8]; cmp r0, #0xff; bne #0xff68e; movs r0, #1; b #0xff690; movs r0, #2; mov r8, r0; ldrb r0, [r5, #0xa]; strb.w r0, [sp, #9]; ldrb r0, [r5, #0xb]; strb.w r0, [sp, #0xb]; ldrb r0, [r5, #0xd]; strb.w r0, [sp, #8]; ldrb r0, [r5, #4]; and r0, r0, #3; strb.w r0, [sp, #0xa]; ldrh.w r0, [sp, #4]; adds r0, #0xd; uxth.w fp, r0; ldrb.w r0, [sp, #0xa]; cbnz r0, #0xff6de */

__attribute__((noinline)) void FUN_000ff678(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r0, [r5, #6]\n"
        "ldrb r1, [r5, #5]\n"
        "orr.w r0, r0, r1, lsl #8\n"
        "strh.w r0, [sp, #6]\n"
        "ldrb r0, [r5, #8]\n"
        "cmp r0, #0xff\n"
        "bne .+0x6\n"
        "movs r0, #1\n"
        "b .+0x4\n"
        "movs r0, #2\n"
        "mov r8, r0\n"
        "ldrb r0, [r5, #0xa]\n"
        "strb.w r0, [sp, #9]\n"
        "ldrb r0, [r5, #0xb]\n"
        "strb.w r0, [sp, #0xb]\n"
        "ldrb r0, [r5, #0xd]\n"
        "strb.w r0, [sp, #8]\n"
        "ldrb r0, [r5, #4]\n"
        "and r0, r0, #3\n"
        "strb.w r0, [sp, #0xa]\n"
        "ldrh.w r0, [sp, #4]\n"
        "adds r0, #0xd\n"
        "uxth.w fp, r0\n"
        "ldrb.w r0, [sp, #0xa]\n"
        "cbnz r0, .+0x22\n"
    );
    UNR;
}

/* 0x080ffea6 (58 bytes): ldrh r0, [r4]; bl #0xffde8; mov r6, r0; cmp r6, #0x4d; bge #0xffedc; ldr r0, [pc, #0x26c]; add.w r0, r0, r6, lsl #2; ldrb r0, [r0, #2]; cmp r0, r8; bne #0xffedc; movs r0, #1; ldr r1, [pc, #0x260]; add.w r1, r1, sb, lsl #2; strb r0, [r1, #2]; ldr r0, [pc, #0x25c]; add.w r0, r0, r6, lsl #1; ldrb r0, [r0, #1]; orr r0, r0, #1; ldr r1, [pc, #0x250]; add.w r1, r1, r6, lsl #1; strb r0, [r1, #1]; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_000ffea6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrh r0, [r4]\n"
        "bl FUN_000ffde8\n"
        "mov r6, r0\n"
        "cmp r6, #0x4d\n"
        "bge .+0x2c\n"
        "ldr r0, [pc, #0x26c]\n"
        "add.w r0, r0, r6, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        ".inst.n 0x4540\n"
        "bne .+0x20\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x260]\n"
        "add.w r1, r1, sb, lsl #2\n"
        "strb r0, [r1, #2]\n"
        "ldr r0, [pc, #0x25c]\n"
        "add.w r0, r0, r6, lsl #1\n"
        "ldrb r0, [r0, #1]\n"
        "orr r0, r0, #1\n"
        "ldr r1, [pc, #0x250]\n"
        "add.w r1, r1, r6, lsl #1\n"
        "strb r0, [r1, #1]\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    UNR;
}

/* 0x0810048e (6 bytes): pop.w {r4, r5, r6, r7, r8, pc}; movs r0, r0 */

__attribute__((noinline)) void FUN_0010048e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); EPILOGUE("movs r0, r0");
    UNR;
}

/* 0x081004aa (82 bytes): add.w r0, r4, r4, lsl #1; ldr r1, [pc, #0x3f4]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #2]; cmp r0, r6; bne #0x1004f8; movs r5, #0; b #0x1004e8; movw r0, #0xffff; add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x3dc]; add.w r1, r2, r1, lsl #2; ldr r1, [r1, #4]; strh.w r0, [r1, r5, lsl #2]; movs r0, #2; add.w r1, r4, r4, lsl #1; add.w r1, r2, r1, lsl #2; ldr r1, [r1, #4]; add.w r1, r1, r5, lsl #2; strh r0, [r1, #2]; adds r0, r5, #1; uxtb r5, r0; add.w r0, r4, r4, lsl #1; ldr r1, [pc, #0x3b4]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #8]; cmp r0, r5; bgt #0x1004be; adds r0, r4, #1; uxth r4, r0 */

__attribute__((noinline)) void FUN_001004aa(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, r4, lsl #1\n"
        "ldr r1, [pc, #0x3f4]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        "cmp r0, r6\n"
        "bne .+0x40\n"
        "movs r5, #0\n"
        "b .+0x2c\n"
        "movw r0, #0xffff\n"
        "add.w r1, r4, r4, lsl #1\n"
        "ldr r2, [pc, #0x3dc]\n"
        "add.w r1, r2, r1, lsl #2\n"
        "ldr r1, [r1, #4]\n"
        "strh.w r0, [r1, r5, lsl #2]\n"
        "movs r0, #2\n"
        "add.w r1, r4, r4, lsl #1\n"
        "add.w r1, r2, r1, lsl #2\n"
        "ldr r1, [r1, #4]\n"
        "add.w r1, r1, r5, lsl #2\n"
        "strh r0, [r1, #2]\n"
        ".inst.n 0x1c68\n"
        "uxtb r5, r0\n"
        "add.w r0, r4, r4, lsl #1\n"
        "ldr r1, [pc, #0x3b4]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #8]\n"
        "cmp r0, r5\n"
        "bgt .-0x38\n"
        ".inst.n 0x1c60\n"
        "uxth r4, r0\n"
    );
    UNR;
}

/* 0x0810089c (16 bytes): mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc}; movs r0, r0; ldrb r4, [r4, #0x1d]; lsrs r3, r2, #0x20; movs r1, #0x68; strb r6, [r6, #2] */

__attribute__((noinline)) void FUN_0010089c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r0, r7\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "movs r0, r0\n"
        "ldrb r4, [r4, #0x1d]\n"
        "lsrs r3, r2, #0x20\n"
        "movs r1, #0x68\n"
        "strb r6, [r6, #2]\n"
    );
    UNR;
}

/* 0x08100a60 (126 bytes): movs r5, #0; b #0x100b68; ldr r0, [pc, #0x1a4]; ldrh.w r0, [r0, r4, lsl #2]; add.w r0, r0, r0, lsl #1; ldr r1, [pc, #0x1a0]; add.w r0, r1, r0, lsl #2; ldr r0, [r0, #4]; add.w r0, r0, r5, lsl #2; ldrb r0, [r0, #2]; tst.w r0, #1; beq #0x100b64; ldr r0, [pc, #0x188]; ldrh.w r0, [r0, r4, lsl #2]; add.w r0, r0, r0, lsl #1; add.w r0, r1, r0, lsl #2; ldr r0, [r0, #4]; add.w r0, r0, r5, lsl #2; ldrb r0, [r0, #2]; tst.w r0, #8; bne #0x100b5a; ldr r0, [pc, #0x16c]; ldrh.w r0, [r0, r4, lsl #2]; add.w r0, r0, r0, lsl #1; ldrh.w r0, [r1, r0, lsl #2]; strh.w r0, [sp]; strb.w r5, [sp, #2]; ldr r0, [pc, #0x154]; ldrh.w r0, [r0, r4, lsl #2]; add.w r0, r0, r0, lsl #1; add.w r0, r1, r0, lsl #2; ldr r0, [r0, #4]; ldrh.w r0, [r0, r5, lsl #2]; strh.w r0, [sp, #4]; mov r0, sb; bl #0x99f2c; mov r8, r0; mov r1, sp; mov r0, r8; bl #0x6da0a; cbz r0, #0x100b46 */

__attribute__((noinline)) void FUN_00100a60(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r5, #0\n"
        "b .+0x106\n"
        "ldr r0, [pc, #0x1a4]\n"
        "ldrh.w r0, [r0, r4, lsl #2]\n"
        "add.w r0, r0, r0, lsl #1\n"
        "ldr r1, [pc, #0x1a0]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r0, [r0, #4]\n"
        "add.w r0, r0, r5, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        "tst.w r0, #1\n"
        "beq .+0xe4\n"
        "ldr r0, [pc, #0x188]\n"
        "ldrh.w r0, [r0, r4, lsl #2]\n"
        "add.w r0, r0, r0, lsl #1\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r0, [r0, #4]\n"
        "add.w r0, r0, r5, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        "tst.w r0, #8\n"
        "bne .+0xbe\n"
        "ldr r0, [pc, #0x16c]\n"
        "ldrh.w r0, [r0, r4, lsl #2]\n"
        "add.w r0, r0, r0, lsl #1\n"
        "ldrh.w r0, [r1, r0, lsl #2]\n"
        "strh.w r0, [sp]\n"
        "strb.w r5, [sp, #2]\n"
        "ldr r0, [pc, #0x154]\n"
        "ldrh.w r0, [r0, r4, lsl #2]\n"
        "add.w r0, r0, r0, lsl #1\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r0, [r0, #4]\n"
        "ldrh.w r0, [r0, r5, lsl #2]\n"
        "strh.w r0, [sp, #4]\n"
        "mov r0, sb\n"
        "bl FUN_00099f2c\n"
        "mov r8, r0\n"
        "mov r1, sp\n"
        "mov r0, r8\n"
        "bl FUN_0006da0a\n"
        "cbz r0, .+0x6a\n"
    );
    UNR;
}

/* 0x0810119c (20 bytes): mov r0, r5; bl #0x99f1a; mov r6, r0; mov r0, r6; bl #0xa4f7e; bl #0x99fc4; cbz r0, #0x10121c */


/* 0x0810163c (10 bytes): adds r0, r3, #1; cmp r0, #0x23; bge #0x101644; movs r0, #0x23; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010163c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1c58\n"
        "cmp r0, #0x23\n"
        "bge .+0x4\n"
        "movs r0, #0x23\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x08101816 (12 bytes): ldrsh.w r0, [r4]; mov r1, r6; bl #0x101794; cbz r0, #0x10185e */

__attribute__((noinline)) void FUN_00101816(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrsh.w r0, [r4]\n"
        "mov r1, r6\n"
        "bl FUN_00101794\n"
        "cbz r0, .+0x3e\n"
    );
    UNR;
}

/* 0x0810190a (12 bytes): ldrsh.w r0, [r4]; mov r1, r5; bl #0x101794; cbz r0, #0x101964 */

__attribute__((noinline)) void FUN_0010190a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrsh.w r0, [r4]\n"
        "mov r1, r5\n"
        "bl FUN_00101794\n"
        "cbz r0, .+0x50\n"
    );
    UNR;
}

/* 0x0810196c (4 bytes): movs r0, #0; b #0x101960 */

/* FUN_0010196c: movs r0, #0; b .-0xe */
__attribute__((noinline)) void FUN_0010196c(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x0u);
    EPILOGUE("b .+-0xe");
    UNR;
}

/* 0x081019a8 (444 bytes): movs r0, #1; strb.w r0, [r4, #0x2a]; add sp, #0x30; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; mov.w r8, #4; ldrb.w r0, [r4, #0x3a]; cmp r0, #0; bne #0x101a7a; ldr r0, [r4, #0x24]; ldr r0, [r0, #8]; ldr r0, [r0, #4]; ldrb r0, [r0, #1]; strb.w r0, [r4, #0x39]; ldrb.w r0, [r4, #0x39]; cmp r0, #7; bhs #0x101a76; tbb [pc, r0]; lsls r6, r1, #0x10; ldr r7, [pc, #0x24]; asrs r7, r1, #0x11; movs r0, r5; mov r1, r6; movs r0, #2; bl #0x1018b2; b #0x101a78; mov r1, r6; movs r0, #2; bl #0x10187e; b #0x101a78; movs r0, #0; strb.w r0, [r4, #0x3a]; strb.w r0, [r4, #0x3b]; b #0x101a78; ldrb.w r0, [r4, #0x3c]; cbz r0, #0x101a26; mov r0, r6; bl #0x10186c; tst.w r0, #2; beq #0x101a1a; movs r0, #2; strb.w r0, [r4, #0x39]; b #0x101a20; movs r0, #1; strb.w r0, [r4, #0x39]; movs r0, #0; strb.w r0, [r4, #0x3c]; b #0x101a78; ldrh r0, [r4, #0x3e]; add.w r0, r0, r0, lsl #2; ldr r1, [pc, #0x1c8]; add.w r7, r1, r0, lsl #2; b #0x101a6e; ldrsh.w r0, [r7]; ldrb.w r1, [r4, #0x3b]; cmp r0, r1; bne #0x101a6c; ldrb r0, [r7, #0xf]; tst.w r0, #0x80; beq #0x101a6c; ldrb r0, [r7, #0xf]; tst.w r0, #0x40; bne #0x101a6c; mov r0, r6; bl #0x10186c; tst.w r0, #2; beq #0x101a66; movs r0, #2; strb.w r0, [r4, #0x39]; b #0x101a6c; movs r0, #1; strb.w r0, [r4, #0x39]; adds r7, #0x14; ldrb r0, [r7, #0x11]; cmp r0, r6; beq #0x101a36; b #0x101a78; nop ; b #0x101b54; ldrb.w r0, [r4, #0x3a]; cmp r0, #1; ble #0x101b50; ldrb.w r0, [r4, #0x3a]; cmp r0, #0xfb; bge #0x101b50; ldr r0, [r4, #0x24]; ldr r0, [r0, #8]; ldr r0, [r0, #4]; ldrb r0, [r0]; cmp r0, #7; bgt #0x101aca; ldr r0, [r4, #0x24]; ldr r0, [r0, #8]; ldr r0, [r0, #4]; ldrb r0, [r0]; cmp r0, #2; bgt #0x101ab4; movs r0, #0; strh.w r0, [sp, #8]; ldr r0, [r4, #0x24]; ldr r0, [r0, #8]; ldr r0, [r0, #4]; ldrb.w sl, [r0]; b #0x101ae8; ldr r0, [r4, #0x24]; ldr r0, [r0, #8]; ldr r0, [r0, #4]; ldrb r0, [r0]; subs r0, r0, #2; uxth r0, r0; strh.w r0, [sp, #8]; mov.w sl, #2; b #0x101ae8; ldr r0, [r4, #0x24]; ldrh r0, [r0]; subs r0, r0, #3; uxth r0, r0; strh.w r0, [sp, #8]; mov.w sl, #2; ldrh.w r0, [sp, #8]; cmp r0, #0x20; ble #0x101ae8; movs r0, #0x20; strh.w r0, [sp, #8]; movs r0, #0; strb.w r0, [sp, #0x2a]; movs r1, #0; strb.w r1, [sp, #0x2b]; movs r5, #0; b #0x101b16; add.w r0, r6, r6, lsl #1; ldr r1, [pc, #0xf4]; add.w r0, r1, r0, lsl #5; ldr r0, [r0, #0x24]; ldr r0, [r0, #8]; ldr r1, [r0, #4]; adds r0, r5, #1; ldrb r1, [r1, r0]; add.w r0, sp, #0x2a; strb r1, [r0, r5]; adds r0, r5, #1; uxtb r5, r0; cmp r5, sl; blt #0x101af8; movs r5, #0; b #0x101b32; ldr r0, [r4, #0x24]; ldr r0, [r0, #8]; ldr r1, [r0, #4]; adds r0, r5, #3; ldrb r1, [r1, r0]; add.w r0, sp, #0xa; strb r1, [r0, r5]; adds r0, r5, #1; uxtb r5, r0; ldrh.w r0, [sp, #8]; cmp r0, r5; bgt #0x101b1e; strb.w r6, [sp, #0x2c]; ldrb.w r0, [r4, #0x3a]; add r1, sp, #8; bl #0x1018e6; cbnz r0, #0x101b54; mov.w r8, #5; b #0x101b54; mov.w r8, #5; str r6, [sp]; ldrb r3, [r4, #0x15]; movs r2, #0; mov r1, r8; mov r0, sb; bl #0x10149a; cbnz r0, #0x101b72 */

__attribute__((noinline)) void FUN_001019a8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #1\n"
        "strb.w r0, [r4, #0x2a]\n"
        "add sp, #0x30\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "mov.w r8, #4\n"
        "ldrb.w r0, [r4, #0x3a]\n"
        "cmp r0, #0\n"
        "bne .+0xbc\n"
        "ldr r0, [r4, #0x24]\n"
        "ldr r0, [r0, #8]\n"
        "ldr r0, [r0, #4]\n"
        "ldrb r0, [r0, #1]\n"
        "strb.w r0, [r4, #0x39]\n"
        "ldrb.w r0, [r4, #0x39]\n"
        "cmp r0, #7\n"
        "bhs .+0xa4\n"
        "tbb [pc, r0]\n"
        "lsls r6, r1, #0x10\n"
        "ldr r7, [pc, #0x24]\n"
        "asrs r7, r1, #0x11\n"
        "movs r0, r5\n"
        "mov r1, r6\n"
        "movs r0, #2\n"
        "bl FUN_001018b2\n"
        "b .+0x90\n"
        "mov r1, r6\n"
        "movs r0, #2\n"
        "bl FUN_0010187e\n"
        "b .+0x86\n"
        "movs r0, #0\n"
        "strb.w r0, [r4, #0x3a]\n"
        "strb.w r0, [r4, #0x3b]\n"
        "b .+0x7a\n"
        "ldrb.w r0, [r4, #0x3c]\n"
        "cbz r0, .+0x22\n"
        "mov r0, r6\n"
        "bl FUN_0010186c\n"
        "tst.w r0, #2\n"
        "beq .+0xa\n"
        "movs r0, #2\n"
        "strb.w r0, [r4, #0x39]\n"
        "b .+0x8\n"
        "movs r0, #1\n"
        "strb.w r0, [r4, #0x39]\n"
        "movs r0, #0\n"
        "strb.w r0, [r4, #0x3c]\n"
        "b .+0x52\n"
        "ldrh r0, [r4, #0x3e]\n"
        "add.w r0, r0, r0, lsl #2\n"
        "ldr r1, [pc, #0x1c8]\n"
        "add.w r7, r1, r0, lsl #2\n"
        "b .+0x3a\n"
        "ldrsh.w r0, [r7]\n"
        "ldrb.w r1, [r4, #0x3b]\n"
        "cmp r0, r1\n"
        "bne .+0x2c\n"
        "ldrb r0, [r7, #0xf]\n"
        "tst.w r0, #0x80\n"
        "beq .+0x24\n"
        "ldrb r0, [r7, #0xf]\n"
        "tst.w r0, #0x40\n"
        "bne .+0x1c\n"
        "mov r0, r6\n"
        "bl FUN_0010186c\n"
        "tst.w r0, #2\n"
        "beq .+0xa\n"
        "movs r0, #2\n"
        "strb.w r0, [r4, #0x39]\n"
        "b .+0x8\n"
        "movs r0, #1\n"
        "strb.w r0, [r4, #0x39]\n"
        "adds r7, #0x14\n"
        "ldrb r0, [r7, #0x11]\n"
        "cmp r0, r6\n"
        "beq .-0x3c\n"
        "b .+0x4\n"
        "nop \n"
        "b .+0xdc\n"
        "ldrb.w r0, [r4, #0x3a]\n"
        "cmp r0, #1\n"
        "ble .+0xd0\n"
        "ldrb.w r0, [r4, #0x3a]\n"
        "cmp r0, #0xfb\n"
        "bge .+0xc8\n"
        "ldr r0, [r4, #0x24]\n"
        "ldr r0, [r0, #8]\n"
        "ldr r0, [r0, #4]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #7\n"
        "bgt .+0x36\n"
        "ldr r0, [r4, #0x24]\n"
        "ldr r0, [r0, #8]\n"
        "ldr r0, [r0, #4]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #2\n"
        "bgt .+0x14\n"
        "movs r0, #0\n"
        "strh.w r0, [sp, #8]\n"
        "ldr r0, [r4, #0x24]\n"
        "ldr r0, [r0, #8]\n"
        "ldr r0, [r0, #4]\n"
        "ldrb.w sl, [r0]\n"
        "b .+0x36\n"
        "ldr r0, [r4, #0x24]\n"
        "ldr r0, [r0, #8]\n"
        "ldr r0, [r0, #4]\n"
        "ldrb r0, [r0]\n"
        ".inst.n 0x1e80\n"
        "uxth r0, r0\n"
        "strh.w r0, [sp, #8]\n"
        "mov.w sl, #2\n"
        "b .+0x20\n"
        "ldr r0, [r4, #0x24]\n"
        "ldrh r0, [r0]\n"
        ".inst.n 0x1ec0\n"
        "uxth r0, r0\n"
        "strh.w r0, [sp, #8]\n"
        "mov.w sl, #2\n"
        "ldrh.w r0, [sp, #8]\n"
        "cmp r0, #0x20\n"
        "ble .+0x8\n"
        "movs r0, #0x20\n"
        "strh.w r0, [sp, #8]\n"
        "movs r0, #0\n"
        "strb.w r0, [sp, #0x2a]\n"
        "movs r1, #0\n"
        "strb.w r1, [sp, #0x2b]\n"
        "movs r5, #0\n"
        "b .+0x20\n"
        "add.w r0, r6, r6, lsl #1\n"
        "ldr r1, [pc, #0xf4]\n"
        "add.w r0, r1, r0, lsl #5\n"
        "ldr r0, [r0, #0x24]\n"
        "ldr r0, [r0, #8]\n"
        "ldr r1, [r0, #4]\n"
        ".inst.n 0x1c68\n"
        "ldrb r1, [r1, r0]\n"
        "add.w r0, sp, #0x2a\n"
        "strb r1, [r0, r5]\n"
        ".inst.n 0x1c68\n"
        "uxtb r5, r0\n"
        ".inst.n 0x4555\n"
        "blt .-0x20\n"
        "movs r5, #0\n"
        "b .+0x16\n"
        "ldr r0, [r4, #0x24]\n"
        "ldr r0, [r0, #8]\n"
        "ldr r1, [r0, #4]\n"
        ".inst.n 0x1ce8\n"
        "ldrb r1, [r1, r0]\n"
        "add.w r0, sp, #0xa\n"
        "strb r1, [r0, r5]\n"
        ".inst.n 0x1c68\n"
        "uxtb r5, r0\n"
        "ldrh.w r0, [sp, #8]\n"
        "cmp r0, r5\n"
        "bgt .-0x1a\n"
        "strb.w r6, [sp, #0x2c]\n"
        "ldrb.w r0, [r4, #0x3a]\n"
        "add r1, sp, #8\n"
        "bl FUN_001018e6\n"
        "cbnz r0, .+0xc\n"
        "mov.w r8, #5\n"
        "b .+0x6\n"
        "mov.w r8, #5\n"
        "str r6, [sp]\n"
        "ldrb r3, [r4, #0x15]\n"
        "movs r2, #0\n"
        "mov r1, r8\n"
        "mov r0, sb\n"
        "bl FUN_0010149a\n"
        "cbnz r0, .+0x10\n"
    );
    UNR;
}

/* 0x08101ca6 (18 bytes): ldr r0, [pc, #0x384]; ldrb r3, [r0, r5]; mov r2, r5; movs r1, #1; movs r0, #0x57; bl #0xa5fdc; nop ; b #0x101c06 */

__attribute__((noinline)) void FUN_00101ca6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x384]\n"
        "ldrb r3, [r0, r5]\n"
        "mov r2, r5\n"
        "movs r1, #1\n"
        "movs r0, #0x57\n"
        "bl FUN_000a5fdc\n"
        "nop \n"
        "b .-0xb0\n"
    );
    UNR;
}

/* 0x08101d16 (12 bytes): ldrsh.w r0, [r5]; mov r1, r4; bl #0x101794; cbz r0, #0x101d5e */

__attribute__((noinline)) void FUN_00101d16(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrsh.w r0, [r5]\n"
        "mov r1, r4\n"
        "bl FUN_00101794\n"
        "cbz r0, .+0x3e\n"
    );
    UNR;
}

/* 0x08102114 (78 bytes): nop ; add.w r0, r4, r4, lsl #1; ldr r1, [pc, #0x300]; add.w r0, r1, r0, lsl #5; ldrb.w r0, [r0, #0x28]; and r0, r0, #0xfe; add.w r1, r4, r4, lsl #1; ldr r2, [pc, #0x2ec]; add.w r1, r2, r1, lsl #5; strb.w r0, [r1, #0x28]; movs r1, #0; add.w r0, r4, r4, lsl #1; add.w r0, r2, r0, lsl #5; strb r1, [r0, #0x1c]; movs r0, #0; add.w r1, r4, r4, lsl #1; add.w r1, r2, r1, lsl #5; str r0, [r1, #0x18]; mov r0, r6; bl #0xb1632; mov.w r0, #-1; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; mov.w r0, #-1; b #0x102158 */

__attribute__((noinline)) void FUN_00102114(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "add.w r0, r4, r4, lsl #1\n"
        "ldr r1, [pc, #0x300]\n"
        "add.w r0, r1, r0, lsl #5\n"
        "ldrb.w r0, [r0, #0x28]\n"
        "and r0, r0, #0xfe\n"
        "add.w r1, r4, r4, lsl #1\n"
        "ldr r2, [pc, #0x2ec]\n"
        "add.w r1, r2, r1, lsl #5\n"
        "strb.w r0, [r1, #0x28]\n"
        "movs r1, #0\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r2, r0, lsl #5\n"
        "strb r1, [r0, #0x1c]\n"
        "movs r0, #0\n"
        "add.w r1, r4, r4, lsl #1\n"
        "add.w r1, r2, r1, lsl #5\n"
        "str r0, [r1, #0x18]\n"
        "mov r0, r6\n"
        "bl FUN_000b1632\n"
        "mov.w r0, #-1\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "mov.w r0, #-1\n"
        "b .-0x8\n"
    );
    UNR;
}

/* 0x0810227e (8 bytes): ldr r0, [pc, #0x1a0]; ldrb r0, [r0, r4]; adds r0, r0, #1; b #0x102158 */

__attribute__((noinline)) void FUN_0010227e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t p0 = POOL("r0", "ldr r0, [pc, #0x1a0]"); (void)p0;
    register uint32_t b0 = POOL("r0", "ldrb r0, [r0, r4]"); (void)b0;
    EPILOGUE(".inst.n 0x1c40\nb .-0x12c");
    UNR;
}

/* 0x08102364 (6 bytes): ldrb.w r0, [r4, #0x39]; cbnz r0, #0x1023a0 */


/* 0x08102914 (10 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x140]; str r0, [r1]; cbz r4, #0x10292c */

__attribute__((noinline)) void FUN_00102914(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t neg = PIN("r0", 0x80000000u); (void)neg;
    register uint32_t p1 = POOL("r1", "ldr r1, [pc, #0x140]"); (void)p1;
    *(volatile uint32_t *)p1 = neg;
    EPILOGUE("cbz r4, .+0x10");
    UNR;
}

/* 0x08102aba (16 bytes): ldr r1, [pc, #0x94]; ldrb.w r0, [r1, r4, lsl #1]; movw r1, #0x158d; bl #0x96966; pop {r4, r5, r6, pc} */


/* 0x08102b10 (46 bytes): movs r4, #0; b #0x102b36; ldr r1, [pc, #0x38]; ldrb.w r0, [r1, r4, lsl #1]; movw r1, #0xffff; bl #0x96966; ldr r1, [pc, #0x2c]; add.w r1, r1, r4, lsl #1; ldrb r0, [r1, #1]; movs r2, #0; adr r1, #0x24; bl #0x100c14; adds r0, r4, #1; uxtb r4, r0; cmp r4, #5; blt #0x102b14; add sp, #0x40; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00102b10(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r4, #0\n"
        "b .+0x24\n"
        "ldr r1, [pc, #0x38]\n"
        "ldrb.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0xffff\n"
        "bl FUN_00096966\n"
        "ldr r1, [pc, #0x2c]\n"
        "add.w r1, r1, r4, lsl #1\n"
        "ldrb r0, [r1, #1]\n"
        "movs r2, #0\n"
        "adr r1, .+0x28\n"
        "bl FUN_00100c14\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
        "cmp r4, #5\n"
        "blt .-0x24\n"
        "add sp, #0x40\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x08102ba0 (6 bytes): bl #0xc3e8a; cbz r0, #0x102bc0 */

/* FUN_00102ba0: bl FUN_000c3e8a; cbz r0, .+0x1c */
__attribute__((noinline)) void FUN_00102ba0(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000c3e8a();
    register uint32_t v1 = CALL0(FUN_000c3e8a);
    register uint32_t v2 = PIN("r0", v1);
    EPILOGUE("cbz r0, .+0x1c");
    UNR;
}

/* 0x08102f5e (122 bytes): movs r5, #0x5a; rsb.w r6, r4, #0x5a; subs r0, r4, #0; blt #0x102f6c; mov r1, r0; b #0x102f6e; rsbs r1, r0, #0; cmp r1, #2; bge #0x102f90; mov.w r8, #0; mov r1, r8; movs r0, #0xf3; bl #0x98ad4; lsrs r1, r5, #1; movs r0, #0x87; bl #0x96966; lsrs r1, r6, #1; movs r0, #0x88; bl #0x96966; b #0x102fbe; cmp r5, #0x5a; bne #0x102fa6; lsrs r1, r6, #1; movs r0, #0x88; bl #0x96966; lsrs r1, r5, #1; movs r0, #0x87; bl #0x96966; b #0x102fb6; lsrs r1, r5, #1; movs r0, #0x87; bl #0x96966; lsrs r1, r6, #1; movs r0, #0x88; bl #0x96966; mov r1, r8; movs r0, #0xf3; bl #0x98ad4; cmn.w r4, #0x5a; ble #0x102fca; add.w r7, r4, #0x5a; b #0x102fcc; movs r7, #0; mov r1, r7; movs r0, #0xf4; bl #0x98ad4; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00102f5e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r5, #0x5a\n"
        "rsb.w r6, r4, #0x5a\n"
        ".inst.n 0x1e20\n"
        "blt .+0x6\n"
        "mov r1, r0\n"
        "b .+0x4\n"
        "rsbs r1, r0, #0\n"
        "cmp r1, #2\n"
        "bge .+0x20\n"
        "mov.w r8, #0\n"
        "mov r1, r8\n"
        "movs r0, #0xf3\n"
        "bl FUN_00098ad4\n"
        "lsrs r1, r5, #1\n"
        "movs r0, #0x87\n"
        "bl FUN_00096966\n"
        "lsrs r1, r6, #1\n"
        "movs r0, #0x88\n"
        "bl FUN_00096966\n"
        "b .+0x30\n"
        "cmp r5, #0x5a\n"
        "bne .+0x14\n"
        "lsrs r1, r6, #1\n"
        "movs r0, #0x88\n"
        "bl FUN_00096966\n"
        "lsrs r1, r5, #1\n"
        "movs r0, #0x87\n"
        "bl FUN_00096966\n"
        "b .+0x12\n"
        "lsrs r1, r5, #1\n"
        "movs r0, #0x87\n"
        "bl FUN_00096966\n"
        "lsrs r1, r6, #1\n"
        "movs r0, #0x88\n"
        "bl FUN_00096966\n"
        "mov r1, r8\n"
        "movs r0, #0xf3\n"
        "bl FUN_00098ad4\n"
        "cmn.w r4, #0x5a\n"
        "ble .+0x8\n"
        "add.w r7, r4, #0x5a\n"
        "b .+0x4\n"
        "movs r7, #0\n"
        "mov r1, r7\n"
        "movs r0, #0xf4\n"
        "bl FUN_00098ad4\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x081031fa (140 bytes): nop ; nop ; vldr d1, [r5]; vmov.f32 s0, s2; vmov.f32 s1, s3; vldr d1, [pc, #0x15c]; vmov r2, r3, d1; vmov r0, r1, d0; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s22, s0; vmov.f32 s23, s1; vldr d0, [pc, #0x128]; vmov r2, r3, d0; vmov r0, r1, d11; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s20, s0; vmov.f32 s21, s1; vldr d0, [pc, #0x114]; vmov r2, r3, d0; vmov r0, r1, d10; bl #0xf5c40; vmov d0, r0, r1; vmov.f32 s18, s0; vmov.f32 s19, s1; vldr d0, [pc, #0x100]; vmov r2, r3, d0; vmov r0, r1, d9; bl #0xf5c40; vmov d0, r0, r1; vmov.f32 s16, s0; vmov.f32 s17, s1; vmov r0, r1, d8; bl #0xdbf58; mov r4, r0; nop  */

__attribute__((noinline)) void FUN_001031fa(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "nop \n"
        ".inst.w 0xed951b00\n"
        ".inst.w 0xeeb00a41\n"
        ".inst.w 0xeef00a61\n"
        ".inst.w 0xed9f1b57\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0ba40\n"
        ".inst.w 0xeef0ba60\n"
        ".inst.w 0xed9f0b4a\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b1b\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0aa40\n"
        ".inst.w 0xeef0aa60\n"
        ".inst.w 0xed9f0b45\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b1a\n"
        "bl FUN_000f5c40\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb09a40\n"
        ".inst.w 0xeef09a60\n"
        ".inst.w 0xed9f0b40\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b19\n"
        "bl FUN_000f5c40\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb08a40\n"
        ".inst.w 0xeef08a60\n"
        ".inst.w 0xec510b18\n"
        "bl FUN_000dbf58\n"
        "mov r4, r0\n"
        "nop \n"
    );
    UNR;
}

/* 0x08103380 (714 bytes): vmov d0, r0, r1; vstr d0, [sp, #8]; vldr d0, [pc, #-0x1c]; vmov r2, r3, d0; vmov r0, r1, d10; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s28, s0; vmov.f32 s29, s1; vldr d0, [sp, #8]; vmov r2, r3, d0; vmov r0, r1, d14; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s26, s0; vmov.f32 s27, s1; vmov r2, r3, d12; vmov r0, r1, d13; bl #0xdc058; vmov d0, r0, r1; vmov.f32 s30, s0; vmov.f32 s31, s1; vmov r0, r1, d15; bl #0xf5bdc; vmov s0, r0; vldr s1, [pc, #0x3e0]; vmul.f32 s16, s0, s1; vcvt.u32.f32 s0, s16; vmov r0, s0; uxth r0, r0; vmov s0, r0; vcvt.f32.u32 s0, s0; vsub.f32 s0, s16, s0; vldr s1, [pc, #0x3c4]; vmul.f32 s18, s0, s1; nop ; vcvt.u32.f32 s0, s18; vmov r0, s0; uxtb r4, r0; vmov s0, r4; vcvt.f32.u32 s0, s0; vsub.f32 s0, s18, s0; vldr s1, [pc, #0x3a8]; vmul.f32 s0, s0, s1; vmov.f32 s1, #1.000000e+01; vmul.f32 s0, s0, s1; vcvt.u32.f32 s0, s0; vmov r0, s0; adds r0, r0, #5; movs r1, #0xa; udiv r8, r0, r1; cmp.w r8, #0x64; blo #0x103450; adds r0, r4, #1; uxtb r4, r0; mov.w r8, #0; nop ; cmp r4, #0x3c; blt #0x103464; vmov.f32 s0, #1.000000e+00; vadd.f32 s0, s16, s0; vmov.f32 s16, s0; movs r4, #0; vldr s0, [pc, #0x360]; vcmpe.f32 s16, s0; vmrs apsr_nzcv, fpscr; blt #0x10347e; adds r0, r7, #1; sxth r7, r0; vldr s0, [pc, #-0x13c]; vmov.f32 s16, s0; movs r0, #1; str r0, [sp, #0x10]; vldr d0, [pc, #-0x114]; vmov r2, r3, d0; vmov r0, r1, d11; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s24, s0; vmov.f32 s25, s1; vmov r0, r1, d12; bl #0x106e14; sxth r6, r0; vldr d0, [pc, #-0x134]; vmov r2, r3, d0; vmov r0, r1, d11; bl #0xdbfe0; bhs #0x1034d0; rsbs r0, r6, #0; sxth r6, r0; movw r1, #0x791; movs r0, #0x1d; bl #0x96966; mov.w r0, #-1; str r0, [sp, #0x10]; b #0x1034da; movw r1, #0x793; movs r0, #0x1d; bl #0x96966; mov r0, r6; bl #0xdbfb2; vmov d0, r0, r1; vmov.f32 s24, s0; vmov.f32 s25, s1; ldr r0, [sp, #0x10]; bl #0xdbfb2; vmov d0, r0, r1; vmov.f32 s30, s0; vmov.f32 s31, s1; vldr d0, [pc, #-0x190]; vmov r2, r3, d0; vmov r0, r1, d11; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s26, s0; vmov.f32 s27, s1; vmov r2, r3, d15; vmov r0, r1, d13; bl #0xf5e30; vmov d0, r0, r1; vmov.f32 s28, s0; vmov.f32 s29, s1; vmov r2, r3, d12; vmov r0, r1, d14; bl #0xdc058; vmov d0, r0, r1; vstr d0, [sp, #8]; vldr d0, [sp, #8]; vmov r0, r1, d0; bl #0xf5bdc; vmov s0, r0; vldr s1, [pc, #0x270]; vmul.f32 s17, s0, s1; vcvt.u32.f32 s0, s17; vmov r0, s0; uxth r0, r0; vmov s0, r0; vcvt.f32.u32 s0, s0; vsub.f32 s0, s17, s0; vldr s1, [pc, #0x250]; vmul.f32 s19, s0, s1; nop ; vcvt.u32.f32 s0, s19; vmov r0, s0; uxtb r5, r0; vmov s0, r5; vcvt.f32.u32 s0, s0; vsub.f32 s0, s19, s0; vldr s1, [pc, #0x234]; vmul.f32 s0, s0, s1; vmov.f32 s1, #1.000000e+01; vmul.f32 s0, s0, s1; vcvt.u32.f32 s0, s0; vmov r0, s0; adds r0, r0, #5; movs r1, #0xa; udiv sb, r0, r1; cmp.w sb, #0x64; blo #0x1035c2; adds r0, r5, #1; uxtb r5, r0; mov.w sb, #0; nop ; cmp r5, #0x3c; blt #0x1035d6; vmov.f32 s0, #1.000000e+00; vadd.f32 s0, s17, s0; vmov.f32 s17, s0; movs r5, #0; vldr s0, [pc, #0x1f0]; vcmpe.f32 s17, s0; vmrs apsr_nzcv, fpscr; blt #0x1035f0; adds r0, r6, #1; sxth r6, r0; vldr s0, [pc, #-0x2b0]; vmov.f32 s17, s0; vcvt.u32.f32 s0, s16; vmov r0, s0; uxtb r0, r0; uxtb r2, r7; movs r3, #0xb0; adr r1, #0x1d0; stm.w sp, {r0, r4, r8}; add r0, sp, #0x2c; bl #0xac180; uxth r0, r0; str r0, [sp, #0x18]; vcvt.u32.f32 s0, s17; vmov r0, s0; uxtb r0, r0; uxth r2, r6; movs r3, #0xb0; adr r1, #0x1b0; stm.w sp, {r0, r5, sb}; add r0, sp, #0x1c; bl #0xac180; uxth r0, r0; str r0, [sp, #0x14]; add r1, sp, #0x2c; movs r0, #0; ldr r2, [sp, #0x18]; bl #0x100c14; add r1, sp, #0x1c; movs r0, #1; ldr r2, [sp, #0x14]; bl #0x100c14; add sp, #0x3c; vpop {d8, d9, d10, d11, d12, d13, d14, d15}; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_00103380(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xec410b10\n"
        ".inst.w 0xed8d0b02\n"
        ".inst.w 0xed1f0b07\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b1a\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0ea40\n"
        ".inst.w 0xeef0ea60\n"
        ".inst.w 0xed9d0b02\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b1e\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0da40\n"
        ".inst.w 0xeef0da60\n"
        ".inst.w 0xec532b1c\n"
        ".inst.w 0xec510b1d\n"
        "bl FUN_000dc058\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0fa40\n"
        ".inst.w 0xeef0fa60\n"
        ".inst.w 0xec510b1f\n"
        "bl FUN_000f5bdc\n"
        ".inst.w 0xee000a10\n"
        ".inst.w 0xeddf0af8\n"
        ".inst.w 0xee208a20\n"
        ".inst.w 0xeebc0ac8\n"
        ".inst.w 0xee100a10\n"
        "uxth r0, r0\n"
        ".inst.w 0xee000a10\n"
        ".inst.w 0xeeb80a40\n"
        ".inst.w 0xee380a40\n"
        ".inst.w 0xeddf0af1\n"
        ".inst.w 0xee209a20\n"
        "nop \n"
        ".inst.w 0xeebc0ac9\n"
        ".inst.w 0xee100a10\n"
        "uxtb r4, r0\n"
        ".inst.w 0xee004a10\n"
        ".inst.w 0xeeb80a40\n"
        ".inst.w 0xee390a40\n"
        ".inst.w 0xeddf0aea\n"
        ".inst.w 0xee200a20\n"
        ".inst.w 0xeef20a04\n"
        ".inst.w 0xee200a20\n"
        ".inst.w 0xeebc0ac0\n"
        ".inst.w 0xee100a10\n"
        ".inst.n 0x1d40\n"
        "movs r1, #0xa\n"
        "udiv r8, r0, r1\n"
        "cmp.w r8, #0x64\n"
        "blo .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
        "mov.w r8, #0\n"
        "nop \n"
        "cmp r4, #0x3c\n"
        "blt .+0x10\n"
        ".inst.w 0xeeb70a00\n"
        ".inst.w 0xee380a00\n"
        ".inst.w 0xeeb08a40\n"
        "movs r4, #0\n"
        ".inst.w 0xed9f0ad8\n"
        ".inst.w 0xeeb48ac0\n"
        ".inst.w 0xeef1fa10\n"
        "blt .+0xe\n"
        ".inst.n 0x1c78\n"
        "sxth r7, r0\n"
        ".inst.w 0xed1f0a4f\n"
        ".inst.w 0xeeb08a40\n"
        "movs r0, #1\n"
        "str r0, [sp, #0x10]\n"
        ".inst.w 0xed1f0b45\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b1b\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0ca40\n"
        ".inst.w 0xeef0ca60\n"
        ".inst.w 0xec510b1c\n"
        "bl FUN_00106e14\n"
        "sxth r6, r0\n"
        ".inst.w 0xed1f0b4d\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b1b\n"
        "bl FUN_000dbfe0\n"
        "bhs .+0x18\n"
        "rsbs r0, r6, #0\n"
        "sxth r6, r0\n"
        "movw r1, #0x791\n"
        "movs r0, #0x1d\n"
        "bl FUN_00096966\n"
        "mov.w r0, #-1\n"
        "str r0, [sp, #0x10]\n"
        "b .+0xc\n"
        "movw r1, #0x793\n"
        "movs r0, #0x1d\n"
        "bl FUN_00096966\n"
        "mov r0, r6\n"
        "bl FUN_000dbfb2\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0ca40\n"
        ".inst.w 0xeef0ca60\n"
        "ldr r0, [sp, #0x10]\n"
        "bl FUN_000dbfb2\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0fa40\n"
        ".inst.w 0xeef0fa60\n"
        ".inst.w 0xed1f0b64\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b1b\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0da40\n"
        ".inst.w 0xeef0da60\n"
        ".inst.w 0xec532b1f\n"
        ".inst.w 0xec510b1d\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xeeb0ea40\n"
        ".inst.w 0xeef0ea60\n"
        ".inst.w 0xec532b1c\n"
        ".inst.w 0xec510b1e\n"
        "bl FUN_000dc058\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xed8d0b02\n"
        ".inst.w 0xed9d0b02\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5bdc\n"
        ".inst.w 0xee000a10\n"
        ".inst.w 0xeddf0a9c\n"
        ".inst.w 0xee608a20\n"
        ".inst.w 0xeebc0ae8\n"
        ".inst.w 0xee100a10\n"
        "uxth r0, r0\n"
        ".inst.w 0xee000a10\n"
        ".inst.w 0xeeb80a40\n"
        ".inst.w 0xee380ac0\n"
        ".inst.w 0xeddf0a94\n"
        ".inst.w 0xee609a20\n"
        "nop \n"
        ".inst.w 0xeebc0ae9\n"
        ".inst.w 0xee100a10\n"
        "uxtb r5, r0\n"
        ".inst.w 0xee005a10\n"
        ".inst.w 0xeeb80a40\n"
        ".inst.w 0xee390ac0\n"
        ".inst.w 0xeddf0a8d\n"
        ".inst.w 0xee200a20\n"
        ".inst.w 0xeef20a04\n"
        ".inst.w 0xee200a20\n"
        ".inst.w 0xeebc0ac0\n"
        ".inst.w 0xee100a10\n"
        ".inst.n 0x1d40\n"
        "movs r1, #0xa\n"
        "udiv sb, r0, r1\n"
        "cmp.w sb, #0x64\n"
        "blo .+0xa\n"
        ".inst.n 0x1c68\n"
        "uxtb r5, r0\n"
        "mov.w sb, #0\n"
        "nop \n"
        "cmp r5, #0x3c\n"
        "blt .+0x10\n"
        ".inst.w 0xeeb70a00\n"
        ".inst.w 0xee380a80\n"
        ".inst.w 0xeef08a40\n"
        "movs r5, #0\n"
        ".inst.w 0xed9f0a7c\n"
        ".inst.w 0xeef48ac0\n"
        ".inst.w 0xeef1fa10\n"
        "blt .+0xe\n"
        ".inst.n 0x1c70\n"
        "sxth r6, r0\n"
        ".inst.w 0xed1f0aac\n"
        ".inst.w 0xeef08a40\n"
        ".inst.w 0xeebc0ac8\n"
        ".inst.w 0xee100a10\n"
        "uxtb r0, r0\n"
        "uxtb r2, r7\n"
        "movs r3, #0xb0\n"
        ".inst.n 0xa174\n"
        "stm.w sp, {r0, r4, r8}\n"
        "add r0, sp, #0x2c\n"
        "bl FUN_000ac180\n"
        "uxth r0, r0\n"
        "str r0, [sp, #0x18]\n"
        ".inst.w 0xeebc0ae8\n"
        ".inst.w 0xee100a10\n"
        "uxtb r0, r0\n"
        "uxth r2, r6\n"
        "movs r3, #0xb0\n"
        "adr r1, .+0x1b4\n"
        "stm.w sp, {r0, r5, sb}\n"
        "add r0, sp, #0x1c\n"
        "bl FUN_000ac180\n"
        "uxth r0, r0\n"
        "str r0, [sp, #0x14]\n"
        "add r1, sp, #0x2c\n"
        "movs r0, #0\n"
        "ldr r2, [sp, #0x18]\n"
        "bl FUN_00100c14\n"
        "add r1, sp, #0x1c\n"
        "movs r0, #1\n"
        "ldr r2, [sp, #0x14]\n"
        "bl FUN_00100c14\n"
        "add sp, #0x3c\n"
        ".inst.w 0xecbd8b10\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
    UNR;
}

/* 0x081038aa (28 bytes): bl #0x99cd0; cmp r0, #1; bne #0x1038bc; movs r1, #1; movs r0, #0x66; bl #0x97684; b #0x1038c4; movs r1, #0; movs r0, #0x66; bl #0x97684; pop {r4, pc} */

__attribute__((noinline)) void FUN_001038aa(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xf796fa11\n"
        "cmp r0, #1\n"
        "bne .+0xc\n"
        "movs r1, #1\n"
        "movs r0, #0x66\n"
        "bl FUN_00097684\n"
        "b .+0xa\n"
        "movs r1, #0\n"
        "movs r0, #0x66\n"
        "bl FUN_00097684\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x08103ae8 (6 bytes): ldr r0, [pc, #0x20]; ldrb r0, [r0]; cbz r0, #0x103afa */

/* FUN_00103ae8: ldr r0, [pc, #0x20]; ldrb r0, [r0]; cbz r0, .+0xe */
__attribute__((noinline)) void FUN_00103ae8(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x20]");
    register uint32_t v2 = PIN("r0", *(uint8_t *)(v1 + 0x0));
    EPILOGUE("cbz r0, .+0xe");
    UNR;
}

/* 0x08103b8a (36 bytes): ldr r0, [pc, #0x168]; ldrb r0, [r0]; cmp r0, #0x14; bne #0x103b9c; movs r1, #0; movs r0, #0x49; bl #0xffa0c; b #0x103bac; movs r1, #1; movs r0, #0x48; bl #0xffa0c; movs r1, #1; movs r0, #0x49; bl #0xffa0c; pop {r4, pc} */

__attribute__((noinline)) void FUN_00103b8a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x168]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #0x14\n"
        "bne .+0xc\n"
        "movs r1, #0\n"
        "movs r0, #0x49\n"
        "bl FUN_000ffa0c\n"
        "b .+0x12\n"
        "movs r1, #1\n"
        "movs r0, #0x48\n"
        "bl FUN_000ffa0c\n"
        "movs r1, #1\n"
        "movs r0, #0x49\n"
        "bl FUN_000ffa0c\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x0810457c (54 bytes): movs r0, #1; movs r3, #0x28; movs r2, #0; movw r1, #0x1f64; str r0, [sp]; adds r0, r1, #4; bl #0x10025a; movs r0, #1; ldr r1, [pc, #0xc4]; strb r0, [r1]; bl #0x1044f8; mov r5, r0; movs r3, #1; mov r2, r5; movs r1, #0x28; movw r0, #0x1f68; bl #0x10012c; bl #0x1044f2; ldr r1, [pc, #0xbc]; strb r0, [r1]; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_0010457c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #1\n"
        "movs r3, #0x28\n"
        "movs r2, #0\n"
        "movw r1, #0x1f64\n"
        "str r0, [sp]\n"
        ".inst.n 0x1d08\n"
        "bl FUN_0010025a\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0xc4]\n"
        "strb r0, [r1]\n"
        "bl FUN_001044f8\n"
        "mov r5, r0\n"
        "movs r3, #1\n"
        "mov r2, r5\n"
        "movs r1, #0x28\n"
        "movw r0, #0x1f68\n"
        "bl FUN_0010012c\n"
        ".inst.w 0xf7ffffa3\n"
        "ldr r1, [pc, #0xbc]\n"
        "strb r0, [r1]\n"
        "pop {r3, r4, r5, pc}\n"
    );
    UNR;
}

/* 0x08104678 (24 bytes): movs r3, #1; mov r2, r5; movs r1, #0x28; movw r0, #0x1f68; bl #0x10012c; bl #0x1044f2; ldr r1, [pc, #0x3ec]; strb r0, [r1]; pop {r3, r4, r5, pc} */


/* 0x081046ae (68 bytes): movs r0, #1; movs r3, #0x28; movs r2, #0; movw r1, #0x1f87; str r0, [sp]; movw r0, #0x1f58; bl #0x10025a; movs r0, #1; ldr r1, [pc, #0x3bc]; strb r0, [r1]; bl #0xe7e46; bl #0x1043a6; bl #0x1045b2; bl #0x1044f8; mov r5, r0; movs r3, #1; mov r2, r5; movs r1, #0x28; movw r0, #0x1f58; bl #0x10012c; bl #0x1044f2; ldr r1, [pc, #0x38c]; strb r0, [r1]; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_001046ae(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #1\n"
        "movs r3, #0x28\n"
        "movs r2, #0\n"
        "movw r1, #0x1f87\n"
        "str r0, [sp]\n"
        "movw r0, #0x1f58\n"
        "bl FUN_0010025a\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x3bc]\n"
        "strb r0, [r1]\n"
        "bl FUN_000e7e46\n"
        "bl FUN_001043a6\n"
        "bl FUN_001045b2\n"
        "bl FUN_001044f8\n"
        "mov r5, r0\n"
        "movs r3, #1\n"
        "mov r2, r5\n"
        "movs r1, #0x28\n"
        "movw r0, #0x1f58\n"
        "bl FUN_0010012c\n"
        ".inst.w 0xf7ffff03\n"
        "ldr r1, [pc, #0x38c]\n"
        "strb r0, [r1]\n"
        "pop {r3, r4, r5, pc}\n"
    );
    UNR;
}

/* 0x08104718 (92 bytes): ldr r0, [pc, #0x364]; ldr r0, [r0]; sub.w r1, r0, #0x1f00; subs r1, #0x32; bne #0x10474c; movs r0, #1; movs r3, #0x28; movs r2, #0; movw r1, #0x1f5a; str r0, [sp]; subs r0, r1, #2; bl #0x10025a; bl #0x1044f8; mov r4, r0; movs r3, #1; mov r2, r4; movs r1, #0x28; movw r0, #0x1f58; bl #0x10012c; b #0x10476a; ldr r0, [pc, #0x330]; ldr r0, [r0]; sub.w r1, r0, #0x1f00; subs r1, #0x16; bne #0x104762; ldr r0, [pc, #0x32c]; ldr r0, [r0]; bl #0x104606; b #0x10476a; ldr r0, [pc, #0x324]; ldr r0, [r0]; bl #0x10455e; ldr r0, [pc, #0x314]; ldr r0, [r0]; ldr r1, [pc, #0x318]; str r0, [r1]; pop {r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_00104718(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x364]\n"
        "ldr r0, [r0]\n"
        "sub.w r1, r0, #0x1f00\n"
        "subs r1, #0x32\n"
        "bne .+0x2a\n"
        "movs r0, #1\n"
        "movs r3, #0x28\n"
        "movs r2, #0\n"
        "movw r1, #0x1f5a\n"
        "str r0, [sp]\n"
        ".inst.n 0x1e88\n"
        "bl FUN_0010025a\n"
        "bl FUN_001044f8\n"
        "mov r4, r0\n"
        "movs r3, #1\n"
        "mov r2, r4\n"
        "movs r1, #0x28\n"
        "movw r0, #0x1f58\n"
        "bl FUN_0010012c\n"
        "b .+0x20\n"
        "ldr r0, [pc, #0x330]\n"
        "ldr r0, [r0]\n"
        "sub.w r1, r0, #0x1f00\n"
        "subs r1, #0x16\n"
        "bne .+0xc\n"
        "ldr r0, [pc, #0x32c]\n"
        "ldr r0, [r0]\n"
        "bl FUN_00104606\n"
        "b .+0xa\n"
        "ldr r0, [pc, #0x324]\n"
        "ldr r0, [r0]\n"
        "bl FUN_0010455e\n"
        "ldr r0, [pc, #0x314]\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0x318]\n"
        "str r0, [r1]\n"
        "pop {r3, r4, r5, pc}\n"
    );
    UNR;
}

/* 0x081048de (44 bytes): bl #0xe7dde; cmp r0, #5; bne #0x104904; movw r0, #0x1eb4; bl #0xfa7aa; movw r1, #0x1f1a; movw r0, #0x245; bl #0x98ad4; movw r1, #0x1f75; movs r0, #0xad; bl #0x96966; ldr r0, [pc, #0x194]; ldr r0, [r0]; cbz r0, #0x10494a */

__attribute__((noinline)) void FUN_001048de(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000e7dde();
    register uint32_t c0 = CALL0(FUN_000e7dde);
    (void)c0;
    EPILOGUE("cmp r0, #5\nbne .+0x20\nmovw r0, #0x1eb4\n");
    uint32_t FUN_000fa7aa();
    register uint32_t c1 = CALL0(FUN_000fa7aa);
    (void)c1;
    EPILOGUE("movw r1, #0x1f1a\nmovw r0, #0x245\n");
    uint32_t FUN_00098ad4();
    register uint32_t c2 = CALL0(FUN_00098ad4);
    (void)c2;
    EPILOGUE("movw r1, #0x1f75\nmovs r0, #0xad\n");
    uint32_t FUN_00096966();
    register uint32_t c3 = CALL0(FUN_00096966);
    (void)c3;
    EPILOGUE("ldr r0, [pc, #0x194]\nldr r0, [r0]\ncbz r0, .+0x42\n");
    UNR;
}

/* 0x08104e08 (8 bytes): bl #0xf6268; mov r4, r0; cbz r4, #0x104e3e */


/* 0x081050b0 (212 bytes): uxtb r0, r4; bl #0x106b0a; mov r5, r0; ldr r1, [pc, #0x3b8]; str.w r5, [r1, r4, lsl #2]; cmp r5, #0xa; bhs #0x105170; tbb [pc, r5]; lsrs r5, r0, #0x14; adds r5, r2, #4; cmp r5, #0x25; subs r5, #0x35; ldr r5, [pc, #0x114]; ldr r1, [pc, #0x3a4]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x2533; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x394]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x2520; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x384]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x2523; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x374]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x2525; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x364]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x2527; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x354]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x2529; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x344]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x252b; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x334]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x252d; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x324]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x252f; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x314]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x2531; bl #0x98ad4; b #0x105180; ldr r1, [pc, #0x304]; ldrh.w r0, [r1, r4, lsl #1]; movw r1, #0x25b0; bl #0x98ad4; nop ; nop ; adds r4, r4, #1 */

__attribute__((noinline)) void FUN_001050b0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "uxtb r0, r4\n"
        "bl FUN_00106b0a\n"
        "mov r5, r0\n"
        "ldr r1, [pc, #0x3b8]\n"
        "str.w r5, [r1, r4, lsl #2]\n"
        "cmp r5, #0xa\n"
        "bhs .+0xb0\n"
        "tbb [pc, r5]\n"
        "lsrs r5, r0, #0x14\n"
        ".inst.n 0x1d15\n"
        "cmp r5, #0x25\n"
        "subs r5, #0x35\n"
        "ldr r5, [pc, #0x114]\n"
        "ldr r1, [pc, #0x3a4]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x2533\n"
        "bl FUN_00098ad4\n"
        "b .+0xa2\n"
        "ldr r1, [pc, #0x394]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x2520\n"
        "bl FUN_00098ad4\n"
        "b .+0x92\n"
        "ldr r1, [pc, #0x384]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x2523\n"
        "bl FUN_00098ad4\n"
        "b .+0x82\n"
        "ldr r1, [pc, #0x374]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x2525\n"
        "bl FUN_00098ad4\n"
        "b .+0x72\n"
        "ldr r1, [pc, #0x364]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x2527\n"
        "bl FUN_00098ad4\n"
        "b .+0x62\n"
        "ldr r1, [pc, #0x354]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x2529\n"
        "bl FUN_00098ad4\n"
        "b .+0x52\n"
        "ldr r1, [pc, #0x344]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x252b\n"
        "bl FUN_00098ad4\n"
        "b .+0x42\n"
        "ldr r1, [pc, #0x334]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x252d\n"
        "bl FUN_00098ad4\n"
        "b .+0x32\n"
        "ldr r1, [pc, #0x324]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x252f\n"
        "bl FUN_00098ad4\n"
        "b .+0x22\n"
        "ldr r1, [pc, #0x314]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x2531\n"
        "bl FUN_00098ad4\n"
        "b .+0x12\n"
        "ldr r1, [pc, #0x304]\n"
        "ldrh.w r0, [r1, r4, lsl #1]\n"
        "movw r1, #0x25b0\n"
        "bl FUN_00098ad4\n"
        "nop \n"
        "nop \n"
        ".inst.n 0x1c64\n"
    );
    UNR;
}

/* 0x08105e98 (44 bytes): movs r6, #0; b #0x105eba; ldr r0, [pc, #0x3cc]; ldrb r0, [r0, r6]; ldr r1, [pc, #0x3cc]; ldrb r1, [r1]; cmp r0, r1; bne #0x105eb6; ldr r0, [pc, #0x3c4]; ldrb r0, [r0]; bl #0x94034; movs r0, #0; str r0, [sp, #0x9c]; b #0x105ebe; adds r0, r6, #1; uxtb r6, r0; cmp r6, #0; beq #0x105e9c; nop ; ldr r0, [sp, #0x9c]; cbz r0, #0x105ecc */

__attribute__((noinline)) void FUN_00105e98(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r6, #0\n"
        "b .+0x20\n"
        "ldr r0, [pc, #0x3cc]\n"
        "ldrb r0, [r0, r6]\n"
        "ldr r1, [pc, #0x3cc]\n"
        "ldrb r1, [r1]\n"
        "cmp r0, r1\n"
        "bne .+0x10\n"
        "ldr r0, [pc, #0x3c4]\n"
        "ldrb r0, [r0]\n"
        "bl FUN_00094034\n"
        "movs r0, #0\n"
        "str r0, [sp, #0x9c]\n"
        "b .+0xa\n"
        ".inst.n 0x1c70\n"
        "uxtb r6, r0\n"
        "cmp r6, #0\n"
        "beq .-0x20\n"
        "nop \n"
        "ldr r0, [sp, #0x9c]\n"
        "cbz r0, .+0xa\n"
    );
    UNR;
}

/* 0x0810652e (6 bytes): ldr r0, [pc, #0x1a8]; ldr r0, [r0]; bx lr */

/* FUN_0010652e: ldr r0, [pc, #0x1a8]; ldr r0, [r0]; bx lr */
uint32_t FUN_0010652e(void) { return *(uint32_t *)POOL("r0", "ldr r0, [pc, #0x1a8]"); }

/* 0x08106a20 (14 bytes): movs r2, #0; ldr r3, [pc, #0x138]; strb r2, [r3]; movs r2, #1; ldr r3, [pc, #0x12c]; strb r2, [r3]; bx lr */

void FUN_00106a20(void) {
    register uint32_t v1 = PIN("r2", 0x0u);
    register uint32_t v2 = POOL("r3", "ldr r3, [pc, #0x138]"); *(uint8_t *)(v2 + 0x0) = v1;
    register uint32_t v3 = PIN("r2", 0x1u);
    register uint32_t v4 = POOL("r3", "ldr r3, [pc, #0x12c]"); *(uint8_t *)(v4 + 0x0) = v3;

}

/* 0x08106a4a (66 bytes): ldr r1, [pc, #0x114]; ldrb r1, [r1, #1]; cmp r1, #0x63; bne #0x106a5e; ldr r1, [pc, #0x10c]; strb r0, [r1, #1]; movs r1, #0; ldr r2, [pc, #0xfc]; strb r1, [r2]; b #0x106a8a; ldr r1, [pc, #0x100]; ldrb r1, [r1, #2]; cmp r1, #0x63; bne #0x106a72; ldr r1, [pc, #0xf8]; strb r0, [r1, #2]; movs r1, #0; ldr r2, [pc, #0xe8]; strb r1, [r2]; b #0x106a8a; ldr r1, [pc, #0xec]; ldrb r1, [r1, #3]; cmp r1, #0x63; bne #0x106a8a; ldr r1, [pc, #0xe4]; strb r0, [r1, #3]; movs r1, #0; ldr r2, [pc, #0xd4]; strb r1, [r2]; movs r1, #1; ldr r2, [pc, #0xd4]; strb r1, [r2]; bx lr */

__attribute__((noinline)) void FUN_00106a4a(uint8_t v)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t c1 = PIN("r1", *(volatile uint8_t *)(POOL("r1", "ldr r1, [pc, #0x114]") + 1));
    __asm volatile("cmp r1, #0x63\n\tbne 1f" :: "r"(c1) : "cc", "memory");
    ((volatile uint8_t *)POOL("r1", "ldr r1, [pc, #0x10c]"))[1] = v;
    __asm volatile("strb %0, [%1]" :: "r"(PINI("r1", 0u)), "r"(POOL("r2", "ldr r2, [pc, #0xfc]")) : "memory");
    EPILOGUE("b 3f");
    __asm volatile("1:");
    register uint32_t c2 = PIN("r1", *(volatile uint8_t *)(POOL("r1", "ldr r1, [pc, #0x100]") + 2));
    __asm volatile("cmp r1, #0x63\n\tbne 2f" :: "r"(c2) : "cc", "memory");
    ((volatile uint8_t *)POOL("r1", "ldr r1, [pc, #0xf8]"))[2] = v;
    __asm volatile("strb %0, [%1]" :: "r"(PINI("r1", 0u)), "r"(POOL("r2", "ldr r2, [pc, #0xe8]")) : "memory");
    EPILOGUE("b 3f");
    __asm volatile("2:");
    register uint32_t c3 = PIN("r1", *(volatile uint8_t *)(POOL("r1", "ldr r1, [pc, #0xec]") + 3));
    __asm volatile("cmp r1, #0x63\n\tbne 3f" :: "r"(c3) : "cc", "memory");
    ((volatile uint8_t *)POOL("r1", "ldr r1, [pc, #0xe4]"))[3] = v;
    __asm volatile("strb %0, [%1]" :: "r"(PINI("r1", 0u)), "r"(POOL("r2", "ldr r2, [pc, #0xd4]")) : "memory");
    __asm volatile("strb %0, [%1]" :: "r"(PINI("r1", 1u)), "r"(POOL("r2", "ldr r2, [pc, #0xd4]")) : "memory");
    EPILOGUE("3:\n\tbx lr");
    UNR;
}

/* 0x08106ab2 (80 bytes): ldr r0, [pc, #0xac]; ldrb r0, [r0, #2]; cmp r0, #0x63; beq #0x106acc; movs r0, #0x63; ldr r1, [pc, #0xa0]; strb r0, [r1, #2]; movs r0, #0; ldr r1, [pc, #0x98]; strb r0, [r1]; ldr r1, [pc, #0x90]; strb r0, [r1]; b #0x106b00; ldr r0, [pc, #0x90]; ldrb r0, [r0, #1]; cmp r0, #0x63; beq #0x106ae6; movs r0, #0x63; ldr r1, [pc, #0x88]; strb r0, [r1, #1]; movs r0, #0; ldr r1, [pc, #0x7c]; strb r0, [r1]; ldr r1, [pc, #0x74]; strb r0, [r1]; b #0x106b00; ldr r0, [pc, #0x78]; ldrb r0, [r0]; cmp r0, #0x63; beq #0x106b00; movs r0, #0x63; ldr r1, [pc, #0x6c]; strb r0, [r1]; movs r0, #0; ldr r1, [pc, #0x64]; strb r0, [r1]; movs r0, #1; ldr r1, [pc, #0x58]; strb r0, [r1]; bx lr */

__attribute__((noinline)) void FUN_00106ab2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("ldr r0, [pc, #0xac]\nldrb r0, [r0, #2]\ncmp r0, #0x63\nbeq .+0x14\nmovs r0, #0x63\nldr r1, [pc, #0xa0]\nstrb r0, [r1, #2]\nmovs r0, #0\nldr r1, [pc, #0x98]\nstrb r0, [r1]\nldr r1, [pc, #0x90]\nstrb r0, [r1]\nb .+0x36\nldr r0, [pc, #0x90]\nldrb r0, [r0, #1]\ncmp r0, #0x63\nbeq .+0x14\nmovs r0, #0x63\nldr r1, [pc, #0x88]\nstrb r0, [r1, #1]\nmovs r0, #0\nldr r1, [pc, #0x7c]\nstrb r0, [r1]\nldr r1, [pc, #0x74]\nstrb r0, [r1]\nb .+0x1c\nldr r0, [pc, #0x78]\nldrb r0, [r0]\ncmp r0, #0x63\nbeq .+0x14\nmovs r0, #0x63\nldr r1, [pc, #0x6c]\nstrb r0, [r1]\nmovs r0, #0\nldr r1, [pc, #0x64]\nstrb r0, [r1]\nmovs r0, #1\nldr r1, [pc, #0x58]\nstrb r0, [r1]\nbx lr\n");
    UNR;
}

/* 0x08106cc6 (16 bytes): add sp, #0x10; vpop {d8}; add sp, #8; pop {r4, pc}; bl #0x10b1e0; b #0x106cc6 */

__attribute__((noinline)) void FUN_00106cc6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_0010b1e0();
    EPILOGUE("add sp, #0x10"); EPILOGUE(".inst.w 0xecbd8b02"); EPILOGUE("add sp, #8"); EPILOGUE("pop {r4, pc}");
    register uint32_t c1 = CALL0(FUN_0010b1e0);
    EPILOGUE("b .-0xe");
    UNR;
}

/* 0x08106e46 (8 bytes): cmp r3, #0x10; itt gt; movgt r0, #0; bxgt lr */

__attribute__((noinline)) void FUN_00106e46(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t x = PIN("r3", a3);
    (void)x;
    EPILOGUE("cmp r3, #0x10\nitt gt\nmovgt r0, #0\nbxgt lr");
    UNR;
}

/* 0x08106e8c (116 bytes): lsl.w r3, r0, #1; cmp.w r3, #-0x1000000; bhi #0x106eb0; bne #0x106eb6; lsr.w ip, r0, #0x1f; cmp.w r2, #-0x1000000; add.w ip, ip, ip, lsl #1; add.w ip, ip, #2; it eq; adceq.w ip, ip, r1, lsr #31; b #0x106eba; mov.w ip, #8; b #0x106eba; lsr.w ip, r1, #0x1f; add.w r3, ip, ip, lsl #1; lsr.w r4, r4, r3; and r4, r4, #7; subs.w ip, r4, #4; bhs #0x106eda; add.w ip, lr, r4, lsl #2; pop.w {r4, lr}; orr ip, ip, #1; bx ip; tbb [pc, ip]; lsrs r7, r0, #0x20; lsls r2, r0, #8; mov.w r0, #-0x80000000; sub.w r0, r0, #0x400000; pop {r4, pc}; mov r0, r1; lsls r2, r0, #1; it ne; rsbsne.w r2, r2, #0x1000000; it hi; andhi r0, r0, #0x80000000; pop {r4, pc}; movs r0, r0 */

__attribute__((noinline)) void FUN_00106e8c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "lsl.w r3, r0, #1\n"
        "cmp.w r3, #-0x1000000\n"
        "bhi .+0x1c\n"
        "bne .+0x20\n"
        "lsr.w ip, r0, #0x1f\n"
        "cmp.w r2, #-0x1000000\n"
        "add.w ip, ip, ip, lsl #1\n"
        "add.w ip, ip, #2\n"
        "it eq\n"
        "adceq.w ip, ip, r1, lsr #31\n"
        "b .+0xc\n"
        "mov.w ip, #8\n"
        "b .+0x6\n"
        "lsr.w ip, r1, #0x1f\n"
        "add.w r3, ip, ip, lsl #1\n"
        "lsr.w r4, r4, r3\n"
        "and r4, r4, #7\n"
        "subs.w ip, r4, #4\n"
        "bhs .+0x10\n"
        "add.w ip, lr, r4, lsl #2\n"
        "pop.w {r4, lr}\n"
        "orr ip, ip, #1\n"
        "bx ip\n"
        "tbb [pc, ip]\n"
        "lsrs r7, r0, #0x20\n"
        "lsls r2, r0, #8\n"
        "mov.w r0, #-0x80000000\n"
        "sub.w r0, r0, #0x400000\n"
        "pop {r4, pc}\n"
        "mov r0, r1\n"
        "lsls r2, r0, #1\n"
        "it ne\n"
        "rsbsne.w r2, r2, #0x1000000\n"
        "it hi\n"
        "andhi r0, r0, #0x80000000\n"
        "pop {r4, pc}\n"
        "movs r0, r0\n"
    );
    UNR;
}

/* 0x08106f22 (238 bytes): ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x35; bl #0x70780; movs r0, #0x35; bl #0x708f6; mov r1, sp; movs r0, #0xe; bl #0xa74dc; ldrb.w r0, [sp, #3]; cmp r0, #0x36; beq #0x106f48; nop ; b #0x106f46; ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x36; bl #0x70780; movs r0, #0x36; bl #0x708f6; mov r1, sp; movs r0, #0xf; bl #0xa74dc; ldrb.w r0, [sp, #3]; cmp r0, #0x37; beq #0x106f6e; nop ; b #0x106f6c; ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x37; bl #0x70780; movs r0, #0x37; bl #0x708f6; mov r1, sp; movs r0, #0x10; bl #0xa74dc; ldrb.w r0, [sp, #3]; cmp r0, #0x38; beq #0x106f94; nop ; b #0x106f92; ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x38; bl #0x70780; movs r0, #0x38; bl #0x708f6; mov r1, sp; movs r0, #0x11; bl #0xa74dc; ldrb.w r0, [sp, #3]; cmp r0, #0x39; beq #0x106fba; nop ; b #0x106fb8; ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x39; bl #0x70780; movs r0, #0x39; bl #0x708f6; mov r1, sp; movs r0, #0x12; bl #0xa74dc; ldrb.w r0, [sp, #3]; cmp r0, #0x3a; beq #0x106fe0; nop ; b #0x106fde; ldrb.w r1, [sp, #2]; movs r2, #0; movs r0, #0x3a; bl #0x70780; movs r0, #0x3a; bl #0x708f6; movs r2, #0; movs r1, #1; movs r0, #0x23; bl #0x70780; movs r0, #0x23; bl #0x708f6; ldr r0, [pc, #0x10]; ldrb r0, [r0, #1]; orr r0, r0, #0x40; ldr r1, [pc, #8]; strb r0, [r1, #1]; pop {r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_00106f22(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r1, [sp, #2]\n"
        "movs r2, #0\n"
        "movs r0, #0x35\n"
        "bl FUN_00070780\n"
        "movs r0, #0x35\n"
        "bl FUN_000708f6\n"
        "mov r1, sp\n"
        "movs r0, #0xe\n"
        "bl FUN_000a74dc\n"
        "ldrb.w r0, [sp, #3]\n"
        "cmp r0, #0x36\n"
        "beq .+0x6\n"
        "nop \n"
        "b .+0x0\n"
        "ldrb.w r1, [sp, #2]\n"
        "movs r2, #0\n"
        "movs r0, #0x36\n"
        "bl FUN_00070780\n"
        "movs r0, #0x36\n"
        "bl FUN_000708f6\n"
        "mov r1, sp\n"
        "movs r0, #0xf\n"
        "bl FUN_000a74dc\n"
        "ldrb.w r0, [sp, #3]\n"
        "cmp r0, #0x37\n"
        "beq .+0x6\n"
        "nop \n"
        "b .+0x0\n"
        "ldrb.w r1, [sp, #2]\n"
        "movs r2, #0\n"
        "movs r0, #0x37\n"
        "bl FUN_00070780\n"
        "movs r0, #0x37\n"
        "bl FUN_000708f6\n"
        "mov r1, sp\n"
        "movs r0, #0x10\n"
        "bl FUN_000a74dc\n"
        "ldrb.w r0, [sp, #3]\n"
        "cmp r0, #0x38\n"
        "beq .+0x6\n"
        "nop \n"
        "b .+0x0\n"
        "ldrb.w r1, [sp, #2]\n"
        "movs r2, #0\n"
        "movs r0, #0x38\n"
        "bl FUN_00070780\n"
        "movs r0, #0x38\n"
        "bl FUN_000708f6\n"
        "mov r1, sp\n"
        "movs r0, #0x11\n"
        "bl FUN_000a74dc\n"
        "ldrb.w r0, [sp, #3]\n"
        "cmp r0, #0x39\n"
        "beq .+0x6\n"
        "nop \n"
        "b .+0x0\n"
        "ldrb.w r1, [sp, #2]\n"
        "movs r2, #0\n"
        "movs r0, #0x39\n"
        "bl FUN_00070780\n"
        "movs r0, #0x39\n"
        "bl FUN_000708f6\n"
        "mov r1, sp\n"
        "movs r0, #0x12\n"
        "bl FUN_000a74dc\n"
        "ldrb.w r0, [sp, #3]\n"
        "cmp r0, #0x3a\n"
        "beq .+0x6\n"
        "nop \n"
        "b .+0x0\n"
        "ldrb.w r1, [sp, #2]\n"
        "movs r2, #0\n"
        "movs r0, #0x3a\n"
        "bl FUN_00070780\n"
        "movs r0, #0x3a\n"
        "bl FUN_000708f6\n"
        "movs r2, #0\n"
        "movs r1, #1\n"
        "movs r0, #0x23\n"
        "bl FUN_00070780\n"
        "movs r0, #0x23\n"
        "bl FUN_000708f6\n"
        "ldr r0, [pc, #0x10]\n"
        "ldrb r0, [r0, #1]\n"
        "orr r0, r0, #0x40\n"
        "ldr r1, [pc, #8]\n"
        "strb r0, [r1, #1]\n"
        "pop {r2, r3, r4, pc}\n"
    );
    UNR;
}

/* 0x08107102 (94 bytes): adr r1, #0x35c; add.w r0, r4, #0x130; bl #0xac0e8; ldr r0, [pc, #0x340]; str r4, [r0, #4]; movs r0, #0xf; str.w r0, [r4, #0x124]; movs r0, #0x78; str.w r0, [r4, #0x128]; b #0x107160; adr r1, #0x34c; add.w r0, r4, #0x130; bl #0xac0e8; ldr r0, [pc, #0x324]; str r4, [r0, #8]; movs r0, #0xf; str.w r0, [r4, #0x124]; movs r0, #0x78; str.w r0, [r4, #0x128]; b #0x107160; adr r1, #0x33c; add.w r0, r4, #0x130; bl #0xac0e8; ldr r0, [pc, #0x308]; str r4, [r0, #0xc]; movs r0, #0xf; str.w r0, [r4, #0x124]; movs r0, #0x78; str.w r0, [r4, #0x128]; b #0x107160; mov r1, r5; adr r0, #0x328; bl #0xe1420; nop  */

__attribute__((noinline)) void FUN_00107102(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adr r1, .+0x360\n"
        "add.w r0, r4, #0x130\n"
        "bl FUN_000ac0e8\n"
        "ldr r0, [pc, #0x340]\n"
        "str r4, [r0, #4]\n"
        "movs r0, #0xf\n"
        "str.w r0, [r4, #0x124]\n"
        "movs r0, #0x78\n"
        "str.w r0, [r4, #0x128]\n"
        "b .+0x44\n"
        "adr r1, .+0x350\n"
        "add.w r0, r4, #0x130\n"
        "bl FUN_000ac0e8\n"
        "ldr r0, [pc, #0x324]\n"
        "str r4, [r0, #8]\n"
        "movs r0, #0xf\n"
        "str.w r0, [r4, #0x124]\n"
        "movs r0, #0x78\n"
        "str.w r0, [r4, #0x128]\n"
        "b .+0x28\n"
        "adr r1, .+0x340\n"
        "add.w r0, r4, #0x130\n"
        "bl FUN_000ac0e8\n"
        "ldr r0, [pc, #0x308]\n"
        "str r4, [r0, #0xc]\n"
        "movs r0, #0xf\n"
        "str.w r0, [r4, #0x124]\n"
        "movs r0, #0x78\n"
        "str.w r0, [r4, #0x128]\n"
        "b .+0xc\n"
        "mov r1, r5\n"
        ".inst.n 0xa0ca\n"
        "bl FUN_000e1420\n"
        "nop \n"
    );
    UNR;
}

/* 0x081071ca (10 bytes): mov r1, r5; adr r0, #0x2e0; bl #0xc1b18; cbz r0, #0x10720c */

__attribute__((noinline)) void FUN_001071ca(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t r1v = PIN("r1", (uint32_t)od_r5); (void)r1v;
    register uint32_t a0 = POOL("r0", ".inst.n 0xa0b8"); (void)a0;
    uint32_t FUN_000c1b18();
    CALL0(FUN_000c1b18);
    EPILOGUE("cbz r0, .+0x3a");
    UNR;
}

/* 0x08107282 (8 bytes): mov r1, r0; ldr.w r0, [r1, #0x10c]; bx lr */

/* FUN_00107282: mov r1, r0; ldr.w r0, [r1, #0x10c]; bx lr */
uint32_t FUN_00107282(uint32_t a0) { register uint32_t p = PIN("r1", a0); return *(uint32_t *)(p + 0x10c); }

/* 0x0810733a (8 bytes): mov r1, r0; ldr.w r0, [r1, #0x110]; bx lr */

/* FUN_0010733a: mov r1, r0; ldr.w r0, [r1, #0x110]; bx lr */
uint32_t FUN_0010733a(uint32_t a0) { register uint32_t p = PIN("r1", a0); return *(uint32_t *)(p + 0x110); }

/* 0x0810735e (14 bytes): str.w r1, [r0, #0x114]; bx lr; mov r1, r0; ldr.w r0, [r1, #0x114]; bx lr */

__attribute__((noinline)) uint32_t FUN_0010735e(uint32_t a0, uint32_t a1)
{
    *(uint32_t *)(a0 + 0x114) = a1;
    EPILOGUE("bx lr");
    register uint32_t v1 = PIN("r1", a0);
    register uint32_t v2 = PIN("r0", *(uint32_t *)(v1 + 0x114));
    return (uint32_t)v2;
}

/* 0x081076a0 (40 bytes): movs r1, #5; strb.w r1, [r4, #0x1a8]; movs r0, #0; str r0, [sp]; str r0, [sp, #4]; mov r2, r7; movs r1, #1; mov r0, r5; ldr.w r3, [r4, #0x158]; bl #0xa8fce; mov r6, r0; ldrb.w r0, [r4, #0x150]; adds r0, r0, #1; strb.w r0, [r4, #0x150]; cbz r6, #0x1076f6 */

__attribute__((noinline)) void FUN_001076a0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r1, #5\n"
        "strb.w r1, [r4, #0x1a8]\n"
        "movs r0, #0\n"
        "str r0, [sp]\n"
        "str r0, [sp, #4]\n"
        "mov r2, r7\n"
        "movs r1, #1\n"
        "mov r0, r5\n"
        "ldr.w r3, [r4, #0x158]\n"
        "bl FUN_000a8fce\n"
        "mov r6, r0\n"
        "ldrb.w r0, [r4, #0x150]\n"
        ".inst.n 0x1c40\n"
        "strb.w r0, [r4, #0x150]\n"
        "cbz r6, .+0x30\n"
    );
    UNR;
}

/* 0x08107792 (160 bytes): nop ; ldr r0, [pc, #0x370]; mov r8, r0; bl #0xf5baa; mov.w r1, #0x3e8; udiv r6, r0, r1; ldr r0, [pc, #0x360]; mov r8, r0; bl #0xf5ba4; mov r7, r0; ldr r0, [r4, #0x28]; bl #0x1073d6; mov sb, r0; mov r3, r7; mov r2, sb; adr r1, #0x368; mov r0, r5; str r6, [sp]; bl #0xac180; b #0x107832; nop ; ldr r0, [pc, #0x33c]; mov r8, r0; bl #0xf5baa; mov.w r1, #0x3e8; udiv r7, r0, r1; ldr r0, [pc, #0x32c]; mov r8, r0; bl #0xf5ba4; mov r6, r0; ldr r0, [r4, #0x28]; bl #0x1073d6; mov sb, r0; mov r3, r6; mov r2, sb; adr r1, #0x334; mov r0, r5; str r7, [sp]; bl #0xac180; b #0x107832; b #0x107830; nop ; ldr r0, [pc, #0x308]; mov r8, r0; bl #0xf5baa; mov.w r1, #0x3e8; udiv r6, r0, r1; ldr r0, [pc, #0x2f8]; mov r8, r0; bl #0xf5ba4; mov r7, r0; ldr r0, [r4, #0x28]; bl #0x1073d6; mov sb, r0; mov r3, r7; mov r2, sb; adr r1, #0x2fc; mov r0, r5; str r6, [sp]; bl #0xac180; b #0x107832; nop  */

__attribute__((noinline)) void FUN_00107792(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "ldr r0, [pc, #0x370]\n"
        "mov r8, r0\n"
        ".inst.w 0xf7eefa07\n"
        "mov.w r1, #0x3e8\n"
        "udiv r6, r0, r1\n"
        "ldr r0, [pc, #0x360]\n"
        "mov r8, r0\n"
        "bl FUN_000f5ba4\n"
        "mov r7, r0\n"
        "ldr r0, [r4, #0x28]\n"
        "bl FUN_001073d6\n"
        "mov sb, r0\n"
        "mov r3, r7\n"
        "mov r2, sb\n"
        "adr r1, .+0x36c\n"
        "mov r0, r5\n"
        "str r6, [sp]\n"
        "bl FUN_000ac180\n"
        "b .+0x6e\n"
        "nop \n"
        "ldr r0, [pc, #0x33c]\n"
        "mov r8, r0\n"
        ".inst.w 0xf7eef9ed\n"
        "mov.w r1, #0x3e8\n"
        "udiv r7, r0, r1\n"
        "ldr r0, [pc, #0x32c]\n"
        "mov r8, r0\n"
        "bl FUN_000f5ba4\n"
        "mov r6, r0\n"
        "ldr r0, [r4, #0x28]\n"
        "bl FUN_001073d6\n"
        "mov sb, r0\n"
        "mov r3, r6\n"
        "mov r2, sb\n"
        "adr r1, .+0x338\n"
        "mov r0, r5\n"
        "str r7, [sp]\n"
        "bl FUN_000ac180\n"
        "b .+0x3a\n"
        "b .+0x36\n"
        "nop \n"
        "ldr r0, [pc, #0x308]\n"
        "mov r8, r0\n"
        ".inst.w 0xf7eef9d2\n"
        "mov.w r1, #0x3e8\n"
        "udiv r6, r0, r1\n"
        "ldr r0, [pc, #0x2f8]\n"
        "mov r8, r0\n"
        "bl FUN_000f5ba4\n"
        "mov r7, r0\n"
        "ldr r0, [r4, #0x28]\n"
        "bl FUN_001073d6\n"
        "mov sb, r0\n"
        "mov r3, r7\n"
        "mov r2, sb\n"
        ".inst.n 0xa1bf\n"
        "mov r0, r5\n"
        "str r6, [sp]\n"
        "bl FUN_000ac180\n"
        "b .+0x4\n"
        "nop \n"
    );
    UNR;
}

/* 0x08107914 (20 bytes): ldrd r0, r1, [r4, #8]; strd r0, r1, [r4, #0x18]; add.w r0, r4, #0x148; stm r0!, {r5, r6}; ldrb.w r0, [r4, #0x154]; cbnz r0, #0x10795e */

__attribute__((noinline)) void FUN_00107914(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrd r0, r1, [r4, #8]\n"
        "strd r0, r1, [r4, #0x18]\n"
        "add.w r0, r4, #0x148\n"
        "stm r0!, {r5, r6}\n"
        "ldrb.w r0, [r4, #0x154]\n"
        "cbnz r0, .+0x38\n"
    );
    UNR;
}

/* 0x081079ea (28 bytes): add.w r0, r4, #0x48; bl #0xa7a14; mov r5, r0; adr r1, #0x140; mov r0, r6; bl #0xa8fa6; str.w r0, [r4, #0x158]; ldr.w r0, [r4, #0x158]; cbz r0, #0x107a30 */

__attribute__((noinline)) void FUN_001079ea(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, #0x48\n"
        "bl FUN_000a7a14\n"
        "mov r5, r0\n"
        ".inst.n 0xa150\n"
        "mov r0, r6\n"
        "bl FUN_000a8fa6\n"
        "str.w r0, [r4, #0x158]\n"
        "ldr.w r0, [r4, #0x158]\n"
        "cbz r0, .+0x2c\n"
    );
    UNR;
}

/* 0x08107dfc (294 bytes): movs r0, #8; str r0, [sp]; ldr r0, [pc, #0x154]; bl #0xd6340; movs r2, #0x3e; ldr r1, [pc, #0x150]; mov r0, fp; bl #0x5fb78; mov.w sb, #8; add.w r4, fp, #0xf; ldr.w r5, [sl]; b #0x107e38; and r6, r5, #0xf; lsrs r5, r5, #4; cmp r6, #0xa; blo #0x107e2c; movs r0, #0x37; b #0x107e2e; movs r0, #0x30; add r0, r6; strb r0, [r4]; sub.w sb, sb, #1; subs r4, r4, #1; cmp.w sb, #0; bgt #0x107e1e; ldr r0, [sp]; adds r0, #0x30; strb.w r0, [fp, #0x11]; mov.w sb, #8; add.w r4, fp, #0x29; ldr.w r0, [sl, #0xc]; rev r5, r0; b #0x107e9c; ldr r0, [sp]; cmp sb, r0; bhi #0x107e8a; and r6, r5, #0xf; lsrs r5, r5, #4; cmp r6, #0xa; blo #0x107e6a; movs r0, #0x37; b #0x107e6c; movs r0, #0x30; add r0, r6; strb r0, [r4], #-1; and r6, r5, #0xf; lsrs r5, r5, #4; cmp r6, #0xa; blo #0x107e80; movs r0, #0x37; b #0x107e82; movs r0, #0x30; add r0, r6; strb r0, [r4], #-1; b #0x107e96; lsrs r5, r5, #8; movs r0, #0x20; strb r0, [r4], #-1; strb r0, [r4], #-1; sub.w sb, sb, #1; subs r4, r4, #1; cmp.w sb, #4; bgt #0x107e56; ldr.w r0, [sl, #8]; rev r5, r0; b #0x107ef0; ldr r0, [sp]; cmp sb, r0; bhi #0x107ede; and r6, r5, #0xf; lsrs r5, r5, #4; cmp r6, #0xa; blo #0x107ebe; movs r0, #0x37; b #0x107ec0; movs r0, #0x30; add r0, r6; strb r0, [r4], #-1; and r6, r5, #0xf; lsrs r5, r5, #4; cmp r6, #0xa; blo #0x107ed4; movs r0, #0x37; b #0x107ed6; movs r0, #0x30; add r0, r6; strb r0, [r4], #-1; b #0x107eea; lsrs r5, r5, #8; movs r0, #0x20; strb r0, [r4], #-1; strb r0, [r4], #-1; sub.w sb, sb, #1; subs r4, r4, #1; cmp.w sb, #0; bgt #0x107eaa; mov.w sb, #0xa; add.w r4, fp, #0x3a; ldrd r7, r8, [sl, #0x10]; b #0x107f30; movs r2, #0xa; movs r3, #0; mov r0, r7; mov r1, r8; bl #0xdb8f0; movs r0, #0x30; adds r0, r2, r0; strb r0, [r4]; mov.w r2, #0xa; mov.w r3, #0; mov r0, r7; mov r1, r8 */

__attribute__((noinline)) void FUN_00107dfc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #8\n"
        "str r0, [sp]\n"
        "ldr r0, [pc, #0x154]\n"
        "bl FUN_000d6340\n"
        "movs r2, #0x3e\n"
        "ldr r1, [pc, #0x150]\n"
        "mov r0, fp\n"
        "bl FUN_0005fb78\n"
        "mov.w sb, #8\n"
        "add.w r4, fp, #0xf\n"
        "ldr.w r5, [sl]\n"
        "b .+0x1c\n"
        "and r6, r5, #0xf\n"
        "lsrs r5, r5, #4\n"
        "cmp r6, #0xa\n"
        "blo .+0x6\n"
        "movs r0, #0x37\n"
        "b .+0x4\n"
        "movs r0, #0x30\n"
        "add r0, r6\n"
        "strb r0, [r4]\n"
        "sub.w sb, sb, #1\n"
        ".inst.n 0x1e64\n"
        "cmp.w sb, #0\n"
        "bgt .-0x1e\n"
        "ldr r0, [sp]\n"
        "adds r0, #0x30\n"
        "strb.w r0, [fp, #0x11]\n"
        "mov.w sb, #8\n"
        "add.w r4, fp, #0x29\n"
        "ldr.w r0, [sl, #0xc]\n"
        "rev r5, r0\n"
        "b .+0x48\n"
        "ldr r0, [sp]\n"
        ".inst.n 0x4581\n"
        "bhi .+0x30\n"
        "and r6, r5, #0xf\n"
        "lsrs r5, r5, #4\n"
        "cmp r6, #0xa\n"
        "blo .+0x6\n"
        "movs r0, #0x37\n"
        "b .+0x4\n"
        "movs r0, #0x30\n"
        "add r0, r6\n"
        "strb r0, [r4], #-1\n"
        "and r6, r5, #0xf\n"
        "lsrs r5, r5, #4\n"
        "cmp r6, #0xa\n"
        "blo .+0x6\n"
        "movs r0, #0x37\n"
        "b .+0x4\n"
        "movs r0, #0x30\n"
        "add r0, r6\n"
        "strb r0, [r4], #-1\n"
        "b .+0xe\n"
        "lsrs r5, r5, #8\n"
        "movs r0, #0x20\n"
        "strb r0, [r4], #-1\n"
        "strb r0, [r4], #-1\n"
        "sub.w sb, sb, #1\n"
        ".inst.n 0x1e64\n"
        "cmp.w sb, #4\n"
        "bgt .-0x4a\n"
        "ldr.w r0, [sl, #8]\n"
        "rev r5, r0\n"
        "b .+0x48\n"
        "ldr r0, [sp]\n"
        ".inst.n 0x4581\n"
        "bhi .+0x30\n"
        "and r6, r5, #0xf\n"
        "lsrs r5, r5, #4\n"
        "cmp r6, #0xa\n"
        "blo .+0x6\n"
        "movs r0, #0x37\n"
        "b .+0x4\n"
        "movs r0, #0x30\n"
        "add r0, r6\n"
        "strb r0, [r4], #-1\n"
        "and r6, r5, #0xf\n"
        "lsrs r5, r5, #4\n"
        "cmp r6, #0xa\n"
        "blo .+0x6\n"
        "movs r0, #0x37\n"
        "b .+0x4\n"
        "movs r0, #0x30\n"
        "add r0, r6\n"
        "strb r0, [r4], #-1\n"
        "b .+0xe\n"
        "lsrs r5, r5, #8\n"
        "movs r0, #0x20\n"
        "strb r0, [r4], #-1\n"
        "strb r0, [r4], #-1\n"
        "sub.w sb, sb, #1\n"
        ".inst.n 0x1e64\n"
        "cmp.w sb, #0\n"
        "bgt .-0x4a\n"
        "mov.w sb, #0xa\n"
        "add.w r4, fp, #0x3a\n"
        "ldrd r7, r8, [sl, #0x10]\n"
        "b .+0x2e\n"
        "movs r2, #0xa\n"
        "movs r3, #0\n"
        "mov r0, r7\n"
        "mov r1, r8\n"
        "bl FUN_000db8f0\n"
        "movs r0, #0x30\n"
        "adds r0, r2, r0\n"
        "strb r0, [r4]\n"
        "mov.w r2, #0xa\n"
        "mov.w r3, #0\n"
        "mov r0, r7\n"
        "mov r1, r8\n"
    );
    UNR;
}

/* 0x08108052 (104 bytes): ldrb r1, [r5, r4]; ldr r0, [pc, #0x368]; ldr r2, [r0]; ldr r0, [r0]; adds r0, r0, #1; ldr r3, [pc, #0x360]; str r0, [r3]; ldr r0, [pc, #0x360]; strb r1, [r0, r2]; ldrb r0, [r5, r4]; cmp r0, #0xa; bne #0x1080a2; movs r2, #0; ldr r1, [pc, #0x354]; ldr r0, [pc, #0x358]; bl #0x10b7d4; mov sb, r0; movs r0, #0; ldr r1, [pc, #0x344]; str r0, [r1]; cmp.w sb, #2; bne #0x108090; adr r1, #0x348; mov r0, r8; bl #0x10802e; movs r0, #0; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; bl #0xab00e; mov r6, r0; ldr r0, [r0]; movs r1, #1; ldr r2, [r0, #0x78]; mov r0, r6; blx r2; b #0x1080b8; ldr r0, [pc, #0x31c]; ldr r0, [r0]; cmp.w r0, #0x258; blt #0x1080b8; adr r1, #0x32c; mov r0, r8; bl #0x10802e; movs r0, #0; b #0x10808c; adds r4, r4, #1 */

__attribute__((noinline)) void FUN_00108052(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r1, [r5, r4]\n"
        "ldr r0, [pc, #0x368]\n"
        "ldr r2, [r0]\n"
        "ldr r0, [r0]\n"
        ".inst.n 0x1c40\n"
        "ldr r3, [pc, #0x360]\n"
        "str r0, [r3]\n"
        "ldr r0, [pc, #0x360]\n"
        "strb r1, [r0, r2]\n"
        "ldrb r0, [r5, r4]\n"
        "cmp r0, #0xa\n"
        "bne .+0x3a\n"
        "movs r2, #0\n"
        "ldr r1, [pc, #0x354]\n"
        "ldr r0, [pc, #0x358]\n"
        "bl FUN_0010b7d4\n"
        "mov sb, r0\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x344]\n"
        "str r0, [r1]\n"
        "cmp.w sb, #2\n"
        "bne .+0x10\n"
        "adr r1, .+0x34c\n"
        "mov r0, r8\n"
        "bl FUN_0010802e\n"
        "movs r0, #0\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "bl FUN_000ab00e\n"
        "mov r6, r0\n"
        "ldr r0, [r0]\n"
        "movs r1, #1\n"
        "ldr r2, [r0, #0x78]\n"
        "mov r0, r6\n"
        "blx r2\n"
        "b .+0x18\n"
        "ldr r0, [pc, #0x31c]\n"
        "ldr r0, [r0]\n"
        "cmp.w r0, #0x258\n"
        "blt .+0xe\n"
        ".inst.n 0xa1cb\n"
        "mov r0, r8\n"
        "bl FUN_0010802e\n"
        "movs r0, #0\n"
        "b .-0x2a\n"
        ".inst.n 0x1c64\n"
    );
    UNR;
}

/* 0x081080be (4 bytes): movs r0, #1; b #0x10808c */

/* FUN_001080be: movs r0, #1; b .-0x34 */
__attribute__((noinline)) void FUN_001080be(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x1u);
    EPILOGUE("b .+-0x34");
    UNR;
}

/* 0x081080d4 (290 bytes): add sp, #0xa8; pop.w {r4, r5, r6, r7, r8, pc}; mov r0, r6; add r1, sp, #8; movs r2, #4; mov r5, r1; cmp r2, #4; bls #0x1080ea; nop ; b #0x1080e8; movs r3, #0; str r3, [r1]; nop ; b #0x1080fc; ldrb ip, [r0], #1; strb.w ip, [r5, r3]; adds r3, r3, #1; cmp r3, r2; blt #0x1080f2; nop ; ldr r0, [sp, #8]; cmp.w r0, #0x3d0; beq #0x108114; ldr r0, [sp, #8]; sub.w r1, r0, #0x300; subs r1, #0xd2; bne #0x1081f2; movs r0, #0x9e; strh.w r0, [sp, #0x80]; movs r5, #6; rsb.w r8, r5, #0x9e; mov r2, r8; mov r1, r4; add r0, sp, #8; bl #0x5fb78; add r4, r8; movs r2, #8; adr r1, #0x2bc; add.w r0, sp, #0x66; bl #0xf5ad0; cmp r0, #0; bne #0x1081d6; ldrh.w r0, [sp, #0x82]; cmp r0, #8; bne #0x1081d6; ldrh.w r0, [sp, #0x90]; cmp r0, #0x10; bne #0x1081d6; movs r0, #0; strh.w r0, [sp, #0xa0]; ldrh.w r0, [sp, #0x40]; sub.w r1, r0, #0xba00; subs r1, #0xd8; bne #0x108176; movs r2, #2; add r1, sp, #0xa0; mov r0, r4; bl #0x10f648; mov r4, r0; ldrh.w r0, [sp, #0xa0]; cmp r0, #4; bhs #0x108176; movs r0, #0; b #0x1080d4; ldrh.w r0, [sp, #0xa0]; cmp r0, r5; ble #0x108182; movs r0, #0; b #0x1080d4; ldrh.w r0, [sp, #0xa0]; cmp r0, #2; bls #0x108198; movs r2, #2; add.w r1, sp, #0xa2; mov r0, r4; bl #0x10f648; mov r4, r0; ldrh.w r0, [sp, #0xa0]; cmp r0, r5; bge #0x1081a6; movs r0, #0; strh.w r0, [sp, #0xa4]; subs r0, r5, #2; uxth r5, r0; ldrh.w r0, [sp, #0xa0]; cmp r0, r5; bge #0x1081bc; ldrh.w r0, [sp, #0x40]; strh.w r0, [sp, #0xa2]; b #0x1081c4; ldrh.w r0, [sp, #0xa2]; strh.w r0, [sp, #0x40]; ldrh.w r0, [sp, #0xa4]; cbz r0, #0x1081d6; ldrh.w r0, [sp, #0xa4]; cmp r0, #1; beq #0x1081d6; movs r0, #0; b #0x1080d4; adr r1, #0x220; ldm r1, {r0, r1}; strd r0, r1, [sp]; movs r2, #5; mov r1, sp; mov r0, r4; bl #0xca99c; cbnz r0, #0x1081f0; adds r4, r4, #5; subs r0, r4, r6; b #0x1080d4; nop ; movs r0, #0; b #0x1080d4 */

__attribute__((noinline)) void FUN_001080d4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add sp, #0xa8\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "mov r0, r6\n"
        "add r1, sp, #8\n"
        "movs r2, #4\n"
        "mov r5, r1\n"
        "cmp r2, #4\n"
        "bls .+0x6\n"
        "nop \n"
        "b .+0x0\n"
        "movs r3, #0\n"
        "str r3, [r1]\n"
        "nop \n"
        "b .+0xc\n"
        "ldrb ip, [r0], #1\n"
        "strb.w ip, [r5, r3]\n"
        ".inst.n 0x1c5b\n"
        "cmp r3, r2\n"
        "blt .-0xc\n"
        "nop \n"
        "ldr r0, [sp, #8]\n"
        "cmp.w r0, #0x3d0\n"
        "beq .+0xc\n"
        "ldr r0, [sp, #8]\n"
        "sub.w r1, r0, #0x300\n"
        "subs r1, #0xd2\n"
        "bne .+0xe0\n"
        "movs r0, #0x9e\n"
        "strh.w r0, [sp, #0x80]\n"
        "movs r5, #6\n"
        "rsb.w r8, r5, #0x9e\n"
        "mov r2, r8\n"
        "mov r1, r4\n"
        "add r0, sp, #8\n"
        "bl FUN_0005fb78\n"
        "add r4, r8\n"
        "movs r2, #8\n"
        ".inst.n 0xa1af\n"
        "add.w r0, sp, #0x66\n"
        "bl FUN_000f5ad0\n"
        "cmp r0, #0\n"
        "bne .+0x9c\n"
        "ldrh.w r0, [sp, #0x82]\n"
        "cmp r0, #8\n"
        "bne .+0x94\n"
        "ldrh.w r0, [sp, #0x90]\n"
        "cmp r0, #0x10\n"
        "bne .+0x8c\n"
        "movs r0, #0\n"
        "strh.w r0, [sp, #0xa0]\n"
        "ldrh.w r0, [sp, #0x40]\n"
        "sub.w r1, r0, #0xba00\n"
        "subs r1, #0xd8\n"
        "bne .+0x1a\n"
        "movs r2, #2\n"
        "add r1, sp, #0xa0\n"
        "mov r0, r4\n"
        "bl FUN_0010f648\n"
        "mov r4, r0\n"
        "ldrh.w r0, [sp, #0xa0]\n"
        "cmp r0, #4\n"
        "bhs .+0x6\n"
        "movs r0, #0\n"
        "b .-0xa0\n"
        "ldrh.w r0, [sp, #0xa0]\n"
        "cmp r0, r5\n"
        "ble .+0x6\n"
        "movs r0, #0\n"
        "b .-0xac\n"
        "ldrh.w r0, [sp, #0xa0]\n"
        "cmp r0, #2\n"
        "bls .+0x10\n"
        "movs r2, #2\n"
        "add.w r1, sp, #0xa2\n"
        "mov r0, r4\n"
        "bl FUN_0010f648\n"
        "mov r4, r0\n"
        "ldrh.w r0, [sp, #0xa0]\n"
        "cmp r0, r5\n"
        "bge .+0x8\n"
        "movs r0, #0\n"
        "strh.w r0, [sp, #0xa4]\n"
        ".inst.n 0x1ea8\n"
        "uxth r5, r0\n"
        "ldrh.w r0, [sp, #0xa0]\n"
        "cmp r0, r5\n"
        "bge .+0xc\n"
        "ldrh.w r0, [sp, #0x40]\n"
        "strh.w r0, [sp, #0xa2]\n"
        "b .+0xa\n"
        "ldrh.w r0, [sp, #0xa2]\n"
        "strh.w r0, [sp, #0x40]\n"
        "ldrh.w r0, [sp, #0xa4]\n"
        "cbz r0, .+0xe\n"
        "ldrh.w r0, [sp, #0xa4]\n"
        "cmp r0, #1\n"
        "beq .+0x6\n"
        "movs r0, #0\n"
        "b .-0x100\n"
        ".inst.n 0xa188\n"
        "ldm r1, {r0, r1}\n"
        "strd r0, r1, [sp]\n"
        "movs r2, #5\n"
        "mov r1, sp\n"
        "mov r0, r4\n"
        "bl FUN_000ca99c\n"
        "cbnz r0, .+0x8\n"
        ".inst.n 0x1d64\n"
        "subs r0, r4, r6\n"
        "b .-0x11a\n"
        "nop \n"
        "movs r0, #0\n"
        "b .-0x120\n"
    );
    UNR;
}

/* 0x08108204 (122 bytes): ldrb r1, [r6, r4]; ldr r0, [pc, #0x1f8]; ldr r2, [r0]; ldr r0, [r0]; adds r0, r0, #1; ldr r3, [pc, #0x1f0]; str r0, [r3]; ldr r0, [pc, #0x1f0]; strb r1, [r0, r2]; mov r0, r3; ldr r0, [r0]; cmp r0, #1; ble #0x108266; ldr r0, [pc, #0x1e4]; ldrb r0, [r0, #1]; adds r0, r0, #2; mov r1, r3; ldr r1, [r1]; cmp r0, r1; bgt #0x108266; ldr r0, [pc, #0x1d4]; ldrb r1, [r0]; adds r2, r0, #1; ldr r0, [pc, #0x194]; bl #0x10b770; mov sb, r0; movs r0, #0; ldr r1, [pc, #0x1c0]; str r0, [r1]; cmp.w sb, #2; bne #0x108254; adr r1, #0x1c0; mov r0, r8; bl #0x10802e; movs r0, #0; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; bl #0xab00e; mov r5, r0; ldr r0, [r0]; movs r1, #2; ldr r2, [r0, #0x78]; mov r0, r5; blx r2; b #0x10827c; ldr r0, [pc, #0x198]; ldr r0, [r0]; cmp.w r0, #0x258; blt #0x10827c; adr r1, #0x168; mov r0, r8; bl #0x10802e; movs r0, #0; b #0x108250; adds r4, r4, #1 */

__attribute__((noinline)) void FUN_00108204(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r1, [r6, r4]\n"
        "ldr r0, [pc, #0x1f8]\n"
        "ldr r2, [r0]\n"
        "ldr r0, [r0]\n"
        ".inst.n 0x1c40\n"
        "ldr r3, [pc, #0x1f0]\n"
        "str r0, [r3]\n"
        "ldr r0, [pc, #0x1f0]\n"
        "strb r1, [r0, r2]\n"
        "mov r0, r3\n"
        "ldr r0, [r0]\n"
        "cmp r0, #1\n"
        "ble .+0x4a\n"
        "ldr r0, [pc, #0x1e4]\n"
        "ldrb r0, [r0, #1]\n"
        ".inst.n 0x1c80\n"
        "mov r1, r3\n"
        "ldr r1, [r1]\n"
        "cmp r0, r1\n"
        "bgt .+0x3c\n"
        "ldr r0, [pc, #0x1d4]\n"
        "ldrb r1, [r0]\n"
        ".inst.n 0x1c42\n"
        "ldr r0, [pc, #0x194]\n"
        "bl FUN_0010b770\n"
        "mov sb, r0\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x1c0]\n"
        "str r0, [r1]\n"
        "cmp.w sb, #2\n"
        "bne .+0x10\n"
        ".inst.n 0xa170\n"
        "mov r0, r8\n"
        "bl FUN_0010802e\n"
        "movs r0, #0\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "bl FUN_000ab00e\n"
        "mov r5, r0\n"
        "ldr r0, [r0]\n"
        "movs r1, #2\n"
        "ldr r2, [r0, #0x78]\n"
        "mov r0, r5\n"
        "blx r2\n"
        "b .+0x18\n"
        "ldr r0, [pc, #0x198]\n"
        "ldr r0, [r0]\n"
        "cmp.w r0, #0x258\n"
        "blt .+0xe\n"
        "adr r1, .+0x16c\n"
        "mov r0, r8\n"
        "bl FUN_0010802e\n"
        "movs r0, #0\n"
        "b .-0x2a\n"
        ".inst.n 0x1c64\n"
    );
    UNR;
}

/* 0x08108282 (4 bytes): movs r0, #1; b #0x108250 */

/* FUN_00108282: movs r0, #1; b .-0x34 */
__attribute__((noinline)) void FUN_00108282(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x1u);
    EPILOGUE("b .+-0x34");
    UNR;
}

/* 0x08108f46 (48 bytes): mov r2, r5; mov r1, r4; subw r0, pc, #0x93; bl #0xa95bc; bl #0xc3206; mov sl, r0; movs r0, #0; strd r5, r0, [sp]; str r0, [sp, #8]; str r0, [sp, #0xc]; mov r3, r0; mov r1, r0; mov r0, sl; ldr r2, [r4, #4]; bl #0xc3280; cmp r0, #1; bne #0x108f76; mov.w sb, #0x2c */

__attribute__((noinline)) void FUN_00108f46(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r2, r5\n"
        "mov r1, r4\n"
        "subw r0, pc, #0x93\n"
        "bl FUN_000a95bc\n"
        "bl FUN_000c3206\n"
        "mov sl, r0\n"
        "movs r0, #0\n"
        "strd r5, r0, [sp]\n"
        "str r0, [sp, #8]\n"
        "str r0, [sp, #0xc]\n"
        "mov r3, r0\n"
        "mov r1, r0\n"
        "mov r0, sl\n"
        "ldr r2, [r4, #4]\n"
        "bl FUN_000c3280\n"
        "cmp r0, #1\n"
        "bne .+0x6\n"
        "mov.w sb, #0x2c\n"
    );
    UNR;
}

/* 0x0810941e (2 bytes): cbnz r6, #0x109428 */

__attribute__((noinline)) void FUN_0010941e(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbnz r6, .+0xa");
    UNR;
}

/* 0x081094f8 (92 bytes): movs r2, #0; movw r1, #0x854; mov r0, r4; bl #0x1094a4; movw r1, #0x3eb; mov r0, r4; bl #0x109118; b #0x10954e; cmp r6, #1; bne #0x10951e; movs r1, #0; mov r0, r4; bl #0x1096b0; b #0x109526; movs r1, #0xa; mov r0, r4; bl #0x1096b0; b #0x10954e; ldrb.w r0, [r4, #0x111]; adds r0, r0, #1; uxtb r0, r0; strb.w r0, [r4, #0x111]; cmp r0, #0x32; blt #0x109542; movs r1, #1; mov r0, r4; bl #0x1096b0; b #0x10954c; ldrb.w r1, [r4, #0x110]; mov r0, r4; bl #0x1096b0; nop ; nop ; movs r0, #1; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001094f8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r2, #0\n"
        "movw r1, #0x854\n"
        "mov r0, r4\n"
        "bl FUN_001094a4\n"
        "movw r1, #0x3eb\n"
        "mov r0, r4\n"
        "bl FUN_00109118\n"
        "b .+0x40\n"
        "cmp r6, #1\n"
        "bne .+0xc\n"
        "movs r1, #0\n"
        "mov r0, r4\n"
        "bl FUN_001096b0\n"
        "b .+0xa\n"
        "movs r1, #0xa\n"
        "mov r0, r4\n"
        "bl FUN_001096b0\n"
        "b .+0x28\n"
        "ldrb.w r0, [r4, #0x111]\n"
        ".inst.n 0x1c40\n"
        "uxtb r0, r0\n"
        "strb.w r0, [r4, #0x111]\n"
        "cmp r0, #0x32\n"
        "blt .+0xc\n"
        "movs r1, #1\n"
        "mov r0, r4\n"
        "bl FUN_001096b0\n"
        "b .+0xc\n"
        "ldrb.w r1, [r4, #0x110]\n"
        "mov r0, r4\n"
        "bl FUN_001096b0\n"
        "nop \n"
        "nop \n"
        "movs r0, #1\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x081095fc (180 bytes): ldrb.w r0, [r4, #0x110]; cmp r0, #0xb; bhs #0x1096a4; tbb [pc, r0]; lsls r7, r0, #0x19; asrs r5, r1, #0x10; cmp r1, #0x1b; adds r7, #0x30; movs r2, #0x3e; lsls r5, r0, #1; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x109554; mov r7, r0; b #0x1096a8; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x1094c2; mov r7, r0; b #0x1096a8; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x10943c; mov r7, r0; b #0x1096a8; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x1093d8; mov r7, r0; b #0x1096a8; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x1093a4; mov r7, r0; b #0x1096a8; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x109348; mov r7, r0; b #0x1096a8; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x109286; mov r7, r0; b #0x1096a8; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x10920c; mov r7, r0; b #0x1096a8; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x109188; mov r7, r0; b #0x1096a8; movs r7, #0; b #0x1096a8; mov r2, r6; mov r1, r5; mov r0, r4; bl #0x109138; mov r7, r0; b #0x1096a8; movs r7, #0; nop ; nop ; mov r0, r7; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_001095fc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r0, [r4, #0x110]\n"
        "cmp r0, #0xb\n"
        "bhs .+0xa2\n"
        "tbb [pc, r0]\n"
        "lsls r7, r0, #0x19\n"
        "asrs r5, r1, #0x10\n"
        "cmp r1, #0x1b\n"
        "adds r7, #0x30\n"
        "movs r2, #0x3e\n"
        "lsls r5, r0, #1\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_00109554\n"
        "mov r7, r0\n"
        "b .+0x88\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_001094c2\n"
        "mov r7, r0\n"
        "b .+0x7a\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_0010943c\n"
        "mov r7, r0\n"
        "b .+0x6c\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_001093d8\n"
        "mov r7, r0\n"
        "b .+0x5e\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_001093a4\n"
        "mov r7, r0\n"
        "b .+0x50\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_00109348\n"
        "mov r7, r0\n"
        "b .+0x42\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_00109286\n"
        "mov r7, r0\n"
        "b .+0x34\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_0010920c\n"
        "mov r7, r0\n"
        "b .+0x26\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_00109188\n"
        "mov r7, r0\n"
        "b .+0x18\n"
        "movs r7, #0\n"
        "b .+0x14\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_00109138\n"
        "mov r7, r0\n"
        "b .+0x6\n"
        "movs r7, #0\n"
        "nop \n"
        "nop \n"
        "mov r0, r7\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x081097de (146 bytes): movs r0, #1; b #0x1097e4; movs r0, #0; mov sb, r0; cmp r4, #8; bhs #0x10986a; ldrb r2, [r5, #1]; ldr r3, [pc, #0x2ac]; ldrb r3, [r3, r4]; adds r0, r3, r7; ldr r1, [r5, #8]; bl #0x5fb78; ldr r0, [pc, #0x2a4]; ldrh.w r8, [r0, r4, lsl #1]; cmp r4, #5; bne #0x109814; ldrb r6, [r5, #1]; bl #0xcf15c; cbz r0, #0x10980e; mov.w sl, #1; bl #0xcf4e2; b #0x10983c; ldrb r0, [r5, #1]; cmp r0, #0xdd; bge #0x10982c; cmp.w sb, #0; bne #0x10982c; ldrb r0, [r5, #1]; adds r0, r0, #2; uxth r6, r0; mov.w sl, #1; b #0x10983c; cmp.w sb, #0; beq #0x10983c; ldrb r0, [r5, #1]; adds r0, #0xdf; uxth r6, r0; mov.w sl, #1; cmp.w sl, #0; beq #0x10986a; cmp r4, #5; beq #0x109860; ldr r0, [pc, #0x25c]; ldrb.w r1, [r0, r4, lsl #1]; mov r2, r6; mov r0, r7; bl #0x1097a4; adds r0, r6, #4; uxth r6, r0; ldr r0, [pc, #0x234]; ldr r0, [r0]; ldr r1, [pc, #0x234]; str r0, [r1]; mov r2, r7; mov r1, r6; mov r0, r8; bl #0xa226a; movs r0, #1; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_001097de(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #1\n"
        "b .+0x4\n"
        "movs r0, #0\n"
        "mov sb, r0\n"
        "cmp r4, #8\n"
        "bhs .+0x82\n"
        "ldrb r2, [r5, #1]\n"
        "ldr r3, [pc, #0x2ac]\n"
        "ldrb r3, [r3, r4]\n"
        "adds r0, r3, r7\n"
        "ldr r1, [r5, #8]\n"
        "bl FUN_0005fb78\n"
        "ldr r0, [pc, #0x2a4]\n"
        "ldrh.w r8, [r0, r4, lsl #1]\n"
        "cmp r4, #5\n"
        "bne .+0x14\n"
        "ldrb r6, [r5, #1]\n"
        "bl FUN_000cf15c\n"
        "cbz r0, .+0x6\n"
        "mov.w sl, #1\n"
        "bl FUN_000cf4e2\n"
        "b .+0x2a\n"
        "ldrb r0, [r5, #1]\n"
        "cmp r0, #0xdd\n"
        "bge .+0x14\n"
        "cmp.w sb, #0\n"
        "bne .+0xe\n"
        "ldrb r0, [r5, #1]\n"
        ".inst.n 0x1c80\n"
        "uxth r6, r0\n"
        "mov.w sl, #1\n"
        "b .+0x12\n"
        "cmp.w sb, #0\n"
        "beq .+0xc\n"
        "ldrb r0, [r5, #1]\n"
        "adds r0, #0xdf\n"
        "uxth r6, r0\n"
        "mov.w sl, #1\n"
        "cmp.w sl, #0\n"
        "beq .+0x2a\n"
        "cmp r4, #5\n"
        "beq .+0x1c\n"
        "ldr r0, [pc, #0x25c]\n"
        "ldrb.w r1, [r0, r4, lsl #1]\n"
        "mov r2, r6\n"
        "mov r0, r7\n"
        "bl FUN_001097a4\n"
        ".inst.n 0x1d30\n"
        "uxth r6, r0\n"
        "ldr r0, [pc, #0x234]\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0x234]\n"
        "str r0, [r1]\n"
        "mov r2, r7\n"
        "mov r1, r6\n"
        "mov r0, r8\n"
        "bl FUN_000a226a\n"
        "movs r0, #1\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
    UNR;
}

/* 0x081099e0 (166 bytes): nop ; cmp r4, #8; bhs #0x1099ec; adds r0, r7, r4; uxtb r7, r0; b #0x1099f2; movs r0, #0; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}; add.w r0, sb, #1; uxth r6, r0; subs r0, r6, #3; cmp r0, #0xdd; ble #0x109a54; ldr r0, [pc, #0xa4]; add.w r0, r0, r4, lsl #1; ldrb r0, [r0, #1]; ldr r1, [pc, #0xb8]; ldrb r1, [r1]; mov r3, sl; mov r2, r7; strd r1, r0, [sp]; movs r1, #0xdd; adds r0, r5, #6; bl #0x10cae8; mov r8, r0; sub.w r0, r6, #0xe0; uxtb r0, r0; str r0, [sp, #8]; ldr r0, [pc, #0x98]; ldrb r0, [r0]; adds r0, r0, #1; and r0, r0, #7; ldr r1, [pc, #0x90]; strb r0, [r1]; ldr r0, [pc, #0x70]; add.w r0, r0, r4, lsl #1; ldrb r0, [r0, #1]; ldrb r1, [r1]; strd r1, r0, [sp]; adds r0, r7, #1; uxtb r2, r0; mov r3, sl; add.w r0, r5, #0xe3; ldr r1, [sp, #8]; bl #0x10cae8; mov r8, r0; b #0x109a74; ldr r0, [pc, #0x4c]; add.w r0, r0, r4, lsl #1; ldrb r0, [r0, #1]; ldr r1, [pc, #0x60]; ldrb r1, [r1]; strd r1, r0, [sp]; subs r0, r6, #3; uxtb r1, r0; mov r3, sl; mov r2, r7; adds r0, r5, #6; bl #0x10cae8; mov r8, r0; ldr r0, [pc, #0x48]; ldrb r0, [r0]; adds r0, r0, #1; and r0, r0, #7; ldr r1, [pc, #0x40]; strb r0, [r1]; movs r0, #1; b #0x1099ee */

__attribute__((noinline)) void FUN_001099e0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "cmp r4, #8\n"
        "bhs .+0x8\n"
        "adds r0, r7, r4\n"
        "uxtb r7, r0\n"
        "b .+0x8\n"
        "movs r0, #0\n"
        "pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
        "add.w r0, sb, #1\n"
        "uxth r6, r0\n"
        ".inst.n 0x1ef0\n"
        "cmp r0, #0xdd\n"
        "ble .+0x58\n"
        "ldr r0, [pc, #0xa4]\n"
        "add.w r0, r0, r4, lsl #1\n"
        "ldrb r0, [r0, #1]\n"
        "ldr r1, [pc, #0xb8]\n"
        "ldrb r1, [r1]\n"
        "mov r3, sl\n"
        "mov r2, r7\n"
        "strd r1, r0, [sp]\n"
        "movs r1, #0xdd\n"
        ".inst.n 0x1da8\n"
        "bl FUN_0010cae8\n"
        "mov r8, r0\n"
        "sub.w r0, r6, #0xe0\n"
        "uxtb r0, r0\n"
        "str r0, [sp, #8]\n"
        "ldr r0, [pc, #0x98]\n"
        "ldrb r0, [r0]\n"
        ".inst.n 0x1c40\n"
        "and r0, r0, #7\n"
        "ldr r1, [pc, #0x90]\n"
        "strb r0, [r1]\n"
        "ldr r0, [pc, #0x70]\n"
        "add.w r0, r0, r4, lsl #1\n"
        "ldrb r0, [r0, #1]\n"
        "ldrb r1, [r1]\n"
        "strd r1, r0, [sp]\n"
        ".inst.n 0x1c78\n"
        "uxtb r2, r0\n"
        "mov r3, sl\n"
        "add.w r0, r5, #0xe3\n"
        "ldr r1, [sp, #8]\n"
        "bl FUN_0010cae8\n"
        "mov r8, r0\n"
        "b .+0x22\n"
        "ldr r0, [pc, #0x4c]\n"
        "add.w r0, r0, r4, lsl #1\n"
        "ldrb r0, [r0, #1]\n"
        "ldr r1, [pc, #0x60]\n"
        "ldrb r1, [r1]\n"
        "strd r1, r0, [sp]\n"
        ".inst.n 0x1ef0\n"
        "uxtb r1, r0\n"
        "mov r3, sl\n"
        "mov r2, r7\n"
        ".inst.n 0x1da8\n"
        "bl FUN_0010cae8\n"
        "mov r8, r0\n"
        "ldr r0, [pc, #0x48]\n"
        "ldrb r0, [r0]\n"
        ".inst.n 0x1c40\n"
        "and r0, r0, #7\n"
        "ldr r1, [pc, #0x40]\n"
        "strb r0, [r1]\n"
        "movs r0, #1\n"
        "b .-0x96\n"
    );
    UNR;
}

/* 0x08109d56 (26 bytes): movs r0, #8; uxtb r5, r0; ldr r0, [r4, #4]; cmp r0, #0xfb; bhs #0x109d64; ldr r0, [r4, #4]; b #0x109d66; movs r0, #0xfb; uxtb r6, r0; movs r0, #0; ldr r1, [pc, #0x16c]; str r0, [r1]; cbz r7, #0x109d7a */

__attribute__((noinline)) void FUN_00109d56(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #8\n"
        "uxtb r5, r0\n"
        "ldr r0, [r4, #4]\n"
        "cmp r0, #0xfb\n"
        "bhs .+0x6\n"
        "ldr r0, [r4, #4]\n"
        "b .+0x4\n"
        "movs r0, #0xfb\n"
        "uxtb r6, r0\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x16c]\n"
        "str r0, [r1]\n"
        "cbz r7, .+0xc\n"
    );
    UNR;
}

/* 0x08109e6c (14 bytes): movs r7, #1; movs r0, #4; ldr r1, [pc, #0x64]; strb r0, [r1, #4]; mov r0, r7; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc} */


/* 0x0810a236 (86 bytes): ldr r0, [pc, #0x108]; ldrb r0, [r0]; cmp r0, #0xfe; bne #0x10a24c; ldr r0, [pc, #0x104]; ldrb r0, [r0]; ldr r1, [pc, #0xfc]; strb r0, [r1]; movs r0, #0; ldr r1, [pc, #0xfc]; strb r0, [r1]; movs r0, #0xfe; ldr r1, [pc, #0xf4]; strb r0, [r1]; ldr r0, [pc, #0xec]; ldrb r0, [r0]; cmp r0, #0xfe; beq #0x10a28a; b #0x10a27c; ldr r0, [pc, #0x60]; ldrb r2, [r0, #4]; ldr r0, [pc, #0xe4]; ldrb r1, [r0]; ldr r0, [pc, #0xd8]; ldrb r0, [r0]; bl #0x10a07a; mov r4, r0; cmp r4, #2; beq #0x10a27c; ldr r0, [pc, #0xd4]; ldrb r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0xcc]; strb r0, [r1]; cmp r4, #0; beq #0x10a25c; cmp r4, #1; bne #0x10a28a; movs r0, #0xfe; ldr r1, [pc, #0xb8]; strb r0, [r1]; pop {r4, pc} */

__attribute__((noinline)) void FUN_0010a236(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x108]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #0xfe\n"
        "bne .+0x10\n"
        "ldr r0, [pc, #0x104]\n"
        "ldrb r0, [r0]\n"
        "ldr r1, [pc, #0xfc]\n"
        "strb r0, [r1]\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0xfc]\n"
        "strb r0, [r1]\n"
        "movs r0, #0xfe\n"
        "ldr r1, [pc, #0xf4]\n"
        "strb r0, [r1]\n"
        "ldr r0, [pc, #0xec]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #0xfe\n"
        "beq .+0x32\n"
        "b .+0x22\n"
        "ldr r0, [pc, #0x60]\n"
        "ldrb r2, [r0, #4]\n"
        "ldr r0, [pc, #0xe4]\n"
        "ldrb r1, [r0]\n"
        "ldr r0, [pc, #0xd8]\n"
        "ldrb r0, [r0]\n"
        "bl FUN_0010a07a\n"
        "mov r4, r0\n"
        "cmp r4, #2\n"
        "beq .+0xc\n"
        "ldr r0, [pc, #0xd4]\n"
        "ldrb r0, [r0]\n"
        ".inst.n 0x1c40\n"
        "ldr r1, [pc, #0xcc]\n"
        "strb r0, [r1]\n"
        "cmp r4, #0\n"
        "beq .-0x22\n"
        "cmp r4, #1\n"
        "bne .+0x8\n"
        "movs r0, #0xfe\n"
        "ldr r1, [pc, #0xb8]\n"
        "strb r0, [r1]\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x0810a35a (38 bytes): movs r0, #0; mov r6, r0; bl #0x99c8e; mov r5, r0; add r0, sp, #0x40; bl #0x996d4; add r0, sp, #8; bl #0x99800; add r1, sp, #4; movs r0, #0xc; bl #0x39306; movs r0, #0x15; bl #0x39464; cbnz r0, #0x10a388 */

__attribute__((noinline)) void FUN_0010a35a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0\n"
        "mov r6, r0\n"
        ".inst.w 0xf78ffc96\n"
        "mov r5, r0\n"
        "add r0, sp, #0x40\n"
        "bl FUN_000996d4\n"
        "add r0, sp, #8\n"
        "bl FUN_00099800\n"
        "add r1, sp, #4\n"
        "movs r0, #0xc\n"
        "bl FUN_00039306\n"
        "movs r0, #0x15\n"
        "bl FUN_00039464\n"
        "cbnz r0, .+0xa\n"
    );
    UNR;
}

/* 0x0810a69e (30 bytes): strh r2, [r1]; movs r2, #0; b #0x10a6b0; ldrb r0, [r4], #1; strb r0, [r3], #1; adds r0, r2, #1; uxtb r2, r0; ldrh r0, [r1]; cmp r0, r2; bgt #0x10a6a4; mov.w r0, #-1; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_0010a69e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "strh r2, [r1]\n"
        "movs r2, #0\n"
        "b .+0xe\n"
        "ldrb r0, [r4], #1\n"
        "strb r0, [r3], #1\n"
        ".inst.n 0x1c50\n"
        "uxtb r2, r0\n"
        "ldrh r0, [r1]\n"
        "cmp r0, r2\n"
        "bgt .-0x10\n"
        "mov.w r0, #-1\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x0810a6d0 (30 bytes): strh r2, [r1]; movs r2, #0; b #0x10a6e2; ldrb r0, [r4], #1; strb r0, [r3], #1; adds r0, r2, #1; uxtb r2, r0; ldrh r0, [r1]; cmp r0, r2; bgt #0x10a6d6; mov.w r0, #-1; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_0010a6d0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "strh r2, [r1]\n"
        "movs r2, #0\n"
        "b .+0xe\n"
        "ldrb r0, [r4], #1\n"
        "strb r0, [r3], #1\n"
        ".inst.n 0x1c50\n"
        "uxtb r2, r0\n"
        "ldrh r0, [r1]\n"
        "cmp r0, r2\n"
        "bgt .-0x10\n"
        "mov.w r0, #-1\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x0810ab7a (14 bytes): movs r0, r0; ldr r2, [r0]; add r1, r2; ldrb r3, [r2]; str r1, [r0]; mov r0, r3; bx lr */

__attribute__((noinline)) uint32_t FUN_0010ab7a(volatile uint32_t *q, uint32_t add)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile("lsls r0, r0, #0");
    register uint32_t old = PIN("r2", *(volatile uint32_t *)q);
    register uint32_t sum = PIN("r1", add + old);
    register uint32_t b = ({ register uint32_t v __asm__("r3"); __asm volatile("ldrb r3, [r2]" : "=r"(v)); v; });
    q[0] = sum;
    return b;
}

/* 0x0810ac28 (6 bytes): ldr r3, [pc, #0xf8]; bic r2, r1, #0x80000000 */

__attribute__((noinline)) void FUN_0010ac28(uint32_t p0, uint32_t p1)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t r = POOL("r3", "ldr r3, [pc, #0xf8]");
    register uint32_t v = PIN("r2", p1 & 0x7fffffffu);
    UNR;
}

/* 0x0810b228 (250 bytes): vldr d0, [sp, #0x28]; vmov r2, r3, d0; vmov r0, r1, d0; bl #0xf5e30; vmov d8, r0, r1; ldr r0, [pc, #0xf0]; movs r1, #6; vmov.f32 s0, s16; vmov.f32 s1, s17; add r0, pc; bl #0x10dd82; vmov r2, r3, d8; vmov r0, r1, d0; bl #0xf5e30; vldr d0, [sp, #0x28]; vmov d11, r0, r1; vmov r2, r3, d10; vmov r0, r1, d0; bl #0xf5e30; vmov d10, r0, r1; vmov r2, r3, d11; vmov r0, r1, d8; bl #0xf5e30; vmov r2, r3, d10; bl #0xdc058; vldr d0, [pc, #0xb0]; vmov d10, r0, r1; vmov r2, r3, d0; vmov r0, r1, d8; bl #0xf5e30; vmov d0, r0, r1; ldr r0, [pc, #0xa0]; cmp r4, r0; bge #0x10b2c6; vmov r2, r3, d10; vmov r0, r1, d0; bl #0xdc058; vmov r2, r3, d9; bl #0xf5f84; vmov d0, r0, r1; add sp, #8; vpop {d8, d9, d10, d11}; add sp, #0x10; pop {r4, pc}; ldr r0, [pc, #0x7c]; cmp r0, r4; itt lt; vldrlt d1, [pc, #0x78]; vstrlt d1, [sp]; blt #0x10b2e4; sub.w r0, r4, #0x200000; str r0, [sp, #4]; movs r0, #0; str r0, [sp]; vldr d1, [sp]; vmov r0, r1, d0; vmov r2, r3, d1; bl #0xdc058; vldr d0, [sp]; vmov d8, r0, r1; vmov r2, r3, d0; vmov r0, r1, d9; bl #0xdc058; vmov d9, r0, r1; vmov r2, r3, d10; vmov r0, r1, d8; bl #0xdc058; vmov r2, r3, d9; bl #0xf5f84; vmov d0, r0, r1; b #0x10b2bc */

__attribute__((noinline)) void FUN_0010b228(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xed9d0b0a\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b18\n"
        "ldr r0, [pc, #0xf0]\n"
        "movs r1, #6\n"
        ".inst.w 0xeeb00a48\n"
        ".inst.w 0xeef00a68\n"
        "add r0, pc\n"
        "bl FUN_0010dd82\n"
        ".inst.w 0xec532b18\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xed9d0b0a\n"
        ".inst.w 0xec410b1b\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b1a\n"
        ".inst.w 0xec532b1b\n"
        ".inst.w 0xec510b18\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec532b1a\n"
        "bl FUN_000dc058\n"
        ".inst.w 0xed9f0b2c\n"
        ".inst.w 0xec410b1a\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b18\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b10\n"
        "ldr r0, [pc, #0xa0]\n"
        "cmp r4, r0\n"
        "bge .+0x24\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000dc058\n"
        ".inst.w 0xec532b19\n"
        "bl FUN_000f5f84\n"
        ".inst.w 0xec410b10\n"
        "add sp, #8\n"
        ".inst.w 0xecbd8b08\n"
        "add sp, #0x10\n"
        "pop {r4, pc}\n"
        "ldr r0, [pc, #0x7c]\n"
        "cmp r0, r4\n"
        "itt lt\n"
        ".inst.w 0xed9f1b1e\n"
        ".inst.w 0xed8d1b00\n"
        "blt .+0x10\n"
        "sub.w r0, r4, #0x200000\n"
        "str r0, [sp, #4]\n"
        "movs r0, #0\n"
        "str r0, [sp]\n"
        ".inst.w 0xed9d1b00\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xec532b11\n"
        "bl FUN_000dc058\n"
        ".inst.w 0xed9d0b00\n"
        ".inst.w 0xec410b18\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b19\n"
        "bl FUN_000dc058\n"
        ".inst.w 0xec410b19\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xec510b18\n"
        "bl FUN_000dc058\n"
        ".inst.w 0xec532b19\n"
        "bl FUN_000f5f84\n"
        ".inst.w 0xec410b10\n"
        "b .-0x64\n"
    );
    UNR;
}

/* 0x0810b390 (68 bytes): vmov r2, r3, d0; vmov r0, r1, d0; bl #0xf5e30; vmov d8, r0, r1; vldr d0, [sp, #0x28]; vmov r2, r3, d8; vmov r0, r1, d0; bl #0xf5e30; vmov d9, r0, r1; ldr r0, [pc, #0xb0]; vmov.f32 s0, s16; vmov.f32 s1, s17; movs r1, #5; add r0, pc; bl #0x10dd82; vldr d12, [pc, #0xa8]; vmov.f32 s20, s0; vmov.f32 s21, s1; cbz r4, #0x10b43c */

__attribute__((noinline)) void FUN_0010b390(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b18\n"
        ".inst.w 0xed9d0b0a\n"
        ".inst.w 0xec532b18\n"
        ".inst.w 0xec510b10\n"
        "bl FUN_000f5e30\n"
        ".inst.w 0xec410b19\n"
        "ldr r0, [pc, #0xb0]\n"
        ".inst.w 0xeeb00a48\n"
        ".inst.w 0xeef00a68\n"
        "movs r1, #5\n"
        "add r0, pc\n"
        "bl FUN_0010dd82\n"
        ".inst.w 0xed9fcb2a\n"
        ".inst.w 0xeeb0aa40\n"
        ".inst.w 0xeef0aa60\n"
        "cbz r4, .+0x6a\n"
    );
    UNR;
}

/* 0x0810b5e4 (6 bytes): mov r2, r0; movs r0, #0; bx lr */

/* FUN_0010b5e4: mov r2, r0; movs r0, #0; bx lr */
uint32_t FUN_0010b5e4(uint32_t a0) { register uint32_t v = PIN("r2", a0); return 0u; }

/* 0x0810b950 (4 bytes): ldr r0, [pc, #0x9c]; pop {r4, pc} */

void FUN_0010b950(void) {
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x9c]"); EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();

}

/* 0x0810b966 (18 bytes): pop {r4, r5, r6, pc}; movw r0, #0x1048; ldrb r2, [r0, r4]; mov r0, r5; ldr r1, [r4, #0x28]; bl #0x1095d2; b #0x10b966 */

__attribute__((noinline)) void FUN_0010b966(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"
        "movw r0, #0x1048\n"
        "ldrb r2, [r0, r4]\n"
        "mov r0, r5\n"
        "ldr r1, [r4, #0x28]\n"
        "bl FUN_001095d2\n"
        "b .-0x10\n"
    );
    UNR;
}

/* 0x0810ba04 (60 bytes): movs r2, #3; ldr r1, [pc, #0x3e4]; add.w r1, r1, r0, lsl #3; strb r2, [r1, #5]; ldr r1, [pc, #0x3dc]; subs r1, #0x28; add.w r1, r1, r0, lsl #2; strb r2, [r1, #2]; movw r2, #0x5dc; ldr r1, [pc, #0x3cc]; subs r1, #0x28; strh.w r2, [r1, r0, lsl #2]; adds r1, r0, #1; uxtb r0, r1; cmp r0, #0xa; blt #0x10ba04; movs r1, #0; ldr r2, [pc, #0x3bc]; subs r2, #0x2e; strb r1, [r2, #3]; strb r1, [r2, #4]; strb r1, [r2, #5]; strb r1, [r2]; strb r1, [r2, #1]; strb r1, [r2, #2]; bx lr */

__attribute__((noinline)) void FUN_0010ba04(uint8_t i)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile("0:");
    register uint32_t three = PINI("r2", 3u);
    volatile uint8_t *a = (volatile uint8_t *)(POOL("r1", "ldr r1, [pc, #0x3e4]") + (i << 3));
    __asm volatile("strb %0, [%1, #5]" :: "r"(three), "r"(a) : "memory");
    volatile uint8_t *b = (volatile uint8_t *)((POOL("r1", "ldr r1, [pc, #0x3dc]") - 0x28u) + (i << 2));
    __asm volatile("strb %0, [%1, #2]" :: "r"(three), "r"(b) : "memory");
    register uint32_t c = ({ register uint32_t v __asm__("r2"); __asm volatile("movw %0, %1" : "=r"(v) : "i"(0x5dcu)); v; });
    register uint32_t base = POOL("r1", "ldr r1, [pc, #0x3cc]\n\tsubs r1, #0x28");
    __asm volatile("strh.w %0, [%1, %2, lsl #2]" :: "r"(c), "r"(base), "r"(i) : "memory");
    register uint32_t t = PIN("r1", i + 1u);
    register uint32_t ni = ({ register uint32_t v __asm__("r0"); __asm volatile("uxtb %0, %1" : "=r"(v) : "r"(t)); v; });
    i = (uint8_t)ni;
    __asm volatile("cmp %0, #0xa\n\tblt 0b" :: "r"(i) : "cc", "memory");
    EPILOGUE("movs r1, #0");
    volatile uint8_t *d = (volatile uint8_t *)(POOL("r2", "ldr r2, [pc, #0x3bc]") - 0x2eu);
    __asm volatile("strb r1, [%0, #3]\n\tstrb r1, [%0, #4]\n\tstrb r1, [%0, #5]\n\tstrb r1, [%0]\n\tstrb r1, [%0, #1]\n\tstrb r1, [%0, #2]" :: "r"(d) : "memory");
}

/* 0x0810ba6e (14 bytes): ldrb r2, [r5, #5]; ldr r1, [pc, #0x380]; ldr r0, [pc, #0x384]; bl #0xd9990; mov r0, r6; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010ba6e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t b2 = POOL("r2", "ldrb r2, [r5, #5]"); (void)b2;
    register uint32_t p1 = POOL("r1", "ldr r1, [pc, #0x380]"); (void)p1;
    register uint32_t p0 = POOL("r0", "ldr r0, [pc, #0x384]"); (void)p0;
    uint32_t FUN_000d9990();
    CALL0(FUN_000d9990);
    register uint32_t r6v = PIN("r0", (uint32_t)od_r6); (void)r6v;
    EPILOGUE("pop {r4, r5, r6, pc}");
    UNR;
}

/* 0x0810bb5c (88 bytes): nop ; adds r5, r1, #1; uxth r1, r5; adds r5, r0, r1; uxth r0, r5; movs r1, #0; b #0x10bb78; mov r5, r1; adds r6, r1, #1; uxth r1, r6; ldrb r5, [r3, r5]; cmp r5, #0xff; bne #0x10bb78; b #0x10bb82; cmp r1, #0x20; bge #0x10bb82; ldrb r5, [r3, r1]; cmp r5, #0; bne #0x10bb6a; nop ; adds r5, r1, #1; uxth r1, r5; adds r5, r0, r1; uxth r0, r5; movs r1, #0; b #0x10bb9e; mov r5, r1; adds r6, r1, #1; uxth r1, r6; ldrb r5, [r4, r5]; cmp r5, #0xff; bne #0x10bb9e; b #0x10bba8; cmp r1, #0x20; bge #0x10bba8; ldrb r5, [r4, r1]; cmp r5, #0; bne #0x10bb90; nop ; adds r5, r1, #1; uxth r1, r5; adds r5, r0, r1; uxth r0, r5; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0010bb5c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        ".inst.n 0x1c4d\n"
        "uxth r1, r5\n"
        "adds r5, r0, r1\n"
        "uxth r0, r5\n"
        "movs r1, #0\n"
        "b .+0x10\n"
        "mov r5, r1\n"
        ".inst.n 0x1c4e\n"
        "uxth r1, r6\n"
        "ldrb r5, [r3, r5]\n"
        "cmp r5, #0xff\n"
        "bne .+0x4\n"
        "b .+0xc\n"
        "cmp r1, #0x20\n"
        "bge .+0x8\n"
        "ldrb r5, [r3, r1]\n"
        "cmp r5, #0\n"
        "bne .-0x16\n"
        "nop \n"
        ".inst.n 0x1c4d\n"
        "uxth r1, r5\n"
        "adds r5, r0, r1\n"
        "uxth r0, r5\n"
        "movs r1, #0\n"
        "b .+0x10\n"
        "mov r5, r1\n"
        ".inst.n 0x1c4e\n"
        "uxth r1, r6\n"
        "ldrb r5, [r4, r5]\n"
        "cmp r5, #0xff\n"
        "bne .+0x4\n"
        "b .+0xc\n"
        "cmp r1, #0x20\n"
        "bge .+0x8\n"
        "ldrb r5, [r4, r1]\n"
        "cmp r5, #0\n"
        "bne .-0x16\n"
        "nop \n"
        ".inst.n 0x1c4d\n"
        "uxth r1, r5\n"
        "adds r5, r0, r1\n"
        "uxth r0, r5\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x0810be2a (60 bytes): movs r1, #3; ldr r0, [pc, #0x3f8]; ldrb r2, [r0, #1]; adds r0, #0x2e; add.w r0, r0, r2, lsl #3; strb r1, [r0, #5]; ldr r0, [pc, #0x3ec]; ldrb r0, [r0]; cmp r0, #0; ble #0x10be64; ldr r0, [pc, #0x3e4]; ldrb r0, [r0]; subs r0, r0, #1; ands r0, r0, #0xff; ldr r1, [pc, #0x3dc]; strb r0, [r1]; beq #0x10be5e; mov r0, r1; ldrb r0, [r0, #1]; adds r0, r0, #1; uxtb r0, r0; strb r0, [r1, #1]; cmp r0, #0xa; blt #0x10be64; movs r0, #0; ldr r1, [pc, #0x3c4]; strb r0, [r1, #1]; bx lr */

__attribute__((noinline)) void FUN_0010be2a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t three = PINI("r1", 3u);
    volatile uint8_t *s = (volatile uint8_t *)POOL("r0", "ldr r0, [pc, #0x3f8]");
    register uint32_t n = PIN("r2", *(volatile uint8_t *)(s + 1));
    volatile uint8_t *a = (volatile uint8_t *)PIN("r0", (uint32_t)(s + 0x2e) + (n << 3));
    __asm volatile("strb %0, [%1, #5]" :: "r"(three), "r"(a) : "memory");
    register uint32_t x = POOL("r0", "ldr r0, [pc, #0x3ec]\n\tldrb r0, [r0]");
    __asm volatile("cmp r0, #0\n\tble 1f" :: "r"(x) : "cc", "memory");
    register uint32_t v = PIN("r0", *(volatile uint8_t *)POOL("r0", "ldr r0, [pc, #0x3e4]"));
    __asm volatile(".inst.n 0x1e40" : "+r"(v) :: "cc");
    volatile uint8_t *s2 = (volatile uint8_t *)({ register uint32_t v __asm__("r1"); __asm volatile("ands.w r0, r0, #0xff\n\tldr %0, [pc, #0x3dc]" : "=r"(v) :: "cc", "memory"); v; });
    __asm volatile("strb %0, [%1]\n\tbeq 2f" :: "r"(v), "r"(s2) : "cc", "memory");
    volatile uint8_t *t = (volatile uint8_t *)PIN("r0", (uint32_t)s2);
    register uint32_t w = PIN("r0", t[1]);
    __asm volatile(".inst.n 0x1c40\n\tuxtb r0, r0" : "+r"(w) :: "cc");
    __asm volatile("strb %0, [%1, #1]" :: "r"(w), "r"(s2) : "memory");
    __asm volatile("cmp %0, #0xa\n\tblt 1f" :: "r"(w) : "cc", "memory");
    __asm volatile("2:");
    register uint32_t z = PINI("r0", 0u);
    __asm volatile("strb %0, [%1, #1]" :: "r"(z), "r"(POOL("r1", "ldr r1, [pc, #0x3c4]")) : "memory");
    EPILOGUE("1:\n\tbx lr");
    UNR;
}

/* 0x0810bf00 (100 bytes): ldrb.w r1, [sp]; add.w r2, r4, r4, lsl #1; ldr r0, [pc, #0x320]; ldrb.w r0, [r0, r2, lsl #2]; cmp r1, r0; bne #0x10bf60; ldrb.w r1, [sp, #1]; add.w r2, r4, r4, lsl #1; ldr r0, [pc, #0x310]; add.w r0, r0, r2, lsl #2; ldrb r0, [r0, #1]; cmp r1, r0; bne #0x10bf60; ldrb.w r1, [sp, #2]; add.w r2, r4, r4, lsl #1; ldr r0, [pc, #0x2fc]; add.w r0, r0, r2, lsl #2; ldrb r0, [r0, #2]; cmp r1, r0; bne #0x10bf60; add.w r1, r4, r4, lsl #1; ldr r0, [pc, #0x2ec]; add.w r0, r0, r1, lsl #2; ldrb r0, [r0, #4]; cmp r0, r7; bne #0x10bf60; cmp r5, #4; bgt #0x10bf5e; add.w r1, r4, r4, lsl #1; ldr r0, [pc, #0x2d8]; add.w r0, r0, r1, lsl #2; strb r5, [r0, #6]; mov.w r8, #1; b #0x10bf68; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_0010bf00(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r1, [sp]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x320]\n"
        "ldrb.w r0, [r0, r2, lsl #2]\n"
        "cmp r1, r0\n"
        "bne .+0x50\n"
        "ldrb.w r1, [sp, #1]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x310]\n"
        "add.w r0, r0, r2, lsl #2\n"
        "ldrb r0, [r0, #1]\n"
        "cmp r1, r0\n"
        "bne .+0x3c\n"
        "ldrb.w r1, [sp, #2]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x2fc]\n"
        "add.w r0, r0, r2, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        "cmp r1, r0\n"
        "bne .+0x28\n"
        "add.w r1, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x2ec]\n"
        "add.w r0, r0, r1, lsl #2\n"
        "ldrb r0, [r0, #4]\n"
        "cmp r0, r7\n"
        "bne .+0x18\n"
        "cmp r5, #4\n"
        "bgt .+0x12\n"
        "add.w r1, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x2d8]\n"
        "add.w r0, r0, r1, lsl #2\n"
        "strb r5, [r0, #6]\n"
        "mov.w r8, #1\n"
        "b .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x0810bf8c (104 bytes): ldrb.w r1, [sp]; add.w r2, r4, r4, lsl #1; ldr r0, [pc, #0x294]; ldrb.w r0, [r0, r2, lsl #2]; cmp r1, r0; bne #0x10bff0; ldrb.w r1, [sp, #1]; add.w r2, r4, r4, lsl #1; ldr r0, [pc, #0x284]; add.w r0, r0, r2, lsl #2; ldrb r0, [r0, #1]; cmp r1, r0; bne #0x10bff0; ldrb.w r1, [sp, #2]; add.w r2, r4, r4, lsl #1; ldr r0, [pc, #0x270]; add.w r0, r0, r2, lsl #2; ldrb r0, [r0, #2]; cmp r1, r0; bne #0x10bff0; add.w r1, r4, r4, lsl #1; ldr r0, [pc, #0x260]; add.w r0, r0, r1, lsl #2; ldrb r0, [r0, #4]; cmp r0, r7; bne #0x10bff0; cmp r5, #4; bge #0x10bff0; add.w r1, r4, r4, lsl #1; ldr r0, [pc, #0x24c]; add.w r0, r0, r1, lsl #2; adds r0, r0, #7; strb.w r8, [r0, r5]; mov.w sb, #1; b #0x10bff8; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_0010bf8c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r1, [sp]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x294]\n"
        "ldrb.w r0, [r0, r2, lsl #2]\n"
        "cmp r1, r0\n"
        "bne .+0x54\n"
        "ldrb.w r1, [sp, #1]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x284]\n"
        "add.w r0, r0, r2, lsl #2\n"
        "ldrb r0, [r0, #1]\n"
        "cmp r1, r0\n"
        "bne .+0x40\n"
        "ldrb.w r1, [sp, #2]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x270]\n"
        "add.w r0, r0, r2, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        "cmp r1, r0\n"
        "bne .+0x2c\n"
        "add.w r1, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x260]\n"
        "add.w r0, r0, r1, lsl #2\n"
        "ldrb r0, [r0, #4]\n"
        "cmp r0, r7\n"
        "bne .+0x1c\n"
        "cmp r5, #4\n"
        "bge .+0x18\n"
        "add.w r1, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x24c]\n"
        "add.w r0, r0, r1, lsl #2\n"
        ".inst.n 0x1dc0\n"
        "strb.w r8, [r0, r5]\n"
        "mov.w sb, #1\n"
        "b .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x0810c014 (68 bytes): ldrb.w r1, [sp]; add.w r2, r4, r4, lsl #1; ldr r0, [pc, #0x20c]; ldrb.w r0, [r0, r2, lsl #2]; cmp r1, r0; bne #0x10c054; ldrb.w r1, [sp, #1]; add.w r2, r4, r4, lsl #1; ldr r0, [pc, #0x1fc]; add.w r0, r0, r2, lsl #2; ldrb r0, [r0, #1]; cmp r1, r0; bne #0x10c054; ldrb.w r1, [sp, #2]; add.w r2, r4, r4, lsl #1; ldr r0, [pc, #0x1e8]; add.w r0, r0, r2, lsl #2; ldrb r0, [r0, #2]; cmp r1, r0; bne #0x10c054; strb r4, [r6]; movs r7, #1; b #0x10c05c; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_0010c014(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r1, [sp]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x20c]\n"
        "ldrb.w r0, [r0, r2, lsl #2]\n"
        "cmp r1, r0\n"
        "bne .+0x30\n"
        "ldrb.w r1, [sp, #1]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x1fc]\n"
        "add.w r0, r0, r2, lsl #2\n"
        "ldrb r0, [r0, #1]\n"
        "cmp r1, r0\n"
        "bne .+0x1c\n"
        "ldrb.w r1, [sp, #2]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "ldr r0, [pc, #0x1e8]\n"
        "add.w r0, r0, r2, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        "cmp r1, r0\n"
        "bne .+0x8\n"
        "strb r4, [r6]\n"
        "movs r7, #1\n"
        "b .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x0810c450 (132 bytes): ldr r0, [pc, #0x8c]; adds r0, r0, #6; add.w r0, r0, r4, lsl #2; ldrb r0, [r0, #2]; cmp r0, #3; beq #0x10c4d0; ldr r0, [pc, #0x80]; adds r0, r0, #6; ldrh.w r0, [r0, r4, lsl #2]; ldr r1, [pc, #0x80]; ldrb r1, [r1]; cmp r0, r1; ble #0x10c488; ldr r0, [pc, #0x70]; adds r0, r0, #6; ldrh.w r0, [r0, r4, lsl #2]; ldr r1, [pc, #0x70]; ldrb r1, [r1]; subs r0, r0, r1; uxth r1, r0; ldr r0, [pc, #0x60]; adds r0, r0, #6; strh.w r1, [r0, r4, lsl #2]; b #0x10c4d0; movs r1, #3; ldr r0, [pc, #0x54]; adds r0, r0, #6; add.w r0, r0, r4, lsl #2; strb r1, [r0, #2]; ldr r0, [pc, #0x48]; ldrb r1, [r0, #1]; adds r0, #0x2e; add.w r0, r0, r1, lsl #3; ldrb r3, [r0, #7]; ldr r0, [pc, #0x3c]; ldrb r1, [r0, #1]; adds r0, #0x2e; add.w r0, r0, r1, lsl #3; ldrb r2, [r0, #5]; movs r1, #4; movw r0, #0x125; bl #0xa5fdc; ldr r0, [pc, #0x28]; ldrb r0, [r0, #4]; subs r0, r0, #1; ands r0, r0, #0xff; ldr r1, [pc, #0x1c]; strb r0, [r1, #4]; bne #0x10c4d0; bl #0x10be2a; movs r0, #0; ldr r1, [pc, #0x10]; strb r0, [r1, #3]; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_0010c450(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x8c]\n"
        ".inst.n 0x1d80\n"
        "add.w r0, r0, r4, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        "cmp r0, #3\n"
        "beq .+0x74\n"
        "ldr r0, [pc, #0x80]\n"
        ".inst.n 0x1d80\n"
        "ldrh.w r0, [r0, r4, lsl #2]\n"
        "ldr r1, [pc, #0x80]\n"
        "ldrb r1, [r1]\n"
        "cmp r0, r1\n"
        "ble .+0x1c\n"
        "ldr r0, [pc, #0x70]\n"
        ".inst.n 0x1d80\n"
        "ldrh.w r0, [r0, r4, lsl #2]\n"
        "ldr r1, [pc, #0x70]\n"
        "ldrb r1, [r1]\n"
        "subs r0, r0, r1\n"
        "uxth r1, r0\n"
        "ldr r0, [pc, #0x60]\n"
        ".inst.n 0x1d80\n"
        "strh.w r1, [r0, r4, lsl #2]\n"
        "b .+0x4a\n"
        "movs r1, #3\n"
        "ldr r0, [pc, #0x54]\n"
        ".inst.n 0x1d80\n"
        "add.w r0, r0, r4, lsl #2\n"
        "strb r1, [r0, #2]\n"
        "ldr r0, [pc, #0x48]\n"
        "ldrb r1, [r0, #1]\n"
        "adds r0, #0x2e\n"
        "add.w r0, r0, r1, lsl #3\n"
        "ldrb r3, [r0, #7]\n"
        "ldr r0, [pc, #0x3c]\n"
        "ldrb r1, [r0, #1]\n"
        "adds r0, #0x2e\n"
        "add.w r0, r0, r1, lsl #3\n"
        "ldrb r2, [r0, #5]\n"
        "movs r1, #4\n"
        "movw r0, #0x125\n"
        "bl FUN_000a5fdc\n"
        "ldr r0, [pc, #0x28]\n"
        "ldrb r0, [r0, #4]\n"
        ".inst.n 0x1e40\n"
        "ands r0, r0, #0xff\n"
        "ldr r1, [pc, #0x1c]\n"
        "strb r0, [r1, #4]\n"
        "bne .+0xc\n"
        "bl FUN_0010be2a\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x10]\n"
        "strb r0, [r1, #3]\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x0810c59a (68 bytes): rsb r0, r4, r4, lsl #3; ldr r1, [pc, #0x35c]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #8]; cmp r0, #0xff; beq #0x10c5da; rsb r0, r4, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #2]; cmp r0, r5; bne #0x10c5da; rsb r0, r4, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb r1, [r0, #1]; rsb r0, r4, r4, lsl #3; ldr r2, [pc, #0x334]; add.w r0, r2, r0, lsl #2; ldrb r0, [r0, #9]; cmp r1, r0; ble #0x10c5da; mov r0, r4; bl #0x10c544; b #0x10c5e2; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_0010c59a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "rsb r0, r4, r4, lsl #3\n"
        "ldr r1, [pc, #0x35c]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #8]\n"
        "cmp r0, #0xff\n"
        "beq .+0x32\n"
        "rsb r0, r4, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        "cmp r0, r5\n"
        "bne .+0x24\n"
        "rsb r0, r4, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r1, [r0, #1]\n"
        "rsb r0, r4, r4, lsl #3\n"
        "ldr r2, [pc, #0x334]\n"
        "add.w r0, r2, r0, lsl #2\n"
        "ldrb r0, [r0, #9]\n"
        "cmp r1, r0\n"
        "ble .+0xa\n"
        "mov r0, r4\n"
        "bl FUN_0010c544\n"
        "b .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x0810c642 (136 bytes): rsb r0, r4, r4, lsl #3; ldr r1, [pc, #0x2b4]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #8]; cmp r0, #0xff; beq #0x10c6c6; rsb r0, r4, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #2]; cmp r0, r5; bne #0x10c6c6; rsb r0, r4, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb r1, [r0, #1]; rsb r0, r4, r4, lsl #3; ldr r2, [pc, #0x28c]; add.w r0, r2, r0, lsl #2; ldrb r0, [r0, #9]; cmp r1, r0; ble #0x10c6c6; rsb r0, r4, r4, lsl #3; mov r1, r2; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #8]; cmp r0, r6; beq #0x10c69e; orr.w r1, r5, r6, lsl #8; movw r0, #0x13d; bl #0xa60c8; mov r0, r4; bl #0x10c544; b #0x10c6c4; rsb r0, r4, r4, lsl #3; ldr r1, [pc, #0x258]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #1]; cmp r0, r7; beq #0x10c6c2; orr.w r1, r5, r7, lsl #8; mov.w r0, #0x13e; bl #0xa60c8; mov r0, r4; bl #0x10c544; b #0x10c6c4; mov r8, r4; b #0x10c6ce; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_0010c642(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "rsb r0, r4, r4, lsl #3\n"
        "ldr r1, [pc, #0x2b4]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #8]\n"
        "cmp r0, #0xff\n"
        "beq .+0x76\n"
        "rsb r0, r4, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #2]\n"
        "cmp r0, r5\n"
        "bne .+0x68\n"
        "rsb r0, r4, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r1, [r0, #1]\n"
        "rsb r0, r4, r4, lsl #3\n"
        "ldr r2, [pc, #0x28c]\n"
        "add.w r0, r2, r0, lsl #2\n"
        "ldrb r0, [r0, #9]\n"
        "cmp r1, r0\n"
        "ble .+0x4e\n"
        "rsb r0, r4, r4, lsl #3\n"
        "mov r1, r2\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #8]\n"
        "cmp r0, r6\n"
        "beq .+0x16\n"
        "orr.w r1, r5, r6, lsl #8\n"
        "movw r0, #0x13d\n"
        "bl FUN_000a60c8\n"
        "mov r0, r4\n"
        "bl FUN_0010c544\n"
        "b .+0x28\n"
        "rsb r0, r4, r4, lsl #3\n"
        "ldr r1, [pc, #0x258]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #1]\n"
        "cmp r0, r7\n"
        "beq .+0x16\n"
        "orr.w r1, r5, r7, lsl #8\n"
        "mov.w r0, #0x13e\n"
        "bl FUN_000a60c8\n"
        "mov r0, r4\n"
        "bl FUN_0010c544\n"
        "b .+0x4\n"
        "mov r8, r4\n"
        "b .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x0810c80a (16 bytes): rsb r2, r0, r0, lsl #3; ldr r3, [pc, #0xec]; add.w r2, r3, r2, lsl #2; strb r1, [r2, #0x10]; bx lr; bx lr */

__attribute__((noinline)) uint32_t FUN_0010c80a(uint32_t a0, uint32_t a1)
{
    register uint32_t v1 = PIN("r2", ((a0 << 3) - a0));
    register uint32_t v2 = POOL("r3", "ldr r3, [pc, #0xec]");
    register uint32_t v3 = PIN("r2", (v2 + (v1 << 2)));
    *(uint8_t *)(v3 + 0x10) = a1;
    EPILOGUE("bx lr");
    return;
}

/* 0x0810cc9c (94 bytes): movs r0, #0xdd; mov r5, r0; movs r0, #4; bl #0xa7714; uxth r7, r0; cmp r4, #7; bhs #0x10ccb0; cmp r5, #1; bge #0x10ccb6; mov.w r8, #1; b #0x10ccee; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x1bc]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xc]; cmp r0, #0xff; beq #0x10ccd0; mov.w r8, #2; b #0x10ccee; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x1a0]; add.w r0, r1, r0, lsl #2; str r6, [r0, #8]; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; add.w r0, r1, r0, lsl #2; strb r5, [r0, #0xe]; mov r0, r7; bl #0xa775a; mov r0, r8; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0010cc9c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0xdd\n"
        "mov r5, r0\n"
        "movs r0, #4\n"
        "bl FUN_000a7714\n"
        "uxth r7, r0\n"
        "cmp r4, #7\n"
        "bhs .+0x6\n"
        "cmp r5, #1\n"
        "bge .+0x8\n"
        "mov.w r8, #1\n"
        "b .+0x3a\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x1bc]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xc]\n"
        "cmp r0, #0xff\n"
        "beq .+0x8\n"
        "mov.w r8, #2\n"
        "b .+0x20\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x1a0]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "str r6, [r0, #8]\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "strb r5, [r0, #0xe]\n"
        "mov r0, r7\n"
        "bl FUN_000a775a\n"
        "mov r0, r8\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x0810cd34 (18 bytes): add.w r3, r2, r2, lsl #1; add.w r3, r3, r2, lsl #3; ldr r4, [pc, #0x13c]; add.w r3, r4, r3, lsl #2; str r1, [r3, #0x10]; pop {r4, pc} */

__attribute__((noinline)) void FUN_0010cd34(uint32_t a0, uint32_t a1, uint32_t a2)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r3", (a2 + (a2 << 1)));
    register uint32_t v2 = PIN("r3", (v1 + (a2 << 3)));
    register uint32_t v3 = POOL("r4", "ldr r4, [pc, #0x13c]");
    *(uint32_t *)(v3 + (v2 << 2) + 0x10) = a1;
    EPILOGUE("pop {r4, pc}");
    UNR;
}

/* 0x0810cd64 (40 bytes): add.w r2, r1, r1, lsl #1; add.w r2, r2, r1, lsl #3; ldr r3, [pc, #0x10c]; add.w r2, r3, r2, lsl #2; ldrb r2, [r2, #0xd]; add.w r3, r1, r1, lsl #1; add.w r3, r3, r1, lsl #3; ldr r4, [pc, #0xfc]; add.w r3, r4, r3, lsl #2; ldrb r3, [r3, #1]; cmp r2, r3; bge #0x10cd8a; movs r0, #1; pop {r4, pc} */

__attribute__((noinline)) void FUN_0010cd64(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r2, r1, r1, lsl #1\n"
        "add.w r2, r2, r1, lsl #3\n"
        "ldr r3, [pc, #0x10c]\n"
        "add.w r2, r3, r2, lsl #2\n"
        "ldrb r2, [r2, #0xd]\n"
        "add.w r3, r1, r1, lsl #1\n"
        "add.w r3, r3, r1, lsl #3\n"
        "ldr r4, [pc, #0xfc]\n"
        "add.w r3, r4, r3, lsl #2\n"
        "ldrb r3, [r3, #1]\n"
        "cmp r2, r3\n"
        "bge .+0x4\n"
        "movs r0, #1\n"
        "pop {r4, pc}\n"
    );
    UNR;
}

/* 0x0810ce26 (536 bytes): cmp r6, #1; blt #0x10ce2e; cmp r6, #0xdd; ble #0x10ce3a; ldr r0, [pc, #0x48]; ldr r0, [r0, #8]; adds r0, r0, #1; ldr r1, [pc, #0x40]; str r0, [r1, #8]; b #0x10d038; movs r4, #0; b #0x10cf46; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x34]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xc]; cmp r0, #0xff; beq #0x10cf42; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #4]; cmp r0, r5; bne #0x10cf42; add.w r0, r4, r4, lsl #1; b #0x10ce90; movs r0, r0; subs r4, r6, #3; strb r6, [r6, #2]; movs r0, #0x4d; strb r6, [r6, #2]; ldrsb r0, [r6, r3]; lsrs r3, r2, #0x20; strh r4, [r5, #8]; strb r6, [r3, #6]; subs r0, r7, #3; strb r6, [r6, #2]; movs r0, #0x3c; strb r6, [r6, #2]; str r0, [r0, #0x40]; lsls r7, r7, #3; ldr r7, [sp, #0xdc]; lsrs r6, r1, #0x20; stm r2!, {r2, r3, r7}; lsrs r2, r2, #0x20; add.w r0, r0, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb r1, [r0, #1]; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r2, [pc, #0x3f8]; add.w r0, r2, r0, lsl #2; ldrb r0, [r0, #0xd]; cmp r1, r0; ble #0x10cf42; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; mov r1, r2; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #3]; cmp r0, r8; bne #0x10cef8; orr.w r1, r5, r8, lsl #8; mov.w r0, #0x136; bl #0xa60c8; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x3c4]; add.w r0, r1, r0, lsl #2; ldr r0, [r0, #0x20]; adds r0, r0, #1; add.w r1, r4, r4, lsl #1; add.w r1, r1, r4, lsl #3; ldr r2, [pc, #0x3b0]; add.w r1, r2, r1, lsl #2; str r0, [r1, #0x20]; mov r0, r4; bl #0x10ccfa; b #0x10cf4c; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x398]; ldrb.w r0, [r1, r0, lsl #2]; cmp r0, sl; bne #0x10cf42; orr.w r1, r5, sl, lsl #8; movw r0, #0x139; bl #0xa60c8; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x37c]; add.w r0, r1, r0, lsl #2; ldr r0, [r0, #0x24]; adds r0, r0, #1; add.w r1, r4, r4, lsl #1; add.w r1, r1, r4, lsl #3; ldr r2, [pc, #0x368]; add.w r1, r2, r1, lsl #2; str r0, [r1, #0x24]; mov r0, r4; bl #0x10ccfa; b #0x10cf4c; b #0x10cf42; adds r0, r4, #1; uxtb r4, r0; cmp r4, #7; blo.w #0x10ce3e; nop ; movs r4, #0; b #0x10cfd4; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x340]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #3]; cmp r0, r8; bne #0x10cfd0; adds.w r0, sb, #1; bne #0x10cf70; mov r0, r4; b #0x10cf72; mov r0, sb; mov sb, r0; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x31c]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xc]; cmp r0, #0xff; bne #0x10cfd0; mov sb, r4; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xe]; cmp r0, r6; blt #0x10cfd0; mov r3, r6; mov r2, sl; mov r1, r5; mov r0, r4; str r7, [sp]; bl #0x10cd8c; mov fp, r0; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x2e4]; add.w r0, r1, r0, lsl #2; ldr r0, [r0, #0x14]; adds r0, r0, #1; add.w r1, r4, r4, lsl #1; add.w r1, r1, r4, lsl #3; ldr r2, [pc, #0x2d4]; add.w r1, r2, r1, lsl #2; str r0, [r1, #0x14]; b #0x10cfd8; adds r0, r4, #1; uxtb r4, r0; cmp r4, #7; blo #0x10cf52; nop ; cmp.w fp, #0xff; bne #0x10d038; adds.w r0, sb, #1; beq #0x10d02a; add.w r0, sb, sb, lsl #1; add.w r0, r0, sb, lsl #3; ldr r1, [pc, #0x2ac]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xe]; cmp r0, r6; bge #0x10d012; orr.w r1, r5, r8, lsl #8; mov.w r0, #0x138; bl #0xa60c8; ldr r0, [pc, #0x298]; ldr r0, [r0, #0x14]; adds r0, r0, #1; ldr r1, [pc, #0x290]; str r0, [r1, #0x14]; b #0x10d038; orr.w r1, r5, r8, lsl #8; movw r0, #0x137; bl #0xa60c8; ldr r0, [pc, #0x280]; ldr r0, [r0, #0x10]; adds r0, r0, #1; ldr r1, [pc, #0x278]; str r0, [r1, #0x10]; b #0x10d038; cmp r7, #0xff; beq #0x10d038; ldr r0, [pc, #0x270]; ldr r0, [r0, #0xc]; adds r0, r0, #1; ldr r1, [pc, #0x268]; str r0, [r1, #0xc]; mov r0, fp; pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_0010ce26(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r6, #1\n"
        "blt .+0x6\n"
        "cmp r6, #0xdd\n"
        "ble .+0xe\n"
        "ldr r0, [pc, #0x48]\n"
        "ldr r0, [r0, #8]\n"
        ".inst.n 0x1c40\n"
        "ldr r1, [pc, #0x40]\n"
        "str r0, [r1, #8]\n"
        "b .+0x200\n"
        "movs r4, #0\n"
        "b .+0x10a\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x34]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xc]\n"
        "cmp r0, #0xff\n"
        "beq .+0xf2\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #4]\n"
        "cmp r0, r5\n"
        "bne .+0xe0\n"
        "add.w r0, r4, r4, lsl #1\n"
        "b .+0x28\n"
        "movs r0, r0\n"
        ".inst.n 0x1ef4\n"
        "strb r6, [r6, #2]\n"
        "movs r0, #0x4d\n"
        "strb r6, [r6, #2]\n"
        "ldrsb r0, [r6, r3]\n"
        "lsrs r3, r2, #0x20\n"
        "strh r4, [r5, #8]\n"
        "strb r6, [r3, #6]\n"
        ".inst.n 0x1ef8\n"
        "strb r6, [r6, #2]\n"
        "movs r0, #0x3c\n"
        "strb r6, [r6, #2]\n"
        "str r0, [r0, #0x40]\n"
        "lsls r7, r7, #3\n"
        "ldr r7, [sp, #0xdc]\n"
        "lsrs r6, r1, #0x20\n"
        "stm r2!, {r2, r3, r7}\n"
        "lsrs r2, r2, #0x20\n"
        "add.w r0, r0, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r1, [r0, #1]\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r2, [pc, #0x3f8]\n"
        "add.w r0, r2, r0, lsl #2\n"
        "ldrb r0, [r0, #0xd]\n"
        "cmp r1, r0\n"
        "ble .+0x96\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "mov r1, r2\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #3]\n"
        ".inst.n 0x4540\n"
        "bne .+0x38\n"
        "orr.w r1, r5, r8, lsl #8\n"
        "mov.w r0, #0x136\n"
        "bl FUN_000a60c8\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x3c4]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r0, [r0, #0x20]\n"
        ".inst.n 0x1c40\n"
        "add.w r1, r4, r4, lsl #1\n"
        "add.w r1, r1, r4, lsl #3\n"
        "ldr r2, [pc, #0x3b0]\n"
        "add.w r1, r2, r1, lsl #2\n"
        "str r0, [r1, #0x20]\n"
        "mov r0, r4\n"
        "bl FUN_0010ccfa\n"
        "b .+0x56\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x398]\n"
        "ldrb.w r0, [r1, r0, lsl #2]\n"
        ".inst.n 0x4550\n"
        "bne .+0x3a\n"
        "orr.w r1, r5, sl, lsl #8\n"
        "movw r0, #0x139\n"
        "bl FUN_000a60c8\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x37c]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r0, [r0, #0x24]\n"
        ".inst.n 0x1c40\n"
        "add.w r1, r4, r4, lsl #1\n"
        "add.w r1, r1, r4, lsl #3\n"
        "ldr r2, [pc, #0x368]\n"
        "add.w r1, r2, r1, lsl #2\n"
        "str r0, [r1, #0x24]\n"
        "mov r0, r4\n"
        "bl FUN_0010ccfa\n"
        "b .+0xe\n"
        "b .+0x2\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
        "cmp r4, #7\n"
        "blo.w .-0x10a\n"
        "nop \n"
        "movs r4, #0\n"
        "b .+0x84\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x340]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #3]\n"
        ".inst.n 0x4540\n"
        "bne .+0x6c\n"
        "adds.w r0, sb, #1\n"
        "bne .+0x6\n"
        "mov r0, r4\n"
        "b .+0x4\n"
        "mov r0, sb\n"
        "mov sb, r0\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x31c]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xc]\n"
        "cmp r0, #0xff\n"
        "bne .+0x4a\n"
        "mov sb, r4\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xe]\n"
        "cmp r0, r6\n"
        "blt .+0x36\n"
        "mov r3, r6\n"
        "mov r2, sl\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "str r7, [sp]\n"
        "bl FUN_0010cd8c\n"
        "mov fp, r0\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x2e4]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r0, [r0, #0x14]\n"
        ".inst.n 0x1c40\n"
        "add.w r1, r4, r4, lsl #1\n"
        "add.w r1, r1, r4, lsl #3\n"
        "ldr r2, [pc, #0x2d4]\n"
        "add.w r1, r2, r1, lsl #2\n"
        "str r0, [r1, #0x14]\n"
        "b .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
        "cmp r4, #7\n"
        "blo .-0x84\n"
        "nop \n"
        "cmp.w fp, #0xff\n"
        "bne .+0x5a\n"
        "adds.w r0, sb, #1\n"
        "beq .+0x46\n"
        "add.w r0, sb, sb, lsl #1\n"
        "add.w r0, r0, sb, lsl #3\n"
        "ldr r1, [pc, #0x2ac]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xe]\n"
        "cmp r0, r6\n"
        "bge .+0x1a\n"
        "orr.w r1, r5, r8, lsl #8\n"
        "mov.w r0, #0x138\n"
        "bl FUN_000a60c8\n"
        "ldr r0, [pc, #0x298]\n"
        "ldr r0, [r0, #0x14]\n"
        ".inst.n 0x1c40\n"
        "ldr r1, [pc, #0x290]\n"
        "str r0, [r1, #0x14]\n"
        "b .+0x28\n"
        "orr.w r1, r5, r8, lsl #8\n"
        "movw r0, #0x137\n"
        "bl FUN_000a60c8\n"
        "ldr r0, [pc, #0x280]\n"
        "ldr r0, [r0, #0x10]\n"
        ".inst.n 0x1c40\n"
        "ldr r1, [pc, #0x278]\n"
        "str r0, [r1, #0x10]\n"
        "b .+0x10\n"
        "cmp r7, #0xff\n"
        "beq .+0xc\n"
        "ldr r0, [pc, #0x270]\n"
        "ldr r0, [r0, #0xc]\n"
        ".inst.n 0x1c40\n"
        "ldr r1, [pc, #0x268]\n"
        "str r0, [r1, #0xc]\n"
        "mov r0, fp\n"
        "pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
    UNR;
}

/* 0x0810d050 (170 bytes): add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x240]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xc]; cmp r0, #0xff; beq #0x10d0f6; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldrb.w r0, [r1, r0, lsl #2]; cmp r0, r7; bne #0x10d0f6; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #4]; cmp r0, r5; bne #0x10d0f6; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; add.w r0, r1, r0, lsl #2; ldrb r1, [r0, #1]; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r2, [pc, #0x1fc]; add.w r0, r2, r0, lsl #2; ldrb r0, [r0, #0xd]; cmp r1, r0; ble #0x10d0f6; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; mov r1, r2; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xc]; cmp r0, r6; beq #0x10d0f2; orr.w r1, r5, r6, lsl #8; mov.w r0, #0x13a; bl #0xa60c8; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x1c8]; add.w r0, r1, r0, lsl #2; ldr r0, [r0, #0x28]; adds r0, r0, #1; add.w r1, r4, r4, lsl #1; add.w r1, r1, r4, lsl #3; ldr r2, [pc, #0x1b8]; add.w r1, r2, r1, lsl #2; str r0, [r1, #0x28]; mov r0, r4; bl #0x10ccfa; b #0x10d0f4; mov r8, r4; b #0x10d0fe; adds r0, r4, #1; uxtb r4, r0 */

__attribute__((noinline)) void FUN_0010d050(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x240]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xc]\n"
        "cmp r0, #0xff\n"
        "beq .+0x94\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldrb.w r0, [r1, r0, lsl #2]\n"
        "cmp r0, r7\n"
        "bne .+0x84\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #4]\n"
        "cmp r0, r5\n"
        "bne .+0x72\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r1, [r0, #1]\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r2, [pc, #0x1fc]\n"
        "add.w r0, r2, r0, lsl #2\n"
        "ldrb r0, [r0, #0xd]\n"
        "cmp r1, r0\n"
        "ble .+0x50\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "mov r1, r2\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xc]\n"
        "cmp r0, r6\n"
        "beq .+0x38\n"
        "orr.w r1, r5, r6, lsl #8\n"
        "mov.w r0, #0x13a\n"
        "bl FUN_000a60c8\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x1c8]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r0, [r0, #0x28]\n"
        ".inst.n 0x1c40\n"
        "add.w r1, r4, r4, lsl #1\n"
        "add.w r1, r1, r4, lsl #3\n"
        "ldr r2, [pc, #0x1b8]\n"
        "add.w r1, r2, r1, lsl #2\n"
        "str r0, [r1, #0x28]\n"
        "mov r0, r4\n"
        "bl FUN_0010ccfa\n"
        "b .+0x4\n"
        "mov r8, r4\n"
        "b .+0xa\n"
        ".inst.n 0x1c60\n"
        "uxtb r4, r0\n"
    );
    UNR;
}

/* 0x0810d1dc (268 bytes): movs r6, #1; ldrb r0, [r5, #0xc]; mov r2, fp; ldr r1, [sp, #4]; bl #0x10d03e; mov r4, r0; cmp r4, #0xff; beq #0x10d2e4; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0xa4]; add.w r0, r1, r0, lsl #2; ldrb r1, [r0, #1]; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r2, [pc, #0x94]; add.w r0, r2, r0, lsl #2; ldrb r0, [r0, #0xd]; subs r0, r1, r0; rsb.w r1, r6, #8; cmp r0, r1; ble #0x10d21e; rsb.w r0, r6, #8; b #0x10d240; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x74]; add.w r0, r1, r0, lsl #2; ldrb r1, [r0, #1]; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r2, [pc, #0x64]; add.w r0, r2, r0, lsl #2; ldrb r0, [r0, #0xd]; subs r0, r1, r0; uxtb r7, r0; add.w r2, r4, r4, lsl #1; add.w r2, r2, r4, lsl #3; ldr r3, [pc, #0x50]; add.w r2, r3, r2, lsl #2; ldr r3, [r2, #8]; add.w r2, r4, r4, lsl #1; add.w r2, r2, r4, lsl #3; ldr.w ip, [pc, #0x40]; add.w r2, ip, r2, lsl #2; ldrb r2, [r2, #0xd]; adds r0, r3, r2; adds r1, r5, r6; mov r2, r7; bl #0x5fb78; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r1, [pc, #0x24]; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xd]; add r0, r7; uxtb r1, r0; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; ldr r2, [pc, #0x10]; add.w r0, r2, r0, lsl #2; strb r1, [r0, #0xd]; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; b #0x10d2a4; subs r0, r7, #3; strb r6, [r6, #2]; strh r4, [r5, #8]; strb r6, [r3, #6]; mov r1, r2; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xc]; adds r0, r0, #1; add.w r1, r4, r4, lsl #1; add.w r1, r1, r4, lsl #3; add.w r1, r2, r1, lsl #2; strb r0, [r1, #0xc]; add.w r0, r4, r4, lsl #1; add.w r0, r0, r4, lsl #3; mov r1, r2; add.w r0, r1, r0, lsl #2; ldrb r0, [r0, #0xd]; add.w r1, r4, r4, lsl #1; add.w r1, r1, r4, lsl #3; add.w r1, r2, r1, lsl #2; ldrb r1, [r1, #1]; cmp r0, r1; blt #0x10d2e4; mov r0, r4; bl #0x10d106; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_0010d1dc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r6, #1\n"
        "ldrb r0, [r5, #0xc]\n"
        "mov r2, fp\n"
        "ldr r1, [sp, #4]\n"
        "bl FUN_0010d03e\n"
        "mov r4, r0\n"
        "cmp r4, #0xff\n"
        "beq .+0xf8\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0xa4]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r1, [r0, #1]\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r2, [pc, #0x94]\n"
        "add.w r0, r2, r0, lsl #2\n"
        "ldrb r0, [r0, #0xd]\n"
        "subs r0, r1, r0\n"
        "rsb.w r1, r6, #8\n"
        "cmp r0, r1\n"
        "ble .+0x8\n"
        "rsb.w r0, r6, #8\n"
        "b .+0x24\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x74]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r1, [r0, #1]\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r2, [pc, #0x64]\n"
        "add.w r0, r2, r0, lsl #2\n"
        "ldrb r0, [r0, #0xd]\n"
        "subs r0, r1, r0\n"
        "uxtb r7, r0\n"
        "add.w r2, r4, r4, lsl #1\n"
        "add.w r2, r2, r4, lsl #3\n"
        "ldr r3, [pc, #0x50]\n"
        "add.w r2, r3, r2, lsl #2\n"
        "ldr r3, [r2, #8]\n"
        "add.w r2, r4, r4, lsl #1\n"
        "add.w r2, r2, r4, lsl #3\n"
        "ldr.w ip, [pc, #0x40]\n"
        "add.w r2, ip, r2, lsl #2\n"
        "ldrb r2, [r2, #0xd]\n"
        "adds r0, r3, r2\n"
        "adds r1, r5, r6\n"
        "mov r2, r7\n"
        "bl FUN_0005fb78\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r1, [pc, #0x24]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xd]\n"
        "add r0, r7\n"
        "uxtb r1, r0\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "ldr r2, [pc, #0x10]\n"
        "add.w r0, r2, r0, lsl #2\n"
        "strb r1, [r0, #0xd]\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "b .+0xa\n"
        ".inst.n 0x1ef8\n"
        "strb r6, [r6, #2]\n"
        "strh r4, [r5, #8]\n"
        "strb r6, [r3, #6]\n"
        "mov r1, r2\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xc]\n"
        ".inst.n 0x1c40\n"
        "add.w r1, r4, r4, lsl #1\n"
        "add.w r1, r1, r4, lsl #3\n"
        "add.w r1, r2, r1, lsl #2\n"
        "strb r0, [r1, #0xc]\n"
        "add.w r0, r4, r4, lsl #1\n"
        "add.w r0, r0, r4, lsl #3\n"
        "mov r1, r2\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldrb r0, [r0, #0xd]\n"
        "add.w r1, r4, r4, lsl #1\n"
        "add.w r1, r1, r4, lsl #3\n"
        "add.w r1, r2, r1, lsl #2\n"
        "ldrb r1, [r1, #1]\n"
        "cmp r0, r1\n"
        "blt .+0x8\n"
        "mov r0, r4\n"
        "bl FUN_0010d106\n"
        "pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
    UNR;
}

/* 0x0810d2f6 (12 bytes): movs r0, #5; uxtb r2, r0; movs r0, #0; ldr r4, [pc, #0x3d8]; str r0, [r4]; cbz r3, #0x10d30c */

__attribute__((noinline)) void FUN_0010d2f6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #5\n"
        "uxtb r2, r0\n"
        "movs r0, #0\n"
        "ldr r4, [pc, #0x3d8]\n"
        "str r0, [r4]\n"
        "cbz r3, .+0xc\n"
    );
    UNR;
}

/* 0x0810d440 (338 bytes): ldr r0, [pc, #0x2b8]; ldr r0, [r0, #8]; ldr r1, [pc, #0x2b4]; ldr r1, [r1, #0x14]; ldr r2, [pc, #0x2b0]; ldr r2, [r2, #0x10]; ldr r3, [pc, #0x2ac]; ldr r3, [r3, #0xc]; strd r3, r2, [sp]; strd r1, r0, [sp, #8]; ldr r0, [pc, #0x2a0]; ldr r2, [pc, #0x284]; adds r2, #0x4c; movs r1, #0xff; ldr r3, [r0, #4]; ldr r0, [pc, #0x280]; bl #0xd4f04; b #0x10d5d6; ldr r2, [pc, #0x274]; adds r2, #0x9c; movs r1, #0xff; ldr r0, [pc, #0x270]; bl #0xd4f04; b #0x10d5d6; ldr r0, [pc, #0x2a0]; ldrb r0, [r0]; bl #0x10cd46; mov r4, r0; ldr r0, [pc, #0x298]; ldrb r0, [r0]; add.w r1, r0, r0, lsl #1; add.w r0, r1, r0, lsl #3; ldr r1, [pc, #0x24c]; add.w r0, r1, r0, lsl #2; ldr r1, [r0, #0x28]; ldr r0, [pc, #0x284]; ldrb r0, [r0]; add.w r2, r0, r0, lsl #1; add.w r0, r2, r0, lsl #3; ldr r2, [pc, #0x238]; add.w r0, r2, r0, lsl #2; ldr r0, [r0, #0x24]; ldr r2, [pc, #0x270]; ldrb r2, [r2]; add.w r3, r2, r2, lsl #1; add.w r2, r3, r2, lsl #3; ldr r3, [pc, #0x224]; add.w r2, r3, r2, lsl #2; ldr r2, [r2, #0x20]; ldr r3, [pc, #0x25c]; ldrb r3, [r3]; add.w r6, r3, r3, lsl #1; add.w r3, r6, r3, lsl #3; ldr r6, [pc, #0x210]; add.w r3, r6, r3, lsl #2; ldr r3, [r3, #0x1c]; strd r3, r2, [sp, #0x2c]; strd r0, r1, [sp, #0x34]; ldr r0, [pc, #0x240]; ldrb r0, [r0]; add.w r1, r0, r0, lsl #1; add.w r0, r1, r0, lsl #3; mov r1, r6; add.w r0, r1, r0, lsl #2; ldr r1, [r0, #0x18]; ldr r0, [pc, #0x22c]; ldrb r0, [r0]; add.w r2, r0, r0, lsl #1; add.w r0, r2, r0, lsl #3; mov r2, r6; add.w r0, r2, r0, lsl #2; ldr r0, [r0, #0x14]; ldr r2, [pc, #0x218]; ldrb r2, [r2]; add.w r3, r2, r2, lsl #1; add.w r2, r3, r2, lsl #3; mov r3, r6; add.w r2, r3, r2, lsl #2; ldrb r2, [r2, #1]; ldr r3, [pc, #0x204]; ldrb r3, [r3]; add.w r6, r3, r3, lsl #1; add.w r3, r6, r3, lsl #3; ldr r6, [pc, #0x1b8]; add.w r3, r6, r3, lsl #2; ldrb r3, [r3, #0xc]; strd r3, r2, [sp, #0x1c]; strd r0, r1, [sp, #0x24]; ldr r0, [pc, #0x1e8]; ldrb r0, [r0]; add.w r1, r0, r0, lsl #1; add.w r0, r1, r0, lsl #3; mov r1, r6; ldrb.w r1, [r1, r0, lsl #2]; ldr r0, [pc, #0x1d4]; ldrb r0, [r0]; add.w r2, r0, r0, lsl #1; add.w r0, r2, r0, lsl #3; mov r2, r6; add.w r0, r2, r0, lsl #2; ldrb r2, [r0, #2]; ldr r0, [pc, #0x1c0]; ldrb r0, [r0]; add.w r3, r0, r0, lsl #1; add.w r0, r3, r0, lsl #3; mov r3, r6; add.w r0, r3, r0, lsl #2; ldrb r0, [r0, #4]; add.w r3, r4, r4, lsl #2; ldr r6, [pc, #0x1ac]; add r3, r6; strd r3, r0, [sp, #0xc]; strd r2, r1, [sp, #0x14]; ldr r0, [pc, #0x19c]; ldrb r0, [r0]; add.w r1, r0, r0, lsl #1; add.w r0, r1, r0, lsl #3; ldr r1, [pc, #0x150]; add.w r0, r1, r0, lsl #2; ldr r0, [r0, #0x10]; cbz r0, #0x10d596 */

__attribute__((noinline)) void FUN_0010d440(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x2b8]\n"
        "ldr r0, [r0, #8]\n"
        "ldr r1, [pc, #0x2b4]\n"
        "ldr r1, [r1, #0x14]\n"
        "ldr r2, [pc, #0x2b0]\n"
        "ldr r2, [r2, #0x10]\n"
        "ldr r3, [pc, #0x2ac]\n"
        "ldr r3, [r3, #0xc]\n"
        "strd r3, r2, [sp]\n"
        "strd r1, r0, [sp, #8]\n"
        "ldr r0, [pc, #0x2a0]\n"
        "ldr r2, [pc, #0x284]\n"
        "adds r2, #0x4c\n"
        "movs r1, #0xff\n"
        "ldr r3, [r0, #4]\n"
        "ldr r0, [pc, #0x280]\n"
        "bl FUN_000d4f04\n"
        "b .+0x16e\n"
        "ldr r2, [pc, #0x274]\n"
        "adds r2, #0x9c\n"
        "movs r1, #0xff\n"
        "ldr r0, [pc, #0x270]\n"
        "bl FUN_000d4f04\n"
        "b .+0x160\n"
        "ldr r0, [pc, #0x2a0]\n"
        "ldrb r0, [r0]\n"
        "bl FUN_0010cd46\n"
        "mov r4, r0\n"
        "ldr r0, [pc, #0x298]\n"
        "ldrb r0, [r0]\n"
        "add.w r1, r0, r0, lsl #1\n"
        "add.w r0, r1, r0, lsl #3\n"
        "ldr r1, [pc, #0x24c]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r1, [r0, #0x28]\n"
        "ldr r0, [pc, #0x284]\n"
        "ldrb r0, [r0]\n"
        "add.w r2, r0, r0, lsl #1\n"
        "add.w r0, r2, r0, lsl #3\n"
        "ldr r2, [pc, #0x238]\n"
        "add.w r0, r2, r0, lsl #2\n"
        "ldr r0, [r0, #0x24]\n"
        "ldr r2, [pc, #0x270]\n"
        "ldrb r2, [r2]\n"
        "add.w r3, r2, r2, lsl #1\n"
        "add.w r2, r3, r2, lsl #3\n"
        "ldr r3, [pc, #0x224]\n"
        "add.w r2, r3, r2, lsl #2\n"
        "ldr r2, [r2, #0x20]\n"
        "ldr r3, [pc, #0x25c]\n"
        "ldrb r3, [r3]\n"
        "add.w r6, r3, r3, lsl #1\n"
        "add.w r3, r6, r3, lsl #3\n"
        "ldr r6, [pc, #0x210]\n"
        "add.w r3, r6, r3, lsl #2\n"
        "ldr r3, [r3, #0x1c]\n"
        "strd r3, r2, [sp, #0x2c]\n"
        "strd r0, r1, [sp, #0x34]\n"
        "ldr r0, [pc, #0x240]\n"
        "ldrb r0, [r0]\n"
        "add.w r1, r0, r0, lsl #1\n"
        "add.w r0, r1, r0, lsl #3\n"
        "mov r1, r6\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r1, [r0, #0x18]\n"
        "ldr r0, [pc, #0x22c]\n"
        "ldrb r0, [r0]\n"
        "add.w r2, r0, r0, lsl #1\n"
        "add.w r0, r2, r0, lsl #3\n"
        "mov r2, r6\n"
        "add.w r0, r2, r0, lsl #2\n"
        "ldr r0, [r0, #0x14]\n"
        "ldr r2, [pc, #0x218]\n"
        "ldrb r2, [r2]\n"
        "add.w r3, r2, r2, lsl #1\n"
        "add.w r2, r3, r2, lsl #3\n"
        "mov r3, r6\n"
        "add.w r2, r3, r2, lsl #2\n"
        "ldrb r2, [r2, #1]\n"
        "ldr r3, [pc, #0x204]\n"
        "ldrb r3, [r3]\n"
        "add.w r6, r3, r3, lsl #1\n"
        "add.w r3, r6, r3, lsl #3\n"
        "ldr r6, [pc, #0x1b8]\n"
        "add.w r3, r6, r3, lsl #2\n"
        "ldrb r3, [r3, #0xc]\n"
        "strd r3, r2, [sp, #0x1c]\n"
        "strd r0, r1, [sp, #0x24]\n"
        "ldr r0, [pc, #0x1e8]\n"
        "ldrb r0, [r0]\n"
        "add.w r1, r0, r0, lsl #1\n"
        "add.w r0, r1, r0, lsl #3\n"
        "mov r1, r6\n"
        "ldrb.w r1, [r1, r0, lsl #2]\n"
        "ldr r0, [pc, #0x1d4]\n"
        "ldrb r0, [r0]\n"
        "add.w r2, r0, r0, lsl #1\n"
        "add.w r0, r2, r0, lsl #3\n"
        "mov r2, r6\n"
        "add.w r0, r2, r0, lsl #2\n"
        "ldrb r2, [r0, #2]\n"
        "ldr r0, [pc, #0x1c0]\n"
        "ldrb r0, [r0]\n"
        "add.w r3, r0, r0, lsl #1\n"
        "add.w r0, r3, r0, lsl #3\n"
        "mov r3, r6\n"
        "add.w r0, r3, r0, lsl #2\n"
        "ldrb r0, [r0, #4]\n"
        "add.w r3, r4, r4, lsl #2\n"
        "ldr r6, [pc, #0x1ac]\n"
        "add r3, r6\n"
        "strd r3, r0, [sp, #0xc]\n"
        "strd r2, r1, [sp, #0x14]\n"
        "ldr r0, [pc, #0x19c]\n"
        "ldrb r0, [r0]\n"
        "add.w r1, r0, r0, lsl #1\n"
        "add.w r0, r1, r0, lsl #3\n"
        "ldr r1, [pc, #0x150]\n"
        "add.w r0, r1, r0, lsl #2\n"
        "ldr r0, [r0, #0x10]\n"
        "cbz r0, .+0x6\n"
    );
    UNR;
}

/* 0x0810dd16 (108 bytes): cmp.w r1, #-0x41000000; bls #0x10dd2c; vmov r1, s1; cmp.w r0, r1, lsl #1; blo #0x10dd2c; vsub.f32 s16, s16, s0; b #0x10dd44; vmov r1, s1; cmp.w r1, #0x3f000000; blt #0x10dd44; vmov r1, s1; cmp.w r0, r1, lsl #1; blo #0x10dd44; vadd.f32 s16, s16, s0; vmov r1, s16; cmp.w r1, #0x4f000000; ble #0x10dd58; vmov r1, s16; cmp.w r0, r1, lsl #1; bhs #0x10dd6c; vmov r1, s16; cmp.w r1, #-0x31000000; bls #0x10dd72; vmov r1, s16; cmp.w r0, r1, lsl #1; blo #0x10dd72; movs r0, #1; bl #0x10ab6e; vmov r0, s16; vpop {d8}; pop.w {r4, lr}; b.w #0x10f66a */

__attribute__((noinline)) void FUN_0010dd16(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp.w r1, #-0x41000000\n"
        "bls .+0x12\n"
        ".inst.w 0xee101a90\n"
        "cmp.w r0, r1, lsl #1\n"
        "blo .+0x8\n"
        ".inst.w 0xee388a40\n"
        "b .+0x1a\n"
        ".inst.w 0xee101a90\n"
        "cmp.w r1, #0x3f000000\n"
        "blt .+0x10\n"
        ".inst.w 0xee101a90\n"
        "cmp.w r0, r1, lsl #1\n"
        "blo .+0x6\n"
        ".inst.w 0xee388a00\n"
        ".inst.w 0xee181a10\n"
        "cmp.w r1, #0x4f000000\n"
        "ble .+0xc\n"
        ".inst.w 0xee181a10\n"
        "cmp.w r0, r1, lsl #1\n"
        "bhs .+0x16\n"
        ".inst.w 0xee181a10\n"
        "cmp.w r1, #-0x31000000\n"
        "bls .+0x12\n"
        ".inst.w 0xee181a10\n"
        "cmp.w r0, r1, lsl #1\n"
        "blo .+0x8\n"
        "movs r0, #1\n"
        "bl FUN_0010ab6e\n"
        ".inst.w 0xee180a10\n"
        ".inst.w 0xecbd8b02\n"
        "pop.w {r4, lr}\n"
        "b.w .+0x18ec\n"
    );
    UNR;
}

/* 0x0810e218 (16 bytes): bl #0xab83c; mov r6, r0; ldr r0, [r0]; mov r1, sp; ldr r2, [r0, #0x78]; mov r0, r6; blx r2 */

__attribute__((noinline)) void FUN_0010e218(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000ab83c();
    register uint32_t c = CALL0(FUN_000ab83c);
    register uint32_t r6v = PIN("r6", c); (void)r6v;
    register uint32_t d0 = POOL("r0", "ldr r0, [r0]"); (void)d0;
    register uint32_t s0 = POOL("r1", "mov r1, sp"); (void)s0;
    register uint32_t v2 = POOL("r2", "ldr r2, [r0, #0x78]"); (void)v2;
    register uint32_t r0v = PIN("r0", (uint32_t)od_r6); (void)r0v;
    __asm volatile("blx r2");
    UNR;
}

/* 0x0810e5cc (4 bytes): ldr r0, [r4, #4]; cbnz r0, #0x10e5d4 */

/* 0x0810e674 (4 bytes): ldrb r0, [r4, #9]; cbz r0, #0x10e682 */


/* 0x0810e9d0 (42 bytes): adr r0, #0x104; bl #0xe1420; movs r0, #0; add sp, #0x14; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}; sub.w r5, r5, #0x8000000; add.w r0, r5, sb; sub.w sl, r0, #1; bl #0xab300; mov r7, r0; ldr r0, [r0]; mov r1, sl; ldr r2, [r0, #0x20]; mov r0, r7; blx r2 */

__attribute__((noinline)) void FUN_0010e9d0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000e1420();
    register uint32_t a0 = POOL("r0", "adr r0, .+0x108");
    register uint32_t c1 = CALL0(FUN_000e1420);
    PIN("r0", 0u);
    EPILOGUE("add sp, #0x14");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
    EPILOGUE("sub.w r5, r5, #0x8000000\n add.w r0, r5, sb\n sub.w sl, r0, #1\n bl FUN_000ab300\n mov r7, r0\n ldr r0, [r0]\n mov r1, sl\n ldr r2, [r0, #0x20]\n mov r0, r7\n blx r2");
    UNR;
}

/* 0x0810f5cc (22 bytes): ldr.w r0, [r3, #0x107]; mov r2, r6; mov r1, r4; add r3, r0; mov r0, r5; pop.w {r4, r5, r6, lr}; addw r3, r3, #0x107; bx r3 */

__attribute__((noinline)) void FUN_0010f5cc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr.w r0, [r3, #0x107]\n"
        "mov r2, r6\n"
        "mov r1, r4\n"
        "add r3, r0\n"
        "mov r0, r5\n"
        "pop.w {r4, r5, r6, lr}\n"
        "addw r3, r3, #0x107\n"
        "bx r3\n"
    );
    UNR;
}

/* 0x0810f654 (22 bytes): movs r3, #0; strh r3, [r1]; nop ; b #0x10f664; ldrb r5, [r0], #1; strb r5, [r4, r3]; adds r3, r3, #1; cmp r3, r2; blt #0x10f65c; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_0010f654(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r3, #0\n"
        "strh r3, [r1]\n"
        "nop \n"
        "b .+0xa\n"
        "ldrb r5, [r0], #1\n"
        "strb r5, [r4, r3]\n"
        ".inst.n 0x1c5b\n"
        "cmp r3, r2\n"
        "blt .-0xa\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x0810f6b0 (22 bytes): cmp.w r3, #-1; it hs; lslshs.w ip, r0, #8; and r0, r0, #0x80000000; it hi; orrhi r0, r0, #0x3f800000; bx lr */

__attribute__((noinline)) void FUN_0010f6b0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cmp.w r3, #-1\nit hs\nlslshs.w ip, r0, #8");
    register uint32_t m = PIN("r0", a0 & 0x80000000u);
    (void)m;
    EPILOGUE("it hi\norrhi r0, r0, #0x3f800000");
}

/* 0x0810f846 (12 bytes): ldr r0, [r4]; ldr r1, [r0, #0xc]; mov r0, r4; blx r1; movs r0, #0; b #0x10f828 */

__attribute__((noinline)) void FUN_0010f846(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [r4]\n"
        "ldr r1, [r0, #0xc]\n"
        "mov r0, r4\n"
        "blx r1\n"
        "movs r0, #0\n"
        "b .-0x28\n"
    );
    UNR;
}

/* 0x0810fab8 (48 bytes): mov r3, r4; mov r2, r8; mov r1, r7; mov r0, r6; bl #0x10ea62; mov sb, r0; mov r0, sb; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; adds.w r0, r0, r5, ror #30; ldr r6, [pc, #0x11c]; strh r3, [r2, r5]; rsbs r0, r1, #0; lsls r2, r0, #1; adds.w r0, r4, r5, ror #30; add.w r0, ip, r5, ror #30; adds.w r0, r8, r5, ror #30; str r3, [sp, #0x380]; movs r4, r0 */

__attribute__((noinline)) void FUN_0010fab8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r3, r4\n"
        "mov r2, r8\n"
        "mov r1, r7\n"
        "mov r0, r6\n"
        "bl FUN_0010ea62\n"
        "mov sb, r0\n"
        "mov r0, sb\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "adds.w r0, r0, r5, ror #30\n"
        "ldr r6, [pc, #0x11c]\n"
        "strh r3, [r2, r5]\n"
        "rsbs r0, r1, #0\n"
        "lsls r2, r0, #1\n"
        "adds.w r0, r4, r5, ror #30\n"
        "add.w r0, ip, r5, ror #30\n"
        "adds.w r0, r8, r5, ror #30\n"
        "str r3, [sp, #0x380]\n"
        "movs r4, r0\n"
    );
    UNR;
}

/* 0x0810fb86 (14 bytes): adr r1, #0x3d8; mov r0, r5; bl #0xa8fa6; str r0, [r4, #8]; ldr r0, [r4, #8]; cbnz r0, #0x10fb9a */

__attribute__((noinline)) void FUN_0010fb86(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adr r1, .+0x3dc\n"
        "mov r0, r5\n"
        "bl FUN_000a8fa6\n"
        "str r0, [r4, #8]\n"
        "ldr r0, [r4, #8]\n"
        "cbnz r0, .+0x8\n"
    );
    UNR;
}

/* 0x0810fc36 (2 bytes): cbz r6, #0x10fc56 */

__attribute__((noinline)) void FUN_0010fc36(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbz r6, .+0x20");
    UNR;
}

/* 0x0810fcc2 (12 bytes): subs r0, r5, r4; pop.w {r4, r5, r6, r7, r8, pc}; ldr.w r1, [r0, #0x120]; cbz r1, #0x10fcec */

__attribute__((noinline)) void FUN_0010fcc2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "subs r0, r5, r4\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "ldr.w r1, [r0, #0x120]\n"
        "cbz r1, .+0x20\n"
    );
    UNR;
}

/* 0x0810fd36 (84 bytes): movs r2, #0; add.w r2, r2, r5, lsl #1; ldr.w r1, [r4, #0x388]; ldrb r0, [r1, r2]; bl #0x11067c; mov r6, r0; cmp r6, #0xf; ble #0x10fd54; movs r0, #1; strb.w r0, [r4, #0x390]; b #0x10fd8e; lsls r0, r6, #0x1c; lsr.w r8, r0, #0x18; movs r2, #1; add.w r2, r2, r5, lsl #1; ldr.w r1, [r4, #0x388]; ldrb r0, [r1, r2]; bl #0x11067c; mov r6, r0; cmp r6, #0xf; ble #0x10fd78; movs r0, #1; strb.w r0, [r4, #0x390]; b #0x10fd8e; add.w r0, r8, r6; uxtb r0, r0; ldr.w r1, [r4, #0x388]; strb r0, [r1, r5]; add r0, r7; uxtb r7, r0; adds r5, r5, #1 */

__attribute__((noinline)) void FUN_0010fd36(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r2, #0\n"
        "add.w r2, r2, r5, lsl #1\n"
        "ldr.w r1, [r4, #0x388]\n"
        "ldrb r0, [r1, r2]\n"
        ".inst.w 0xf000fc9b\n"
        "mov r6, r0\n"
        "cmp r6, #0xf\n"
        "ble .+0xa\n"
        "movs r0, #1\n"
        "strb.w r0, [r4, #0x390]\n"
        "b .+0x3c\n"
        "lsls r0, r6, #0x1c\n"
        "lsr.w r8, r0, #0x18\n"
        "movs r2, #1\n"
        "add.w r2, r2, r5, lsl #1\n"
        "ldr.w r1, [r4, #0x388]\n"
        "ldrb r0, [r1, r2]\n"
        ".inst.w 0xf000fc89\n"
        "mov r6, r0\n"
        "cmp r6, #0xf\n"
        "ble .+0xa\n"
        "movs r0, #1\n"
        "strb.w r0, [r4, #0x390]\n"
        "b .+0x18\n"
        "add.w r0, r8, r6\n"
        "uxtb r0, r0\n"
        "ldr.w r1, [r4, #0x388]\n"
        "strb r0, [r1, r5]\n"
        "add r0, r7\n"
        "uxtb r7, r0\n"
        ".inst.n 0x1c6d\n"
    );
    UNR;
}

/* 0x0810fe74 (8 bytes): ldrb.w r0, [r4, #0x390]; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

/* 0x081100ac (16 bytes): ldrb.w r0, [r4, #0x390]; pop.w {r2, r3, r4, r5, r6, r7, r8, pc}; ldr r1, [sp, #0x388]; lsrs r2, r2, #0x20; ldr r1, [sp, #0x360]; lsrs r2, r2, #0x20 */

__attribute__((noinline)) void FUN_001100ac(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r0, [r4, #0x390]\n"
        "pop.w {r2, r3, r4, r5, r6, r7, r8, pc}\n"
        "ldr r1, [sp, #0x388]\n"
        "lsrs r2, r2, #0x20\n"
        "ldr r1, [sp, #0x360]\n"
        "lsrs r2, r2, #0x20\n"
    );
    UNR;
}

/* 0x08110436 (6 bytes): ldr r1, [r4, #0x20]; mov r0, r7; blx r1 */

/* 0x0811050c (6 bytes): ldr r1, [r4, #0x20]; mov r0, r8; blx r1 */

/* 0x08110604 (22 bytes): movs r3, #0; str r3, [r1]; subs r3, r2, #1; b #0x110614; ldrb r5, [r0], #1; strb r5, [r4, r3]; subs r3, r3, #1; cmp r3, #0; bge #0x11060c; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_00110604(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r3, #0\n"
        "str r3, [r1]\n"
        ".inst.n 0x1e53\n"
        "b .+0xa\n"
        "ldrb r5, [r0], #1\n"
        "strb r5, [r4, r3]\n"
        ".inst.n 0x1e5b\n"
        "cmp r3, #0\n"
        "bge .-0xa\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x08110626 (22 bytes): movs r3, #0; strh r3, [r1]; subs r3, r2, #1; b #0x110636; ldrb r5, [r0], #1; strb r5, [r4, r3]; subs r3, r3, #1; cmp r3, #0; bge #0x11062e; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_00110626(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r3, #0\n"
        "strh r3, [r1]\n"
        ".inst.n 0x1e53\n"
        "b .+0xa\n"
        "ldrb r5, [r0], #1\n"
        "strb r5, [r4, r3]\n"
        ".inst.n 0x1e5b\n"
        "cmp r3, #0\n"
        "bge .-0xa\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x081106a8 (22 bytes): mov r1, r2; b #0x1106b8; adds r4, r3, r1; ldrb r4, [r4, #-0x1]; strb r4, [r0], #1; subs r1, r1, #1; cmp r1, #0; bgt #0x1106ac; pop {r1, r2, r3, r4, pc} */

__attribute__((noinline)) void FUN_001106a8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r1, r2\n"
        "b .+0xe\n"
        "adds r4, r3, r1\n"
        "ldrb r4, [r4, #-0x1]\n"
        "strb r4, [r0], #1\n"
        ".inst.n 0x1e49\n"
        "cmp r1, #0\n"
        "bgt .-0xe\n"
        "pop {r1, r2, r3, r4, pc}\n"
    );
    UNR;
}

/* 0x081106fc (22 bytes): ldr.w r0, [r3, #0x103]; mov r2, r6; mov r1, r4; add r3, r0; mov r0, r5; pop.w {r4, r5, r6, lr}; addw r3, r3, #0x103; bx r3 */

__attribute__((noinline)) void FUN_001106fc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr.w r0, [r3, #0x103]\n"
        "mov r2, r6\n"
        "mov r1, r4\n"
        "add r3, r0\n"
        "mov r0, r5\n"
        "pop.w {r4, r5, r6, lr}\n"
        "addw r3, r3, #0x103\n"
        "bx r3\n"
    );
    UNR;
}

/* 0x0811075e (22 bytes): subw lr, pc, #9; ldm.w sl!, {r0, r1, r2, r3}; tst.w r3, #1; it ne; subne r3, r7, r3; orr r3, r3, #1; bx r3 */

__attribute__((noinline)) void FUN_0011075e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "subw lr, pc, #9\n"
        "ldm.w sl!, {r0, r1, r2, r3}\n"
        "tst.w r3, #1\n"
        "it ne\n"
        "subne r3, r7, r3\n"
        "orr r3, r3, #1\n"
        "bx r3\n"
    );
    UNR;
}

/* 0x08110866 (8 bytes): nop ; ldr r0, [pc, #0x80]; ldrb r0, [r0]; cbnz r0, #0x110872 */

__attribute__((noinline)) void FUN_00110866(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("nop");
    register uint32_t v1 = POOL("r0", "ldr r0, [pc, #0x80]");
    register uint32_t v2 = PIN("r0", *(uint8_t *)(v1 + 0x0));
    EPILOGUE("cbnz r0, .+0x6");
    UNR;
}

/* 0x081109a8 (14 bytes): ldr r0, [pc, #0xe8]; ldr r0, [r0]; ldr r0, [r0]; ldr r1, [r0, #0x1c]; ldr r0, [pc, #0xe0]; ldr r0, [r0]; blx r1 */

__attribute__((noinline)) void FUN_001109a8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t p = POOL("r0", "ldr r0, [pc, #0xe8]");
    p = PIN("r0", *(volatile uint32_t *)p);
    p = PIN("r0", *(volatile uint32_t *)p);
    register uint32_t f = PIN("r1", *(volatile uint32_t *)(p + 0x1c));
    register uint32_t a = POOL("r0", "ldr r0, [pc, #0xe0]");
    a = PIN("r0", *(volatile uint32_t *)a);
    (void)a; (void)f;
    __asm volatile("blx r1");
    UNR;
}

/* 0x08110b34 (4 bytes): ldr r0, [pc, #0x94]; bx lr */

/* FUN_00110b34: ldr r0, [pc, #0x94]; bx lr */
uint32_t FUN_00110b34(void) { return POOL("r0", "ldr r0, [pc, #0x94]"); }

/* 0x08110ec8 (102 bytes): add.w r0, r4, #0x14; ldrb r7, [r5, r2]; mov r1, r0; movw ip, #0x1002; ldrh.w ip, [ip, r1]; sub.w ip, ip, #1; movw r8, #0x1004; ldrh.w r8, [r8, r1]; and.w ip, ip, r8; mov r0, r1; mov.w r8, #0x1000; ldrh.w r8, [r8, r1]; cmp ip, r8; bne #0x110efc; mov.w ip, #1; b #0x110f00; mov.w ip, #0; cmp.w ip, #0; beq #0x110f0a; movs r1, #0; b #0x110f2c; mov.w r1, #0x1000; ldrh r3, [r1, r0]; mov r1, r3; add.w ip, r3, #1; uxth.w r3, ip; strb r7, [r0, r1]; movw r1, #0x1004; ldrh r1, [r1, r0]; ands r3, r1; mov.w r1, #0x1000; strh r3, [r1, r0]; movs r1, #1; cbnz r1, #0x110f30 */

__attribute__((noinline)) void FUN_00110ec8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, #0x14\n"
        "ldrb r7, [r5, r2]\n"
        "mov r1, r0\n"
        "movw ip, #0x1002\n"
        "ldrh.w ip, [ip, r1]\n"
        "sub.w ip, ip, #1\n"
        "movw r8, #0x1004\n"
        "ldrh.w r8, [r8, r1]\n"
        "and.w ip, ip, r8\n"
        "mov r0, r1\n"
        "mov.w r8, #0x1000\n"
        "ldrh.w r8, [r8, r1]\n"
        ".inst.n 0x45c4\n"
        "bne .+0x8\n"
        "mov.w ip, #1\n"
        "b .+0x6\n"
        "mov.w ip, #0\n"
        "cmp.w ip, #0\n"
        "beq .+0x6\n"
        "movs r1, #0\n"
        "b .+0x24\n"
        "mov.w r1, #0x1000\n"
        "ldrh r3, [r1, r0]\n"
        "mov r1, r3\n"
        "add.w ip, r3, #1\n"
        "uxth.w r3, ip\n"
        "strb r7, [r0, r1]\n"
        "movw r1, #0x1004\n"
        "ldrh r1, [r1, r0]\n"
        "ands r3, r1\n"
        "mov.w r1, #0x1000\n"
        "strh r3, [r1, r0]\n"
        "movs r1, #1\n"
        "cbnz r1, .+0x4\n"
    );
    UNR;
}

/* 0x08110f4c (88 bytes): add.w r0, r4, #0x14; adds r7, r5, r1; mov r2, r0; mov.w ip, #0x1000; ldrh.w r8, [ip, r2]; mov r0, r2; movw ip, #0x1002; ldrh.w ip, [ip, r2]; cmp r8, ip; bne #0x110f70; mov.w ip, #1; b #0x110f74; mov.w ip, #0; cmp.w ip, #0; beq #0x110f7e; movs r2, #0; b #0x110fa2; movw r2, #0x1002; ldrh r3, [r2, r0]; mov r2, r3; add.w ip, r3, #1; uxth.w r3, ip; ldrb r2, [r0, r2]; strb r2, [r7]; movw r2, #0x1004; ldrh r2, [r2, r0]; ands r3, r2; movw r2, #0x1002; strh r3, [r2, r0]; movs r2, #1; cbnz r2, #0x110fa6 */

__attribute__((noinline)) void FUN_00110f4c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r4, #0x14\n"
        "adds r7, r5, r1\n"
        "mov r2, r0\n"
        "mov.w ip, #0x1000\n"
        "ldrh.w r8, [ip, r2]\n"
        "mov r0, r2\n"
        "movw ip, #0x1002\n"
        "ldrh.w ip, [ip, r2]\n"
        ".inst.n 0x45e0\n"
        "bne .+0x8\n"
        "mov.w ip, #1\n"
        "b .+0x6\n"
        "mov.w ip, #0\n"
        "cmp.w ip, #0\n"
        "beq .+0x6\n"
        "movs r2, #0\n"
        "b .+0x26\n"
        "movw r2, #0x1002\n"
        "ldrh r3, [r2, r0]\n"
        "mov r2, r3\n"
        "add.w ip, r3, #1\n"
        "uxth.w r3, ip\n"
        "ldrb r2, [r0, r2]\n"
        "strb r2, [r7]\n"
        "movw r2, #0x1004\n"
        "ldrh r2, [r2, r0]\n"
        "ands r3, r2\n"
        "movw r2, #0x1002\n"
        "strh r3, [r2, r0]\n"
        "movs r2, #1\n"
        "cbnz r2, .+0x4\n"
    );
    UNR;
}

/* 0x0811110e (38 bytes): pop {r4, r5, r6, pc}; cmp r4, #0x1d; bne #0x111118; movs r0, #3; b #0x11110e; cmp r4, #0x1c; bne #0x111120; movs r0, #4; b #0x11110e; cmp r4, #0x16; bne #0x111128; movs r0, #0; b #0x11110e; cmp r4, #0x17; bne #0x111130; movs r0, #1; b #0x11110e; movs r0, #5; b #0x11110e */

__attribute__((noinline)) void FUN_0011110e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "pop {r4, r5, r6, pc}\n"
        "cmp r4, #0x1d\n"
        "bne .+0x6\n"
        "movs r0, #3\n"
        "b .-0x8\n"
        "cmp r4, #0x1c\n"
        "bne .+0x6\n"
        "movs r0, #4\n"
        "b .-0x10\n"
        "cmp r4, #0x16\n"
        "bne .+0x6\n"
        "movs r0, #0\n"
        "b .-0x18\n"
        "cmp r4, #0x17\n"
        "bne .+0x6\n"
        "movs r0, #1\n"
        "b .-0x20\n"
        "movs r0, #5\n"
        "b .-0x24\n"
    );
    UNR;
}

/* 0x08111316 (34 bytes): bl #0xaafac; mov sb, r0; movs r1, #0; str r1, [sp, #8]; movs r0, #1; str r1, [sp, #0xc]; str r0, [sp]; ldr.w r0, [sb]; mov r2, r1; mov r3, r1; ldr.w ip, [r0, #0x14]; add r1, sp, #8; mov r0, sb; blx ip */

__attribute__((noinline)) void FUN_00111316(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    CALL0R("0xf799fe49");
    EPILOGUE("mov sb, r0\nmovs r1, #0\nstr r1, [sp, #8]\nmovs r0, #1\nstr r1, [sp, #0xc]\nstr r0, [sp]\nldr.w r0, [sb]\nmov r2, r1\nmov r3, r1\nldr.w ip, [r0, #0x14]\nadd r1, sp, #8\nmov r0, sb\nblx ip");
    UNR;
}

/* 0x081118ca (154 bytes): ldr r0, [sp, #0x48]; cmp r0, #2; bne #0x1118de; ldr r2, [pc, #0x14c]; ldr r0, [pc, #0x15c]; ldr r1, [sp, #0x4c]; bl #0xc8074; ldr r1, [pc, #0x150]; strb r0, [r1]; ldr r0, [sp, #0x48]; cmp r0, #3; bne #0x1118ee; ldr r0, [pc, #0x138]; bl #0xc7eb8; ldr r1, [pc, #0x140]; strb r0, [r1]; ldr r0, [sp, #0x48]; cmp r0, #4; bne #0x111902; ldr r2, [pc, #0x128]; ldr r0, [pc, #0x13c]; ldr r1, [sp, #0x4c]; bl #0xc7fce; ldr r1, [pc, #0x12c]; strb r0, [r1]; ldr r0, [sp, #0x48]; cmp r0, #5; bne #0x111914; ldr r1, [pc, #0x114]; add r0, sp, #0x50; bl #0xc7f78; ldr r1, [pc, #0x118]; strb r0, [r1]; ldr r0, [sp, #0x48]; cmp r0, #6; bne #0x111926; ldr r1, [pc, #0x104]; add r0, sp, #0x4c; bl #0xc8120; ldr r1, [pc, #0x108]; strb r0, [r1]; ldr r0, [sp, #0x48]; cmp r0, #7; bne #0x111940; mov.w r0, #-1; str r0, [sp]; ldr r0, [pc, #0xf4]; str r0, [sp, #4]; mov r0, sp; bl #0xc822e; ldr r1, [pc, #0xec]; strb r0, [r1]; ldr r0, [sp, #0x48]; cmp r0, #8; bne #0x111950; ldr r0, [pc, #0xd8]; bl #0xc8324; ldr r1, [pc, #0xdc]; strb r0, [r1]; ldr r0, [sp, #0x48]; cmp r0, #9; bne #0x111960; add r0, sp, #0x3c; bl #0xc825c; ldr r1, [pc, #0xcc]; strb r0, [r1]; add sp, #0x54; pop {pc} */

__attribute__((noinline)) void FUN_001118ca(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("ldr r0, [sp, #0x48]\ncmp r0, #2\nbne .+0x10\nldr r2, [pc, #0x14c]\nldr r0, [pc, #0x15c]\nldr r1, [sp, #0x4c]\n");
    uint32_t FUN_000c8074();
    register uint32_t c0 = CALL0(FUN_000c8074);
    (void)c0;
    EPILOGUE("ldr r1, [pc, #0x150]\nstrb r0, [r1]\nldr r0, [sp, #0x48]\ncmp r0, #3\nbne .+0xc\nldr r0, [pc, #0x138]\n");
    uint32_t FUN_000c7eb8();
    register uint32_t c1 = CALL0(FUN_000c7eb8);
    (void)c1;
    EPILOGUE("ldr r1, [pc, #0x140]\nstrb r0, [r1]\nldr r0, [sp, #0x48]\ncmp r0, #4\nbne .+0x10\nldr r2, [pc, #0x128]\nldr r0, [pc, #0x13c]\nldr r1, [sp, #0x4c]\n");
    uint32_t FUN_000c7fce();
    register uint32_t c2 = CALL0(FUN_000c7fce);
    (void)c2;
    EPILOGUE("ldr r1, [pc, #0x12c]\nstrb r0, [r1]\nldr r0, [sp, #0x48]\ncmp r0, #5\nbne .+0xe\nldr r1, [pc, #0x114]\nadd r0, sp, #0x50\n");
    uint32_t FUN_000c7f78();
    register uint32_t c3 = CALL0(FUN_000c7f78);
    (void)c3;
    EPILOGUE("ldr r1, [pc, #0x118]\nstrb r0, [r1]\nldr r0, [sp, #0x48]\ncmp r0, #6\nbne .+0xe\nldr r1, [pc, #0x104]\nadd r0, sp, #0x4c\n");
    uint32_t FUN_000c8120();
    register uint32_t c4 = CALL0(FUN_000c8120);
    (void)c4;
    EPILOGUE("ldr r1, [pc, #0x108]\nstrb r0, [r1]\nldr r0, [sp, #0x48]\ncmp r0, #7\nbne .+0x16\nmov.w r0, #-1\nstr r0, [sp]\nldr r0, [pc, #0xf4]\nstr r0, [sp, #4]\nmov r0, sp\n");
    uint32_t FUN_000c822e();
    register uint32_t c5 = CALL0(FUN_000c822e);
    (void)c5;
    EPILOGUE("ldr r1, [pc, #0xec]\nstrb r0, [r1]\nldr r0, [sp, #0x48]\ncmp r0, #8\nbne .+0xc\nldr r0, [pc, #0xd8]\n");
    uint32_t FUN_000c8324();
    register uint32_t c6 = CALL0(FUN_000c8324);
    (void)c6;
    EPILOGUE("ldr r1, [pc, #0xdc]\nstrb r0, [r1]\nldr r0, [sp, #0x48]\ncmp r0, #9\nbne .+0xc\nadd r0, sp, #0x3c\n");
    uint32_t FUN_000c825c();
    register uint32_t c7 = CALL0(FUN_000c825c);
    (void)c7;
    EPILOGUE("ldr r1, [pc, #0xcc]\nstrb r0, [r1]\nadd sp, #0x54\npop {pc}\n");
    UNR;
}

/* 0x08111e52 (106 bytes): ldr r1, [pc, #0x264]; ldr r0, [r5, #8]; str r0, [r1]; movs r1, #0xa0; ldr r0, [pc, #0x25c]; ldr r0, [r0]; bl #0xac130; ldr r0, [pc, #0x254]; ldr r4, [r0]; ldr r0, [r5, #0xc]; subs r0, #0xa0; add.w r4, r4, #0x64; str r0, [r4, #0x28]; ldr r0, [r5, #8]; add.w r0, r0, #0xa0; str r0, [r4, #0x24]; str r5, [r4, #0x2c]; ldr r1, [pc, #0x240]; mov.w r0, #0xb; bl #0x336ee; ldr r1, [pc, #0x238]; movs r0, #0xe; bl #0x336ee; ldr r0, [r4, #0x28]; subs r0, #0x60; str r0, [r4, #0x28]; ldrd r0, r1, [r4, #0x24]; adds r6, r0, r1; str r6, [r4], #-0x64; movs r1, #0x60; mov r0, r6; bl #0xac130; add.w r0, r4, #0x64; str r0, [r6, #4]; movs r0, #0x7f; strh r0, [r6, #0xa]; ldrh r0, [r6, #0xa]; strh r0, [r6, #0x28]; movs r0, #1; strh r0, [r6, #8]; ldr r7, [r5, #0x14]; ldr r0, [r5, #0x10]; cbnz r0, #0x111ef4 */

__attribute__((noinline)) void FUN_00111e52(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r1, [pc, #0x264]\n"
        "ldr r0, [r5, #8]\n"
        "str r0, [r1]\n"
        "movs r1, #0xa0\n"
        "ldr r0, [pc, #0x25c]\n"
        "ldr r0, [r0]\n"
        "bl FUN_000ac130\n"
        "ldr r0, [pc, #0x254]\n"
        "ldr r4, [r0]\n"
        "ldr r0, [r5, #0xc]\n"
        "subs r0, #0xa0\n"
        "add.w r4, r4, #0x64\n"
        "str r0, [r4, #0x28]\n"
        "ldr r0, [r5, #8]\n"
        "add.w r0, r0, #0xa0\n"
        "str r0, [r4, #0x24]\n"
        "str r5, [r4, #0x2c]\n"
        "ldr r1, [pc, #0x240]\n"
        "mov.w r0, #0xb\n"
        "bl FUN_000336ee\n"
        "ldr r1, [pc, #0x238]\n"
        "movs r0, #0xe\n"
        "bl FUN_000336ee\n"
        "ldr r0, [r4, #0x28]\n"
        "subs r0, #0x60\n"
        "str r0, [r4, #0x28]\n"
        "ldrd r0, r1, [r4, #0x24]\n"
        "adds r6, r0, r1\n"
        "str r6, [r4], #-0x64\n"
        "movs r1, #0x60\n"
        "mov r0, r6\n"
        "bl FUN_000ac130\n"
        "add.w r0, r4, #0x64\n"
        "str r0, [r6, #4]\n"
        "movs r0, #0x7f\n"
        "strh r0, [r6, #0xa]\n"
        "ldrh r0, [r6, #0xa]\n"
        "strh r0, [r6, #0x28]\n"
        "movs r0, #1\n"
        "strh r0, [r6, #8]\n"
        "ldr r7, [r5, #0x14]\n"
        "ldr r0, [r5, #0x10]\n"
        "cbnz r0, .+0x3a\n"
    );
    UNR;
}

/* 0x08111f60 (4 bytes): movs r0, #0; b #0x111f32 */

/* FUN_00111f60: movs r0, #0; b .-0x30 */
__attribute__((noinline)) void FUN_00111f60(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x0u);
    EPILOGUE("b .+-0x30");
    UNR;
}

/* 0x08111fba (14 bytes): ldrsh.w r0, [r5, #0xe]; bl #0x1164ac; str r0, [r4, #0x10]; ldr r0, [r4, #0x10]; cbnz r0, #0x111fcc */

__attribute__((noinline)) void FUN_00111fba(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrsh.w r0, [r5, #0xe]\n"
        "bl FUN_001164ac\n"
        "str r0, [r4, #0x10]\n"
        "ldr r0, [r4, #0x10]\n"
        "cbnz r0, .+0x6\n"
    );
    UNR;
}

/* 0x081121f6 (6 bytes): bl #0x112188; cbz r0, #0x112244 */

/* FUN_001121f6: bl FUN_00112188; cbz r0, .+0x4a */
__attribute__((noinline)) void FUN_001121f6(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_00112188();
    register uint32_t v1 = CALL0(FUN_00112188);
    register uint32_t v2 = PIN("r0", v1);
    EPILOGUE("cbz r0, .+0x4a");
    UNR;
}

/* 0x0811293e (234 bytes): mov r1, r5; movs r0, #0x10; bl #0xfbbac; b #0x11294a; nop ; nop ; ldr r0, [pc, #0x3d0]; ldr r0, [r0]; ldrb r0, [r0, #8]; cmp r0, #2; blt #0x1129ec; bl #0xf148a; cmp r0, #2; bgt #0x11298a; ldr r0, [pc, #0x3c0]; ldr r0, [r0]; ldrb r0, [r0, #8]; cmp r0, #2; bne #0x112972; movw r1, #0x429; movs r0, #0; bl #0x96966; ldr r0, [pc, #0x3ac]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp r0, #0x64; bne #0x1129b4; movw r2, #0x55d; movs r1, #2; movs r0, #0; bl #0x100514; b #0x1129b4; ldr r0, [pc, #0x394]; ldr r0, [r0]; ldrb r0, [r0, #8]; cmp r0, #2; bne #0x11299e; movw r1, #0x743; movs r0, #0; bl #0x96966; ldr r0, [pc, #0x380]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp r0, #0x64; bne #0x1129b4; movw r2, #0xffff; movs r1, #2; movs r0, #0; bl #0x100514; bl #0xf148a; cmp r0, #2; bgt #0x1129d4; ldr r0, [pc, #0x360]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp r0, #0xc8; bne #0x112a20; movw r2, #0x55b; movs r1, #1; movs r0, #0; bl #0x100514; b #0x112a20; ldr r0, [pc, #0x348]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp r0, #0xc8; bne #0x112a20; movw r2, #0xffff; movs r1, #1; movs r0, #0; bl #0x100514; b #0x112a20; ldr r0, [pc, #0x330]; ldr r0, [r0]; ldrb r0, [r0, #8]; cmp r0, #1; bne #0x112a20; ldr r0, [pc, #0x328]; ldr r0, [r0]; ldr r0, [r0, #4]; cmp.w r0, #0x3e8; bne #0x112a20; bl #0xf148a; cmp r0, #2; bgt #0x112a16; movw r1, #0x429; movs r0, #1; bl #0x96966; b #0x112a20; movw r1, #0x743; movs r0, #1; bl #0x96966; bl #0xfc658; movs r0, #1; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0011293e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r1, r5\n"
        "movs r0, #0x10\n"
        "bl FUN_000fbbac\n"
        "b .+0x4\n"
        "nop \n"
        "nop \n"
        "ldr r0, [pc, #0x3d0]\n"
        "ldr r0, [r0]\n"
        "ldrb r0, [r0, #8]\n"
        "cmp r0, #2\n"
        "blt .+0x98\n"
        "bl FUN_000f148a\n"
        "cmp r0, #2\n"
        "bgt .+0x2e\n"
        "ldr r0, [pc, #0x3c0]\n"
        "ldr r0, [r0]\n"
        "ldrb r0, [r0, #8]\n"
        "cmp r0, #2\n"
        "bne .+0xc\n"
        "movw r1, #0x429\n"
        "movs r0, #0\n"
        "bl FUN_00096966\n"
        "ldr r0, [pc, #0x3ac]\n"
        "ldr r0, [r0]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r0, #0x64\n"
        "bne .+0x3a\n"
        "movw r2, #0x55d\n"
        "movs r1, #2\n"
        "movs r0, #0\n"
        "bl FUN_00100514\n"
        "b .+0x2c\n"
        "ldr r0, [pc, #0x394]\n"
        "ldr r0, [r0]\n"
        "ldrb r0, [r0, #8]\n"
        "cmp r0, #2\n"
        "bne .+0xc\n"
        "movw r1, #0x743\n"
        "movs r0, #0\n"
        "bl FUN_00096966\n"
        "ldr r0, [pc, #0x380]\n"
        "ldr r0, [r0]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r0, #0x64\n"
        "bne .+0xe\n"
        "movw r2, #0xffff\n"
        "movs r1, #2\n"
        "movs r0, #0\n"
        "bl FUN_00100514\n"
        "bl FUN_000f148a\n"
        "cmp r0, #2\n"
        "bgt .+0x1a\n"
        "ldr r0, [pc, #0x360]\n"
        "ldr r0, [r0]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r0, #0xc8\n"
        "bne .+0x5c\n"
        "movw r2, #0x55b\n"
        "movs r1, #1\n"
        "movs r0, #0\n"
        "bl FUN_00100514\n"
        "b .+0x4e\n"
        "ldr r0, [pc, #0x348]\n"
        "ldr r0, [r0]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r0, #0xc8\n"
        "bne .+0x44\n"
        "movw r2, #0xffff\n"
        "movs r1, #1\n"
        "movs r0, #0\n"
        "bl FUN_00100514\n"
        "b .+0x36\n"
        "ldr r0, [pc, #0x330]\n"
        "ldr r0, [r0]\n"
        "ldrb r0, [r0, #8]\n"
        "cmp r0, #1\n"
        "bne .+0x2c\n"
        "ldr r0, [pc, #0x328]\n"
        "ldr r0, [r0]\n"
        "ldr r0, [r0, #4]\n"
        "cmp.w r0, #0x3e8\n"
        "bne .+0x20\n"
        "bl FUN_000f148a\n"
        "cmp r0, #2\n"
        "bgt .+0xe\n"
        "movw r1, #0x429\n"
        "movs r0, #1\n"
        "bl FUN_00096966\n"
        "b .+0xc\n"
        "movw r1, #0x743\n"
        "movs r0, #1\n"
        "bl FUN_00096966\n"
        "bl FUN_000fc658\n"
        "movs r0, #1\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x08112ab2 (22 bytes): uxtb r0, r5; strb.w r0, [sp, #8]; b #0x112abc; nop ; nop ; mov r0, sp; bl #0x9880c; movs r0, #1; pop {r1, r2, r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_00112ab2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "uxtb r0, r5\n"
        "strb.w r0, [sp, #8]\n"
        "b .+0x4\n"
        "nop \n"
        "nop \n"
        "mov r0, sp\n"
        "bl FUN_0009880c\n"
        "movs r0, #1\n"
        "pop {r1, r2, r3, r4, r5, pc}\n"
    );
    UNR;
}

/* 0x08112d42 (6 bytes): bl #0xd1862; cbz r0, #0x112d52 */

/* FUN_00112d42: bl FUN_000d1862; cbz r0, .+0xc */
__attribute__((noinline)) void FUN_00112d42(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_000d1862();
    register uint32_t v1 = CALL0(FUN_000d1862);
    register uint32_t v2 = PIN("r0", v1);
    EPILOGUE("cbz r0, .+0xc");
    UNR;
}

/* 0x0811348c (14 bytes): nop ; nop ; mov r0, sp; bl #0x999a2; movs r0, #1; pop {r1, r2, r3, r4, r5, pc} */

__attribute__((noinline)) void FUN_0011348c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        "nop \n"
        "mov r0, sp\n"
        "bl FUN_000999a2\n"
        "movs r0, #1\n"
        "pop {r1, r2, r3, r4, r5, pc}\n"
    );
    UNR;
}

/* 0x08113628 (8 bytes): uxtb r0, r4; strb.w r0, [sp, #0xcc]; cbnz r4, #0x113668 */

__attribute__((noinline)) void FUN_00113628(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "uxtb r0, r4\n"
        "strb.w r0, [sp, #0xcc]\n"
        "cbnz r4, .+0x3a\n"
    );
    UNR;
}

/* 0x081139ea (62 bytes): strb.w r4, [sp, #6]; uxtb r0, r6; strb.w r0, [sp, #7]; movs r0, #0xff; strb.w r0, [sp, #8]; ldrb r0, [r5]; strb.w r0, [sp, #9]; ldrb r0, [r5, #1]; strb.w r0, [sp, #0xa]; ldrb r0, [r5, #2]; strb.w r0, [sp, #0xb]; ldr r1, [pc, #0x384]; ldrb r1, [r1]; cmp r4, r1; bne #0x113a18; movs r1, #0x17; b #0x113a1a; movs r1, #0x18; mov r0, r1; add.w r1, sp, #6; bl #0x109b98; add sp, #0x18; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001139ea(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_00109b98();
    uint8_t *sb = (uint8_t *)&p4;
    register uint32_t s4 = PIN("r4", od_r4); sb[6] = (uint8_t)s4; register uint32_t u0 = POOL("r0", "uxtb r0, r6"); sb[7] = (uint8_t)u0; register uint32_t c8 = PINI("r0", 0xffu); sb[8] = (uint8_t)c8;
    register uint32_t b0 = PIN("r0", *(volatile uint8_t *)(od_r5)); sb[9] = (uint8_t)b0;
    register uint32_t b1 = PIN("r0", *(volatile uint8_t *)(od_r5 + 1u)); sb[10] = (uint8_t)b1;
    register uint32_t b2 = PIN("r0", *(volatile uint8_t *)(od_r5 + 2u)); sb[11] = (uint8_t)b2;
    register uint32_t k1 = POOL("r1", "ldr r1, [pc, #0x384]"); register uint32_t q1 = PIN("r1", *(volatile uint8_t *)k1);
    EPILOGUE("cmp r4, r1\n bne .+0x6\n movs r1, #0x17\n b .+0x4\n movs r1, #0x18\n mov r0, r1\n add.w r1, sp, #6");
    register uint32_t c1 = CALL0(FUN_00109b98);
    EPILOGUE("add sp, #0x18"); EPILOGUE("pop {r4, r5, r6, pc}");
    UNR;
}

/* 0x08113d4c (12 bytes): movs r0, #5; uxtb r2, r0; movs r0, #0; ldr r4, [pc, #0xa0]; str r0, [r4]; cbz r3, #0x113d62 */

__attribute__((noinline)) void FUN_00113d4c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #5\n"
        "uxtb r2, r0\n"
        "movs r0, #0\n"
        "ldr r4, [pc, #0xa0]\n"
        "str r0, [r4]\n"
        "cbz r3, .+0xc\n"
    );
    UNR;
}

/* 0x081141e4 (20 bytes): ldr r3, [r1]; orr r3, r3, #0xf; str r3, [r1, #4]; ldr r4, [pc, #0x48]; ldr r3, [r1, #4]; str r3, [r4, #8]; ldr r3, [r1]; bic r3, r3, #0xf */

__attribute__((noinline)) void FUN_001141e4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r3, [r1]\n"
        "orr r3, r3, #0xf\n"
        "str r3, [r1, #4]\n"
        "ldr r4, [pc, #0x48]\n"
        "ldr r3, [r1, #4]\n"
        "str r3, [r4, #8]\n"
        "ldr r3, [r1]\n"
        "bic r3, r3, #0xf\n"
    );
    UNR;
}

/* 0x0811434e (20 bytes): movs r1, #0xff; ldr r0, [pc, #0x120]; strb.w r1, [r0, #0xfa]; strb.w r1, [r0, #0x102]; mov r0, r5; bl #0xa775a; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0011434e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r1, #0xff\n"
        "ldr r0, [pc, #0x120]\n"
        "strb.w r1, [r0, #0xfa]\n"
        "strb.w r1, [r0, #0x102]\n"
        "mov r0, r5\n"
        "bl FUN_000a775a\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x08114392 (16 bytes): movs r1, #0xff; ldr r0, [pc, #0xdc]; strb.w r1, [r0, #0x10a]; mov r0, r5; bl #0xa775a; pop {r4, r5, r6, pc} */


/* 0x081143d2 (16 bytes): movs r1, #0xff; ldr r0, [pc, #0x9c]; strb.w r1, [r0, #0x112]; mov r0, r5; bl #0xa775a; pop {r4, r5, r6, pc} */


/* 0x0811441a (16 bytes): movs r1, #0xff; ldr r0, [pc, #0x54]; strb.w r1, [r0, #0x11a]; mov r0, r5; bl #0xa775a; pop {r4, r5, r6, pc} */


/* 0x081145b8 (38 bytes): movs r0, #2; cmp.w r0, r4, asr #8; bne #0x1145da; ldr r0, [r7, #0x14]; b #0x1145d0; cmp r0, r6; bne #0x1145ce; ldr.w r8, [r0, #0x10]; b #0x1145d6; adds r0, #0x18; ldr r1, [r0, #0x14]; cmp r1, #0; bne #0x1145c4; nop ; nop ; mov r0, r8; b #0x11458a */

__attribute__((noinline)) void FUN_001145b8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #2\n"
        "cmp.w r0, r4, asr #8\n"
        "bne .+0x1c\n"
        "ldr r0, [r7, #0x14]\n"
        "b .+0xe\n"
        "cmp r0, r6\n"
        "bne .+0x8\n"
        "ldr.w r8, [r0, #0x10]\n"
        "b .+0xa\n"
        "adds r0, #0x18\n"
        "ldr r1, [r0, #0x14]\n"
        "cmp r1, #0\n"
        "bne .-0x10\n"
        "nop \n"
        "nop \n"
        "mov r0, r8\n"
        "b .-0x52\n"
    );
    UNR;
}

/* 0x0811461e (38 bytes): movs r0, #2; cmp.w r0, r4, asr #8; bne #0x114640; ldr r0, [r7, #0x14]; b #0x114636; cmp r0, r6; bne #0x114634; ldr.w r8, [r0, #0x14]; b #0x11463c; adds r0, #0x18; ldr r1, [r0, #0x14]; cmp r1, #0; bne #0x11462a; nop ; nop ; mov r0, r8; b #0x1145f0 */

__attribute__((noinline)) void FUN_0011461e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #2\n"
        "cmp.w r0, r4, asr #8\n"
        "bne .+0x1c\n"
        "ldr r0, [r7, #0x14]\n"
        "b .+0xe\n"
        "cmp r0, r6\n"
        "bne .+0x8\n"
        "ldr.w r8, [r0, #0x14]\n"
        "b .+0xa\n"
        "adds r0, #0x18\n"
        "ldr r1, [r0, #0x14]\n"
        "cmp r1, #0\n"
        "bne .-0x10\n"
        "nop \n"
        "nop \n"
        "mov r0, r8\n"
        "b .-0x52\n"
    );
    UNR;
}

/* 0x08114928 (154 bytes): mov r0, sl; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; mov r0, r8; bl #0x11448c; mov r6, r0; movs r0, #3; cmp.w r0, r6, asr #8; bne #0x114964; ldr.w r7, [sb, #0xc]; b #0x11495a; cmp r7, r5; bne #0x114958; mov r1, r4; mov r0, r7; bl #0x114644; cbz r0, #0x114956; mov.w sl, #1; b #0x114960; adds r7, #0x38; ldrb r0, [r7]; cmp r0, #0; bne #0x114944; nop ; nop ; movs r0, #2; cmp.w r0, r6, asr #8; bne #0x1149be; ldr.w r0, [sb, #0x14]; b #0x1149b4; cmp r0, r5; bne #0x1149b2; ldrb r1, [r0]; strb r1, [r4]; ldrh r1, [r0, #2]; strh r1, [r4, #2]; ldrh r1, [r0, #4]; strh r1, [r4, #4]; ldrb r1, [r0, #6]; strb r1, [r4, #8]; ldrb r1, [r0, #7]; strb r1, [r4, #6]; ldrb r1, [r0, #8]; strb r1, [r4, #7]; ldrb r1, [r0, #9]; strb r1, [r4, #9]; ldrb r1, [r0, #0xa]; strb r1, [r4, #0xa]; ldrb r2, [r0, #0xb]; strb r2, [r4, #0xb]; ldrb r1, [r0, #0xd]; strb r1, [r4, #0xd]; ldrb r1, [r0, #0xe]; strb r1, [r4, #0xe]; movs r1, #0; strb r1, [r4, #0xf]; strb r1, [r4, #0x10]; ldr r1, [r0, #0x10]; str r1, [r4, #0x14]; mov.w sl, #1; b #0x1149ba; adds r0, #0x18; ldr r1, [r0, #0x14]; cmp r1, #0; bne #0x114972; nop ; nop ; mov r0, sl; b #0x11492a */

__attribute__((noinline)) void FUN_00114928(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r0, sl\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "mov r0, r8\n"
        "bl FUN_0011448c\n"
        "mov r6, r0\n"
        "movs r0, #3\n"
        "cmp.w r0, r6, asr #8\n"
        "bne .+0x28\n"
        "ldr.w r7, [sb, #0xc]\n"
        "b .+0x18\n"
        "cmp r7, r5\n"
        "bne .+0x12\n"
        "mov r1, r4\n"
        "mov r0, r7\n"
        "bl FUN_00114644\n"
        "cbz r0, .+0x6\n"
        "mov.w sl, #1\n"
        "b .+0xa\n"
        "adds r7, #0x38\n"
        "ldrb r0, [r7]\n"
        "cmp r0, #0\n"
        "bne .-0x1a\n"
        "nop \n"
        "nop \n"
        "movs r0, #2\n"
        "cmp.w r0, r6, asr #8\n"
        "bne .+0x54\n"
        "ldr.w r0, [sb, #0x14]\n"
        "b .+0x44\n"
        "cmp r0, r5\n"
        "bne .+0x3e\n"
        "ldrb r1, [r0]\n"
        "strb r1, [r4]\n"
        "ldrh r1, [r0, #2]\n"
        "strh r1, [r4, #2]\n"
        "ldrh r1, [r0, #4]\n"
        "strh r1, [r4, #4]\n"
        "ldrb r1, [r0, #6]\n"
        "strb r1, [r4, #8]\n"
        "ldrb r1, [r0, #7]\n"
        "strb r1, [r4, #6]\n"
        "ldrb r1, [r0, #8]\n"
        "strb r1, [r4, #7]\n"
        "ldrb r1, [r0, #9]\n"
        "strb r1, [r4, #9]\n"
        "ldrb r1, [r0, #0xa]\n"
        "strb r1, [r4, #0xa]\n"
        "ldrb r2, [r0, #0xb]\n"
        "strb r2, [r4, #0xb]\n"
        "ldrb r1, [r0, #0xd]\n"
        "strb r1, [r4, #0xd]\n"
        "ldrb r1, [r0, #0xe]\n"
        "strb r1, [r4, #0xe]\n"
        "movs r1, #0\n"
        "strb r1, [r4, #0xf]\n"
        "strb r1, [r4, #0x10]\n"
        "ldr r1, [r0, #0x10]\n"
        "str r1, [r4, #0x14]\n"
        "mov.w sl, #1\n"
        "b .+0xa\n"
        "adds r0, #0x18\n"
        "ldr r1, [r0, #0x14]\n"
        "cmp r1, #0\n"
        "bne .-0x46\n"
        "nop \n"
        "nop \n"
        "mov r0, sl\n"
        "b .-0x96\n"
    );
    UNR;
}

/* 0x081149da (122 bytes): mov r0, sl; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; mov r0, r7; bl #0x11448c; mov r5, r0; movs r0, #3; cmp.w r0, r5, asr #8; bne #0x114a1c; ldr.w r6, [sb, #0xc]; b #0x114a12; ldr r0, [r6, #0x34]; cmp r0, r4; bne #0x114a10; mov sl, r6; cmp.w r8, #0; beq #0x114a0e; mov r2, r8; mov r1, sl; mov r0, r7; bl #0x11490e; b #0x114a18; adds r6, #0x38; ldrb r0, [r6]; cmp r0, #0; bne #0x1149f6; nop ; nop ; movs r0, #2; cmp.w r0, r5, asr #8; bne #0x114a50; ldr.w r6, [sb, #0x14]; b #0x114a46; ldr r0, [r6, #0x14]; cmp r0, r4; bne #0x114a44; mov sl, r6; cmp.w r8, #0; beq #0x114a42; mov r2, r8; mov r1, sl; mov r0, r7; bl #0x11490e; b #0x114a4c; adds r6, #0x18; ldr r0, [r6, #0x14]; cmp r0, #0; bne #0x114a2a; nop ; nop ; mov r0, sl; b #0x1149dc */

__attribute__((noinline)) void FUN_001149da(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r0, sl\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "mov r0, r7\n"
        "bl FUN_0011448c\n"
        "mov r5, r0\n"
        "movs r0, #3\n"
        "cmp.w r0, r5, asr #8\n"
        "bne .+0x2e\n"
        "ldr.w r6, [sb, #0xc]\n"
        "b .+0x1e\n"
        "ldr r0, [r6, #0x34]\n"
        "cmp r0, r4\n"
        "bne .+0x16\n"
        "mov sl, r6\n"
        "cmp.w r8, #0\n"
        "beq .+0xc\n"
        "mov r2, r8\n"
        "mov r1, sl\n"
        "mov r0, r7\n"
        "bl FUN_0011490e\n"
        "b .+0xa\n"
        "adds r6, #0x38\n"
        "ldrb r0, [r6]\n"
        "cmp r0, #0\n"
        "bne .-0x20\n"
        "nop \n"
        "nop \n"
        "movs r0, #2\n"
        "cmp.w r0, r5, asr #8\n"
        "bne .+0x2e\n"
        "ldr.w r6, [sb, #0x14]\n"
        "b .+0x1e\n"
        "ldr r0, [r6, #0x14]\n"
        "cmp r0, r4\n"
        "bne .+0x16\n"
        "mov sl, r6\n"
        "cmp.w r8, #0\n"
        "beq .+0xc\n"
        "mov r2, r8\n"
        "mov r1, sl\n"
        "mov r0, r7\n"
        "bl FUN_0011490e\n"
        "b .+0xa\n"
        "adds r6, #0x18\n"
        "ldr r0, [r6, #0x14]\n"
        "cmp r0, #0\n"
        "bne .-0x20\n"
        "nop \n"
        "nop \n"
        "mov r0, sl\n"
        "b .-0x76\n"
    );
    UNR;
}

/* 0x0811509a (14 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x110]; str r0, [r1]; bl #0x1704a; cbnz r0, #0x1150b4 */

__attribute__((noinline)) void FUN_0011509a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t z = PIN("r0", 0x80000000u);
    *(volatile uint32_t *)POOL("r1", "ldr r1, [pc, #0x110]") = z;
    uint32_t FUN_0001704a();
    register uint32_t c = CALL0(FUN_0001704a);
    (void)c;
    EPILOGUE("cbnz r0, .+0xe");
    UNR;
}

/* 0x081151da (536 bytes): mov.w r0, #-0x80000000; ldr r1, [pc, #0x23c]; str r0, [r1]; ldr r0, [pc, #0x23c]; vldr s0, [r0, #0xc]; vmov.f32 s1, #1.000000e+01; vmul.f32 s0, s0, s1; vcvt.u32.f32 s0, s0; vmov r0, s0; uxth r7, r0; mov r4, r7; ldr r0, [pc, #0x224]; vldr s0, [r0, #4]; vmov.f32 s1, #5.000000e-01; vadd.f32 s0, s0, s1; vcvt.u32.f32 s0, s0; vmov r0, s0; ubfx r7, r0, #0, #0xf; orr.w r4, r4, r7, lsl #16; ldr r0, [pc, #0x200]; ldr r0, [r0]; orrs r4, r0; mov r1, r4; movs r0, #0x3b; bl #0x98ad4; ldr r0, [pc, #0x1f4]; vldr s0, [r0, #0x10]; vmov.f32 s1, #1.000000e+01; vmul.f32 s0, s0, s1; vcvt.u32.f32 s0, s0; vmov r0, s0; uxth r7, r0; mov r4, r7; ldr r0, [pc, #0x1dc]; vldr s0, [r0, #0x14]; vmov.f32 s1, #1.000000e+01; vmul.f32 s0, s0, s1; vcvt.u32.f32 s0, s0; vmov r0, s0; ubfx r7, r0, #0, #0xf; orr.w r4, r4, r7, lsl #16; ldr r0, [pc, #0x1b8]; ldr r0, [r0]; orrs r4, r0; mov r1, r4; movs r0, #0x3c; bl #0x98ad4; ldr r0, [pc, #0x1b0]; ldrb.w r4, [r0, #0x40]; ldrb.w r0, [r0, #0x42]; mov.w r1, #0xff00; and.w r0, r1, r0, lsl #8; orrs r4, r0; ldr r0, [pc, #0x19c]; ldrb.w r0, [r0, #0x41]; lsls r1, r1, #8; and.w r0, r1, r0, lsl #16; orrs r4, r0; ldr r0, [pc, #0x188]; ldr r0, [r0]; orrs r4, r0; mov r1, r4; movs r0, #0x3a; bl #0x98ad4; ldr r0, [pc, #0x188]; ldrb r0, [r0]; cmp r0, #9; bhs #0x1152e4; tbb [pc, r0]; lsls r3, r1, #0x14; lsrs r0, r1, #0x18; asrs r1, r2, #0x10; subs r7, r2, r0; movs r6, r3; movs r6, #0xa; ldr r5, [pc, #0x174]; b #0x1152ec; movs r6, #0xc; ldr r5, [pc, #0x170]; b #0x1152ec; movs r6, #0xa; ldr r5, [pc, #0x170]; b #0x1152ec; movs r6, #0xa; ldr r5, [pc, #0x16c]; b #0x1152ec; movs r6, #0xa; ldr r5, [pc, #0x16c]; b #0x1152ec; movs r6, #0xa; ldr r5, [pc, #0x168]; b #0x1152ec; movs r6, #0xa; ldr r5, [pc, #0x168]; b #0x1152ec; movs r6, #0xa; ldr r5, [pc, #0x164]; b #0x1152ec; nop ; movs r6, #0xa; ldr r5, [pc, #0x148]; nop ; nop ; mov.w sb, #0; ldr r0, [pc, #0x158]; ldrb r0, [r0]; lsl.w r8, r0, #0x18; ldr r0, [pc, #0x12c]; ldrb r0, [r0]; cmp r0, #1; bne #0x115308; orr r8, r8, #0x80000000; b #0x11530c; bic r8, r8, #0x80000000; mov.w sl, #0; b #0x1153e8; ldr r0, [r5]; str r0, [sp]; ldr r0, [r5, #4]; str r0, [sp, #4]; ldrh r0, [r5, #8]; strh.w r0, [sp, #8]; ldrb.w r0, [sp]; cbnz r0, #0x115328; b #0x1153de; mov r4, r8; ldrb.w r0, [sp]; mov.w r1, #0xff0000; and.w r0, r1, r0, lsl #16; add r4, r0; ldrh.w r0, [sp, #4]; mov.w r1, #0xfe00; and.w r0, r1, r0, lsl #9; add r4, r0; ldrh.w r0, [sp, #2]; ubfx r0, r0, #0, #9; add r4, r0; lsl.w r1, sb, #1; ldr r2, [pc, #0xf8]; ldrh.w r1, [r2, r1, lsl #2]; uxth r0, r1; mov r1, r4; bl #0x98ad4; and r4, r4, #0xff000000; ldrh.w r0, [sp, #6]; movs r1, #0xa; sdiv r0, r0, r1; mov.w r1, #0xff0000; and.w r0, r1, r0, lsl #16; add r4, r0; ldrb.w r0, [sp]; cmp r0, #0x78; blt #0x115390; ldrb.w r0, [sp]; cmp r0, #0x8a; bgt #0x115390; add.w r4, r4, #0xff00; b #0x1153a4; ldrh.w r0, [sp, #8]; movs r1, #0xa; sdiv r0, r0, r1; mov.w r1, #0xff00; and.w r0, r1, r0, lsl #8; add r4, r0; ldrb.w r0, [sp, #1]; add r4, r0; lsl.w r1, sb, #1; adds r1, r1, #1; ldr r2, [pc, #0x9c]; ldrh.w r1, [r2, r1, lsl #2]; uxth r0, r1; mov r1, r4; bl #0x98ad4; add.w r0, sb, #1; and sb, r0, #0xff; ldr r0, [pc, #0x84]; ldrb r0, [r0]; adds r0, r0, #1; ldr r1, [pc, #0x7c]; strb r0, [r1]; mov r0, r1; ldrb r0, [r0]; cmp r0, #0x80; blt #0x1153dc; movs r0, #0; strb r0, [r1]; nop ; add.w r0, sl, #1; and sl, r0, #0xff; add r5, r6; cmp.w sl, #0xc; blt #0x115312; pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((noinline)) void FUN_001151da(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov.w r0, #-0x80000000\n"
        "ldr r1, [pc, #0x23c]\n"
        "str r0, [r1]\n"
        "ldr r0, [pc, #0x23c]\n"
        ".inst.w 0xed900a03\n"
        ".inst.w 0xeef20a04\n"
        ".inst.w 0xee200a20\n"
        ".inst.w 0xeebc0ac0\n"
        ".inst.w 0xee100a10\n"
        "uxth r7, r0\n"
        "mov r4, r7\n"
        "ldr r0, [pc, #0x224]\n"
        ".inst.w 0xed900a01\n"
        ".inst.w 0xeef60a00\n"
        ".inst.w 0xee300a20\n"
        ".inst.w 0xeebc0ac0\n"
        ".inst.w 0xee100a10\n"
        "ubfx r7, r0, #0, #0xf\n"
        "orr.w r4, r4, r7, lsl #16\n"
        "ldr r0, [pc, #0x200]\n"
        "ldr r0, [r0]\n"
        "orrs r4, r0\n"
        "mov r1, r4\n"
        "movs r0, #0x3b\n"
        "bl FUN_00098ad4\n"
        "ldr r0, [pc, #0x1f4]\n"
        ".inst.w 0xed900a04\n"
        ".inst.w 0xeef20a04\n"
        ".inst.w 0xee200a20\n"
        ".inst.w 0xeebc0ac0\n"
        ".inst.w 0xee100a10\n"
        "uxth r7, r0\n"
        "mov r4, r7\n"
        "ldr r0, [pc, #0x1dc]\n"
        ".inst.w 0xed900a05\n"
        ".inst.w 0xeef20a04\n"
        ".inst.w 0xee200a20\n"
        ".inst.w 0xeebc0ac0\n"
        ".inst.w 0xee100a10\n"
        "ubfx r7, r0, #0, #0xf\n"
        "orr.w r4, r4, r7, lsl #16\n"
        "ldr r0, [pc, #0x1b8]\n"
        "ldr r0, [r0]\n"
        "orrs r4, r0\n"
        "mov r1, r4\n"
        "movs r0, #0x3c\n"
        "bl FUN_00098ad4\n"
        "ldr r0, [pc, #0x1b0]\n"
        "ldrb.w r4, [r0, #0x40]\n"
        "ldrb.w r0, [r0, #0x42]\n"
        "mov.w r1, #0xff00\n"
        "and.w r0, r1, r0, lsl #8\n"
        "orrs r4, r0\n"
        "ldr r0, [pc, #0x19c]\n"
        "ldrb.w r0, [r0, #0x41]\n"
        "lsls r1, r1, #8\n"
        "and.w r0, r1, r0, lsl #16\n"
        "orrs r4, r0\n"
        "ldr r0, [pc, #0x188]\n"
        "ldr r0, [r0]\n"
        "orrs r4, r0\n"
        "mov r1, r4\n"
        "movs r0, #0x3a\n"
        "bl FUN_00098ad4\n"
        "ldr r0, [pc, #0x188]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #9\n"
        "bhs .+0x40\n"
        "tbb [pc, r0]\n"
        "lsls r3, r1, #0x14\n"
        "lsrs r0, r1, #0x18\n"
        "asrs r1, r2, #0x10\n"
        "subs r7, r2, r0\n"
        "movs r6, r3\n"
        "movs r6, #0xa\n"
        "ldr r5, [pc, #0x174]\n"
        "b .+0x34\n"
        "movs r6, #0xc\n"
        "ldr r5, [pc, #0x170]\n"
        "b .+0x2e\n"
        "movs r6, #0xa\n"
        "ldr r5, [pc, #0x170]\n"
        "b .+0x28\n"
        "movs r6, #0xa\n"
        "ldr r5, [pc, #0x16c]\n"
        "b .+0x22\n"
        "movs r6, #0xa\n"
        "ldr r5, [pc, #0x16c]\n"
        "b .+0x1c\n"
        "movs r6, #0xa\n"
        "ldr r5, [pc, #0x168]\n"
        "b .+0x16\n"
        "movs r6, #0xa\n"
        "ldr r5, [pc, #0x168]\n"
        "b .+0x10\n"
        "movs r6, #0xa\n"
        "ldr r5, [pc, #0x164]\n"
        "b .+0xa\n"
        "nop \n"
        "movs r6, #0xa\n"
        "ldr r5, [pc, #0x148]\n"
        "nop \n"
        "nop \n"
        "mov.w sb, #0\n"
        "ldr r0, [pc, #0x158]\n"
        "ldrb r0, [r0]\n"
        "lsl.w r8, r0, #0x18\n"
        "ldr r0, [pc, #0x12c]\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #1\n"
        "bne .+0x8\n"
        "orr r8, r8, #0x80000000\n"
        "b .+0x6\n"
        "bic r8, r8, #0x80000000\n"
        "mov.w sl, #0\n"
        "b .+0xd8\n"
        "ldr r0, [r5]\n"
        "str r0, [sp]\n"
        "ldr r0, [r5, #4]\n"
        "str r0, [sp, #4]\n"
        "ldrh r0, [r5, #8]\n"
        "strh.w r0, [sp, #8]\n"
        "ldrb.w r0, [sp]\n"
        "cbnz r0, .+0x4\n"
        "b .+0xb8\n"
        "mov r4, r8\n"
        "ldrb.w r0, [sp]\n"
        "mov.w r1, #0xff0000\n"
        "and.w r0, r1, r0, lsl #16\n"
        "add r4, r0\n"
        "ldrh.w r0, [sp, #4]\n"
        "mov.w r1, #0xfe00\n"
        "and.w r0, r1, r0, lsl #9\n"
        "add r4, r0\n"
        "ldrh.w r0, [sp, #2]\n"
        "ubfx r0, r0, #0, #9\n"
        "add r4, r0\n"
        "lsl.w r1, sb, #1\n"
        "ldr r2, [pc, #0xf8]\n"
        "ldrh.w r1, [r2, r1, lsl #2]\n"
        "uxth r0, r1\n"
        "mov r1, r4\n"
        "bl FUN_00098ad4\n"
        "and r4, r4, #0xff000000\n"
        "ldrh.w r0, [sp, #6]\n"
        "movs r1, #0xa\n"
        "sdiv r0, r0, r1\n"
        "mov.w r1, #0xff0000\n"
        "and.w r0, r1, r0, lsl #16\n"
        "add r4, r0\n"
        "ldrb.w r0, [sp]\n"
        "cmp r0, #0x78\n"
        "blt .+0x10\n"
        "ldrb.w r0, [sp]\n"
        "cmp r0, #0x8a\n"
        "bgt .+0x8\n"
        "add.w r4, r4, #0xff00\n"
        "b .+0x16\n"
        "ldrh.w r0, [sp, #8]\n"
        "movs r1, #0xa\n"
        "sdiv r0, r0, r1\n"
        "mov.w r1, #0xff00\n"
        "and.w r0, r1, r0, lsl #8\n"
        "add r4, r0\n"
        "ldrb.w r0, [sp, #1]\n"
        "add r4, r0\n"
        "lsl.w r1, sb, #1\n"
        ".inst.n 0x1c49\n"
        "ldr r2, [pc, #0x9c]\n"
        "ldrh.w r1, [r2, r1, lsl #2]\n"
        "uxth r0, r1\n"
        "mov r1, r4\n"
        "bl FUN_00098ad4\n"
        "add.w r0, sb, #1\n"
        "and sb, r0, #0xff\n"
        "ldr r0, [pc, #0x84]\n"
        "ldrb r0, [r0]\n"
        ".inst.n 0x1c40\n"
        "ldr r1, [pc, #0x7c]\n"
        "strb r0, [r1]\n"
        "mov r0, r1\n"
        "ldrb r0, [r0]\n"
        "cmp r0, #0x80\n"
        "blt .+0x6\n"
        "movs r0, #0\n"
        "strb r0, [r1]\n"
        "nop \n"
        "add.w r0, sl, #1\n"
        "and sl, r0, #0xff\n"
        "add r5, r6\n"
        "cmp.w sl, #0xc\n"
        "blt .-0xda\n"
        "pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
    );
    UNR;
}

/* 0x08115a42 (8 bytes): bl #0x1e674; ldr r0, [r0, #8]; cbnz r0, #0x115aa2 */

/* FUN_00115a42: bl FUN_0001e674; ldr r0, [r0, #8]; cbnz r0, .+0x5a */
__attribute__((noinline)) void FUN_00115a42(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    uint32_t FUN_0001e674();
    register uint32_t v1 = CALL0(FUN_0001e674);
    register uint32_t v2 = PIN("r0", v1);
    register uint32_t v3 = PIN("r0", *(uint32_t *)(v2 + 0x8));
    EPILOGUE("cbnz r0, .+0x5a");
    UNR;
}

/* 0x08115c8a (2 bytes): cbz r5, #0x115ca8 */

__attribute__((noinline)) void FUN_00115c8a(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbz r5, .+0x1e");
    UNR;
}

/* 0x08115d6c (8 bytes): ldr r0, [pc, #0x340]; ldr.w r0, [r0, r4, lsl #2]; cbz r0, #0x115d84 */


/* 0x081161be (48 bytes): tst.w r4, #0x80; beq #0x1161d2; adds r1, r4, #1; adr r0, #0x2b8; bl #0x53df2; movs r0, #1; bl #0x53d8a; ldr r1, [pc, #0x2cc]; ldr.w r1, [r1, r6, lsl #2]; ldrh r0, [r1]; bl #0x76304; mov r5, r0; tst.w r4, #0x80; beq #0x1161ec; movs r0, #0; bl #0x53d8a; cbz r5, #0x11620a */

__attribute__((noinline)) void FUN_001161be(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "tst.w r4, #0x80\n"
        "beq .+0x10\n"
        ".inst.n 0x1c61\n"
        "adr r0, .+0x2bc\n"
        "bl FUN_00053df2\n"
        "movs r0, #1\n"
        "bl FUN_00053d8a\n"
        "ldr r1, [pc, #0x2cc]\n"
        "ldr.w r1, [r1, r6, lsl #2]\n"
        "ldrh r0, [r1]\n"
        "bl FUN_00076304\n"
        "mov r5, r0\n"
        "tst.w r4, #0x80\n"
        "beq .+0x8\n"
        "movs r0, #0\n"
        "bl FUN_00053d8a\n"
        "cbz r5, .+0x1e\n"
    );
    UNR;
}

/* 0x081164c2 (26 bytes): bx lr; ldr r3, [r1, #0x88]!; ldr r0, [r1]; add r0, r2; str r0, [r1]; ldr r0, [r1, #4]; subs r0, r0, r2; str r0, [r1, #4]; sub.w r1, r1, #0x88; mov r0, r3; b #0x1164c2 */

__attribute__((noinline)) void FUN_001164c2(uint32_t a0, uint32_t a1, uint32_t a2)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("bx lr");
    register uint32_t q = POOL("r3", "ldr.w r3, [r1, #0x88]!");
    register uint32_t p = PIN("r1", a1);
    *(volatile uint32_t *)p = PIN("r0", *(volatile uint32_t *)p + a2);
    *(volatile uint32_t *)(p + 4) = PIN("r0", *(volatile uint32_t *)(p + 4) - a2);
    register uint32_t e = POOL("r1", "sub.w r1, r1, #0x88");
    RET(PIN("r0", q));
    EPILOGUE("b .-0x18");
    UNR;
}

/* 0x08116a60 (844 bytes): mov r1, r5; cmp r4, #0x80; bne #0x116a6e; movs r7, #0xa; str.w r7, [r5, #0xf0]; b #0x116a80; cmp r4, #0xc0; bne #0x116a7a; movs r7, #0xc; str.w r7, [r5, #0xf0]; b #0x116a80; movs r7, #0xe; str.w r7, [r5, #0xf0]; ldrb r7, [r3]; lsls r7, r7, #0x18; ldrb.w ip, [r3, #1]; eor.w r7, r7, ip, lsl #16; ldrb.w ip, [r3, #2]; eor.w r7, r7, ip, lsl #8; ldrb.w ip, [r3, #3]; eor.w r7, r7, ip; str r7, [r1]; ldrb r7, [r3, #4]; lsl.w ip, r7, #0x18; ldrb r7, [r3, #5]; eor.w ip, ip, r7, lsl #16; ldrb r7, [r3, #6]; eor.w r7, ip, r7, lsl #8; ldrb.w ip, [r3, #7]; eor.w r7, r7, ip; str r7, [r1, #4]; ldrb r7, [r3, #8]; lsl.w ip, r7, #0x18; ldrb r7, [r3, #9]; eor.w ip, ip, r7, lsl #16; ldrb r7, [r3, #0xa]; eor.w r7, ip, r7, lsl #8; ldrb.w ip, [r3, #0xb]; eor.w r7, r7, ip; str r7, [r1, #8]; ldrb r7, [r3, #0xc]; lsl.w ip, r7, #0x18; ldrb r7, [r3, #0xd]; eor.w ip, ip, r7, lsl #16; ldrb r7, [r3, #0xe]; eor.w r7, ip, r7, lsl #8; ldrb.w ip, [r3, #0xf]; eor.w r7, r7, ip; str r7, [r1, #0xc]; cmp r4, #0x80; bne #0x116b84; nop ; ldr r2, [r1, #0xc]; ldr.w ip, [pc, #0x740]; ubfx r8, r2, #0x10, #8; ldr.w ip, [ip, r8, lsl #2]; and ip, ip, #0xff000000; ldr r7, [r1]; eor.w r7, r7, ip; ldr.w ip, [pc, #0x728]; ubfx r8, r2, #8, #8; ldr.w ip, [ip, r8, lsl #2]; and ip, ip, #0xff0000; eor.w r7, r7, ip; and ip, r2, #0xff; ldr.w r8, [pc, #0x710]; ldrh.w ip, [r8, ip, lsl #2]; and ip, ip, #0xff00; eor.w r7, r7, ip; lsr.w ip, r2, #0x18; ldrb.w ip, [r8, ip, lsl #2]; eor.w r7, r7, ip; ldr.w ip, [pc, #0x6f8]; ldr.w ip, [ip, r6, lsl #2]; eor.w r7, r7, ip; str r7, [r1, #0x10]; ldr.w ip, [r1, #0x10]; ldr r7, [r1, #4]; eor.w r7, r7, ip; str r7, [r1, #0x14]; ldr.w ip, [r1, #0x14]; ldr r7, [r1, #8]; eor.w r7, r7, ip; str r7, [r1, #0x18]; ldr.w ip, [r1, #0x18]; ldr r7, [r1, #0xc]; eor.w r7, r7, ip; str r7, [r1, #0x1c]; adds r7, r6, #1; mov r6, r7; cmp r7, #0xa; bne #0x116b80; b #0x116dac; adds r1, #0x10; b #0x116af8; ldrb r7, [r3, #0x10]; lsl.w ip, r7, #0x18; ldrb r7, [r3, #0x11]; eor.w ip, ip, r7, lsl #16; ldrb r7, [r3, #0x12]; eor.w r7, ip, r7, lsl #8; ldrb.w ip, [r3, #0x13]; eor.w r7, r7, ip; str r7, [r1, #0x10]; ldrb r7, [r3, #0x14]; lsl.w ip, r7, #0x18; ldrb r7, [r3, #0x15]; eor.w ip, ip, r7, lsl #16; ldrb r7, [r3, #0x16]; eor.w r7, ip, r7, lsl #8; ldrb.w ip, [r3, #0x17]; eor.w r7, r7, ip; str r7, [r1, #0x14]; cmp r4, #0xc0; bne #0x116c66; nop ; ldr r2, [r1, #0x14]; ldr.w ip, [pc, #0x674]; ubfx r8, r2, #0x10, #8; ldr.w ip, [ip, r8, lsl #2]; and ip, ip, #0xff000000; ldr r7, [r1]; eor.w r7, r7, ip; ldr.w ip, [pc, #0x660]; ubfx r8, r2, #8, #8; ldr.w ip, [ip, r8, lsl #2]; and ip, ip, #0xff0000; eor.w r7, r7, ip; and ip, r2, #0xff; ldr.w r8, [pc, #0x648]; ldrh.w ip, [r8, ip, lsl #2]; and ip, ip, #0xff00; eor.w r7, r7, ip; lsr.w ip, r2, #0x18; ldrb.w ip, [r8, ip, lsl #2]; eor.w r7, r7, ip; ldr.w ip, [pc, #0x630]; ldr.w ip, [ip, r6, lsl #2]; eor.w r7, r7, ip; str r7, [r1, #0x18]; ldr.w ip, [r1, #0x18]; ldr r7, [r1, #4]; eor.w r7, r7, ip; str r7, [r1, #0x1c]; ldr.w ip, [r1, #0x1c]; ldr r7, [r1, #8]; eor.w r7, r7, ip; str r7, [r1, #0x20]; ldr.w ip, [r1, #0x20]; ldr r7, [r1, #0xc]; eor.w r7, r7, ip; str r7, [r1, #0x24]; adds r7, r6, #1; mov r6, r7; cmp r7, #8; bne #0x116c4a; b #0x116dac; ldr.w ip, [r1, #0x24]; ldr r7, [r1, #0x10]; eor.w r7, r7, ip; str r7, [r1, #0x28]; ldr.w ip, [r1, #0x28]; ldr r7, [r1, #0x14]; eor.w r7, r7, ip; str r7, [r1, #0x2c]; adds r1, #0x18; b #0x116bc2; ldrb r7, [r3, #0x18]; lsl.w ip, r7, #0x18; ldrb r7, [r3, #0x19]; eor.w ip, ip, r7, lsl #16; ldrb r7, [r3, #0x1a]; eor.w r7, ip, r7, lsl #8; ldrb.w ip, [r3, #0x1b]; eor.w r7, r7, ip; str r7, [r1, #0x18]; ldrb r7, [r3, #0x1c]; lsl.w ip, r7, #0x18; ldrb r7, [r3, #0x1d]; eor.w ip, ip, r7, lsl #16; ldrb r7, [r3, #0x1e]; eor.w r7, ip, r7, lsl #8; ldrb.w ip, [r3, #0x1f]; eor.w r7, r7, ip; str r7, [r1, #0x1c]; cmp.w r4, #0x100; bne #0x116d9e; nop ; ldr r2, [r1, #0x1c]; ldr.w ip, [pc, #0x590]; ubfx r8, r2, #0x10, #8; ldr.w ip, [ip, r8, lsl #2]; and ip, ip, #0xff000000; ldr r7, [r1]; eor.w r7, r7, ip; ldr.w ip, [pc, #0x57c]; ubfx r8, r2, #8, #8; ldr.w ip, [ip, r8, lsl #2]; and ip, ip, #0xff0000; eor.w r7, r7, ip; and ip, r2, #0xff; ldr.w r8, [pc, #0x564]; ldrh.w ip, [r8, ip, lsl #2]; and ip, ip, #0xff00; eor.w r7, r7, ip; lsr.w ip, r2, #0x18; ldrb.w ip, [r8, ip, lsl #2]; eor.w r7, r7, ip; ldr.w ip, [pc, #0x54c]; ldr.w ip, [ip, r6, lsl #2]; eor.w r7, r7, ip; str r7, [r1, #0x20]; ldr.w ip, [r1, #0x20]; ldr r7, [r1, #4]; eor.w r7, r7, ip; str r7, [r1, #0x24]; ldr.w ip, [r1, #0x24]; ldr r7, [r1, #8]; eor.w r7, r7, ip; str r7, [r1, #0x28]; ldr.w ip, [r1, #0x28]; ldr r7, [r1, #0xc]; eor.w r7, r7, ip; str r7, [r1, #0x2c]; adds r7, r6, #1; mov r6, r7; cmp r7, #7; bne #0x116d2e; b #0x116dac; ldr r2, [r1, #0x2c]; lsr.w ip, r2, #0x18; ldr.w r8, [pc, #0x504]; ldr.w ip, [r8, ip, lsl #2]; and ip, ip, #0xff000000; ldr r7, [r1, #0x10]; eor.w r7, r7, ip; mov ip, r8; ubfx r8, r2, #0x10, #8; ldr.w ip, [ip, r8, lsl #2]; and ip, ip, #0xff0000; eor.w r7, r7, ip; ldr.w ip, [pc, #0x4e0]; ubfx r8, r2, #8, #8; ldrh.w ip, [ip, r8, lsl #2]; and ip, ip, #0xff00; eor.w r7, r7, ip; and ip, r2, #0xff; ldr.w r8, [pc, #0x4c8]; ldrb.w ip, [r8, ip, lsl #2]; eor.w r7, r7, ip; str r7, [r1, #0x30]; ldr.w ip, [r1, #0x30]; ldr r7, [r1, #0x14]; eor.w r7, r7, ip; str r7, [r1, #0x34]; ldr.w ip, [r1, #0x34]; ldr r7, [r1, #0x18]; eor.w r7, r7, ip; str r7, [r1, #0x38]; ldr.w ip, [r1, #0x38]; ldr r7, [r1, #0x1c]; b #0x116da0; b #0x116daa; eor.w r7, r7, ip; str r7, [r1, #0x3c]; adds r1, #0x20; b #0x116ca6; nop  */

__attribute__((noinline)) void FUN_00116a60(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r1, r5\n"
        "cmp r4, #0x80\n"
        "bne .+0xa\n"
        "movs r7, #0xa\n"
        "str.w r7, [r5, #0xf0]\n"
        "b .+0x14\n"
        "cmp r4, #0xc0\n"
        "bne .+0xa\n"
        "movs r7, #0xc\n"
        "str.w r7, [r5, #0xf0]\n"
        "b .+0x8\n"
        "movs r7, #0xe\n"
        "str.w r7, [r5, #0xf0]\n"
        "ldrb r7, [r3]\n"
        "lsls r7, r7, #0x18\n"
        "ldrb.w ip, [r3, #1]\n"
        "eor.w r7, r7, ip, lsl #16\n"
        "ldrb.w ip, [r3, #2]\n"
        "eor.w r7, r7, ip, lsl #8\n"
        "ldrb.w ip, [r3, #3]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1]\n"
        "ldrb r7, [r3, #4]\n"
        "lsl.w ip, r7, #0x18\n"
        "ldrb r7, [r3, #5]\n"
        "eor.w ip, ip, r7, lsl #16\n"
        "ldrb r7, [r3, #6]\n"
        "eor.w r7, ip, r7, lsl #8\n"
        "ldrb.w ip, [r3, #7]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #4]\n"
        "ldrb r7, [r3, #8]\n"
        "lsl.w ip, r7, #0x18\n"
        "ldrb r7, [r3, #9]\n"
        "eor.w ip, ip, r7, lsl #16\n"
        "ldrb r7, [r3, #0xa]\n"
        "eor.w r7, ip, r7, lsl #8\n"
        "ldrb.w ip, [r3, #0xb]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #8]\n"
        "ldrb r7, [r3, #0xc]\n"
        "lsl.w ip, r7, #0x18\n"
        "ldrb r7, [r3, #0xd]\n"
        "eor.w ip, ip, r7, lsl #16\n"
        "ldrb r7, [r3, #0xe]\n"
        "eor.w r7, ip, r7, lsl #8\n"
        "ldrb.w ip, [r3, #0xf]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0xc]\n"
        "cmp r4, #0x80\n"
        "bne .+0x90\n"
        "nop \n"
        "ldr r2, [r1, #0xc]\n"
        "ldr.w ip, [pc, #0x740]\n"
        "ubfx r8, r2, #0x10, #8\n"
        "ldr.w ip, [ip, r8, lsl #2]\n"
        "and ip, ip, #0xff000000\n"
        "ldr r7, [r1]\n"
        "eor.w r7, r7, ip\n"
        "ldr.w ip, [pc, #0x728]\n"
        "ubfx r8, r2, #8, #8\n"
        "ldr.w ip, [ip, r8, lsl #2]\n"
        "and ip, ip, #0xff0000\n"
        "eor.w r7, r7, ip\n"
        "and ip, r2, #0xff\n"
        "ldr.w r8, [pc, #0x710]\n"
        "ldrh.w ip, [r8, ip, lsl #2]\n"
        "and ip, ip, #0xff00\n"
        "eor.w r7, r7, ip\n"
        "lsr.w ip, r2, #0x18\n"
        "ldrb.w ip, [r8, ip, lsl #2]\n"
        "eor.w r7, r7, ip\n"
        "ldr.w ip, [pc, #0x6f8]\n"
        "ldr.w ip, [ip, r6, lsl #2]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x10]\n"
        "ldr.w ip, [r1, #0x10]\n"
        "ldr r7, [r1, #4]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x14]\n"
        "ldr.w ip, [r1, #0x14]\n"
        "ldr r7, [r1, #8]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x18]\n"
        "ldr.w ip, [r1, #0x18]\n"
        "ldr r7, [r1, #0xc]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x1c]\n"
        ".inst.n 0x1c77\n"
        "mov r6, r7\n"
        "cmp r7, #0xa\n"
        "bne .+0x4\n"
        "b .+0x22e\n"
        "adds r1, #0x10\n"
        "b .-0x8a\n"
        "ldrb r7, [r3, #0x10]\n"
        "lsl.w ip, r7, #0x18\n"
        "ldrb r7, [r3, #0x11]\n"
        "eor.w ip, ip, r7, lsl #16\n"
        "ldrb r7, [r3, #0x12]\n"
        "eor.w r7, ip, r7, lsl #8\n"
        "ldrb.w ip, [r3, #0x13]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x10]\n"
        "ldrb r7, [r3, #0x14]\n"
        "lsl.w ip, r7, #0x18\n"
        "ldrb r7, [r3, #0x15]\n"
        "eor.w ip, ip, r7, lsl #16\n"
        "ldrb r7, [r3, #0x16]\n"
        "eor.w r7, ip, r7, lsl #8\n"
        "ldrb.w ip, [r3, #0x17]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x14]\n"
        "cmp r4, #0xc0\n"
        "bne .+0xa8\n"
        "nop \n"
        "ldr r2, [r1, #0x14]\n"
        "ldr.w ip, [pc, #0x674]\n"
        "ubfx r8, r2, #0x10, #8\n"
        "ldr.w ip, [ip, r8, lsl #2]\n"
        "and ip, ip, #0xff000000\n"
        "ldr r7, [r1]\n"
        "eor.w r7, r7, ip\n"
        "ldr.w ip, [pc, #0x660]\n"
        "ubfx r8, r2, #8, #8\n"
        "ldr.w ip, [ip, r8, lsl #2]\n"
        "and ip, ip, #0xff0000\n"
        "eor.w r7, r7, ip\n"
        "and ip, r2, #0xff\n"
        "ldr.w r8, [pc, #0x648]\n"
        "ldrh.w ip, [r8, ip, lsl #2]\n"
        "and ip, ip, #0xff00\n"
        "eor.w r7, r7, ip\n"
        "lsr.w ip, r2, #0x18\n"
        "ldrb.w ip, [r8, ip, lsl #2]\n"
        "eor.w r7, r7, ip\n"
        "ldr.w ip, [pc, #0x630]\n"
        "ldr.w ip, [ip, r6, lsl #2]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x18]\n"
        "ldr.w ip, [r1, #0x18]\n"
        "ldr r7, [r1, #4]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x1c]\n"
        "ldr.w ip, [r1, #0x1c]\n"
        "ldr r7, [r1, #8]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x20]\n"
        "ldr.w ip, [r1, #0x20]\n"
        "ldr r7, [r1, #0xc]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x24]\n"
        ".inst.n 0x1c77\n"
        "mov r6, r7\n"
        "cmp r7, #8\n"
        "bne .+0x4\n"
        "b .+0x164\n"
        "ldr.w ip, [r1, #0x24]\n"
        "ldr r7, [r1, #0x10]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x28]\n"
        "ldr.w ip, [r1, #0x28]\n"
        "ldr r7, [r1, #0x14]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x2c]\n"
        "adds r1, #0x18\n"
        "b .-0xa2\n"
        "ldrb r7, [r3, #0x18]\n"
        "lsl.w ip, r7, #0x18\n"
        "ldrb r7, [r3, #0x19]\n"
        "eor.w ip, ip, r7, lsl #16\n"
        "ldrb r7, [r3, #0x1a]\n"
        "eor.w r7, ip, r7, lsl #8\n"
        "ldrb.w ip, [r3, #0x1b]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x18]\n"
        "ldrb r7, [r3, #0x1c]\n"
        "lsl.w ip, r7, #0x18\n"
        "ldrb r7, [r3, #0x1d]\n"
        "eor.w ip, ip, r7, lsl #16\n"
        "ldrb r7, [r3, #0x1e]\n"
        "eor.w r7, ip, r7, lsl #8\n"
        "ldrb.w ip, [r3, #0x1f]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x1c]\n"
        "cmp.w r4, #0x100\n"
        "bne .+0xfc\n"
        "nop \n"
        "ldr r2, [r1, #0x1c]\n"
        "ldr.w ip, [pc, #0x590]\n"
        "ubfx r8, r2, #0x10, #8\n"
        "ldr.w ip, [ip, r8, lsl #2]\n"
        "and ip, ip, #0xff000000\n"
        "ldr r7, [r1]\n"
        "eor.w r7, r7, ip\n"
        "ldr.w ip, [pc, #0x57c]\n"
        "ubfx r8, r2, #8, #8\n"
        "ldr.w ip, [ip, r8, lsl #2]\n"
        "and ip, ip, #0xff0000\n"
        "eor.w r7, r7, ip\n"
        "and ip, r2, #0xff\n"
        "ldr.w r8, [pc, #0x564]\n"
        "ldrh.w ip, [r8, ip, lsl #2]\n"
        "and ip, ip, #0xff00\n"
        "eor.w r7, r7, ip\n"
        "lsr.w ip, r2, #0x18\n"
        "ldrb.w ip, [r8, ip, lsl #2]\n"
        "eor.w r7, r7, ip\n"
        "ldr.w ip, [pc, #0x54c]\n"
        "ldr.w ip, [ip, r6, lsl #2]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x20]\n"
        "ldr.w ip, [r1, #0x20]\n"
        "ldr r7, [r1, #4]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x24]\n"
        "ldr.w ip, [r1, #0x24]\n"
        "ldr r7, [r1, #8]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x28]\n"
        "ldr.w ip, [r1, #0x28]\n"
        "ldr r7, [r1, #0xc]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x2c]\n"
        ".inst.n 0x1c77\n"
        "mov r6, r7\n"
        "cmp r7, #7\n"
        "bne .+0x4\n"
        "b .+0x80\n"
        "ldr r2, [r1, #0x2c]\n"
        "lsr.w ip, r2, #0x18\n"
        "ldr.w r8, [pc, #0x504]\n"
        "ldr.w ip, [r8, ip, lsl #2]\n"
        "and ip, ip, #0xff000000\n"
        "ldr r7, [r1, #0x10]\n"
        "eor.w r7, r7, ip\n"
        "mov ip, r8\n"
        "ubfx r8, r2, #0x10, #8\n"
        "ldr.w ip, [ip, r8, lsl #2]\n"
        "and ip, ip, #0xff0000\n"
        "eor.w r7, r7, ip\n"
        "ldr.w ip, [pc, #0x4e0]\n"
        "ubfx r8, r2, #8, #8\n"
        "ldrh.w ip, [ip, r8, lsl #2]\n"
        "and ip, ip, #0xff00\n"
        "eor.w r7, r7, ip\n"
        "and ip, r2, #0xff\n"
        "ldr.w r8, [pc, #0x4c8]\n"
        "ldrb.w ip, [r8, ip, lsl #2]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x30]\n"
        "ldr.w ip, [r1, #0x30]\n"
        "ldr r7, [r1, #0x14]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x34]\n"
        "ldr.w ip, [r1, #0x34]\n"
        "ldr r7, [r1, #0x18]\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x38]\n"
        "ldr.w ip, [r1, #0x38]\n"
        "ldr r7, [r1, #0x1c]\n"
        "b .+0x4\n"
        "b .+0xc\n"
        "eor.w r7, r7, ip\n"
        "str r7, [r1, #0x3c]\n"
        "adds r1, #0x20\n"
        "b .-0x102\n"
        "nop \n"
    );
    UNR;
}

/* 0x08116dce (430 bytes): mov r4, r7; movs r5, #0; ldr.w r0, [r7, #0xf0]; lsls r6, r0, #2; b #0x116e36; ldr.w r8, [r4, r5, lsl #2]; ldr.w r0, [r4, r6, lsl #2]; str.w r0, [r4, r5, lsl #2]; str.w r8, [r4, r6, lsl #2]; adds r0, r5, #1; ldr.w r8, [r4, r0, lsl #2]; adds r0, r6, #1; ldr.w r1, [r4, r0, lsl #2]; adds r0, r5, #1; str.w r1, [r4, r0, lsl #2]; adds r0, r6, #1; str.w r8, [r4, r0, lsl #2]; adds r0, r5, #2; ldr.w r8, [r4, r0, lsl #2]; adds r0, r6, #2; ldr.w r1, [r4, r0, lsl #2]; adds r0, r5, #2; str.w r1, [r4, r0, lsl #2]; adds r0, r6, #2; str.w r8, [r4, r0, lsl #2]; adds r0, r5, #3; ldr.w r8, [r4, r0, lsl #2]; adds r0, r6, #3; ldr.w r1, [r4, r0, lsl #2]; adds r0, r5, #3; str.w r1, [r4, r0, lsl #2]; adds r0, r6, #3; str.w r8, [r4, r0, lsl #2]; adds r5, r5, #4; subs r6, r6, #4; cmp r5, r6; blt #0x116dda; movs r5, #1; b #0x116f6a; adds r4, #0x10; ldr r0, [r4]; lsrs r0, r0, #0x18; ldr r1, [pc, #0x3f4]; ldrb.w r0, [r1, r0, lsl #2]; ldr r1, [pc, #0x3f8]; ldr.w r0, [r1, r0, lsl #2]; ldr r1, [r4]; ubfx r1, r1, #0x10, #8; ldr r2, [pc, #0x3e4]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x3e8]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; ldrh r1, [r4]; ubfx r1, r1, #8, #8; ldr r2, [pc, #0x3d0]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x3d8]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; ldrb r1, [r4]; ldr r2, [pc, #0x3c0]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x3cc]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; str r0, [r4]; ldr r0, [r4, #4]; lsrs r0, r0, #0x18; ldr r1, [pc, #0x3ac]; ldrb.w r0, [r1, r0, lsl #2]; ldr r1, [pc, #0x3ac]; ldr.w r0, [r1, r0, lsl #2]; ldr r1, [r4, #4]; ubfx r1, r1, #0x10, #8; ldr r2, [pc, #0x398]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x3a0]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; ldrh r1, [r4, #4]; ubfx r1, r1, #8, #8; ldr r2, [pc, #0x384]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x390]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; ldrb r1, [r4, #4]; ldr r2, [pc, #0x374]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x384]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; str r0, [r4, #4]; ldr r0, [r4, #8]; lsrs r0, r0, #0x18; ldr r1, [pc, #0x360]; ldrb.w r0, [r1, r0, lsl #2]; ldr r1, [pc, #0x364]; ldr.w r0, [r1, r0, lsl #2]; ldr r1, [r4, #8]; ubfx r1, r1, #0x10, #8; ldr r2, [pc, #0x350]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x354]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; ldrh r1, [r4, #8]; ubfx r1, r1, #8, #8; ldr r2, [pc, #0x33c]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x344]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; ldrb r1, [r4, #8]; ldr r2, [pc, #0x32c]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x338]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; str r0, [r4, #8]; ldr r0, [r4, #0xc]; lsrs r0, r0, #0x18; ldr r1, [pc, #0x318]; ldrb.w r0, [r1, r0, lsl #2]; ldr r1, [pc, #0x318]; ldr.w r0, [r1, r0, lsl #2]; ldr r1, [r4, #0xc]; ubfx r1, r1, #0x10, #8; ldr r2, [pc, #0x304]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x30c]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; ldrh r1, [r4, #0xc]; ubfx r1, r1, #8, #8; ldr r2, [pc, #0x2f0]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x2fc]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; ldrb r1, [r4, #0xc]; ldr r2, [pc, #0x2e0]; ldrb.w r1, [r2, r1, lsl #2]; ldr r2, [pc, #0x2f0]; ldr.w r1, [r2, r1, lsl #2]; eors r0, r1; str r0, [r4, #0xc]; adds r5, r5, #1; ldr.w r0, [r7, #0xf0]; cmp r0, r5; bgt.w #0x116e3e; nop ; mov r0, sb; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_00116dce(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r4, r7\n"
        "movs r5, #0\n"
        "ldr.w r0, [r7, #0xf0]\n"
        "lsls r6, r0, #2\n"
        "b .+0x5e\n"
        "ldr.w r8, [r4, r5, lsl #2]\n"
        "ldr.w r0, [r4, r6, lsl #2]\n"
        "str.w r0, [r4, r5, lsl #2]\n"
        "str.w r8, [r4, r6, lsl #2]\n"
        ".inst.n 0x1c68\n"
        "ldr.w r8, [r4, r0, lsl #2]\n"
        ".inst.n 0x1c70\n"
        "ldr.w r1, [r4, r0, lsl #2]\n"
        ".inst.n 0x1c68\n"
        "str.w r1, [r4, r0, lsl #2]\n"
        ".inst.n 0x1c70\n"
        "str.w r8, [r4, r0, lsl #2]\n"
        ".inst.n 0x1ca8\n"
        "ldr.w r8, [r4, r0, lsl #2]\n"
        ".inst.n 0x1cb0\n"
        "ldr.w r1, [r4, r0, lsl #2]\n"
        ".inst.n 0x1ca8\n"
        "str.w r1, [r4, r0, lsl #2]\n"
        ".inst.n 0x1cb0\n"
        "str.w r8, [r4, r0, lsl #2]\n"
        ".inst.n 0x1ce8\n"
        "ldr.w r8, [r4, r0, lsl #2]\n"
        ".inst.n 0x1cf0\n"
        "ldr.w r1, [r4, r0, lsl #2]\n"
        ".inst.n 0x1ce8\n"
        "str.w r1, [r4, r0, lsl #2]\n"
        ".inst.n 0x1cf0\n"
        "str.w r8, [r4, r0, lsl #2]\n"
        ".inst.n 0x1d2d\n"
        ".inst.n 0x1f36\n"
        "cmp r5, r6\n"
        "blt .-0x5e\n"
        "movs r5, #1\n"
        "b .+0x12e\n"
        "adds r4, #0x10\n"
        "ldr r0, [r4]\n"
        "lsrs r0, r0, #0x18\n"
        "ldr r1, [pc, #0x3f4]\n"
        "ldrb.w r0, [r1, r0, lsl #2]\n"
        "ldr r1, [pc, #0x3f8]\n"
        "ldr.w r0, [r1, r0, lsl #2]\n"
        "ldr r1, [r4]\n"
        "ubfx r1, r1, #0x10, #8\n"
        "ldr r2, [pc, #0x3e4]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x3e8]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "ldrh r1, [r4]\n"
        "ubfx r1, r1, #8, #8\n"
        "ldr r2, [pc, #0x3d0]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x3d8]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "ldrb r1, [r4]\n"
        "ldr r2, [pc, #0x3c0]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x3cc]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "str r0, [r4]\n"
        "ldr r0, [r4, #4]\n"
        "lsrs r0, r0, #0x18\n"
        "ldr r1, [pc, #0x3ac]\n"
        "ldrb.w r0, [r1, r0, lsl #2]\n"
        "ldr r1, [pc, #0x3ac]\n"
        "ldr.w r0, [r1, r0, lsl #2]\n"
        "ldr r1, [r4, #4]\n"
        "ubfx r1, r1, #0x10, #8\n"
        "ldr r2, [pc, #0x398]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x3a0]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "ldrh r1, [r4, #4]\n"
        "ubfx r1, r1, #8, #8\n"
        "ldr r2, [pc, #0x384]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x390]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "ldrb r1, [r4, #4]\n"
        "ldr r2, [pc, #0x374]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x384]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "str r0, [r4, #4]\n"
        "ldr r0, [r4, #8]\n"
        "lsrs r0, r0, #0x18\n"
        "ldr r1, [pc, #0x360]\n"
        "ldrb.w r0, [r1, r0, lsl #2]\n"
        "ldr r1, [pc, #0x364]\n"
        "ldr.w r0, [r1, r0, lsl #2]\n"
        "ldr r1, [r4, #8]\n"
        "ubfx r1, r1, #0x10, #8\n"
        "ldr r2, [pc, #0x350]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x354]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "ldrh r1, [r4, #8]\n"
        "ubfx r1, r1, #8, #8\n"
        "ldr r2, [pc, #0x33c]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x344]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "ldrb r1, [r4, #8]\n"
        "ldr r2, [pc, #0x32c]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x338]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "str r0, [r4, #8]\n"
        "ldr r0, [r4, #0xc]\n"
        "lsrs r0, r0, #0x18\n"
        "ldr r1, [pc, #0x318]\n"
        "ldrb.w r0, [r1, r0, lsl #2]\n"
        "ldr r1, [pc, #0x318]\n"
        "ldr.w r0, [r1, r0, lsl #2]\n"
        "ldr r1, [r4, #0xc]\n"
        "ubfx r1, r1, #0x10, #8\n"
        "ldr r2, [pc, #0x304]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x30c]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "ldrh r1, [r4, #0xc]\n"
        "ubfx r1, r1, #8, #8\n"
        "ldr r2, [pc, #0x2f0]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x2fc]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "ldrb r1, [r4, #0xc]\n"
        "ldr r2, [pc, #0x2e0]\n"
        "ldrb.w r1, [r2, r1, lsl #2]\n"
        "ldr r2, [pc, #0x2f0]\n"
        "ldr.w r1, [r2, r1, lsl #2]\n"
        "eors r0, r1\n"
        "str r0, [r4, #0xc]\n"
        ".inst.n 0x1c6d\n"
        "ldr.w r0, [r7, #0xf0]\n"
        "cmp r0, r5\n"
        "bgt.w .-0x132\n"
        "nop \n"
        "mov r0, sb\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
    UNR;
}

/* 0x08117142 (316 bytes): lsr.w r0, ip, #0x18; ldr.w fp, [pc, #0x10c]; ldr.w r0, [fp, r0, lsl #2]; ldr.w fp, [pc, #0x108]; ubfx lr, r8, #0x10, #8; ldr.w fp, [fp, lr, lsl #2]; eor.w r0, r0, fp; ldr.w fp, [pc, #0xfc]; ubfx lr, sb, #8, #8; ldr.w fp, [fp, lr, lsl #2]; eor.w r0, r0, fp; and fp, sl, #0xff; ldr.w lr, [pc, #0xec]; ldr.w fp, [lr, fp, lsl #2]; eor.w r0, r0, fp; ldr.w fp, [r1]; eor.w r4, r0, fp; lsr.w r0, r8, #0x18; ldr.w fp, [pc, #0xc8]; ldr.w r0, [fp, r0, lsl #2]; ldr.w fp, [pc, #0xc4]; ubfx lr, sb, #0x10, #8; ldr.w fp, [fp, lr, lsl #2]; eor.w r0, r0, fp; ldr.w fp, [pc, #0xb8]; ubfx lr, sl, #8, #8; ldr.w fp, [fp, lr, lsl #2]; eor.w r0, r0, fp; and fp, ip, #0xff; ldr.w lr, [pc, #0xa8]; ldr.w fp, [lr, fp, lsl #2]; eor.w r0, r0, fp; ldr.w fp, [r1, #4]; eor.w r5, r0, fp; lsr.w r0, sb, #0x18; ldr.w fp, [pc, #0x84]; ldr.w r0, [fp, r0, lsl #2]; ldr.w fp, [pc, #0x80]; ubfx lr, sl, #0x10, #8; ldr.w fp, [fp, lr, lsl #2]; eor.w r0, r0, fp; ldr.w fp, [pc, #0x74]; ubfx lr, ip, #8, #8; ldr.w fp, [fp, lr, lsl #2]; eor.w r0, r0, fp; and fp, r8, #0xff; ldr.w lr, [pc, #0x64]; ldr.w fp, [lr, fp, lsl #2]; eor.w r0, r0, fp; ldr.w fp, [r1, #8]; eor.w r6, r0, fp; lsr.w r0, sl, #0x18; ldr.w fp, [pc, #0x40]; ldr.w r0, [fp, r0, lsl #2]; ldr.w fp, [pc, #0x3c]; ubfx lr, ip, #0x10, #8; ldr.w fp, [fp, lr, lsl #2]; eor.w r0, r0, fp; ldr.w fp, [pc, #0x30]; ubfx lr, r8, #8, #8; ldr.w fp, [fp, lr, lsl #2]; eor.w r0, r0, fp; b #0x117264; adr r3, #0x3c0; lsrs r3, r2, #0x20; str r3, [sp, #0x320]; lsrs r3, r2, #0x20; adr r7, #0x3c0; lsrs r3, r2, #0x20; add r3, sp, #0x3c0; lsrs r3, r2, #0x20; add r7, sp, #0x3c0; lsrs r3, r2, #0x20; cbz r0, #0x1172d0; lsrs r3, r2, #0x20; str r3, [sp, #0x3c0]; lsrs r3, r2, #0x20; str r7, [sp, #0x3c0]; lsrs r3, r2, #0x20; ldr r3, [sp, #0x3c0]; lsrs r3, r2, #0x20; ldr r7, [sp, #0x3c0]; lsrs r3, r2, #0x20; and fp, sb, #0xff; ldr.w lr, [pc, #0x8f4]; ldr.w fp, [lr, fp, lsl #2]; eor.w r0, r0, fp; ldr.w fp, [r1, #0xc]; eor.w r7, r0, fp; b #0x11702e */

__attribute__((noinline)) void FUN_00117142(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "lsr.w r0, ip, #0x18\n"
        "ldr.w fp, [pc, #0x10c]\n"
        "ldr.w r0, [fp, r0, lsl #2]\n"
        "ldr.w fp, [pc, #0x108]\n"
        "ubfx lr, r8, #0x10, #8\n"
        "ldr.w fp, [fp, lr, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "ldr.w fp, [pc, #0xfc]\n"
        "ubfx lr, sb, #8, #8\n"
        "ldr.w fp, [fp, lr, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "and fp, sl, #0xff\n"
        "ldr.w lr, [pc, #0xec]\n"
        "ldr.w fp, [lr, fp, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "ldr.w fp, [r1]\n"
        "eor.w r4, r0, fp\n"
        "lsr.w r0, r8, #0x18\n"
        "ldr.w fp, [pc, #0xc8]\n"
        "ldr.w r0, [fp, r0, lsl #2]\n"
        "ldr.w fp, [pc, #0xc4]\n"
        "ubfx lr, sb, #0x10, #8\n"
        "ldr.w fp, [fp, lr, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "ldr.w fp, [pc, #0xb8]\n"
        "ubfx lr, sl, #8, #8\n"
        "ldr.w fp, [fp, lr, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "and fp, ip, #0xff\n"
        "ldr.w lr, [pc, #0xa8]\n"
        "ldr.w fp, [lr, fp, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "ldr.w fp, [r1, #4]\n"
        "eor.w r5, r0, fp\n"
        "lsr.w r0, sb, #0x18\n"
        "ldr.w fp, [pc, #0x84]\n"
        "ldr.w r0, [fp, r0, lsl #2]\n"
        "ldr.w fp, [pc, #0x80]\n"
        "ubfx lr, sl, #0x10, #8\n"
        "ldr.w fp, [fp, lr, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "ldr.w fp, [pc, #0x74]\n"
        "ubfx lr, ip, #8, #8\n"
        "ldr.w fp, [fp, lr, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "and fp, r8, #0xff\n"
        "ldr.w lr, [pc, #0x64]\n"
        "ldr.w fp, [lr, fp, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "ldr.w fp, [r1, #8]\n"
        "eor.w r6, r0, fp\n"
        "lsr.w r0, sl, #0x18\n"
        "ldr.w fp, [pc, #0x40]\n"
        "ldr.w r0, [fp, r0, lsl #2]\n"
        "ldr.w fp, [pc, #0x3c]\n"
        "ubfx lr, ip, #0x10, #8\n"
        "ldr.w fp, [fp, lr, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "ldr.w fp, [pc, #0x30]\n"
        "ubfx lr, r8, #8, #8\n"
        "ldr.w fp, [fp, lr, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "b .+0x2a\n"
        ".inst.n 0xa3f0\n"
        "lsrs r3, r2, #0x20\n"
        "str r3, [sp, #0x320]\n"
        "lsrs r3, r2, #0x20\n"
        ".inst.n 0xa7f0\n"
        "lsrs r3, r2, #0x20\n"
        "add r3, sp, #0x3c0\n"
        "lsrs r3, r2, #0x20\n"
        "add r7, sp, #0x3c0\n"
        "lsrs r3, r2, #0x20\n"
        "cbz r0, .+0x80\n"
        "lsrs r3, r2, #0x20\n"
        "str r3, [sp, #0x3c0]\n"
        "lsrs r3, r2, #0x20\n"
        "str r7, [sp, #0x3c0]\n"
        "lsrs r3, r2, #0x20\n"
        "ldr r3, [sp, #0x3c0]\n"
        "lsrs r3, r2, #0x20\n"
        "ldr r7, [sp, #0x3c0]\n"
        "lsrs r3, r2, #0x20\n"
        "and fp, sb, #0xff\n"
        "ldr.w lr, [pc, #0x8f4]\n"
        "ldr.w fp, [lr, fp, lsl #2]\n"
        "eor.w r0, r0, fp\n"
        "ldr.w fp, [r1, #0xc]\n"
        "eor.w r7, r0, fp\n"
        "b .-0x24e\n"
    );
    UNR;
}

/* 0x08117996 (62 bytes): ldrb.w r0, [r4, #0x3c]; sub.w r0, r8, r0; uxtb r0, r0; cmp r0, r5; bhs #0x1179b0; ldrb.w r0, [r4, #0x3c]; sub.w r0, r8, r0; uxtb r6, r0; b #0x1179b2; uxtb r6, r5; ldrb.w r2, [r4, #0x3c]; add.w r1, r4, #0x1c; adds r0, r2, r1; mov r2, r6; mov r1, sb; bl #0x5fb78; add sb, r6; ldrb.w r0, [r4, #0x3c]; add r0, r6; strb.w r0, [r4, #0x3c]; subs r5, r5, r6; cbz r5, #0x1179f0 */

__attribute__((noinline)) void FUN_00117996(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r0, [r4, #0x3c]\n"
        "sub.w r0, r8, r0\n"
        "uxtb r0, r0\n"
        "cmp r0, r5\n"
        "bhs .+0xe\n"
        "ldrb.w r0, [r4, #0x3c]\n"
        "sub.w r0, r8, r0\n"
        "uxtb r6, r0\n"
        "b .+0x4\n"
        "uxtb r6, r5\n"
        "ldrb.w r2, [r4, #0x3c]\n"
        "add.w r1, r4, #0x1c\n"
        "adds r0, r2, r1\n"
        "mov r2, r6\n"
        "mov r1, sb\n"
        "bl FUN_0005fb78\n"
        "add sb, r6\n"
        "ldrb.w r0, [r4, #0x3c]\n"
        "add r0, r6\n"
        "strb.w r0, [r4, #0x3c]\n"
        "subs r5, r5, r6\n"
        "cbz r5, .+0x1e\n"
    );
    UNR;
}

/* 0x08117a20 (280 bytes): ldr r0, [r4]; ldrb r1, [r0, #4]; mov r0, r8; bl #0xc1ad4; ldrb.w r0, [r4, #0x3c]; ldr r1, [r4]; ldrb r1, [r1, #4]; cmp r0, r1; bge #0x117a44; ldr r0, [r4]; ldrb r1, [r0, #4]; movs r2, #3; mov r0, r5; bl #0xd4fb4; b #0x117a50; ldr r0, [r4]; ldrb r1, [r0, #4]; movs r2, #2; mov r0, r5; bl #0xd4fb4; ldr r0, [r4, #0x10]; bl #0xbc4f8; ldr r0, [r4, #0x18]; str r0, [r4, #4]; ldr r0, [r4]; ldrb r0, [r0, #4]; lsls r1, r0, #3; str r1, [r4, #0xc]; movs r1, #0; str r1, [r4, #0x10]; adds r1, r4, #4; ldr r0, [r4]; bl #0xbc506; adds r1, r4, #4; ldr r0, [r4]; strd r1, r0, [sp]; ldr r0, [r4]; ldrb r3, [r0, #4]; mov r2, r5; mov r1, r5; mov r0, r8; bl #0xbc5fc; ldrb.w r0, [r4, #0x3c]; ldr r1, [r4]; ldrb r1, [r1, #4]; cmp r0, r1; bge #0x117ab2; movs r1, #0x80; ldrb.w r2, [r4, #0x3c]; add.w r0, r4, #0x1c; strb r1, [r0, r2]; ldr r2, [r4]; ldrb r2, [r2, #4]; ldrb.w r3, [r4, #0x3c]; subs r2, r2, r3; subs r1, r2, #1; mov r2, r0; add r2, r3; adds r0, r2, #1; bl #0xc1ad4; movs r6, #0; b #0x117aca; add.w r0, r4, #0x1c; ldrb r0, [r0, r6]; ldrb r1, [r5, r6]; eors r0, r1; add.w r1, r4, #0x1c; strb r0, [r1, r6]; adds r0, r6, #1; uxtb r6, r0; ldr r0, [r4]; ldrb r0, [r0, #4]; cmp r0, r6; bgt #0x117ab6; ldr r0, [r4]; ldrb r1, [r0, #4]; movs r2, #1; mov r0, r5; bl #0xd4fb4; adds r1, r4, #4; ldr r0, [r4]; strd r1, r0, [sp]; ldr r0, [r4]; ldrb r3, [r0, #4]; mov r2, r5; mov r1, r5; mov r0, r8; bl #0xbc5fc; ldr r0, [r4, #0x10]; bl #0xbc4f8; str r5, [r4, #4]; ldr r0, [r4]; ldrb r0, [r0, #4]; lsls r1, r0, #3; str r1, [r4, #0xc]; movs r1, #0; str r1, [r4, #0x10]; adds r1, r4, #4; ldr r0, [r4]; bl #0xbc506; adds r1, r4, #4; ldr r0, [r4]; strd r1, r0, [sp]; ldr r0, [r4]; ldrb r3, [r0, #4]; add.w r2, r4, #0x2c; adds r1, #0x18; mov r0, r2; bl #0xbc5fc; ldr r0, [r4]; ldrb r2, [r0, #4]; add.w r1, r4, #0x2c; mov r0, sb; bl #0x5fb78; nop  */

__attribute__((noinline)) void FUN_00117a20(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [r4]\n"
        "ldrb r1, [r0, #4]\n"
        "mov r0, r8\n"
        "bl FUN_000c1ad4\n"
        "ldrb.w r0, [r4, #0x3c]\n"
        "ldr r1, [r4]\n"
        "ldrb r1, [r1, #4]\n"
        "cmp r0, r1\n"
        "bge .+0x10\n"
        "ldr r0, [r4]\n"
        "ldrb r1, [r0, #4]\n"
        "movs r2, #3\n"
        "mov r0, r5\n"
        "bl FUN_000d4fb4\n"
        "b .+0xe\n"
        "ldr r0, [r4]\n"
        "ldrb r1, [r0, #4]\n"
        "movs r2, #2\n"
        "mov r0, r5\n"
        "bl FUN_000d4fb4\n"
        "ldr r0, [r4, #0x10]\n"
        "bl FUN_000bc4f8\n"
        "ldr r0, [r4, #0x18]\n"
        "str r0, [r4, #4]\n"
        "ldr r0, [r4]\n"
        "ldrb r0, [r0, #4]\n"
        "lsls r1, r0, #3\n"
        "str r1, [r4, #0xc]\n"
        "movs r1, #0\n"
        "str r1, [r4, #0x10]\n"
        ".inst.n 0x1d21\n"
        "ldr r0, [r4]\n"
        "bl FUN_000bc506\n"
        ".inst.n 0x1d21\n"
        "ldr r0, [r4]\n"
        "strd r1, r0, [sp]\n"
        "ldr r0, [r4]\n"
        "ldrb r3, [r0, #4]\n"
        "mov r2, r5\n"
        "mov r1, r5\n"
        "mov r0, r8\n"
        "bl FUN_000bc5fc\n"
        "ldrb.w r0, [r4, #0x3c]\n"
        "ldr r1, [r4]\n"
        "ldrb r1, [r1, #4]\n"
        "cmp r0, r1\n"
        "bge .+0x24\n"
        "movs r1, #0x80\n"
        "ldrb.w r2, [r4, #0x3c]\n"
        "add.w r0, r4, #0x1c\n"
        "strb r1, [r0, r2]\n"
        "ldr r2, [r4]\n"
        "ldrb r2, [r2, #4]\n"
        "ldrb.w r3, [r4, #0x3c]\n"
        "subs r2, r2, r3\n"
        ".inst.n 0x1e51\n"
        "mov r2, r0\n"
        "add r2, r3\n"
        ".inst.n 0x1c50\n"
        "bl FUN_000c1ad4\n"
        "movs r6, #0\n"
        "b .+0x16\n"
        "add.w r0, r4, #0x1c\n"
        "ldrb r0, [r0, r6]\n"
        "ldrb r1, [r5, r6]\n"
        "eors r0, r1\n"
        "add.w r1, r4, #0x1c\n"
        "strb r0, [r1, r6]\n"
        ".inst.n 0x1c70\n"
        "uxtb r6, r0\n"
        "ldr r0, [r4]\n"
        "ldrb r0, [r0, #4]\n"
        "cmp r0, r6\n"
        "bgt .-0x1a\n"
        "ldr r0, [r4]\n"
        "ldrb r1, [r0, #4]\n"
        "movs r2, #1\n"
        "mov r0, r5\n"
        "bl FUN_000d4fb4\n"
        ".inst.n 0x1d21\n"
        "ldr r0, [r4]\n"
        "strd r1, r0, [sp]\n"
        "ldr r0, [r4]\n"
        "ldrb r3, [r0, #4]\n"
        "mov r2, r5\n"
        "mov r1, r5\n"
        "mov r0, r8\n"
        "bl FUN_000bc5fc\n"
        "ldr r0, [r4, #0x10]\n"
        "bl FUN_000bc4f8\n"
        "str r5, [r4, #4]\n"
        "ldr r0, [r4]\n"
        "ldrb r0, [r0, #4]\n"
        "lsls r1, r0, #3\n"
        "str r1, [r4, #0xc]\n"
        "movs r1, #0\n"
        "str r1, [r4, #0x10]\n"
        ".inst.n 0x1d21\n"
        "ldr r0, [r4]\n"
        "bl FUN_000bc506\n"
        ".inst.n 0x1d21\n"
        "ldr r0, [r4]\n"
        "strd r1, r0, [sp]\n"
        "ldr r0, [r4]\n"
        "ldrb r3, [r0, #4]\n"
        "add.w r2, r4, #0x2c\n"
        "adds r1, #0x18\n"
        "mov r0, r2\n"
        "bl FUN_000bc5fc\n"
        "ldr r0, [r4]\n"
        "ldrb r2, [r0, #4]\n"
        "add.w r1, r4, #0x2c\n"
        "mov r0, sb\n"
        "bl FUN_0005fb78\n"
        "nop \n"
    );
    UNR;
}

/* 0x08117d52 (20 bytes): ldr r1, [r4]; adds r0, r1, r6; mov r2, r5; mov r1, r7; bl #0x5fb78; ldr r0, [r4]; add r0, r5; str r0, [r4]; b #0x117d86 */

__attribute__((noinline)) void FUN_00117d52(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r1, [r4]\n"
        "adds r0, r1, r6\n"
        "mov r2, r5\n"
        "mov r1, r7\n"
        "bl FUN_0005fb78\n"
        "ldr r0, [r4]\n"
        "add r0, r5\n"
        "str r0, [r4]\n"
        "b .+0x22\n"
    );
    UNR;
}

/* 0x081190d0 (10 bytes): ldr r0, [r4, #0x24]; add.w r0, r0, r5, lsr #29; str r0, [r4, #0x24]; cbz r6, #0x119118 */


/* 0x081191e0 (64 bytes): sub.w r1, r5, #8; mov r0, r7; bl #0xc1ad4; ldr r1, [r4, #0x24]; str r1, [r4, #0x60]; ldr r1, [r4, #0x20]; str r1, [r4, #0x64]; movs r1, #0x38; add.w r0, r4, #0x28; bl #0x11906e; add.w r1, r4, #0x28; mov r0, r4; bl #0x117e1a; movs r2, #0x20; mov r1, r4; mov r0, r8; bl #0x119156; movs r1, #0x68; mov r0, r4; bl #0xac130; pop.w {r4, r5, r6, r7, r8, pc}; stm r1!, {r3}; lsrs r3, r2, #0x20 */

__attribute__((noinline)) void FUN_001191e0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "sub.w r1, r5, #8\n"
        "mov r0, r7\n"
        "bl FUN_000c1ad4\n"
        "ldr r1, [r4, #0x24]\n"
        "str r1, [r4, #0x60]\n"
        "ldr r1, [r4, #0x20]\n"
        "str r1, [r4, #0x64]\n"
        "movs r1, #0x38\n"
        "add.w r0, r4, #0x28\n"
        "bl FUN_0011906e\n"
        "add.w r1, r4, #0x28\n"
        "mov r0, r4\n"
        "bl FUN_00117e1a\n"
        "movs r2, #0x20\n"
        "mov r1, r4\n"
        "mov r0, r8\n"
        "bl FUN_00119156\n"
        "movs r1, #0x68\n"
        "mov r0, r4\n"
        "bl FUN_000ac130\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "stm r1!, {r3}\n"
        "lsrs r3, r2, #0x20\n"
    );
    UNR;
}

/* 0x081192f0 (216 bytes): mov r2, r5; add r0, sp, #0x14; ldr r1, [r4, #4]; bl #0x5fb78; movs r0, #0; add r1, sp, #0x14; strb r0, [r1, r5]; add r0, sp, #0x14; bl #0xa471e; add r0, sp, #0x104; bl #0x9863c; ldrb.w r1, [sp, #0x106]; add r0, sp, #0x3c; bl #0x97dca; ldrh r0, [r4]; sub.w r0, r0, #0xb00; subs r0, #0x9e; beq #0x119332; cmp r0, #0x4e; beq #0x11934a; cmp r0, #0x5e; beq #0x119364; sub.w r0, r0, #0x1200; subs r0, #0x9c; bne #0x1193ae; b #0x11937c; movs r2, #0x21; add r1, sp, #0x14; add r0, sp, #0x118; bl #0xdbb9a; movs r2, #0x21; add r1, sp, #0x14; add.w r0, sp, #0x4e; bl #0xdbb9a; b #0x1193b0; movs r2, #0x28; add r1, sp, #0x14; addw r0, sp, #0x15b; bl #0xdbb9a; movs r2, #0x28; add r1, sp, #0x14; add.w r0, sp, #0x91; bl #0xdbb9a; b #0x1193b0; movs r2, #0x21; add r1, sp, #0x14; add.w r0, sp, #0x186; bl #0xdbb9a; movs r2, #0x21; add r1, sp, #0x14; add r0, sp, #0xbc; bl #0xdbb9a; b #0x1193b0; movs r0, #0; str r0, [sp, #4]; str r0, [sp, #8]; str r0, [sp, #0xc]; str r0, [sp, #0x10]; movs r2, #0x10; add r1, sp, #0x14; add r0, sp, #4; bl #0xdbb9a; add r0, sp, #4; bl #0xac1ac; cmp r0, #0x10; bhs #0x1193ac; movs r1, #0x10; ldr r0, [pc, #0x1dc]; bl #0xc1ad4; movs r2, #0x10; add r1, sp, #4; ldr r0, [pc, #0x1d4]; bl #0xdbb9a; b #0x1193b0; nop ; nop ; ldrb.w r1, [sp, #0x106]; add r0, sp, #0x3c; bl #0x983a2; add r0, sp, #0x104; bl #0x97f72; movs r0, #1; add sp, #0x1cc; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_001192f0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r2, r5\n"
        "add r0, sp, #0x14\n"
        "ldr r1, [r4, #4]\n"
        "bl FUN_0005fb78\n"
        "movs r0, #0\n"
        "add r1, sp, #0x14\n"
        "strb r0, [r1, r5]\n"
        "add r0, sp, #0x14\n"
        "bl FUN_000a471e\n"
        "add r0, sp, #0x104\n"
        "bl FUN_0009863c\n"
        "ldrb.w r1, [sp, #0x106]\n"
        "add r0, sp, #0x3c\n"
        "bl FUN_00097dca\n"
        "ldrh r0, [r4]\n"
        "sub.w r0, r0, #0xb00\n"
        "subs r0, #0x9e\n"
        "beq .+0x14\n"
        "cmp r0, #0x4e\n"
        "beq .+0x28\n"
        "cmp r0, #0x5e\n"
        "beq .+0x3e\n"
        "sub.w r0, r0, #0x1200\n"
        "subs r0, #0x9c\n"
        "bne .+0x80\n"
        "b .+0x4c\n"
        "movs r2, #0x21\n"
        "add r1, sp, #0x14\n"
        "add r0, sp, #0x118\n"
        "bl FUN_000dbb9a\n"
        "movs r2, #0x21\n"
        "add r1, sp, #0x14\n"
        "add.w r0, sp, #0x4e\n"
        "bl FUN_000dbb9a\n"
        "b .+0x68\n"
        "movs r2, #0x28\n"
        "add r1, sp, #0x14\n"
        "addw r0, sp, #0x15b\n"
        "bl FUN_000dbb9a\n"
        "movs r2, #0x28\n"
        "add r1, sp, #0x14\n"
        "add.w r0, sp, #0x91\n"
        "bl FUN_000dbb9a\n"
        "b .+0x4e\n"
        "movs r2, #0x21\n"
        "add r1, sp, #0x14\n"
        "add.w r0, sp, #0x186\n"
        "bl FUN_000dbb9a\n"
        "movs r2, #0x21\n"
        "add r1, sp, #0x14\n"
        "add r0, sp, #0xbc\n"
        "bl FUN_000dbb9a\n"
        "b .+0x36\n"
        "movs r0, #0\n"
        "str r0, [sp, #4]\n"
        "str r0, [sp, #8]\n"
        "str r0, [sp, #0xc]\n"
        "str r0, [sp, #0x10]\n"
        "movs r2, #0x10\n"
        "add r1, sp, #0x14\n"
        "add r0, sp, #4\n"
        "bl FUN_000dbb9a\n"
        "add r0, sp, #4\n"
        "bl FUN_000ac1ac\n"
        "cmp r0, #0x10\n"
        "bhs .+0x14\n"
        "movs r1, #0x10\n"
        "ldr r0, [pc, #0x1dc]\n"
        "bl FUN_000c1ad4\n"
        "movs r2, #0x10\n"
        "add r1, sp, #4\n"
        "ldr r0, [pc, #0x1d4]\n"
        "bl FUN_000dbb9a\n"
        "b .+0x4\n"
        "nop \n"
        "nop \n"
        "ldrb.w r1, [sp, #0x106]\n"
        "add r0, sp, #0x3c\n"
        "bl FUN_000983a2\n"
        "add r0, sp, #0x104\n"
        "bl FUN_00097f72\n"
        "movs r0, #1\n"
        "add sp, #0x1cc\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x081193de (142 bytes): mov r2, r5; add r0, sp, #4; ldr r1, [r4, #4]; bl #0x5fb78; movs r0, #0; add r1, sp, #4; strb r0, [r1, r5]; add r0, sp, #4; bl #0xa471e; add r0, sp, #0xe0; bl #0x9863c; movs r2, #0x11; add r1, sp, #4; add.w r0, sp, #0xe3; bl #0xdbb9a; add r0, sp, #0xe0; bl #0x97f72; add.w r1, sp, #0xe3; movs r0, #0x50; bl #0xd18a6; ldrh r0, [r4]; sub.w r0, r0, #0xc00; subs r0, #0x56; beq #0x11942e; cmp r0, #2; beq #0x119432; cmp r0, #4; beq #0x119436; cmp r0, #6; bne #0x11943e; b #0x11943a; movs r6, #0; b #0x119440; movs r6, #1; b #0x119440; movs r6, #2; b #0x119440; movs r6, #3; b #0x119440; nop ; nop ; cmp r6, #4; bhs #0x119466; ldrb.w r1, [sp, r6]; add r0, sp, #0x18; bl #0x97dca; movs r2, #0x11; add r1, sp, #4; add.w r0, sp, #0x19; bl #0xdbb9a; ldrb.w r1, [sp, r6]; add r0, sp, #0x18; bl #0x983a2; movs r0, #1; add sp, #0x1a8; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_001193de(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r2, r5\n"
        "add r0, sp, #4\n"
        "ldr r1, [r4, #4]\n"
        "bl FUN_0005fb78\n"
        "movs r0, #0\n"
        "add r1, sp, #4\n"
        "strb r0, [r1, r5]\n"
        "add r0, sp, #4\n"
        "bl FUN_000a471e\n"
        "add r0, sp, #0xe0\n"
        "bl FUN_0009863c\n"
        "movs r2, #0x11\n"
        "add r1, sp, #4\n"
        "add.w r0, sp, #0xe3\n"
        "bl FUN_000dbb9a\n"
        "add r0, sp, #0xe0\n"
        "bl FUN_00097f72\n"
        "add.w r1, sp, #0xe3\n"
        "movs r0, #0x50\n"
        "bl FUN_000d18a6\n"
        "ldrh r0, [r4]\n"
        "sub.w r0, r0, #0xc00\n"
        "subs r0, #0x56\n"
        "beq .+0x10\n"
        "cmp r0, #2\n"
        "beq .+0x10\n"
        "cmp r0, #4\n"
        "beq .+0x10\n"
        "cmp r0, #6\n"
        "bne .+0x14\n"
        "b .+0xe\n"
        "movs r6, #0\n"
        "b .+0x10\n"
        "movs r6, #1\n"
        "b .+0xc\n"
        "movs r6, #2\n"
        "b .+0x8\n"
        "movs r6, #3\n"
        "b .+0x4\n"
        "nop \n"
        "nop \n"
        "cmp r6, #4\n"
        "bhs .+0x22\n"
        "ldrb.w r1, [sp, r6]\n"
        "add r0, sp, #0x18\n"
        "bl FUN_00097dca\n"
        "movs r2, #0x11\n"
        "add r1, sp, #4\n"
        "add.w r0, sp, #0x19\n"
        "bl FUN_000dbb9a\n"
        "ldrb.w r1, [sp, r6]\n"
        "add r0, sp, #0x18\n"
        "bl FUN_000983a2\n"
        "movs r0, #1\n"
        "add sp, #0x1a8\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x0811947a (156 bytes): mov r2, r5; add r0, sp, #4; ldr r1, [r4, #4]; bl #0x5fb78; movs r0, #0; add r1, sp, #4; strb r0, [r1, r5]; add r0, sp, #4; bl #0xa471e; ldrh r0, [r4]; sub.w r0, r0, #0xc00; subs r0, #8; beq #0x1194a8; cmp r0, #0x1a; beq #0x1194c0; cmp r0, #0x1c; beq #0x1194da; cmp r0, #0x1e; bne #0x11950c; b #0x1194f2; add r0, sp, #0x18; bl #0x987ac; movs r2, #0x11; add r1, sp, #4; add r0, sp, #0x18; bl #0xdbb9a; add r0, sp, #0x18; bl #0x987c6; b #0x11950e; add r0, sp, #0x18; bl #0x987ac; movs r2, #0x11; add r1, sp, #4; add.w r0, sp, #0x29; bl #0xdbb9a; add r0, sp, #0x18; bl #0x987c6; b #0x11950e; add r0, sp, #0x18; bl #0x98778; movs r2, #0x11; add r1, sp, #4; add r0, sp, #0x18; bl #0xdbb9a; add r0, sp, #0x18; bl #0x98792; b #0x11950e; add r0, sp, #0x18; bl #0x98778; movs r2, #0x11; add r1, sp, #4; add.w r0, sp, #0x29; bl #0xdbb9a; add r0, sp, #0x18; bl #0x98792; b #0x11950e; nop ; nop ; movs r0, #1; add sp, #0x3c; pop {r4, r5, pc} */

__attribute__((noinline)) void FUN_0011947a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r2, r5\n"
        "add r0, sp, #4\n"
        "ldr r1, [r4, #4]\n"
        "bl FUN_0005fb78\n"
        "movs r0, #0\n"
        "add r1, sp, #4\n"
        "strb r0, [r1, r5]\n"
        "add r0, sp, #4\n"
        "bl FUN_000a471e\n"
        "ldrh r0, [r4]\n"
        "sub.w r0, r0, #0xc00\n"
        "subs r0, #8\n"
        "beq .+0x10\n"
        "cmp r0, #0x1a\n"
        "beq .+0x24\n"
        "cmp r0, #0x1c\n"
        "beq .+0x3a\n"
        "cmp r0, #0x1e\n"
        "bne .+0x68\n"
        "b .+0x4c\n"
        "add r0, sp, #0x18\n"
        "bl FUN_000987ac\n"
        "movs r2, #0x11\n"
        "add r1, sp, #4\n"
        "add r0, sp, #0x18\n"
        "bl FUN_000dbb9a\n"
        "add r0, sp, #0x18\n"
        "bl FUN_000987c6\n"
        "b .+0x50\n"
        "add r0, sp, #0x18\n"
        "bl FUN_000987ac\n"
        "movs r2, #0x11\n"
        "add r1, sp, #4\n"
        "add.w r0, sp, #0x29\n"
        "bl FUN_000dbb9a\n"
        "add r0, sp, #0x18\n"
        "bl FUN_000987c6\n"
        "b .+0x36\n"
        "add r0, sp, #0x18\n"
        "bl FUN_00098778\n"
        "movs r2, #0x11\n"
        "add r1, sp, #4\n"
        "add r0, sp, #0x18\n"
        "bl FUN_000dbb9a\n"
        "add r0, sp, #0x18\n"
        "bl FUN_00098792\n"
        "b .+0x1e\n"
        "add r0, sp, #0x18\n"
        "bl FUN_00098778\n"
        "movs r2, #0x11\n"
        "add r1, sp, #4\n"
        "add.w r0, sp, #0x29\n"
        "bl FUN_000dbb9a\n"
        "add r0, sp, #0x18\n"
        "bl FUN_00098792\n"
        "b .+0x4\n"
        "nop \n"
        "nop \n"
        "movs r0, #1\n"
        "add sp, #0x3c\n"
        "pop {r4, r5, pc}\n"
    );
    UNR;
}

/* 0x08119616 (74 bytes): ldr r0, [r4, #0x28]; ldr r0, [r0, #8]; ldr r1, [r0, #4]; lsls r0, r6, #2; adds r0, r0, #1; uxth r0, r0; adds r5, r1, r0; ldrb r1, [r5]; ldrb.w r2, [r4, #0x20]; add r2, r6; sxtb r0, r2; bl #0x396a8; ldrb r0, [r5]; tst.w r0, #0x40; beq #0x11965c; ldrb r0, [r5, #1]; ldrb r1, [r5, #2]; orr.w r0, r0, r1, lsl #8; strh.w r0, [sp]; ldrb r0, [r5, #3]; sxtb r0, r0; strb.w r0, [sp, #2]; ldrb.w r1, [r4, #0x20]; add r1, r6; sxtb r0, r1; mov r1, sp; bl #0x39642; adds r0, r6, #1; uxth r6, r0 */

__attribute__((noinline)) void FUN_00119616(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [r4, #0x28]\n"
        "ldr r0, [r0, #8]\n"
        "ldr r1, [r0, #4]\n"
        "lsls r0, r6, #2\n"
        ".inst.n 0x1c40\n"
        "uxth r0, r0\n"
        "adds r5, r1, r0\n"
        "ldrb r1, [r5]\n"
        "ldrb.w r2, [r4, #0x20]\n"
        "add r2, r6\n"
        "sxtb r0, r2\n"
        "bl FUN_000396a8\n"
        "ldrb r0, [r5]\n"
        "tst.w r0, #0x40\n"
        "beq .+0x24\n"
        "ldrb r0, [r5, #1]\n"
        "ldrb r1, [r5, #2]\n"
        "orr.w r0, r0, r1, lsl #8\n"
        "strh.w r0, [sp]\n"
        "ldrb r0, [r5, #3]\n"
        "sxtb r0, r0\n"
        "strb.w r0, [sp, #2]\n"
        "ldrb.w r1, [r4, #0x20]\n"
        "add r1, r6\n"
        "sxtb r0, r1\n"
        "mov r1, sp\n"
        "bl FUN_00039642\n"
        ".inst.n 0x1c70\n"
        "uxth r6, r0\n"
    );
    UNR;
}

/* 0x08119666 (10 bytes): movs r0, #4; strb.w r0, [r4, #0x24]; movs r0, #1; pop {r3, r4, r5, r6, r7, pc} */

/* 0x08119ad4 (14 bytes): ldr r6, [r4, #0x20]; ldr r0, [r4, #8]; mov r2, r4; ldr r1, [pc, #0x2a0]; bl #0x5b344; cbnz r0, #0x119af6 */


/* 0x08119db2 (64 bytes): cmp r4, #0x86; bne #0x119df2; ldr r0, [sp]; ldrb.w r0, [r0, #0x22]; cmp r0, #1; bge #0x119df0; ldr r0, [sp]; ldrb.w r0, [r0, #0x22]; adds r0, r0, #1; ldr r1, [sp]; strb.w r0, [r1, #0x22]; movs r0, #6; ldr r1, [sp]; strb r0, [r1, #0x1c]; ldr r0, [sp]; ldrb r0, [r0, #0x1c]; ldr r1, [sp]; strb r0, [r1, #0x1d]; mov r1, r8; mov r0, r7; bl #0x119b44; mov r5, r0; cbz r5, #0x119df2; cmp r5, #7; beq #0x119df2; movs r4, #1; b #0x119df2; movs r4, #1 */

__attribute__((noinline)) void FUN_00119db2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r4, #0x86\n"
        "bne .+0x3e\n"
        "ldr r0, [sp]\n"
        "ldrb.w r0, [r0, #0x22]\n"
        "cmp r0, #1\n"
        "bge .+0x32\n"
        "ldr r0, [sp]\n"
        "ldrb.w r0, [r0, #0x22]\n"
        ".inst.n 0x1c40\n"
        "ldr r1, [sp]\n"
        "strb.w r0, [r1, #0x22]\n"
        "movs r0, #6\n"
        "ldr r1, [sp]\n"
        "strb r0, [r1, #0x1c]\n"
        "ldr r0, [sp]\n"
        "ldrb r0, [r0, #0x1c]\n"
        "ldr r1, [sp]\n"
        "strb r0, [r1, #0x1d]\n"
        "mov r1, r8\n"
        "mov r0, r7\n"
        "bl FUN_00119b44\n"
        "mov r5, r0\n"
        "cbz r5, .+0xc\n"
        "cmp r5, #7\n"
        "beq .+0x8\n"
        "movs r4, #1\n"
        "b .+0x4\n"
        "movs r4, #1\n"
    );
    UNR;
}

/* 0x08119e90 (24 bytes): movs r0, #4; ldr r1, [sp]; strb r0, [r1, #0x1c]; movs r0, #0; ldr r1, [sp]; strb.w r0, [r1, #0x22]; mov r0, r6; bl #0x119edc; mov r4, r0; cbz r4, #0x119ed8 */

__attribute__((noinline)) void FUN_00119e90(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #4\n"
        "ldr r1, [sp]\n"
        "strb r0, [r1, #0x1c]\n"
        "movs r0, #0\n"
        "ldr r1, [sp]\n"
        "strb.w r0, [r1, #0x22]\n"
        "mov r0, r6\n"
        "bl FUN_00119edc\n"
        "mov r4, r0\n"
        "cbz r4, .+0x32\n"
    );
    UNR;
}

/* 0x0811a014 (20 bytes): movs r0, #0x43; strb r0, [r5, #3]; movs r0, #0x42; strb r0, [r5, #2]; movs r0, #0x53; strb r0, [r5, #1]; movs r0, #0x55; strb r0, [r5]; ldr r0, [r6, #0x34]; cbnz r0, #0x11a02c */


/* 0x0811a0ee (76 bytes): pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, pc}; movs r0, #0xa1; strb.w r0, [sp, #4]; movs r0, #0xfe; strb.w r0, [sp, #5]; movs r1, #0; strb.w r1, [sp, #7]; movs r0, #0; strb.w r0, [sp, #6]; strb.w r1, [sp, #9]; ldr r0, [r4, #0xc]; ldrb r0, [r0, #2]; strb.w r0, [sp, #8]; strb.w r1, [sp, #0xb]; movs r0, #1; strb.w r0, [sp, #0xa]; movs r0, #0; str r0, [sp]; ldr r0, [r4, #8]; mov r3, r7; mov r2, r6; add r1, sp, #4; bl #0x5b66e; mov r8, r0; bl #0x4b7aa; mov r0, r8; b #0x11a0ee */

__attribute__((noinline)) void FUN_0011a0ee(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, pc}\n"
        "movs r0, #0xa1\n"
        "strb.w r0, [sp, #4]\n"
        "movs r0, #0xfe\n"
        "strb.w r0, [sp, #5]\n"
        "movs r1, #0\n"
        "strb.w r1, [sp, #7]\n"
        "movs r0, #0\n"
        "strb.w r0, [sp, #6]\n"
        "strb.w r1, [sp, #9]\n"
        "ldr r0, [r4, #0xc]\n"
        "ldrb r0, [r0, #2]\n"
        "strb.w r0, [sp, #8]\n"
        "strb.w r1, [sp, #0xb]\n"
        "movs r0, #1\n"
        "strb.w r0, [sp, #0xa]\n"
        "movs r0, #0\n"
        "str r0, [sp]\n"
        "ldr r0, [r4, #8]\n"
        "mov r3, r7\n"
        "mov r2, r6\n"
        "add r1, sp, #4\n"
        "bl FUN_0005b66e\n"
        "mov r8, r0\n"
        "bl FUN_0004b7aa\n"
        "mov r0, r8\n"
        "b .-0x4a\n"
    );
    UNR;
}

/* 0x0811a266 (78 bytes): mov r3, sb; mov r2, r8; mov r1, r7; mov r0, r6; bl #0x889ae; mov r4, r0; tst.w r5, #0x80; beq #0x11a298; cmp r4, #0; bge #0x11a292; rsbs r0, r4, #0; bl #0x549b8; mov sl, r0; mov r2, sl; rsbs r1, r4, #0; adr r0, #0x44; bl #0x53df2; b #0x11a298; adr r0, #0x24; bl #0x53df2; mov r0, r4; pop.w {r4, r5, r6, r7, r8, sb, sl, pc}; movs r0, r0; orrs r2, r1; ldr r7, [r5, #0x64]; ldr r6, [r4, #0x14]; strb r7, [r4, #0x15]; ldr r2, [r6, #0x14]; str r6, [r5, #0x74]; strh r0, [r4, r4]; ldr r4, [pc, #0x14c]; cmp r6, #0x2e; movs r0, #0x2e */

__attribute__((noinline)) void FUN_0011a266(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r3, sb\n"
        "mov r2, r8\n"
        "mov r1, r7\n"
        "mov r0, r6\n"
        "bl FUN_000889ae\n"
        "mov r4, r0\n"
        "tst.w r5, #0x80\n"
        "beq .+0x20\n"
        "cmp r4, #0\n"
        "bge .+0x16\n"
        "rsbs r0, r4, #0\n"
        ".inst.w 0xf73afb9a\n"
        "mov sl, r0\n"
        "mov r2, sl\n"
        "rsbs r1, r4, #0\n"
        "adr r0, .+0x48\n"
        "bl FUN_00053df2\n"
        "b .+0x8\n"
        "adr r0, .+0x28\n"
        "bl FUN_00053df2\n"
        "mov r0, r4\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "movs r0, r0\n"
        "orrs r2, r1\n"
        "ldr r7, [r5, #0x64]\n"
        "ldr r6, [r4, #0x14]\n"
        "strb r7, [r4, #0x15]\n"
        "ldr r2, [r6, #0x14]\n"
        "str r6, [r5, #0x74]\n"
        "strh r0, [r4, r4]\n"
        "ldr r4, [pc, #0x14c]\n"
        "cmp r6, #0x2e\n"
        "movs r0, #0x2e\n"
    );
    UNR;
}

/* 0x0811a456 (50 bytes): b #0x11a474; subs r2, r5, r4; adds r1, r7, r4; movs r3, #1; mov r0, sb; str.w r8, [sp]; bl #0x767a8; mov r6, r0; adds r0, r6, #1; beq #0x11a472; add r4, r6; b #0x11a474; b #0x11a480; cmp r5, r4; ble #0x11a480; ldr.w r0, [r8]; cmp r0, #0; beq #0x11a458; nop ; mov r0, r4; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((noinline)) void FUN_0011a456(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "b .+0x1e\n"
        "subs r2, r5, r4\n"
        "adds r1, r7, r4\n"
        "movs r3, #1\n"
        "mov r0, sb\n"
        "str.w r8, [sp]\n"
        "bl FUN_000767a8\n"
        "mov r6, r0\n"
        ".inst.n 0x1c70\n"
        "beq .+0x6\n"
        "add r4, r6\n"
        "b .+0x4\n"
        "b .+0xe\n"
        "cmp r5, r4\n"
        "ble .+0xa\n"
        "ldr.w r0, [r8]\n"
        "cmp r0, #0\n"
        "beq .-0x26\n"
        "nop \n"
        "mov r0, r4\n"
        "pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
    );
    UNR;
}

/* 0x0811a604 (6 bytes): ldrb.w r0, [sp, #0x1a8]; cbz r0, #0x11a618 */

__attribute__((noinline)) void FUN_0011a604(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t a = POOL("r0", "ldrb.w r0, [sp, #0x1a8]"); (void)a;
    EPILOGUE("cbz r0, .+0x10");
    UNR;
}

/* 0x0811a6c0 (28 bytes): nop ; adr r1, #0x218; add r0, sp, #0x120; bl #0xc1abc; add r3, sp, #4; mov.w r2, #-1; adr r1, #0x20c; mov r0, r5; bl #0x11a43c; ldr r0, [sp, #4]; cbnz r0, #0x11a6f4 */

__attribute__((noinline)) void FUN_0011a6c0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "nop \n"
        ".inst.n 0xa186\n"
        "add r0, sp, #0x120\n"
        "bl FUN_000c1abc\n"
        "add r3, sp, #4\n"
        "mov.w r2, #-1\n"
        "adr r1, .+0x210\n"
        "mov r0, r5\n"
        "bl FUN_0011a43c\n"
        "ldr r0, [sp, #4]\n"
        "cbnz r0, .+0x1a\n"
    );
    UNR;
}

/* 0x0811b2ca (2 bytes): cbnz r7, #0x11b2d0 */

__attribute__((noinline)) void FUN_0011b2ca(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("cbnz r7, .+0x6");
    UNR;
}

/* 0x0811e764 (92 bytes): ldr r6, [r0]; str r6, [r2, #0x6c]; nop ; nop ; nop ; nop ; nop ; msr basepri, r4; isb sy; nop ; nop ; nop ; nop ; nop ; add.w r3, r2, #0x64; ldrsh.w r5, [r0, #0xa]; b #0x11e790; mov r3, r1; ldr r1, [r3]; ldrsh.w r6, [r1, #0xa]; cmp r6, r5; ble #0x11e78e; str r1, [r0]; str r3, [r0, #4]; str r0, [r1, #4]; str r0, [r3]; movs r6, #0x10; nop ; nop ; nop ; nop ; msr basepri, r6; isb sy; nop ; nop ; nop ; nop ; nop ; nop  */

__attribute__((noinline)) void FUN_0011e764(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r6, [r0]\n"
        "str r6, [r2, #0x6c]\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r4\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "add.w r3, r2, #0x64\n"
        "ldrsh.w r5, [r0, #0xa]\n"
        "b .+0x4\n"
        "mov r3, r1\n"
        "ldr r1, [r3]\n"
        "ldrsh.w r6, [r1, #0xa]\n"
        "cmp r6, r5\n"
        "ble .-0xa\n"
        "str r1, [r0]\n"
        "str r3, [r0, #4]\n"
        "str r0, [r1, #4]\n"
        "str r0, [r3]\n"
        "movs r6, #0x10\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r6\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
    );
    UNR;
}

/* 0x0811f2ea (196 bytes): cmp r3, #0; bgt #0x11f2f2; mov.w r3, #0x400; cmp.w r3, #0x400; ble #0x11f2fc; mov.w r3, #0x400; movs r0, #0; b #0x11f30a; ldrb.w sb, [ip, r0]; strb.w sb, [r1, r0]; adds r0, r0, #1; cmp r0, r4; blt #0x11f300; sub.w sb, r4, #1; ldrb.w r2, [r1, sb]; movs r5, #0; mov r0, r4; b #0x11f334; ldrb.w sb, [r1, r5]; add sb, r2; and sb, sb, #0xff; ldr.w sl, [pc, #0x40c]; ldrb.w r2, [sl, sb]; strb r2, [r1, r0]; adds r0, r0, #1; adds r5, r5, #1; cmp r0, #0x80; blt #0x11f31c; add.w sb, r3, #7; asr.w r5, sb, #3; rsb.w r0, r5, #0x80; rsb.w sb, r3, #0; and sl, sb, #7; mov.w sb, #0xff; asr.w r8, sb, sl; ldrb.w sb, [r1, r0]; and.w sb, sb, r8; ldr.w sl, [pc, #0x3d4]; ldrb.w r2, [sl, sb]; strb r2, [r1, r0]; b #0x11f37e; add.w sb, r0, r5; ldrb.w sb, [r1, sb]; eor.w sb, sb, r2; ldr.w sl, [pc, #0x3bc]; ldrb.w r2, [sl, sb]; strb r2, [r1, r0]; movs.w sb, r0; sub.w r0, r0, #1; bne #0x11f368; add.w r7, r6, #0xfc; movs r0, #0x7f; b #0x11f3a6; sub.w sb, r0, #1; ldrb.w sb, [r1, sb]; ldrb.w sl, [r1, r0]; orr.w sb, sb, sl, lsl #8; str sb, [r7], #-4; subs r0, r0, #2; cmp r0, #0; bge #0x11f390; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((noinline)) void FUN_0011f2ea(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r3, #0\n"
        "bgt .+0x6\n"
        "mov.w r3, #0x400\n"
        "cmp.w r3, #0x400\n"
        "ble .+0x6\n"
        "mov.w r3, #0x400\n"
        "movs r0, #0\n"
        "b .+0xc\n"
        "ldrb.w sb, [ip, r0]\n"
        "strb.w sb, [r1, r0]\n"
        ".inst.n 0x1c40\n"
        "cmp r0, r4\n"
        "blt .-0xc\n"
        "sub.w sb, r4, #1\n"
        "ldrb.w r2, [r1, sb]\n"
        "movs r5, #0\n"
        "mov r0, r4\n"
        "b .+0x1a\n"
        "ldrb.w sb, [r1, r5]\n"
        "add sb, r2\n"
        "and sb, sb, #0xff\n"
        "ldr.w sl, [pc, #0x40c]\n"
        "ldrb.w r2, [sl, sb]\n"
        "strb r2, [r1, r0]\n"
        ".inst.n 0x1c40\n"
        ".inst.n 0x1c6d\n"
        "cmp r0, #0x80\n"
        "blt .-0x1a\n"
        "add.w sb, r3, #7\n"
        "asr.w r5, sb, #3\n"
        "rsb.w r0, r5, #0x80\n"
        "rsb.w sb, r3, #0\n"
        "and sl, sb, #7\n"
        "mov.w sb, #0xff\n"
        "asr.w r8, sb, sl\n"
        "ldrb.w sb, [r1, r0]\n"
        "and.w sb, sb, r8\n"
        "ldr.w sl, [pc, #0x3d4]\n"
        "ldrb.w r2, [sl, sb]\n"
        "strb r2, [r1, r0]\n"
        "b .+0x18\n"
        "add.w sb, r0, r5\n"
        "ldrb.w sb, [r1, sb]\n"
        "eor.w sb, sb, r2\n"
        "ldr.w sl, [pc, #0x3bc]\n"
        "ldrb.w r2, [sl, sb]\n"
        "strb r2, [r1, r0]\n"
        "movs.w sb, r0\n"
        "sub.w r0, r0, #1\n"
        "bne .-0x1e\n"
        "add.w r7, r6, #0xfc\n"
        "movs r0, #0x7f\n"
        "b .+0x18\n"
        "sub.w sb, r0, #1\n"
        "ldrb.w sb, [r1, sb]\n"
        "ldrb.w sl, [r1, r0]\n"
        "orr.w sb, sb, sl, lsl #8\n"
        "str sb, [r7], #-4\n"
        ".inst.n 0x1e80\n"
        "cmp r0, #0\n"
        "bge .-0x18\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    UNR;
}

/* 0x0811f680 (68 bytes): mov r1, r7; mov r0, sp; bl #0x11f4ca; ldr r6, [sp]; strb r6, [r5], #1; lsrs r0, r6, #8; strb r0, [r5], #1; lsrs r0, r6, #0x10; strb r0, [r5], #1; lsrs r0, r6, #0x18; strb r0, [r5], #1; ldr r6, [sp, #4]; strb r6, [r5], #1; lsrs r0, r6, #8; strb r0, [r5], #1; lsrs r0, r6, #0x10; strb r0, [r5], #1; lsrs r0, r6, #0x18; strb r0, [r5], #1; movs r0, #0; str r0, [sp, #4]; str r0, [sp]; movs r6, #0; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_0011f680(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r1, r7\n"
        "mov r0, sp\n"
        "bl FUN_0011f4ca\n"
        "ldr r6, [sp]\n"
        "strb r6, [r5], #1\n"
        "lsrs r0, r6, #8\n"
        "strb r0, [r5], #1\n"
        "lsrs r0, r6, #0x10\n"
        "strb r0, [r5], #1\n"
        "lsrs r0, r6, #0x18\n"
        "strb r0, [r5], #1\n"
        "ldr r6, [sp, #4]\n"
        "strb r6, [r5], #1\n"
        "lsrs r0, r6, #8\n"
        "strb r0, [r5], #1\n"
        "lsrs r0, r6, #0x10\n"
        "strb r0, [r5], #1\n"
        "lsrs r0, r6, #0x18\n"
        "strb r0, [r5], #1\n"
        "movs r0, #0\n"
        "str r0, [sp, #4]\n"
        "str r0, [sp]\n"
        "movs r6, #0\n"
        "pop.w {r2, r3, r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x0811f8aa (32 bytes): mov sl, r6; mov r8, r4; ldr r2, [sp]; ldr r1, [r2, #0x10]; ldr r0, [r2, #8]; bl #0x53178; mov r1, r8; mov r0, r6; ldr r2, [sp]; bl #0x51e0c; mov r5, r0; bl #0x4b7aa; cbnz r5, #0x11f8ce */

__attribute__((noinline)) void FUN_0011f8aa(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov sl, r6\n"
        "mov r8, r4\n"
        "ldr r2, [sp]\n"
        "ldr r1, [r2, #0x10]\n"
        "ldr r0, [r2, #8]\n"
        "bl FUN_00053178\n"
        "mov r1, r8\n"
        "mov r0, r6\n"
        "ldr r2, [sp]\n"
        "bl FUN_00051e0c\n"
        "mov r5, r0\n"
        "bl FUN_0004b7aa\n"
        "cbnz r5, .+0x6\n"
    );
    UNR;
}

/* 0x0811f91a (32 bytes): mov sb, r6; mov r8, r4; ldr r2, [sp]; ldr r1, [r2, #0xc]; ldr r0, [r2, #4]; bl #0x531d4; mov r1, r8; mov r0, r6; ldr r2, [sp]; bl #0x51db8; mov r5, r0; bl #0x4b7aa; cbnz r5, #0x11f93e */

__attribute__((noinline)) void FUN_0011f91a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov sb, r6\n"
        "mov r8, r4\n"
        "ldr r2, [sp]\n"
        "ldr r1, [r2, #0xc]\n"
        "ldr r0, [r2, #4]\n"
        "bl FUN_000531d4\n"
        "mov r1, r8\n"
        "mov r0, r6\n"
        "ldr r2, [sp]\n"
        "bl FUN_00051db8\n"
        "mov r5, r0\n"
        "bl FUN_0004b7aa\n"
        "cbnz r5, .+0x6\n"
    );
    UNR;
}

/* 0x0811feac (4 bytes): ldr r4, [r7, #0x20]; cbnz r4, #0x11feb4 */

/* 0x081206ca (6 bytes): ldr r0, [r1, #0xc]; str r0, [r3, #0xc]; cbz r0, #0x1206d6 */

/* 0x08120a3e (32 bytes): nop ; nop ; nop ; nop ; nop ; msr basepri, r2; isb sy; nop ; nop ; nop ; nop ; nop ; mov r0, r3; b #0x120a22 */

__attribute__((noinline)) void FUN_00120a3e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("nop\n\tnop\n\tnop\n\tnop\n\tnop\n\tmsr basepri, r2\n\tisb sy\n\tnop\n\tnop\n\tnop\n\tnop\n\tnop\n\tmov r0, r3\n\tb .-0x3a");
    UNR;
}

/* 0x08121b54 (116 bytes): mov r6, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r5]; bl #0xd4fb4; movs r2, #9; adr r1, #0x3f8; mov r0, r4; bl #0xcaa58; adds r4, #0x10; movs r2, #9; adr r1, #0x3f8; mov r0, r4; bl #0xcaa58; adds r4, #0x12; movs r2, #6; adr r1, #0x3f8; mov r0, r4; bl #0xcaa58; adds r4, #8; movs r2, #3; adr r1, #0x3f4; mov r0, r4; bl #0xcaa58; adds r4, r4, #4; movs r2, #4; adr r1, #0x3ec; mov r0, r4; bl #0xcaa58; adds r4, r4, #5; movs r2, #5; adr r1, #0x3e8; mov r0, r4; bl #0xcaa58; adds r4, #9; movs r2, #5; adr r1, #0x3e4; mov r0, r4; bl #0xcaa58; adds r4, r4, #6; movs r2, #3; adr r1, #0x3e0; mov r0, r4; bl #0xcaa58; adds r4, #0xc; movs r0, #0; strb r0, [r4]; movs r0, #0x4e; str r0, [r5] */

__attribute__((noinline)) void FUN_00121b54(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r6, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r5]\n"
        "bl FUN_000d4fb4\n"
        "movs r2, #9\n"
        ".inst.n 0xa1fe\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x10\n"
        "movs r2, #9\n"
        ".inst.n 0xa1fe\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x12\n"
        "movs r2, #6\n"
        ".inst.n 0xa1fe\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #8\n"
        "movs r2, #3\n"
        ".inst.n 0xa1fd\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1d24\n"
        "movs r2, #4\n"
        ".inst.n 0xa1fb\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1d64\n"
        "movs r2, #5\n"
        ".inst.n 0xa1fa\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #9\n"
        "movs r2, #5\n"
        ".inst.n 0xa1f9\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1da4\n"
        "movs r2, #3\n"
        ".inst.n 0xa1f8\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xc\n"
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "movs r0, #0x4e\n"
        "str r0, [r5]\n"
    );
    UNR;
}

/* 0x08121be0 (128 bytes): mov r6, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r5]; bl #0xd4fb4; movs r2, #0xb; adr r1, #0x3ac; mov r0, r4; bl #0xcaa58; adds r4, #0x14; movs r2, #2; adr r1, #0x3ac; mov r0, r4; bl #0xcaa58; adds r4, #0x10; movs r2, #4; adr r1, #0x378; mov r0, r4; bl #0xcaa58; adds r4, r4, #5; movs r2, #5; adr r1, #0x398; mov r0, r4; bl #0xcaa58; adds r4, r4, #6; movs r2, #5; adr r1, #0x368; mov r0, r4; bl #0xcaa58; adds r4, #9; movs r2, #3; adr r1, #0x388; mov r0, r4; bl #0xcaa58; adds r4, r4, #5; movs r2, #4; adr r1, #0x380; mov r0, r4; bl #0xcaa58; adds r4, r4, #5; movs r2, #3; adr r1, #0x37c; mov r0, r4; bl #0xcaa58; adds r4, #0xc; movs r2, #5; adr r1, #0x374; mov r0, r4; bl #0xcaa58; adds r4, #0x10; movs r0, #0; strb r0, [r4]; movs r0, #0x5e; str r0, [r5] */

__attribute__((noinline)) void FUN_00121be0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r6, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r5]\n"
        "bl FUN_000d4fb4\n"
        "movs r2, #0xb\n"
        ".inst.n 0xa1eb\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x14\n"
        "movs r2, #2\n"
        ".inst.n 0xa1eb\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x10\n"
        "movs r2, #4\n"
        ".inst.n 0xa1de\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1d64\n"
        "movs r2, #5\n"
        ".inst.n 0xa1e6\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1da4\n"
        "movs r2, #5\n"
        ".inst.n 0xa1da\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #9\n"
        "movs r2, #3\n"
        ".inst.n 0xa1e2\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1d64\n"
        "movs r2, #4\n"
        ".inst.n 0xa1e0\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1d64\n"
        "movs r2, #3\n"
        ".inst.n 0xa1df\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xc\n"
        "movs r2, #5\n"
        ".inst.n 0xa1dd\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x10\n"
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "movs r0, #0x5e\n"
        "str r0, [r5]\n"
    );
    UNR;
}

/* 0x08121c78 (128 bytes): mov r6, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r5]; bl #0xd4fb4; movs r2, #3; adr r1, #0x344; mov r0, r4; bl #0xcaa58; adds r4, r4, #6; movs r2, #6; adr r1, #0x33c; mov r0, r4; bl #0xcaa58; adds r4, r4, #7; movs r2, #6; adr r1, #0x338; mov r0, r4; bl #0xcaa58; adds r4, #0xc; movs r2, #6; adr r1, #0x334; mov r0, r4; bl #0xcaa58; adds r4, #0xc; movs r2, #0xc; adr r1, #0x330; mov r0, r4; bl #0xcaa58; adds r4, #0x16; movs r2, #0xe; adr r1, #0x334; mov r0, r4; bl #0xcaa58; adds r4, #0x16; movs r2, #4; adr r1, #0x2b0; mov r0, r4; bl #0xcaa58; adds r4, r4, #5; movs r2, #0xd; adr r1, #0x32c; mov r0, r4; bl #0xcaa58; adds r4, #0xe; movs r2, #3; adr r1, #0x330; mov r0, r4; bl #0xcaa58; adds r4, #0xb; movs r0, #0; strb r0, [r4]; movs r0, #0x6f; str r0, [r5] */

__attribute__((noinline)) void FUN_00121c78(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r6, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r5]\n"
        "bl FUN_000d4fb4\n"
        "movs r2, #3\n"
        ".inst.n 0xa1d1\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1da4\n"
        "movs r2, #6\n"
        ".inst.n 0xa1cf\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1de4\n"
        "movs r2, #6\n"
        ".inst.n 0xa1ce\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xc\n"
        "movs r2, #6\n"
        ".inst.n 0xa1cd\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xc\n"
        "movs r2, #0xc\n"
        ".inst.n 0xa1cc\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x16\n"
        "movs r2, #0xe\n"
        ".inst.n 0xa1cd\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x16\n"
        "movs r2, #4\n"
        ".inst.n 0xa1ac\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1d64\n"
        "movs r2, #0xd\n"
        ".inst.n 0xa1cb\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xe\n"
        "movs r2, #3\n"
        ".inst.n 0xa1cc\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xb\n"
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "movs r0, #0x6f\n"
        "str r0, [r5]\n"
    );
    UNR;
}

/* 0x08121d10 (92 bytes): mov r6, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r5]; bl #0xd4fb4; movs r2, #5; adr r1, #0x2fc; mov r0, r4; bl #0xcaa58; adds r4, r4, #6; movs r2, #6; adr r1, #0x2a4; mov r0, r4; bl #0xcaa58; adds r4, r4, #7; movs r2, #5; adr r1, #0x2ec; mov r0, r4; bl #0xcaa58; adds r4, #0xc; movs r2, #5; adr r1, #0x2e8; mov r0, r4; bl #0xcaa58; adds r4, #0xc; movs r2, #0xc; adr r1, #0x298; mov r0, r4; bl #0xcaa58; adds r4, #0x16; movs r2, #4; adr r1, #0x224; mov r0, r4; bl #0xcaa58; adds r4, r4, #5; movs r0, #0; strb r0, [r4]; movs r0, #0x40; str r0, [r5] */

__attribute__((noinline)) void FUN_00121d10(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r6, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r5]\n"
        "bl FUN_000d4fb4\n"
        "movs r2, #5\n"
        ".inst.n 0xa1bf\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1da4\n"
        "movs r2, #6\n"
        ".inst.n 0xa1a9\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1de4\n"
        "movs r2, #5\n"
        ".inst.n 0xa1bb\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xc\n"
        "movs r2, #5\n"
        ".inst.n 0xa1ba\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xc\n"
        "movs r2, #0xc\n"
        ".inst.n 0xa1a6\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x16\n"
        "movs r2, #4\n"
        ".inst.n 0xa189\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1d64\n"
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "movs r0, #0x40\n"
        "str r0, [r5]\n"
    );
    UNR;
}

/* 0x08121dd8 (80 bytes): mov r6, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r5]; bl #0xd4fb4; movs r2, #6; adr r1, #0x268; mov r0, r4; bl #0xcaa58; adds r4, r4, #7; movs r2, #5; adr r1, #0x264; mov r0, r4; bl #0xcaa58; adds r4, r4, #6; movs r2, #4; adr r1, #0x260; mov r0, r4; bl #0xcaa58; adds r4, r4, #7; movs r2, #9; adr r1, #0x150; mov r0, r4; bl #0xcaa58; adds r4, #0x14; movs r2, #6; adr r1, #0x230; mov r0, r4; bl #0xcaa58; adds r4, #0xc; movs r0, #0; strb r0, [r4]; movs r0, #0x39; str r0, [r5] */

__attribute__((noinline)) void FUN_00121dd8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r6, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r5]\n"
        "bl FUN_000d4fb4\n"
        "movs r2, #6\n"
        ".inst.n 0xa19a\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1de4\n"
        "movs r2, #5\n"
        ".inst.n 0xa199\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1da4\n"
        "movs r2, #4\n"
        ".inst.n 0xa198\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1de4\n"
        "movs r2, #9\n"
        ".inst.n 0xa154\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x14\n"
        "movs r2, #6\n"
        ".inst.n 0xa18c\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xc\n"
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "movs r0, #0x39\n"
        "str r0, [r5]\n"
    );
    UNR;
}

/* 0x08121e42 (22 bytes): adr r1, #0x228; mov r0, r4; bl #0xac0e8; mov r0, r4; bl #0xac1ac; movs r1, #0x20; strb r1, [r4, r0]; mov r0, r4; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_00121e42(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adr r1, .+0x22c\n"
        "mov r0, r4\n"
        "bl FUN_000ac0e8\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "movs r1, #0x20\n"
        "strb r1, [r4, r0]\n"
        "mov r0, r4\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x0812217c (204 bytes): mov r8, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r6]; bl #0xd4fb4; ldrb r1, [r5, #0x10]; mov r2, r4; mov r0, r5; bl #0x122138; adds r4, #0x14; ldrb.w r0, [r5, #0x5c]; tst.w r0, #0x40; beq #0x1221a4; movs r0, #0x2a; strb r0, [r4]; b #0x1221c8; ldrh.w r0, [r5, #0x5c]; tst.w r0, #0x200; beq #0x1221b4; movs r0, #0x2d; strb r0, [r4]; b #0x1221c8; mov r1, r4; add.w r0, r5, #0x30; bl #0x121eae; mov r0, r4; bl #0xac1ac; movs r1, #0x20; strb r1, [r4, r0]; adds r4, #0x10; adr r1, #0x2c0; mov r0, r4; ldr r2, [r5, #0x14]; bl #0xac180; mov r7, r0; movs r0, #0x20; strb r0, [r4, r7]; adds r4, r4, #5; adr r1, #0x2ac; mov r0, r4; ldr r2, [r5, #0x18]; bl #0xac180; mov r7, r0; movs r0, #0x20; strb r0, [r4, r7]; adds r4, r4, #6; add.w r0, r5, #0x1c; bl #0xac1ac; mov sb, r0; mov r2, sb; add.w r1, r5, #0x1c; mov r0, r4; bl #0xcaa58; adds r4, #9; adr r1, #0x284; mov r0, r4; ldr r2, [r5, #0x50]; bl #0xac180; mov r7, r0; movs r0, #0x20; strb r0, [r4, r7]; adds r4, r4, #5; adr r1, #0x270; mov r0, r4; ldr r2, [r5, #0x54]; bl #0xac180; mov r7, r0; movs r0, #0x20; strb r0, [r4, r7]; adds r4, r4, #5; mov r1, r4; ldr r0, [r5, #0x58]; bl #0x121e2c; adds r4, #0xc; ldrh.w r0, [r5, #0x5c]; mov r1, r4; bl #0x1220fa; adds r4, #0x10; movs r0, #0; strb r0, [r4]; movs r0, #0x5e; str r0, [r6] */

__attribute__((noinline)) void FUN_0012217c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r8, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r6]\n"
        "bl FUN_000d4fb4\n"
        "ldrb r1, [r5, #0x10]\n"
        "mov r2, r4\n"
        "mov r0, r5\n"
        "bl FUN_00122138\n"
        "adds r4, #0x14\n"
        "ldrb.w r0, [r5, #0x5c]\n"
        "tst.w r0, #0x40\n"
        "beq .+0x8\n"
        "movs r0, #0x2a\n"
        "strb r0, [r4]\n"
        "b .+0x26\n"
        "ldrh.w r0, [r5, #0x5c]\n"
        "tst.w r0, #0x200\n"
        "beq .+0x8\n"
        "movs r0, #0x2d\n"
        "strb r0, [r4]\n"
        "b .+0x16\n"
        "mov r1, r4\n"
        "add.w r0, r5, #0x30\n"
        "bl FUN_00121eae\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "movs r1, #0x20\n"
        "strb r1, [r4, r0]\n"
        "adds r4, #0x10\n"
        ".inst.n 0xa1b0\n"
        "mov r0, r4\n"
        "ldr r2, [r5, #0x14]\n"
        "bl FUN_000ac180\n"
        "mov r7, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, r7]\n"
        ".inst.n 0x1d64\n"
        "adr r1, .+0x2b0\n"
        "mov r0, r4\n"
        "ldr r2, [r5, #0x18]\n"
        "bl FUN_000ac180\n"
        "mov r7, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, r7]\n"
        ".inst.n 0x1da4\n"
        "add.w r0, r5, #0x1c\n"
        "bl FUN_000ac1ac\n"
        "mov sb, r0\n"
        "mov r2, sb\n"
        "add.w r1, r5, #0x1c\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #9\n"
        ".inst.n 0xa1a1\n"
        "mov r0, r4\n"
        "ldr r2, [r5, #0x50]\n"
        "bl FUN_000ac180\n"
        "mov r7, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, r7]\n"
        ".inst.n 0x1d64\n"
        "adr r1, .+0x274\n"
        "mov r0, r4\n"
        "ldr r2, [r5, #0x54]\n"
        "bl FUN_000ac180\n"
        "mov r7, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, r7]\n"
        ".inst.n 0x1d64\n"
        "mov r1, r4\n"
        "ldr r0, [r5, #0x58]\n"
        "bl FUN_00121e2c\n"
        "adds r4, #0xc\n"
        "ldrh.w r0, [r5, #0x5c]\n"
        "mov r1, r4\n"
        "bl FUN_001220fa\n"
        "adds r4, #0x10\n"
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "movs r0, #0x5e\n"
        "str r0, [r6]\n"
    );
    UNR;
}

/* 0x081222ee (236 bytes): mov r8, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r7]; bl #0xd4fb4; ldr r0, [r5]; sub.w r1, r0, #0xff00; subs r1, #0xff; bne #0x122312; adr r2, #0x21c; adr r1, #0x220; mov r0, r4; bl #0xac180; mov r6, r0; b #0x12231e; adr r1, #0x218; mov r0, r4; ldr r2, [r5]; bl #0xac180; mov r6, r0; movs r0, #0x20; strb r0, [r4, r6]; adds r4, r4, #6; movs r2, #4; subw r1, pc, #0x2b8; mov r0, r4; bl #0xcaa58; adds r4, r4, #7; adr r1, #0x1fc; mov r0, r4; ldr r3, [r5, #0xc]; ldr r2, [r5, #4]; bl #0xac180; mov r6, r0; movs r0, #0x20; strb r0, [r4, r6]; adds r4, #0xc; adr r1, #0x1f4; mov r0, r4; ldr r3, [r5, #0x10]; ldr r2, [r5, #8]; bl #0xac180; mov r6, r0; movs r0, #0x20; strb r0, [r4, r6]; adds r4, #0xc; mov r1, r4; add.w r0, r5, #0x14; bl #0x1222a6; adds r4, #0x16; mov r1, r4; add.w r0, r5, #0x28; bl #0x1222a6; adds r4, #0x16; adr r1, #0x118; mov r0, r4; ldr r2, [r5, #0x24]; bl #0xac180; mov r6, r0; movs r0, #0x20; strb r0, [r4, r6]; adds r4, r4, #5; ldrb.w r0, [r5, #0x7c]; bl #0x12224e; mov sb, r0; mov r1, sb; mov r0, r4; bl #0xac0e8; ldrb.w r0, [r5, #0x7c]; cmp r0, #1; bne #0x1223b4; mov r0, r4; bl #0xac1ac; add.w sb, r0, r4; ldrh.w r2, [r5, #0x78]; adr r1, #0x194; mov r0, sb; bl #0xac180; mov r0, r4; bl #0xac1ac; movs r1, #0x20; strb r1, [r4, r0]; adds r4, #0xe; adr r1, #0xc8; mov r0, r4; ldr r2, [r5, #0x3c]; bl #0xac180; mov r6, r0; movs r0, #0x20; strb r0, [r4, r6]; adds r4, #0xb; movs r0, #0; strb r0, [r4]; movs r0, #0x6f; str r0, [r7] */

__attribute__((noinline)) void FUN_001222ee(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r8, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r7]\n"
        "bl FUN_000d4fb4\n"
        "ldr r0, [r5]\n"
        "sub.w r1, r0, #0xff00\n"
        "subs r1, #0xff\n"
        "bne .+0x10\n"
        ".inst.n 0xa287\n"
        "adr r1, .+0x224\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "mov r6, r0\n"
        "b .+0xe\n"
        "adr r1, .+0x21c\n"
        "mov r0, r4\n"
        "ldr r2, [r5]\n"
        "bl FUN_000ac180\n"
        "mov r6, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, r6]\n"
        ".inst.n 0x1da4\n"
        "movs r2, #4\n"
        "subw r1, pc, #0x2b8\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        ".inst.n 0x1de4\n"
        "adr r1, .+0x200\n"
        "mov r0, r4\n"
        "ldr r3, [r5, #0xc]\n"
        "ldr r2, [r5, #4]\n"
        "bl FUN_000ac180\n"
        "mov r6, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, r6]\n"
        "adds r4, #0xc\n"
        "adr r1, .+0x1f8\n"
        "mov r0, r4\n"
        "ldr r3, [r5, #0x10]\n"
        "ldr r2, [r5, #8]\n"
        "bl FUN_000ac180\n"
        "mov r6, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, r6]\n"
        "adds r4, #0xc\n"
        "mov r1, r4\n"
        "add.w r0, r5, #0x14\n"
        "bl FUN_001222a6\n"
        "adds r4, #0x16\n"
        "mov r1, r4\n"
        "add.w r0, r5, #0x28\n"
        "bl FUN_001222a6\n"
        "adds r4, #0x16\n"
        "adr r1, .+0x11c\n"
        "mov r0, r4\n"
        "ldr r2, [r5, #0x24]\n"
        "bl FUN_000ac180\n"
        "mov r6, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, r6]\n"
        ".inst.n 0x1d64\n"
        "ldrb.w r0, [r5, #0x7c]\n"
        ".inst.w 0xf7ffff61\n"
        "mov sb, r0\n"
        "mov r1, sb\n"
        "mov r0, r4\n"
        "bl FUN_000ac0e8\n"
        "ldrb.w r0, [r5, #0x7c]\n"
        "cmp r0, #1\n"
        "bne .+0x18\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add.w sb, r0, r4\n"
        "ldrh.w r2, [r5, #0x78]\n"
        ".inst.n 0xa165\n"
        "mov r0, sb\n"
        "bl FUN_000ac180\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "movs r1, #0x20\n"
        "strb r1, [r4, r0]\n"
        "adds r4, #0xe\n"
        ".inst.n 0xa132\n"
        "mov r0, r4\n"
        "ldr r2, [r5, #0x3c]\n"
        "bl FUN_000ac180\n"
        "mov r6, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4, r6]\n"
        "adds r4, #0xb\n"
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "movs r0, #0x6f\n"
        "str r0, [r7]\n"
    );
    UNR;
}

/* 0x0812259a (82 bytes): mov r7, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r6]; bl #0xd4fb4; mov r0, r5; bl #0xac1ac; mov sb, r0; mov r2, sb; mov r1, r5; mov r0, r4; bl #0xcaa58; adds r4, #9; ldrb r1, [r5, #0x18]; mov r2, r4; add.w r0, r5, #0x10; bl #0x121e5e; mov r0, r4; bl #0xac1ac; mov r8, r0; cmp.w r8, #0; bne #0x1225dc; adr r1, #0x3f8; mov r0, r4; bl #0xac0e8; mov r0, r4; bl #0xac1ac; movs r1, #0x20; strb r1, [r4, r0]; adds r4, #0x12; ldrb r0, [r5, #0x19]; cbz r0, #0x1225fa */

__attribute__((noinline)) void FUN_0012259a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r7, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r6]\n"
        "bl FUN_000d4fb4\n"
        "mov r0, r5\n"
        "bl FUN_000ac1ac\n"
        "mov sb, r0\n"
        "mov r2, sb\n"
        "mov r1, r5\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #9\n"
        "ldrb r1, [r5, #0x18]\n"
        "mov r2, r4\n"
        "add.w r0, r5, #0x10\n"
        "bl FUN_00121e5e\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "mov r8, r0\n"
        "cmp.w r8, #0\n"
        "bne .+0xa\n"
        ".inst.n 0xa1fe\n"
        "mov r0, r4\n"
        "bl FUN_000ac0e8\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "movs r1, #0x20\n"
        "strb r1, [r4, r0]\n"
        "adds r4, #0x12\n"
        "ldrb r0, [r5, #0x19]\n"
        "cbz r0, .+0x10\n"
    );
    UNR;
}

/* 0x08122662 (62 bytes): mov r5, r4; mov.w r8, #0; movs r2, #0x20; mov r0, r4; ldr r1, [r7]; bl #0xd4fb4; adr r1, #0x388; mov r0, r4; bl #0xac0e8; mov r0, r4; bl #0xac1ac; movs r1, #0x20; strb r1, [r4, r0]; adds r4, r4, #7; ldrb r2, [r6, #6]; subw r1, pc, #0x600; mov r0, r4; bl #0xac180; mov r8, r0; movs r0, #0x20; strb.w r0, [r4, r8]; adds r4, r4, #6; ldrb r0, [r6, #7]; cbz r0, #0x1226ae */

__attribute__((noinline)) void FUN_00122662(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r5, r4\n"
        "mov.w r8, #0\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r7]\n"
        "bl FUN_000d4fb4\n"
        "adr r1, .+0x38c\n"
        "mov r0, r4\n"
        "bl FUN_000ac0e8\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "movs r1, #0x20\n"
        "strb r1, [r4, r0]\n"
        ".inst.n 0x1de4\n"
        "ldrb r2, [r6, #6]\n"
        "subw r1, pc, #0x600\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "mov r8, r0\n"
        "movs r0, #0x20\n"
        "strb.w r0, [r4, r8]\n"
        ".inst.n 0x1da4\n"
        "ldrb r0, [r6, #7]\n"
        "cbz r0, .+0x10\n"
    );
    UNR;
}

/* 0x0812283c (192 bytes): movs r0, #0; strb r0, [r5, #0x19]; ldrb.w r0, [r6, #0x230]; tst.w r0, #4; beq #0x12284e; movs r0, #2; strb r0, [r5, #0x19]; ldrb.w r0, [r6, #0x230]; tst.w r0, #8; beq #0x12285c; movs r0, #3; strb r0, [r5, #0x19]; ldrb.w r0, [r6, #0x248]; strb r0, [r5, #0x18]; movs r4, #0; b #0x1228f8; cmp r4, #4; blt #0x12287a; add.w r0, r5, #0x1c; add.w r0, r0, r4, lsl #3; movs r1, #0; str r1, [r0]; str r1, [r0, #4]; b #0x1228f4; add.w r0, r6, #0x180; ldr.w r1, [r0, r4, lsl #2]; add.w r0, r5, #0x1c; str.w r1, [r0, r4, lsl #3]; add.w r0, r0, r4, lsl #3; strb r4, [r0, #6]; add.w r0, r6, #0x1a0; ldrb r1, [r0, r4]; add.w r0, r5, #0x1c; add.w r0, r0, r4, lsl #3; strb r1, [r0, #4]; add.w r0, r6, #0x1a4; ldrb r0, [r0, r4]; tst.w r0, #1; beq #0x1228e2; movs r1, #1; add.w r0, r5, #0x1c; add.w r0, r0, r4, lsl #3; strb r1, [r0, #5]; add.w r0, r6, #0x1a4; ldrb r0, [r0, r4]; tst.w r0, #0x80; beq #0x1228ca; mov.w r8, #3; b #0x1228e6; add.w r0, r6, #0x1a4; ldrb r0, [r0, r4]; tst.w r0, #0x40; beq #0x1228dc; mov.w r8, #2; b #0x1228e6; mov.w r8, #1; b #0x1228e6; mov.w r8, #0; add.w r0, r5, #0x1c; add.w r0, r0, r4, lsl #3; strb.w r8, [r0, #7]; nop ; adds r0, r4, #1; uxth r4, r0; cmp r4, #4; blt #0x122866 */

__attribute__((noinline)) void FUN_0012283c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0\n"
        "strb r0, [r5, #0x19]\n"
        "ldrb.w r0, [r6, #0x230]\n"
        "tst.w r0, #4\n"
        "beq .+0x6\n"
        "movs r0, #2\n"
        "strb r0, [r5, #0x19]\n"
        "ldrb.w r0, [r6, #0x230]\n"
        "tst.w r0, #8\n"
        "beq .+0x6\n"
        "movs r0, #3\n"
        "strb r0, [r5, #0x19]\n"
        "ldrb.w r0, [r6, #0x248]\n"
        "strb r0, [r5, #0x18]\n"
        "movs r4, #0\n"
        "b .+0x94\n"
        "cmp r4, #4\n"
        "blt .+0x12\n"
        "add.w r0, r5, #0x1c\n"
        "add.w r0, r0, r4, lsl #3\n"
        "movs r1, #0\n"
        "str r1, [r0]\n"
        "str r1, [r0, #4]\n"
        "b .+0x7c\n"
        "add.w r0, r6, #0x180\n"
        "ldr.w r1, [r0, r4, lsl #2]\n"
        "add.w r0, r5, #0x1c\n"
        "str.w r1, [r0, r4, lsl #3]\n"
        "add.w r0, r0, r4, lsl #3\n"
        "strb r4, [r0, #6]\n"
        "add.w r0, r6, #0x1a0\n"
        "ldrb r1, [r0, r4]\n"
        "add.w r0, r5, #0x1c\n"
        "add.w r0, r0, r4, lsl #3\n"
        "strb r1, [r0, #4]\n"
        "add.w r0, r6, #0x1a4\n"
        "ldrb r0, [r0, r4]\n"
        "tst.w r0, #1\n"
        "beq .+0x38\n"
        "movs r1, #1\n"
        "add.w r0, r5, #0x1c\n"
        "add.w r0, r0, r4, lsl #3\n"
        "strb r1, [r0, #5]\n"
        "add.w r0, r6, #0x1a4\n"
        "ldrb r0, [r0, r4]\n"
        "tst.w r0, #0x80\n"
        "beq .+0x8\n"
        "mov.w r8, #3\n"
        "b .+0x1e\n"
        "add.w r0, r6, #0x1a4\n"
        "ldrb r0, [r0, r4]\n"
        "tst.w r0, #0x40\n"
        "beq .+0x8\n"
        "mov.w r8, #2\n"
        "b .+0xc\n"
        "mov.w r8, #1\n"
        "b .+0x6\n"
        "mov.w r8, #0\n"
        "add.w r0, r5, #0x1c\n"
        "add.w r0, r0, r4, lsl #3\n"
        "strb.w r8, [r0, #7]\n"
        "nop \n"
        ".inst.n 0x1c60\n"
        "uxth r4, r0\n"
        "cmp r4, #4\n"
        "blt .-0x94\n"
    );
    UNR;
}

/* 0x08122b70 (82 bytes): mov r1, r4; add.w r0, r5, #0xc; bl #0x122902; ldr r0, [r5, #0x3c]; str r0, [r4, #0x20]; ldr r0, [r5, #0x40]; str r0, [r4, #0x10]; ldrh.w r0, [r5, #0x44]; strh r0, [r4, #0x14]; movs r0, #6; str r0, [r4, #0x18]; ldr r0, [r5, #0x3c]; add.w r1, r0, #0x220; movs r2, #0xe; add.w r0, r4, #0x30; bl #0xca9f4; ldr.w r0, [r5, #0xa0]; str r0, [r4, #0x24]; ldr r0, [r5, #0x74]; str r0, [r4, #0x28]; ldrh.w r0, [r5, #0xa4]; strh.w r0, [r4, #0x40]; ldrb.w r0, [r5, #0xa6]; tst.w r0, #1; beq #0x122bbc; ldr r0, [r5, #0x48]; str r0, [r4, #0x2c]; movs r0, #0; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00122b70(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r1, r4\n"
        "add.w r0, r5, #0xc\n"
        "bl FUN_00122902\n"
        "ldr r0, [r5, #0x3c]\n"
        "str r0, [r4, #0x20]\n"
        "ldr r0, [r5, #0x40]\n"
        "str r0, [r4, #0x10]\n"
        "ldrh.w r0, [r5, #0x44]\n"
        "strh r0, [r4, #0x14]\n"
        "movs r0, #6\n"
        "str r0, [r4, #0x18]\n"
        "ldr r0, [r5, #0x3c]\n"
        "add.w r1, r0, #0x220\n"
        "movs r2, #0xe\n"
        "add.w r0, r4, #0x30\n"
        "bl FUN_000ca9f4\n"
        "ldr.w r0, [r5, #0xa0]\n"
        "str r0, [r4, #0x24]\n"
        "ldr r0, [r5, #0x74]\n"
        "str r0, [r4, #0x28]\n"
        "ldrh.w r0, [r5, #0xa4]\n"
        "strh.w r0, [r4, #0x40]\n"
        "ldrb.w r0, [r5, #0xa6]\n"
        "tst.w r0, #1\n"
        "beq .+0x6\n"
        "ldr r0, [r5, #0x48]\n"
        "str r0, [r4, #0x2c]\n"
        "movs r0, #0\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x08122c50 (226 bytes): ldrb.w r0, [r5, #0xa8]; tst.w r0, #4; beq #0x122c66; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #2; strh.w r0, [r4, #0x5c]; ldrb.w r0, [r5, #0xa6]; tst.w r0, #2; beq #0x122c7c; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #4; strh.w r0, [r4, #0x5c]; ldrh.w r0, [r5, #0xa6]; tst.w r0, #0x21c0; beq #0x122c92; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #8; strh.w r0, [r4, #0x5c]; ldrh.w r0, [r5, #0xa6]; tst.w r0, #0x1000; beq #0x122ca8; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #0x10; strh.w r0, [r4, #0x5c]; ldrb.w r0, [r5, #0xa6]; tst.w r0, #0x80; beq #0x122cbe; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #0x20; strh.w r0, [r4, #0x5c]; ldrh.w r0, [r5, #0xa6]; tst.w r0, #0x1000; beq #0x122cd4; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #0x10; strh.w r0, [r4, #0x5c]; ldrh.w r0, [r5, #0xa6]; tst.w r0, #0x200; beq #0x122cea; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #0x40; strh.w r0, [r4, #0x5c]; ldrh.w r0, [r5, #0xa6]; tst.w r0, #0x400; beq #0x122d00; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #0x80; strh.w r0, [r4, #0x5c]; ldrb.w r0, [r5, #0xa6]; tst.w r0, #0x20; beq #0x122d16; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #0x100; strh.w r0, [r4, #0x5c]; ldrb.w r0, [r5, #0xa6]; tst.w r0, #8; beq #0x122d2c; ldrh.w r0, [r4, #0x5c]; orr r0, r0, #0x200; strh.w r0, [r4, #0x5c]; movs r0, #0; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((noinline)) void FUN_00122c50(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb.w r0, [r5, #0xa8]\n"
        "tst.w r0, #4\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #2\n"
        "strh.w r0, [r4, #0x5c]\n"
        "ldrb.w r0, [r5, #0xa6]\n"
        "tst.w r0, #2\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #4\n"
        "strh.w r0, [r4, #0x5c]\n"
        "ldrh.w r0, [r5, #0xa6]\n"
        "tst.w r0, #0x21c0\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #8\n"
        "strh.w r0, [r4, #0x5c]\n"
        "ldrh.w r0, [r5, #0xa6]\n"
        "tst.w r0, #0x1000\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #0x10\n"
        "strh.w r0, [r4, #0x5c]\n"
        "ldrb.w r0, [r5, #0xa6]\n"
        "tst.w r0, #0x80\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #0x20\n"
        "strh.w r0, [r4, #0x5c]\n"
        "ldrh.w r0, [r5, #0xa6]\n"
        "tst.w r0, #0x1000\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #0x10\n"
        "strh.w r0, [r4, #0x5c]\n"
        "ldrh.w r0, [r5, #0xa6]\n"
        "tst.w r0, #0x200\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #0x40\n"
        "strh.w r0, [r4, #0x5c]\n"
        "ldrh.w r0, [r5, #0xa6]\n"
        "tst.w r0, #0x400\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #0x80\n"
        "strh.w r0, [r4, #0x5c]\n"
        "ldrb.w r0, [r5, #0xa6]\n"
        "tst.w r0, #0x20\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #0x100\n"
        "strh.w r0, [r4, #0x5c]\n"
        "ldrb.w r0, [r5, #0xa6]\n"
        "tst.w r0, #8\n"
        "beq .+0xe\n"
        "ldrh.w r0, [r4, #0x5c]\n"
        "orr r0, r0, #0x200\n"
        "strh.w r0, [r4, #0x5c]\n"
        "movs r0, #0\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    UNR;
}

/* 0x08122fb2 (106 bytes): mov r6, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r5]; bl #0xd4fb4; movs r2, #0xa; adr r1, #0x168; mov r0, r4; bl #0xcaa58; adds r4, #0x1c; movs r2, #9; adr r1, #0x168; mov r0, r4; bl #0xcaa58; adds r4, #0x1c; movs r2, #0x12; adr r1, #0x168; mov r0, r4; bl #0xcaa58; adds r4, #0x16; movs r2, #3; ldr r1, [pc, #0x170]; mov r0, r4; bl #0xcaa58; adds r4, #0xc; movs r2, #4; subw r1, pc, #0xf94; mov r0, r4; bl #0xcaa58; adds r4, #0x11; movs r2, #0xb; adr r1, #0x15c; mov r0, r4; bl #0xcaa58; adds r4, #0x11; movs r2, #5; adr r1, #0x15c; mov r0, r4; bl #0xcaa58; adds r4, #9; movs r0, #0; strb r0, [r4]; movs r0, #0x85; str r0, [r5] */

__attribute__((noinline)) void FUN_00122fb2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r6, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r5]\n"
        "bl FUN_000d4fb4\n"
        "movs r2, #0xa\n"
        ".inst.n 0xa15a\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x1c\n"
        "movs r2, #9\n"
        ".inst.n 0xa15a\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x1c\n"
        "movs r2, #0x12\n"
        ".inst.n 0xa15a\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x16\n"
        "movs r2, #3\n"
        "ldr r1, [pc, #0x170]\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0xc\n"
        "movs r2, #4\n"
        "subw r1, pc, #0xf94\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x11\n"
        "movs r2, #0xb\n"
        "adr r1, .+0x160\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #0x11\n"
        "movs r2, #5\n"
        "adr r1, .+0x160\n"
        "mov r0, r4\n"
        "bl FUN_000caa58\n"
        "adds r4, #9\n"
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "movs r0, #0x85\n"
        "str r0, [r5]\n"
    );
    UNR;
}

/* 0x0812322e (762 bytes): mov r8, r4; movs r2, #0x20; mov r0, r4; ldr r1, [r7]; bl #0xd4fb4; ldrb r0, [r5, #0x16]; cmp r0, #0xb; bhs #0x12333a; tbb [pc, r0]; lsls r3, r7, #0x19; movs r1, #7; adds r3, #0x32; ldr r2, [sp, #0xd0]; cdp2 p0, #0xc, c0, c4, c5, #6; nop ; movs r3, #0x10; mov r2, r4; mov r1, r5; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; movs r1, #0x20; strb r1, [r4, r0]; adds r4, #0x1c; movs r3, #0x10; mov r2, r4; adds r1, r5, #4; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; movs r1, #0x20; strb r1, [r4, r0]; adds r4, #0x1c; adds r4, #0x16; b #0x1234ee; movs r0, #0x2a; strb r0, [r4]; adds r4, #0x1c; movs r3, #0x10; mov r2, r4; adds r1, r5, #4; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; movs r1, #0x20; strb r1, [r4, r0]; adds r4, #0x1c; adds r4, #0x16; b #0x1234ee; nop ; nop ; movs r3, #0x10; mov r2, r4; mov r1, r5; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; mov r6, r0; add r4, r6; ldrh r0, [r5, #0x10]; lsrs r0, r0, #8; ldrb r1, [r5, #0x10]; orr.w r2, r0, r1, lsl #8; subw r1, pc, #0xdb0; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; movs r0, #0x20; strb r0, [r4]; rsb.w r0, r6, #0x1c; add r4, r0; movs r3, #0x10; mov r2, r4; adds r1, r5, #4; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; mov r6, r0; add r4, r6; ldrh r0, [r5, #0x12]; lsrs r0, r0, #8; ldrb r1, [r5, #0x12]; orr.w r2, r0, r1, lsl #8; subw r1, pc, #0xdec; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; movs r0, #0x20; strb r0, [r4]; rsb.w r0, r6, #0x1c; add r4, r0; ldrb r0, [r5, #0x16]; cmp r0, #6; beq #0x123374; movs r3, #0x10; mov r2, r4; add.w r1, r5, #8; movs r0, #2; b #0x12333c; b #0x1234ec; bl #0x44794; mov r0, r4; bl #0xac1ac; mov r6, r0; add r4, r6; ldrh r0, [r5, #0x14]; lsrs r0, r0, #8; ldrb r1, [r5, #0x14]; orr.w r2, r0, r1, lsl #8; subw r1, pc, #0xe38; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; movs r0, #0x20; strb r0, [r4]; rsb.w r0, r6, #0x16; add r4, r0; b #0x123376; adds r4, #0x16; b #0x1234ee; movs r0, #0x2a; strb r0, [r4]; adds r4, #0x1c; movs r3, #0x10; mov r2, r4; adds r1, r5, #4; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; mov r6, r0; add r4, r6; ldrh r2, [r5, #0x12]; subw r1, pc, #0xe78; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; ldrh r2, [r5, #0x14]; adr r1, #0x188; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; movs r0, #0x20; strb r0, [r4]; rsb.w r0, r6, #0x1c; add r4, r0; adds r4, #0x16; b #0x1234ee; nop ; movs r3, #0x10; mov r2, r4; mov r1, r5; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; mov r6, r0; add r4, r6; ldrh r0, [r5, #0x10]; lsrs r0, r0, #8; ldrb r1, [r5, #0x10]; orr.w r2, r0, r1, lsl #8; subw r1, pc, #0xed0; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; movs r0, #0x20; strb r0, [r4]; rsb.w r0, r6, #0x1c; add r4, r0; movs r3, #0x10; mov r2, r4; adds r1, r5, #4; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; mov r6, r0; add r4, r6; ldrh r0, [r5, #0x12]; lsrs r0, r0, #8; ldrb r1, [r5, #0x12]; orr.w r2, r0, r1, lsl #8; subw r1, pc, #0xf10; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; b #0x123442; b #0x123452; add r4, r0; movs r0, #0x20; strb r0, [r4]; rsb.w r0, r6, #0x1c; add r4, r0; adds r4, #0x16; b #0x1234ee; movs r3, #0x10; mov r2, r4; mov r1, r5; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; mov r6, r0; add r4, r6; adr r1, #0xd0; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; movs r0, #0x20; strb r0, [r4]; rsb.w r0, r6, #0x1c; add r4, r0; movs r3, #0x10; mov r2, r4; adds r1, r5, #4; movs r0, #2; bl #0x44794; mov r0, r4; bl #0xac1ac; mov r6, r0; add r4, r6; adr r1, #0xa0; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; movs r0, #0x20; strb r0, [r4]; rsb.w r0, r6, #0x1c; add r4, r0; ldrh r2, [r5, #0x12]; subw r1, pc, #0xf90; mov r0, r4; bl #0xac180; mov r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; ldrh r2, [r5, #0x14]; adr r1, #0x68; mov r0, r4; bl #0xac180; add r6, r0; mov r0, r4; bl #0xac1ac; add r4, r0; movs r0, #0x20; strb r0, [r4]; rsb.w r0, r6, #0x16; add r4, r0; b #0x1234ee; nop ; nop ; mov r1, r4; ldr r0, [r5, #0xc]; bl #0x121e2c; adds r4, #0xc; ldrb r0, [r5, #0x16]; mov r1, r4; bl #0x123076; mov r4, r0; ldrb r0, [r5, #0x17]; cbz r0, #0x123514; ldrb r0, [r5, #0x17]; mov r1, r4; bl #0x123076; mov r4, r0; b #0x123516; adds r4, #0x11; ldrb r0, [r5, #0x18]; mov r1, r4; bl #0x123020; adds r4, #9; movs r0, #0; strb r0, [r4]; movs r0, #0x85; str r0, [r7] */

__attribute__((noinline)) void FUN_0012322e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r8, r4\n"
        "movs r2, #0x20\n"
        "mov r0, r4\n"
        "ldr r1, [r7]\n"
        "bl FUN_000d4fb4\n"
        "ldrb r0, [r5, #0x16]\n"
        "cmp r0, #0xb\n"
        "bhs .+0xfc\n"
        "tbb [pc, r0]\n"
        "lsls r3, r7, #0x19\n"
        "movs r1, #7\n"
        "adds r3, #0x32\n"
        "ldr r2, [sp, #0xd0]\n"
        "cdp2 p0, #0xc, c0, c4, c5, #6\n"
        "nop \n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        "mov r1, r5\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "movs r1, #0x20\n"
        "strb r1, [r4, r0]\n"
        "adds r4, #0x1c\n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        ".inst.n 0x1d29\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "movs r1, #0x20\n"
        "strb r1, [r4, r0]\n"
        "adds r4, #0x1c\n"
        "adds r4, #0x16\n"
        "b .+0x26a\n"
        "movs r0, #0x2a\n"
        "strb r0, [r4]\n"
        "adds r4, #0x1c\n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        ".inst.n 0x1d29\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "movs r1, #0x20\n"
        "strb r1, [r4, r0]\n"
        "adds r4, #0x1c\n"
        "adds r4, #0x16\n"
        "b .+0x248\n"
        "nop \n"
        "nop \n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        "mov r1, r5\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "add r4, r6\n"
        "ldrh r0, [r5, #0x10]\n"
        "lsrs r0, r0, #8\n"
        "ldrb r1, [r5, #0x10]\n"
        "orr.w r2, r0, r1, lsl #8\n"
        "subw r1, pc, #0xdb0\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4]\n"
        "rsb.w r0, r6, #0x1c\n"
        "add r4, r0\n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        ".inst.n 0x1d29\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "add r4, r6\n"
        "ldrh r0, [r5, #0x12]\n"
        "lsrs r0, r0, #8\n"
        "ldrb r1, [r5, #0x12]\n"
        "orr.w r2, r0, r1, lsl #8\n"
        "subw r1, pc, #0xdec\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4]\n"
        "rsb.w r0, r6, #0x1c\n"
        "add r4, r0\n"
        "ldrb r0, [r5, #0x16]\n"
        "cmp r0, #6\n"
        "beq .+0x48\n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        "add.w r1, r5, #8\n"
        "movs r0, #2\n"
        "b .+0x4\n"
        "b .+0x1b2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "add r4, r6\n"
        "ldrh r0, [r5, #0x14]\n"
        "lsrs r0, r0, #8\n"
        "ldrb r1, [r5, #0x14]\n"
        "orr.w r2, r0, r1, lsl #8\n"
        "subw r1, pc, #0xe38\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4]\n"
        "rsb.w r0, r6, #0x16\n"
        "add r4, r0\n"
        "b .+0x4\n"
        "adds r4, #0x16\n"
        "b .+0x178\n"
        "movs r0, #0x2a\n"
        "strb r0, [r4]\n"
        "adds r4, #0x1c\n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        ".inst.n 0x1d29\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "add r4, r6\n"
        "ldrh r2, [r5, #0x12]\n"
        "subw r1, pc, #0xe78\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "ldrh r2, [r5, #0x14]\n"
        ".inst.n 0xa162\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4]\n"
        "rsb.w r0, r6, #0x1c\n"
        "add r4, r0\n"
        "adds r4, #0x16\n"
        "b .+0x124\n"
        "nop \n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        "mov r1, r5\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "add r4, r6\n"
        "ldrh r0, [r5, #0x10]\n"
        "lsrs r0, r0, #8\n"
        "ldrb r1, [r5, #0x10]\n"
        "orr.w r2, r0, r1, lsl #8\n"
        "subw r1, pc, #0xed0\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4]\n"
        "rsb.w r0, r6, #0x1c\n"
        "add r4, r0\n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        ".inst.n 0x1d29\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "add r4, r6\n"
        "ldrh r0, [r5, #0x12]\n"
        "lsrs r0, r0, #8\n"
        "ldrb r1, [r5, #0x12]\n"
        "orr.w r2, r0, r1, lsl #8\n"
        "subw r1, pc, #0xf10\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "b .+0x4\n"
        "b .+0x12\n"
        "add r4, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4]\n"
        "rsb.w r0, r6, #0x1c\n"
        "add r4, r0\n"
        "adds r4, #0x16\n"
        "b .+0x9e\n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        "mov r1, r5\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "add r4, r6\n"
        ".inst.n 0xa134\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4]\n"
        "rsb.w r0, r6, #0x1c\n"
        "add r4, r0\n"
        "movs r3, #0x10\n"
        "mov r2, r4\n"
        ".inst.n 0x1d29\n"
        "movs r0, #2\n"
        "bl FUN_00044794\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "mov r6, r0\n"
        "add r4, r6\n"
        "adr r1, .+0xa4\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4]\n"
        "rsb.w r0, r6, #0x1c\n"
        "add r4, r0\n"
        "ldrh r2, [r5, #0x12]\n"
        "subw r1, pc, #0xf90\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "mov r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "ldrh r2, [r5, #0x14]\n"
        "adr r1, .+0x6c\n"
        "mov r0, r4\n"
        "bl FUN_000ac180\n"
        "add r6, r0\n"
        "mov r0, r4\n"
        "bl FUN_000ac1ac\n"
        "add r4, r0\n"
        "movs r0, #0x20\n"
        "strb r0, [r4]\n"
        "rsb.w r0, r6, #0x16\n"
        "add r4, r0\n"
        "b .+0x4\n"
        "nop \n"
        "nop \n"
        "mov r1, r4\n"
        "ldr r0, [r5, #0xc]\n"
        "bl FUN_00121e2c\n"
        "adds r4, #0xc\n"
        "ldrb r0, [r5, #0x16]\n"
        "mov r1, r4\n"
        "bl FUN_00123076\n"
        "mov r4, r0\n"
        "ldrb r0, [r5, #0x17]\n"
        "cbz r0, .+0xe\n"
        "ldrb r0, [r5, #0x17]\n"
        "mov r1, r4\n"
        "bl FUN_00123076\n"
        "mov r4, r0\n"
        "b .+0x4\n"
        "adds r4, #0x11\n"
        "ldrb r0, [r5, #0x18]\n"
        "mov r1, r4\n"
        ".inst.w 0xf7fffd81\n"
        "adds r4, #9\n"
        "movs r0, #0\n"
        "strb r0, [r4]\n"
        "movs r0, #0x85\n"
        "str r0, [r7]\n"
    );
    UNR;
}

/* 0x08123556 (16 bytes): ldr r0, [pc, #0x2c]; and.w r1, r2, r0; add.w r0, r3, #0x10; ldr.w r0, [r1, r0, lsl #2]; bx lr */

__attribute__((noinline)) uint32_t FUN_00123556(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t m = POOL("r0", "ldr r0, [pc, #0x2c]");
    register uint32_t b = POOL("r1", "and.w r1, r2, r0");
    register uint32_t o = POOL("r0", "add.w r0, r3, #0x10");
    register uint32_t r = POOL("r0", "ldr.w r0, [r1, r0, lsl #2]");
    return r;
}

/* 0x0812369c (20 bytes): adds r0, #8; adds r1, #8; stm.w r1!, {r4, r5, r6, r7, r8, sb, sl, fp}; ldm.w r0!, {r4, r5, r6, r7, r8, sb, sl, fp}; adds r0, r0, #4; msr psp, r0; pop {pc} */

__attribute__((noinline)) void FUN_0012369c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adds r0, #8\n"
        "adds r1, #8\n"
        "stm.w r1!, {r4, r5, r6, r7, r8, sb, sl, fp}\n"
        "ldm.w r0!, {r4, r5, r6, r7, r8, sb, sl, fp}\n"
        ".inst.n 0x1d00\n"
        "msr psp, r0\n"
        "pop {pc}\n"
    );
    UNR;
}

/* 0x081238d8 (6 bytes): mov r2, r0; movs r0, #0; bx lr */

/* FUN_001238d8: mov r2, r0; movs r0, #0; bx lr */
uint32_t FUN_001238d8(uint32_t a0) { register uint32_t v = PIN("r2", a0); return 0u; }

/* 0x08123c12 (16 bytes): mov r1, r0; ldrb r0, [r1, #0xa]; cmp r0, #3; bne #0x123c1e; movs r0, #1; bx lr; movs r0, #0; b #0x123c1c */

__attribute__((noinline)) uint32_t FUN_00123c12(uint32_t a0)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t p = PIN("r1", a0);
    register uint32_t x = POOL("r0", "ldrb r0, [r1, #10]");
    (void)x;
    EPILOGUE("cmp r0, #3\nbne .+6\nmovs r0, #1\nbx lr\nmovs r0, #0\nb .-4");
    UNR;
}

/* 0x081240f6 (16 bytes): vmov.f32 s0, s18; add sp, #0xc; vmov.f32 s1, s19; vpop {d8, d9}; pop {pc} */

__attribute__((noinline)) void FUN_001240f6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE(".inst.w 0xeeb00a49"); EPILOGUE("add sp, #0xc"); EPILOGUE(".inst.w 0xeef00a69"); EPILOGUE(".inst.w 0xecbd8b04"); EPILOGUE("pop {pc}");
    UNR;
}

/* 0x081241be (8 bytes): movs r0, #1; bx lr; movs r0, #0; b #0x1241c0 */

/* FUN_001241be: movs r0, #1; bx lr; movs r0, #0; b .-0x4 */
__attribute__((noinline)) void FUN_001241be(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x1u);
    EPILOGUE("bx lr");
    register uint32_t v2 = PIN("r0", 0);
    EPILOGUE("b .+-0x4");
    UNR;
}

/* 0x0812420c (8 bytes): movs r0, #1; bx lr; movs r0, #0; b #0x12420e */

/* FUN_0012420c: movs r0, #1; bx lr; movs r0, #0; b .-0x4 */
__attribute__((noinline)) void FUN_0012420c(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x1u);
    EPILOGUE("bx lr");
    register uint32_t v2 = PIN("r0", 0);
    EPILOGUE("b .+-0x4");
    UNR;
}

/* 0x08124236 (8 bytes): movs r0, #1; bx lr; movs r0, #0; b #0x124238 */

/* FUN_00124236: movs r0, #1; bx lr; movs r0, #0; b .-0x4 */
__attribute__((noinline)) void FUN_00124236(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x1u);
    EPILOGUE("bx lr");
    register uint32_t v2 = PIN("r0", 0);
    EPILOGUE("b .+-0x4");
    UNR;
}

/* 0x081243ac (18 bytes): blo #0x1243ba; mov.w r0, #0; and r1, r1, #0x80000000; pop.w {r4, r5, r6, r7, r8, pc}; pop.w {r4, r5, r6, r7, r8, lr} */

__attribute__((noinline)) void FUN_001243ac(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "blo .+0xe\n"
        "mov.w r0, #0\n"
        "and r1, r1, #0x80000000\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "pop.w {r4, r5, r6, r7, r8, lr}\n"
    );
    UNR;
}

/* 0x081243c8 (12 bytes): pop.w {r4, r5, r6, r7, r8, lr}; mov.w r0, #0; ldr r1, [pc, #0]; bx lr */

__attribute__((noinline)) void FUN_001243c8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "pop.w {r4, r5, r6, r7, r8, lr}\n"
        "mov.w r0, #0\n"
        "ldr r1, [pc, #0]\n"
        "bx lr\n"
    );
    UNR;
}

/* 0x08124840 (18 bytes): str r1, [sp, #0x350]; ldm r4!, {r0, r2}; ldrb r7, [r6, #0xc]; lsls r1, r7, #8; lsls r3, r0, #4; lsls r0, r0, #4; strh r0, [r6, #8]; lsls r1, r1, #0xb; stm r1!, {r0, r7} */

__attribute__((noinline)) void FUN_00124840(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "str r1, [sp, #0x350]\n"
        "ldm r4!, {r0, r2}\n"
        "ldrb r7, [r6, #0xc]\n"
        "lsls r1, r7, #8\n"
        "lsls r3, r0, #4\n"
        "lsls r0, r0, #4\n"
        "strh r0, [r6, #8]\n"
        "lsls r1, r1, #0xb\n"
        "stm r1!, {r0, r7}\n"
    );
    UNR;
}

/* 0x081269b8 (110 bytes): strb r3, [r6, #1]; strb r0, [r4, #0x10]; movs r0, #0x6f; ldrb r4, [r6, #1]; movs r0, #0x2e; str r4, [r5, #0x54]; subs r2, #0x6e; str r5, [r4, #0x40]; movs r0, #0x3b; str r2, [r6, #0x54]; str r1, [r4, #0x44]; strb r4, [r2, #9]; str r1, [r5, #0x54]; subs r2, #0x73; str r5, [r4, #0x40]; movs r0, #0x3b; str r2, [r6, #0x54]; strb r3, [r6, #1]; ldr r7, [r5, #0x64]; str r3, [r6, #0x54]; movs r5, #0x3a; lsls r3, r6, #1; cmp r5, #0x2d; str r3, [r2, #0x54]; str r6, [r5, #0x44]; ldr r3, [r0, #0x74]; ldr r5, [r5, #0x54]; ldr r1, [r4, #0x64]; strh r4, [r4, r5]; strb r4, [r6, #9]; ldr r1, [r5, #0x64]; cmp r0, #0x67; subs r2, #0x29; str r2, [r6, #0x54]; strb r3, [r6, #1]; ldr r7, [r5, #0x64]; str r3, [r6, #0x54]; movs r5, #0x3a; cmp r4, #0x73; strb r0, [r4, #8]; strb r5, [r4, #0xd]; ldr r0, [r6, #0x74]; strb r6, [r5, #0xd]; strh r5, [r4, r5]; ldrb r1, [r5, #9]; subs r2, #0x65; str r5, [r4, #0x40]; movs r0, #0x2c; str r4, [r5, #0x54]; subs r2, #0x6e; str r5, [r4, #0x40]; movs r0, #0x2c; str r2, [r6, #0x54]; str r1, [r4, #0x44]; ldr r3, [r0, #0x64] */

__attribute__((noinline)) void FUN_001269b8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "strb r3, [r6, #1]\n"
        "strb r0, [r4, #0x10]\n"
        "movs r0, #0x6f\n"
        "ldrb r4, [r6, #1]\n"
        "movs r0, #0x2e\n"
        "str r4, [r5, #0x54]\n"
        "subs r2, #0x6e\n"
        "str r5, [r4, #0x40]\n"
        "movs r0, #0x3b\n"
        "str r2, [r6, #0x54]\n"
        "str r1, [r4, #0x44]\n"
        "strb r4, [r2, #9]\n"
        "str r1, [r5, #0x54]\n"
        "subs r2, #0x73\n"
        "str r5, [r4, #0x40]\n"
        "movs r0, #0x3b\n"
        "str r2, [r6, #0x54]\n"
        "strb r3, [r6, #1]\n"
        "ldr r7, [r5, #0x64]\n"
        "str r3, [r6, #0x54]\n"
        "movs r5, #0x3a\n"
        "lsls r3, r6, #1\n"
        "cmp r5, #0x2d\n"
        "str r3, [r2, #0x54]\n"
        "str r6, [r5, #0x44]\n"
        "ldr r3, [r0, #0x74]\n"
        "ldr r5, [r5, #0x54]\n"
        "ldr r1, [r4, #0x64]\n"
        "strh r4, [r4, r5]\n"
        "strb r4, [r6, #9]\n"
        "ldr r1, [r5, #0x64]\n"
        "cmp r0, #0x67\n"
        "subs r2, #0x29\n"
        "str r2, [r6, #0x54]\n"
        "strb r3, [r6, #1]\n"
        "ldr r7, [r5, #0x64]\n"
        "str r3, [r6, #0x54]\n"
        "movs r5, #0x3a\n"
        "cmp r4, #0x73\n"
        "strb r0, [r4, #8]\n"
        "strb r5, [r4, #0xd]\n"
        "ldr r0, [r6, #0x74]\n"
        "strb r6, [r5, #0xd]\n"
        "strh r5, [r4, r5]\n"
        "ldrb r1, [r5, #9]\n"
        "subs r2, #0x65\n"
        "str r5, [r4, #0x40]\n"
        "movs r0, #0x2c\n"
        "str r4, [r5, #0x54]\n"
        "subs r2, #0x6e\n"
        "str r5, [r4, #0x40]\n"
        "movs r0, #0x2c\n"
        "str r2, [r6, #0x54]\n"
        "str r1, [r4, #0x44]\n"
        "ldr r3, [r0, #0x64]\n"
    );
    UNR;
}

/* 0x08126c66 (12 bytes): stm r7!, {r0, r1, r2, r4, r6, r7}; subs r5, #0x17; ldr r3, [r6, r6]; lsrs r1, r0, #0x16; cmp r6, #0xb4; ldrb r3, [r7, r0] */

__attribute__((noinline)) void FUN_00126c66(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "stm r7!, {r0, r1, r2, r4, r6, r7}\n"
        "subs r5, #0x17\n"
        "ldr r3, [r6, r6]\n"
        "lsrs r1, r0, #0x16\n"
        "cmp r6, #0xb4\n"
        "ldrb r3, [r7, r0]\n"
    );
    UNR;
}

/* 0x081296aa (148 bytes): str r5, [r4, #0x44]; movs r0, #0x2e; ldr r4, [r2, #0x74]; str r4, [r6, #0x14]; movs r0, #0x6c; str r7, [r6, #0x14]; strb r1, [r5, #0x11]; movs r5, #0x3a; movs r0, #0x64; strb r5, [r5, #0xd]; movs r0, #0x2c; str r2, [r6, #0x54]; strb r4, [r6, #9]; str r1, [r5, #0x54]; subs r2, #0x73; str r5, [r4, #0x40]; lsrs r6, r5, #0x14; movs r2, r1; movs r0, r0; strh r3, [r3, r5]; add r4, r8; ldrsb r2, [r2, r1]; ldrb r2, [r2, r5]; movs r0, #0x31; strb r7, [r6, #9]; strb r1, [r5, #0x11]; movs r0, #0x65; strb r5, [r5, #0x15]; strb r4, [r5, #0x11]; strb r1, [r5, #1]; str r4, [r5, #0x54]; strb r0, [r4, #0xc]; str r5, [r4, #0x34]; ldr r4, [r6, #0x74]; strb r2, [r6, #0xd]; movs r5, #0x3a; movs r0, #0x64; str r2, [r2, #0x54]; strb r4, [r6, #9]; str r1, [r5, #0x54]; movs r0, #0x73; str r6, [r5, #0x54]; str r5, [r4, #0x44]; str r5, [r4, #0x44]; movs r0, #0x2e; ldr r4, [r2, #0x74]; str r4, [r6, #0x14]; movs r0, #0x6c; str r7, [r6, #0x14]; strb r1, [r5, #0x11]; movs r5, #0x3a; movs r0, #0x64; strb r5, [r5, #0xd]; movs r0, #0x3b; str r2, [r6, #0x54]; strb r4, [r6, #9]; str r1, [r5, #0x54]; subs r2, #0x73; str r5, [r4, #0x40]; lsrs r6, r5, #0x14; movs r2, r1; lsls r0, r6, #0x12; movs r0, r0; lsrs r0, r4, #5; movs r0, r0; asrs r0, r0, #0xb; movs r0, r0; movs r5, #0x80; movs r0, r0; ldr r3, [pc, #0]; movs r0, r0; str r6, [sp]; movs r0, r0; b #0x129940 */

__attribute__((noinline)) void FUN_001296aa(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "str r5, [r4, #0x44]\n"
        "movs r0, #0x2e\n"
        "ldr r4, [r2, #0x74]\n"
        "str r4, [r6, #0x14]\n"
        "movs r0, #0x6c\n"
        "str r7, [r6, #0x14]\n"
        "strb r1, [r5, #0x11]\n"
        "movs r5, #0x3a\n"
        "movs r0, #0x64\n"
        "strb r5, [r5, #0xd]\n"
        "movs r0, #0x2c\n"
        "str r2, [r6, #0x54]\n"
        "strb r4, [r6, #9]\n"
        "str r1, [r5, #0x54]\n"
        "subs r2, #0x73\n"
        "str r5, [r4, #0x40]\n"
        "lsrs r6, r5, #0x14\n"
        "movs r2, r1\n"
        "movs r0, r0\n"
        "strh r3, [r3, r5]\n"
        "add r4, r8\n"
        "ldrsb r2, [r2, r1]\n"
        "ldrb r2, [r2, r5]\n"
        "movs r0, #0x31\n"
        "strb r7, [r6, #9]\n"
        "strb r1, [r5, #0x11]\n"
        "movs r0, #0x65\n"
        "strb r5, [r5, #0x15]\n"
        "strb r4, [r5, #0x11]\n"
        "strb r1, [r5, #1]\n"
        "str r4, [r5, #0x54]\n"
        "strb r0, [r4, #0xc]\n"
        "str r5, [r4, #0x34]\n"
        "ldr r4, [r6, #0x74]\n"
        "strb r2, [r6, #0xd]\n"
        "movs r5, #0x3a\n"
        "movs r0, #0x64\n"
        "str r2, [r2, #0x54]\n"
        "strb r4, [r6, #9]\n"
        "str r1, [r5, #0x54]\n"
        "movs r0, #0x73\n"
        "str r6, [r5, #0x54]\n"
        "str r5, [r4, #0x44]\n"
        "str r5, [r4, #0x44]\n"
        "movs r0, #0x2e\n"
        "ldr r4, [r2, #0x74]\n"
        "str r4, [r6, #0x14]\n"
        "movs r0, #0x6c\n"
        "str r7, [r6, #0x14]\n"
        "strb r1, [r5, #0x11]\n"
        "movs r5, #0x3a\n"
        "movs r0, #0x64\n"
        "strb r5, [r5, #0xd]\n"
        "movs r0, #0x3b\n"
        "str r2, [r6, #0x54]\n"
        "strb r4, [r6, #9]\n"
        "str r1, [r5, #0x54]\n"
        "subs r2, #0x73\n"
        "str r5, [r4, #0x40]\n"
        "lsrs r6, r5, #0x14\n"
        "movs r2, r1\n"
        "lsls r0, r6, #0x12\n"
        "movs r0, r0\n"
        "lsrs r0, r4, #5\n"
        "movs r0, r0\n"
        "asrs r0, r0, #0xb\n"
        "movs r0, r0\n"
        "movs r5, #0x80\n"
        "movs r0, r0\n"
        "ldr r3, [pc, #0]\n"
        "movs r0, r0\n"
        "str r6, [sp]\n"
        "movs r0, r0\n"
        "b .+0x204\n"
    );
    UNR;
}

/* 0x0812eeb2 (4 bytes): ldr r4, [r1, #0x74]; str r6, [r5, #0x74] */

/* 0x08134dbe (12 bytes): stm r7!, {r0, r1, r2, r4, r6, r7}; subs r5, #0x17; ldr r3, [r6, r6]; lsrs r1, r0, #0x16; cmp r6, #0xb4; ldrb r3, [r7, r0] */

__attribute__((noinline)) void FUN_00134dbe(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "stm r7!, {r0, r1, r2, r4, r6, r7}\n"
        "subs r5, #0x17\n"
        "ldr r3, [r6, r6]\n"
        "lsrs r1, r0, #0x16\n"
        "cmp r6, #0xb4\n"
        "ldrb r3, [r7, r0]\n"
    );
    UNR;
}

/* 0x081372b6 (6 bytes): movs r0, r0; stm r6!, {r0, r1, r2, r3, r5}; lsrs r7, r1, #0x20 */

__attribute__((noinline)) void FUN_001372b6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, r0\n"
        "stm r6!, {r0, r1, r2, r3, r5}\n"
        "lsrs r7, r1, #0x20\n"
    );
    UNR;
}

/* 0x08139868 (8 bytes): strb r2, [r6, #9]; str r6, [sp, #0x390]; stm r0!, {r6, r7}; ldrh r3, [r3, r6] */

__attribute__((noinline)) void FUN_00139868(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "strb r2, [r6, #9]\n"
        "str r6, [sp, #0x390]\n"
        "stm r0!, {r6, r7}\n"
        "ldrh r3, [r3, r6]\n"
    );
    UNR;
}

/* 0x08139e74 (24 bytes): str r2, [r6, #0x40]; adds r2, #0x56; strb r2, [r7, #0x10]; subs r2, #0x4e; asrs r2, r1, #0x10; lsrs r6, r3, #8; str r2, [sp, #0x124]; ldr r1, [pc, #0x36c]; lsrs r6, r0, #0x10; lsls r2, r1, #0x18; ldr r0, [pc, #0x90]; movs r4, #0x6c */

__attribute__((noinline)) void FUN_00139e74(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "str r2, [r6, #0x40]\n"
        "adds r2, #0x56\n"
        "strb r2, [r7, #0x10]\n"
        "subs r2, #0x4e\n"
        "asrs r2, r1, #0x10\n"
        "lsrs r6, r3, #8\n"
        "str r2, [sp, #0x124]\n"
        "ldr r1, [pc, #0x36c]\n"
        "lsrs r6, r0, #0x10\n"
        "lsls r2, r1, #0x18\n"
        "ldr r0, [pc, #0x90]\n"
        "movs r4, #0x6c\n"
    );
    UNR;
}

/* 0x08139f36 (4 bytes): subs r6, #0x42; strb r5, [r6, #6] */

/* 0x0813a06a (8 bytes): strb r2, [r6, #9]; ldrh r3, [r3, r6]; stm r0!, {r6, r7}; stm r2!, {r0, r2, r4, r5, r6} */

__attribute__((noinline)) void FUN_0013a06a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "strb r2, [r6, #9]\n"
        "ldrh r3, [r3, r6]\n"
        "stm r0!, {r6, r7}\n"
        "stm r2!, {r0, r2, r4, r5, r6}\n"
    );
    UNR;
}

/* 0x0813a7e2 (8 bytes): sub sp, #0xc0; strb r4, [r2, r1]; strb r4, [r2, r1]; cbnz r3, #0x13a85a */

__attribute__((noinline)) void FUN_0013a7e2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("sub sp, #0xc0");
    register uint32_t i2 = ({ register uint32_t v __asm__("r2"); __asm volatile("" : "=r"(v)); v; }); register uint32_t i1 = ({ register uint32_t v __asm__("r1"); __asm volatile("" : "=r"(v)); v; });
    *(uint8_t *)(i2 + i1) = (uint8_t)od_r4; register uint32_t j2 = ({ register uint32_t v __asm__("r2"); __asm volatile("" : "=r"(v)); v; }); register uint32_t j1 = ({ register uint32_t v __asm__("r1"); __asm volatile("" : "=r"(v)); v; }); *(uint8_t *)(j2 + j1) = (uint8_t)od_r4;
    EPILOGUE("cbnz r3, .+0x72");
    UNR;
}

/* 0x0813afe0 (12 bytes): ldm r3!, {r2, r7}; str r3, [r7, #0x14]; adds r2, #0xb6; strb r5, [r2, #3]; ldr r4, [r3, #0x44]; strb r0, [r1, #0x11] */

__attribute__((noinline)) void FUN_0013afe0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldm r3!, {r2, r7}\n"
        "str r3, [r7, #0x14]\n"
        "adds r2, #0xb6\n"
        "strb r5, [r2, #3]\n"
        "ldr r4, [r3, #0x44]\n"
        "strb r0, [r1, #0x11]\n"
    );
    UNR;
}

/* 0x0813c062 (26 bytes): movs r0, r0; lsls r5, r5, #1; movs r0, r0; lsls r1, r5, #3; movs r0, r0; lsls r3, r1, #3; movs r0, r0; lsls r5, r2, #3; movs r0, r0; lsls r6, r7, #3; movs r0, r0; movs r3, r7; movs r0, r0 */

__attribute__((noinline)) void FUN_0013c062(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, r0\n"
        "lsls r5, r5, #1\n"
        "movs r0, r0\n"
        "lsls r1, r5, #3\n"
        "movs r0, r0\n"
        "lsls r3, r1, #3\n"
        "movs r0, r0\n"
        "lsls r5, r2, #3\n"
        "movs r0, r0\n"
        "lsls r6, r7, #3\n"
        "movs r0, r0\n"
        "movs r3, r7\n"
        "movs r0, r0\n"
    );
    UNR;
}

/* 0x08140a52 (2 bytes): movs r0, r0 */

__attribute__((noinline)) void FUN_00140a52(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("lsls r0, r0, #0");
    UNR;
}
/* 0x08140c1e (2 bytes): movs r0, r0 */

__attribute__((noinline)) void FUN_00140c1e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    EPILOGUE("lsls r0, r0, #0");
    UNR;
}
/* 0x0814d0e8 (28 bytes): ldrh r0, [r0, #2]; subs r7, r7, #7; ldr r0, [pc, #0x180]; movs r0, r0; lsls r4, r7, #0x1f; lsrs r1, r2, #0x20; strh r0, [r2, #0x12]; lsrs r5, r4, #0x20; asrs r4, r1, #0xf; strb r0, [r3, #3]; strb r0, [r6, #0xe]; lsls r7, r0, #3; lsls r4, r7, #0x1f; lsrs r1, r2, #0x20 */

__attribute__((noinline)) void FUN_0014d0e8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrh r0, [r0, #2]\n"
        ".inst.n 0x1fff\n"
        "ldr r0, [pc, #0x180]\n"
        "movs r0, r0\n"
        "lsls r4, r7, #0x1f\n"
        "lsrs r1, r2, #0x20\n"
        "strh r0, [r2, #0x12]\n"
        "lsrs r5, r4, #0x20\n"
        "asrs r4, r1, #0xf\n"
        "strb r0, [r3, #3]\n"
        "strb r0, [r6, #0xe]\n"
        "lsls r7, r0, #3\n"
        "lsls r4, r7, #0x1f\n"
        "lsrs r1, r2, #0x20\n"
    );
    UNR;
}

/* 0x0814d722 (286 bytes): ldr r1, [pc, #0x3f8]; ldr r0, [r4]; ldr r1, [r1]; str r0, [r1]; ldr r1, [pc, #0x3f0]; ldr r0, [r4, #4]; ldr r1, [r1]; str r0, [r1, #4]; ldr r1, [pc, #0x3e8]; ldr r0, [r4, #8]; ldr r1, [r1]; str r0, [r1, #8]; ldr r1, [pc, #0x3e0]; ldr r0, [r4, #0xc]; ldr r1, [r1]; str r0, [r1, #0xc]; ldr r1, [pc, #0x3d8]; ldr r0, [r4, #0x10]; ldr r1, [r1]; str r0, [r1, #0x10]; ldr r1, [pc, #0x3d0]; ldr r0, [r4, #0x14]; ldr r1, [r1]; str r0, [r1, #0x14]; ldr r1, [pc, #0x3c8]; ldr r0, [r4, #0x18]; ldr r1, [r1]; str r0, [r1, #0x18]; ldr r1, [pc, #0x3c0]; ldr r0, [r4, #0x1c]; ldr r1, [r1]; str r0, [r1, #0x1c]; ldr r1, [pc, #0x3b8]; ldr r0, [r4, #0x20]; ldr r1, [r1]; str r0, [r1, #0x20]; ldr r1, [pc, #0x3b0]; ldr r0, [r4, #0x24]; ldr r1, [r1]; str r0, [r1, #0x24]; ldr r1, [pc, #0x3a8]; ldr r0, [r4, #0x28]; ldr r1, [r1]; str r0, [r1, #0x28]; ldr r1, [pc, #0x3a0]; ldr r0, [r4, #0x2c]; ldr r1, [r1]; str r0, [r1, #0x2c]; ldr r1, [pc, #0x398]; ldr r0, [r4, #0x30]; ldr r1, [r1]; str r0, [r1, #0x30]; ldr r1, [pc, #0x390]; ldr r0, [r4, #0x34]; ldr r1, [r1]; str r0, [r1, #0x34]; ldr r1, [pc, #0x388]; ldr r0, [r4, #0x38]; ldr r1, [r1]; str r0, [r1, #0x38]; ldr r1, [pc, #0x380]; ldr r0, [r4, #0x3c]; ldr r1, [r1]; str r0, [r1, #0x3c]; ldr r0, [pc, #0x378]; ldr r0, [r0]; str r4, [r0, #0x40]; ldr r0, [pc, #0x370]; ldr r0, [r0]; str r5, [r0, #0x44]; ldr r0, [pc, #0x36c]; ldr r0, [r0]; str r6, [r0, #0x48]; ldr r0, [pc, #0x368]; ldr r0, [r0, #0x78]; ldr r1, [pc, #0x360]; ldr r1, [r1]; str r0, [r1, #0x4c]; ldr r0, [pc, #0x364]; ldr r0, [r0, #0x10]; ldr r1, [pc, #0x358]; ldr r1, [r1]; str r0, [r1, #0x50]; ldr r0, [pc, #0x358]; ldr r0, [r0, #0x20]; ldr r1, [pc, #0x34c]; ldr r1, [r1]; str r0, [r1, #0x54]; ldr r0, [pc, #0x350]; ldr r0, [r0, #0x24]; ldr r1, [pc, #0x344]; ldr r1, [r1]; str r0, [r1, #0x58]; ldr r0, [pc, #0x344]; ldr r0, [r0, #0x28]; ldr r1, [pc, #0x338]; ldr r1, [r1]; str r0, [r1, #0x5c]; ldr r0, [pc, #0x340]; ldr r0, [r0, #4]; ldr r1, [pc, #0x330]; ldr r1, [r1]; str r0, [r1, #0x60]; ldr r0, [pc, #0x334]; ldr r0, [r0, #0x2c]; ldr r1, [pc, #0x324]; ldr r1, [r1]; str r0, [r1, #0x64]; ldr r0, [pc, #0x330]; ldr r0, [r0, #0x2c]; ldr r1, [pc, #0x31c]; ldr r1, [r1]; str r0, [r1, #0x68]; ldr r0, [pc, #0x328]; ldr r0, [r0, #0x2c]; ldr r1, [pc, #0x310]; ldr r1, [r1]; str r0, [r1, #0x6c]; ldr r0, [pc, #0x324]; ldr r0, [r0, #0x2c]; ldr r1, [pc, #0x308]; ldr r1, [r1]; str r0, [r1, #0x70]; ldr r0, [pc, #0x31c]; ldr r0, [r0]; ldr r1, [pc, #0x2fc]; ldr r1, [r1]; str r0, [r1, #0x74]; ldr r0, [pc, #0x318]; ldr.w r0, [r0, #0x204]; ldr r1, [pc, #0x2f0]; ldr r1, [r1]; str r0, [r1, #0x78]; ldr r0, [pc, #0x30c]; ldr.w r0, [r0, #0x208]; ldr r1, [pc, #0x2e4]; ldr r1, [r1]; str r0, [r1, #0x7c]; ldr r0, [pc, #0x300]; ldr.w r0, [r0, #0x20c] */


/* 0x0814db3a (36 bytes): b #0x14db3e; b #0x14dd40; b #0x14db42; beq #0x14db44; ands r0, r0; beq #0x14db48; ands r7, r0; movs r0, r0; ands r2, r0; stc p0, c14, [r4, #-0]!; stc p0, c14, [ip, #-0]!; ldc p0, c14, [r0, #-0]!; ands r0, r0; ands r6, r0; asrs r4, r6, #8 */

__attribute__((noinline)) void FUN_0014db3a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "b .+0x4\n"
        "b .+0x204\n"
        "b .+0x4\n"
        "beq .+0x4\n"
        "ands r0, r0\n"
        "beq .+0x4\n"
        "ands r7, r0\n"
        "movs r0, r0\n"
        "ands r2, r0\n"
        "stc p0, c14, [r4, #-0]!\n"
        "stc p0, c14, [ip, #-0]!\n"
        "ldc p0, c14, [r0, #-0]!\n"
        "ands r0, r0\n"
        "ands r6, r0\n"
        "asrs r4, r6, #8\n"
    );
    UNR;
}

/* 0x0814eec6 (32 bytes): movs r0, #0; mov sl, r0; cmp.w sl, #0; beq #0x14eee0; ldr r0, [pc, #0xe4]; str.w r5, [sb, #0x10]; ldr.w r1, [sb, #4]; add.w r0, r0, r1, lsl #4; str r5, [r0]; mov r0, sl; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((noinline)) void FUN_0014eec6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0\n"
        "mov sl, r0\n"
        "cmp.w sl, #0\n"
        "beq .+0x12\n"
        "ldr r0, [pc, #0xe4]\n"
        "str.w r5, [sb, #0x10]\n"
        "ldr.w r1, [sb, #4]\n"
        "add.w r0, r0, r1, lsl #4\n"
        "str r5, [r0]\n"
        "mov r0, sl\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
    );
    UNR;
}

/* 0x0814eefc (10 bytes): str r1, [r0, #8]; ldr r3, [r0, #0x10]; add r3, r2; str r3, [r0, #0xc]; bx lr */

__attribute__((noinline)) uint32_t FUN_0014eefc(uint32_t a0, uint32_t a1, uint32_t a2)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    volatile uint32_t *p = (volatile uint32_t *)a0;
    p[2] = a1;
    register uint32_t q4 = PIN("r3", p[4]);
    p[3] = q4 + a2;
}

/* 0x0814f062 (10 bytes): movw ip, #0x781; movt ip, #0x807; bx ip */

__attribute__((noinline)) void FUN_0014f062(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    POOL("ip", "movw ip, #0x781\n\tmovt ip, #0x807");
    EPILOGUE("bx ip");
    UNR;
}

/* 0x0814f0f8 (10 bytes): movw ip, #0x2a21; movt ip, #0x80c; bx ip */

__attribute__((noinline)) void FUN_0014f0f8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    POOL("ip", "movw ip, #0x2a21\n\tmovt ip, #0x80c");
    EPILOGUE("bx ip");
    UNR;
}

/* 0x0814f116 (10 bytes): movw ip, #0xb0a9; movt ip, #0x811; bx ip */

__attribute__((noinline)) void FUN_0014f116(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    POOL("ip", "movw ip, #0xb0a9\n\tmovt ip, #0x811");
    EPILOGUE("bx ip");
    UNR;
}

/* 0x0814f15c (10 bytes): movw ip, #0xc181; movt ip, #0x80a; bx ip */

__attribute__((noinline)) void FUN_0014f15c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    POOL("ip", "movw ip, #0xc181\n\tmovt ip, #0x80a");
    EPILOGUE("bx ip");
    UNR;
}

/* 0x0814f1a2 (10 bytes): movw ip, #0x4f05; movt ip, #0x80d; bx ip */

__attribute__((noinline)) void FUN_0014f1a2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    POOL("ip", "movw ip, #0x4f05\n\tmovt ip, #0x80d");
    EPILOGUE("bx ip");
    UNR;
}

/* 0x0814f1d6 (20 bytes): ldr.w ip, [r1, #0x40]; ldr r7, [r4]; subs.w r2, ip, r7; movw r7, #0x3fff; add r2, r7; bfc r2, #0, #0xe */

__attribute__((noinline)) void FUN_0014f1d6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr.w ip, [r1, #0x40]\n"
        "ldr r7, [r4]\n"
        "subs.w r2, ip, r7\n"
        "movw r7, #0x3fff\n"
        "add r2, r7\n"
        "bfc r2, #0, #0xe\n"
    );
    UNR;
}

/* 0x0814f556 (12 bytes): mov r1, r0; ldr r0, [pc, #0x114]; ldrh r0, [r0]; and r0, r0, #1; bx lr */

__attribute__((noinline)) void FUN_0014f556(uint32_t a0)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t p = PIN("r1", a0); (void)p;
    register uint32_t m = POOL("r0", "ldr r0, [pc, #0x114]");
    RET(*(volatile uint16_t *)m & 1u);
}

/* 0x0814fb36 (4 bytes): movs r0, #1; b #0x14fb1e */

/* FUN_0014fb36: movs r0, #1; b .-0x1a */
__attribute__((noinline)) void FUN_0014fb36(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x1u);
    EPILOGUE("b .+-0x1a");
    UNR;
}

/* 0x0814fbde (4 bytes): movs r0, #1; b #0x14fbd2 */

/* FUN_0014fbde: movs r0, #1; b .-0xe */
__attribute__((noinline)) void FUN_0014fbde(){
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t v1 = PIN("r0", 0x1u);
    EPILOGUE("b .+-0xe");
    UNR;
}

/* 0x0814fef8 (8 bytes): ldr r1, [pc, #0x100]; str r1, [r0]; bx lr; bx lr */

__attribute__((noinline)) uint32_t FUN_0014fef8(uint32_t a0)
{
    register uint32_t v1 = POOL("r1", "ldr r1, [pc, #0x100]");
    *(uint32_t *)(a0 + 0x0) = v1;
    EPILOGUE("bx lr");
    return;
}

/* 0x0814ff30 (46 bytes): ldr r0, [pc, #0xd0]; ldr r1, [pc, #0xc0]; str r0, [r1]; ldr r1, [pc, #0xd8]; ldr r1, [r1]; mov.w r2, #0x3e8; mul r0, r1, r2; add.w r1, r0, r0, lsr #31; asrs r1, r1, #1; udiv r1, r1, r2; ldr r2, [pc, #0xc4]; str r1, [r2]; mov.w r1, #0x3e8; ldr r0, [pc, #0x9c]; ldr r0, [r0]; bl #0x14ef20; pop {r4, r5, r6, pc} */

__attribute__((noinline)) void FUN_0014ff30(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0xd0]\n"
        "ldr r1, [pc, #0xc0]\n"
        "str r0, [r1]\n"
        "ldr r1, [pc, #0xd8]\n"
        "ldr r1, [r1]\n"
        "mov.w r2, #0x3e8\n"
        "mul r0, r1, r2\n"
        "add.w r1, r0, r0, lsr #31\n"
        "asrs r1, r1, #1\n"
        "udiv r1, r1, r2\n"
        "ldr r2, [pc, #0xc4]\n"
        "str r1, [r2]\n"
        "mov.w r1, #0x3e8\n"
        "ldr r0, [pc, #0x9c]\n"
        "ldr r0, [r0]\n"
        "bl FUN_0014ef20\n"
        "pop {r4, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x0814ff7a (30 bytes): mov.w r0, #0x1f4; sdiv r0, r4, r0; adds r5, r0, #1; sdiv r6, r4, r5; mov r2, r5; mov r1, r6; ldr r0, [pc, #0x64]; ldr r0, [r0]; bl #0x14eefc; pop.w {r4, r5, r6, r7, r8, pc} */


/* 0x0815120c (82 bytes): mov lr, sl; subs r7, r7, #7; lsrs r0, r0, #0x20; movs r0, r0; mov fp, fp; subs r7, r7, #7; lsls r0, r0, #0x10; movs r0, r0; mov sb, sl; subs r7, r7, #7; lsls r0, r0, #8; movs r0, r0; mov ip, sb; subs r7, r7, #7; lsls r0, r0, #4; movs r0, r0; mov sb, r5; subs r7, r7, #7; lsls r0, r0, #2; movs r0, r0; mov lr, r5; subs r7, r7, #7; lsls r0, r0, #1; movs r0, r0; mov fp, r6; subs r7, r7, #7; movs r0, r4; movs r0, r0; mov ip, r4; subs r7, r7, #7; movs r0, r1; movs r0, r0; mov sp, r7; subs r7, r7, #7; movs r4, r0; movs r0, r0; mov r8, r7; subs r7, r7, #7; movs r2, r0; movs r0, r0; mov pc, r8 */

__attribute__((noinline)) void FUN_0015120c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov lr, sl\n"
        ".inst.n 0x1fff\n"
        "lsrs r0, r0, #0x20\n"
        "movs r0, r0\n"
        "mov fp, fp\n"
        ".inst.n 0x1fff\n"
        "lsls r0, r0, #0x10\n"
        "movs r0, r0\n"
        "mov sb, sl\n"
        ".inst.n 0x1fff\n"
        "lsls r0, r0, #8\n"
        "movs r0, r0\n"
        "mov ip, sb\n"
        ".inst.n 0x1fff\n"
        "lsls r0, r0, #4\n"
        "movs r0, r0\n"
        "mov sb, r5\n"
        ".inst.n 0x1fff\n"
        "lsls r0, r0, #2\n"
        "movs r0, r0\n"
        "mov lr, r5\n"
        ".inst.n 0x1fff\n"
        "lsls r0, r0, #1\n"
        "movs r0, r0\n"
        "mov fp, r6\n"
        ".inst.n 0x1fff\n"
        "movs r0, r4\n"
        "movs r0, r0\n"
        "mov ip, r4\n"
        ".inst.n 0x1fff\n"
        "movs r0, r1\n"
        "movs r0, r0\n"
        "mov sp, r7\n"
        ".inst.n 0x1fff\n"
        "movs r4, r0\n"
        "movs r0, r0\n"
        "mov r8, r7\n"
        ".inst.n 0x1fff\n"
        "movs r2, r0\n"
        "movs r0, r0\n"
        "mov pc, r8\n"
    );
    UNR;
}

/* 0x0815e4f8 (12 bytes): asrs r0, r0, #0x20; ldr r5, [r0, #4]; add r4, sp, #0xc8; lsls r4, r3, #0x10; str r5, [r4, #0x14]; b #0x15e246 */

__attribute__((noinline)) void FUN_0015e4f8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "asrs r0, r0, #0x20\n"
        "ldr r5, [r0, #4]\n"
        "add r4, sp, #0xc8\n"
        "lsls r4, r3, #0x10\n"
        "str r5, [r4, #0x14]\n"
        "b .-0x2bc\n"
    );
    UNR;
}

/* 0x0815fa32 (12 bytes): bne #0x15fa38; adds r5, r0, #1; mov r2, sl; asrs r4, r3, #8; adds r7, r6, #0; bkpt #0x11 */

__attribute__((noinline)) void FUN_0015fa32(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bne .+0x6\n"
        ".inst.n 0x1c45\n"
        "mov r2, sl\n"
        "asrs r4, r3, #8\n"
        ".inst.n 0x1c37\n"
        "bkpt #0x11\n"
    );
    UNR;
}

/* 0x081c1010 (28 bytes): lsls r4, r1, #0x11; lsls r3, r0, #0x11; strb r6, [r5, #0x16]; ldm r5!, {r0, r1, r3}; asrs r2, r2, #0x18; movs r0, #0xde; asrs r0, r2, #0x18; adr r6, #0x138; ldr r2, [pc, #0x68]; asrs r6, r1, #4; adds r6, r3, r0; lsrs r4, r4, #0x1c; sxth r3, r2; b #0x1c0c5a */

__attribute__((noinline)) void FUN_001c1010(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "lsls r4, r1, #0x11\n"
        "lsls r3, r0, #0x11\n"
        "strb r6, [r5, #0x16]\n"
        "ldm r5!, {r0, r1, r3}\n"
        "asrs r2, r2, #0x18\n"
        "movs r0, #0xde\n"
        "asrs r0, r2, #0x18\n"
        ".inst.n 0xa64e\n"
        "ldr r2, [pc, #0x68]\n"
        "asrs r6, r1, #4\n"
        "adds r6, r3, r0\n"
        "lsrs r4, r4, #0x1c\n"
        "sxth r3, r2\n"
        "b .-0x3d0\n"
    );
    UNR;
}

/* 0x081c1f80 (12 bytes): subs r1, #0x8d; lsrs r1, r5, #0x15; asrs r4, r2, #0xc; ldr r5, [r0, #0x54]; cmp r2, #0xe2; b #0x1c2468 */

__attribute__((noinline)) void FUN_001c1f80(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "subs r1, #0x8d\n"
        "lsrs r1, r5, #0x15\n"
        "asrs r4, r2, #0xc\n"
        "ldr r5, [r0, #0x54]\n"
        "cmp r2, #0xe2\n"
        "b .+0x4de\n"
    );
    UNR;
}

/* 0x081c27ea (18 bytes): ldrh r1, [r5, #0x28]; ldrsb r6, [r4, r4]; subs r1, #0x4d; ldrh r4, [r3, #0x2a]; ldrb r7, [r4, #5]; ldm r6, {r0, r2, r3, r6}; ldr r1, [r4, #0x50]; lsls r4, r7, #0x13; b #0x1c2cd8 */

__attribute__((noinline)) void FUN_001c27ea(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrh r1, [r5, #0x28]\n"
        "ldrsb r6, [r4, r4]\n"
        "subs r1, #0x4d\n"
        "ldrh r4, [r3, #0x2a]\n"
        "ldrb r7, [r4, #5]\n"
        "ldm r6, {r0, r2, r3, r6}\n"
        "ldr r1, [r4, #0x50]\n"
        "lsls r4, r7, #0x13\n"
        "b .+0x4de\n"
    );
    UNR;
}

/* 0x081c2aae (22 bytes): cmp r5, #0x71; ldr r5, [r5, #8]; ldrh r6, [r4, #0x28]; cmp r3, #0x4b; asrs r5, r1, #0x20; adds r3, r6, r0; str r4, [sp, #0x394]; asrs r5, r1, #8; asrs r7, r7, #0xe; ldrb r7, [r7]; b #0x1c2504 */

__attribute__((noinline)) void FUN_001c2aae(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r5, #0x71\n"
        "ldr r5, [r5, #8]\n"
        "ldrh r6, [r4, #0x28]\n"
        "cmp r3, #0x4b\n"
        "asrs r5, r1, #0x20\n"
        "adds r3, r6, r0\n"
        "str r4, [sp, #0x394]\n"
        "asrs r5, r1, #8\n"
        "asrs r7, r7, #0xe\n"
        "ldrb r7, [r7]\n"
        "b .-0x5be\n"
    );
    UNR;
}

/* 0x081c6058 (10 bytes): adr r1, #0xe8; subs r7, #0x5c; adds r7, r2, r6; b.w #0xff7c977c */

__attribute__((noinline)) void FUN_001c6058(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adr r1, .+0xec\n"
        "subs r7, #0x5c\n"
        "adds r7, r2, r6\n"
        "b.w .+0xff60371e\n"
    );
    UNR;
}

/* 0x081c8510 (36 bytes): mvns r5, r5; lsrs r6, r2, #0x12; asrs r7, r0, #4; movs r6, r5; subs r2, r2, #6; ldr r6, [sp, #0x58]; cmp r5, #0x1d; asrs r6, r1, #0x1c; adr r2, #0xc0; ldc p6, c0, [r4, #-0xbc]; stm r1!, {r0, r2, r3, r5, r7}; lsrs r7, r7, #0x17; lsls r2, r2, #8; lsrs r7, r2, #0x16; cmp r1, #0x14; ldrh r2, [r2, #0x28]; pop {r1, r2, r3, r4, r5, r7, pc} */

__attribute__((noinline)) void FUN_001c8510(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mvns r5, r5\n"
        "lsrs r6, r2, #0x12\n"
        "asrs r7, r0, #4\n"
        "movs r6, r5\n"
        ".inst.n 0x1f92\n"
        "ldr r6, [sp, #0x58]\n"
        "cmp r5, #0x1d\n"
        "asrs r6, r1, #0x1c\n"
        "adr r2, .+0xc4\n"
        "ldc p6, c0, [r4, #-0xbc]\n"
        "stm r1!, {r0, r2, r3, r5, r7}\n"
        "lsrs r7, r7, #0x17\n"
        "lsls r2, r2, #8\n"
        "lsrs r7, r2, #0x16\n"
        "cmp r1, #0x14\n"
        "ldrh r2, [r2, #0x28]\n"
        "pop {r1, r2, r3, r4, r5, r7, pc}\n"
    );
    UNR;
}

/* 0x081caafe (112 bytes): add r3, sl; ldr r2, [r6, r0]; adds r0, #0x30; lsls r7, r1, #0x16; strh r7, [r2, r4]; adds r6, #0x7e; strh r7, [r2, r4]; str r5, [sp, #0xa8]; ldr r4, [pc, #0x264]; ldr r3, [pc, #0x20]; ldr r7, [r5, #0x64]; ldr r6, [r4, #0x14]; strb r7, [r4, #0x15]; lsls r3, r6, #0x14; strb r2, [r3, #0xc]; subs r5, #0x98; strh r2, [r1, r5]; ldr r0, [sp, #0xb8]; lsls r2, r1, #0x11; strb r5, [r3, #0x19]; ldrb r7, [r0, r0]; strb r3, [r1, #8]; strb r5, [r4, #0x19]; str r1, [r4, #0x4c]; ldr r2, [r7, #0x34]; ldr r2, [sp, #0x1e4]; ldr r5, [r0, #0x10]; subs r5, r0, #4; lsls r4, r3, #0x16; strh r0, [r3, r4]; lsrs r4, r3, #8; ldr r6, [r2, #0x74]; ldr r2, [r7, #0x14]; ldr r4, [r4, #0x44]; ldr r6, [sp, #0x1bc]; rev r5, r0; adds r5, r0, r0; ldrh r7, [r0, r0]; strb r7, [r5, #0xd]; ldr r1, [r5, #0x44]; stm r2!, {r1, r4, r5, r6, r7}; lsls r4, r3, #0x10; movs r0, #0xe8; add r3, sp, #0x1d8; adds r1, #5; ldr r4, [pc, #0x68]; str r6, [r0, #0x50]; lsls r0, r4, #0x16; asrs r6, r2, #0x1c; lsls r6, r0, #0x1c; ldrb r6, [r5, #4]; lsls r3, r1, #0xe; str r7, [r3, #0x50]; adr r4, #0x1cc; subs r4, r0, #0; b #0x1ca464 */

__attribute__((noinline)) void FUN_001caafe(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add r3, sl\n"
        "ldr r2, [r6, r0]\n"
        "adds r0, #0x30\n"
        "lsls r7, r1, #0x16\n"
        "strh r7, [r2, r4]\n"
        "adds r6, #0x7e\n"
        "strh r7, [r2, r4]\n"
        "str r5, [sp, #0xa8]\n"
        "ldr r4, [pc, #0x264]\n"
        "ldr r3, [pc, #0x20]\n"
        "ldr r7, [r5, #0x64]\n"
        "ldr r6, [r4, #0x14]\n"
        "strb r7, [r4, #0x15]\n"
        "lsls r3, r6, #0x14\n"
        "strb r2, [r3, #0xc]\n"
        "subs r5, #0x98\n"
        "strh r2, [r1, r5]\n"
        "ldr r0, [sp, #0xb8]\n"
        "lsls r2, r1, #0x11\n"
        "strb r5, [r3, #0x19]\n"
        "ldrb r7, [r0, r0]\n"
        "strb r3, [r1, #8]\n"
        "strb r5, [r4, #0x19]\n"
        "str r1, [r4, #0x4c]\n"
        "ldr r2, [r7, #0x34]\n"
        "ldr r2, [sp, #0x1e4]\n"
        "ldr r5, [r0, #0x10]\n"
        ".inst.n 0x1f05\n"
        "lsls r4, r3, #0x16\n"
        "strh r0, [r3, r4]\n"
        "lsrs r4, r3, #8\n"
        "ldr r6, [r2, #0x74]\n"
        "ldr r2, [r7, #0x14]\n"
        "ldr r4, [r4, #0x44]\n"
        "ldr r6, [sp, #0x1bc]\n"
        "rev r5, r0\n"
        "adds r5, r0, r0\n"
        "ldrh r7, [r0, r0]\n"
        "strb r7, [r5, #0xd]\n"
        "ldr r1, [r5, #0x44]\n"
        "stm r2!, {r1, r4, r5, r6, r7}\n"
        "lsls r4, r3, #0x10\n"
        "movs r0, #0xe8\n"
        "add r3, sp, #0x1d8\n"
        "adds r1, #5\n"
        "ldr r4, [pc, #0x68]\n"
        "str r6, [r0, #0x50]\n"
        "lsls r0, r4, #0x16\n"
        "asrs r6, r2, #0x1c\n"
        "lsls r6, r0, #0x1c\n"
        "ldrb r6, [r5, #4]\n"
        "lsls r3, r1, #0xe\n"
        "str r7, [r3, #0x50]\n"
        ".inst.n 0xa473\n"
        ".inst.n 0x1e04\n"
        "b .-0x708\n"
    );
    UNR;
}

/* 0x081cb0b8 (10 bytes): adds r4, r3, #3; cmp r0, #6; cmp r1, #0x73; lsrs r6, r4, #4; pop {r3, r5, r6, r7, pc} */

__attribute__((noinline)) void FUN_001cb0b8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1cdc\n"
        "cmp r0, #6\n"
        "cmp r1, #0x73\n"
        "lsrs r6, r4, #4\n"
        "pop {r3, r5, r6, r7, pc}\n"
    );
    UNR;
}

/* 0x081cb718 (24 bytes): cmp r4, #4; strb r6, [r0, #0x10]; strb r5, [r4, #9]; ldr r1, [r5, #0x6c]; lsls r3, r0, #0x17; add r7, sp, #0xb4; subs r5, #6; lsls r7, r7, #0x13; ldrh r5, [r3, #0x38]; adds r6, r2, #4; lsrs r6, r6, #0x13; b #0x1cbb6c */

__attribute__((noinline)) void FUN_001cb718(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r4, #4\n"
        "strb r6, [r0, #0x10]\n"
        "strb r5, [r4, #9]\n"
        "ldr r1, [r5, #0x6c]\n"
        "lsls r3, r0, #0x17\n"
        "add r7, sp, #0xb4\n"
        "subs r5, #6\n"
        "lsls r7, r7, #0x13\n"
        "ldrh r5, [r3, #0x38]\n"
        ".inst.n 0x1d16\n"
        "lsrs r6, r6, #0x13\n"
        "b .+0x43e\n"
    );
    UNR;
}

/* 0x081cc17e (56 bytes): lsrs r4, r4, #0xc; ldr r6, [r5, #0x30]; lsls r5, r4, #0xe; adds r4, #0x1f; ldrh r6, [r2, #0x18]; bhs #0x1cc1a0; mov r6, sb; subs r5, r3, r5; adds r5, r5, #0; strh r5, [r0, r4]; subs r5, #0x46; lsls r6, r2, #0xc; ldr r5, [pc, #0x3e0]; cmp r3, #0xe0; lsls r5, r5, #0x13; lsls r6, r2, #4; strb r0, [r7, #0xc]; ldr r5, [pc, #0x88]; ldrh r3, [r6, r1]; rsbs r3, r2, #0; asrs r5, r5, #0x15; ldr r5, [r4, #0x50]; cmp r0, #0x8c; lsls r4, r7, #0x1a; ldr r6, [pc, #0x384]; asrs r6, r2, #0x18; str r7, [r0, r5]; bkpt #0x28 */

__attribute__((noinline)) void FUN_001cc17e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "lsrs r4, r4, #0xc\n"
        "ldr r6, [r5, #0x30]\n"
        "lsls r5, r4, #0xe\n"
        "adds r4, #0x1f\n"
        "ldrh r6, [r2, #0x18]\n"
        "bhs .+0x18\n"
        "mov r6, sb\n"
        "subs r5, r3, r5\n"
        ".inst.n 0x1c2d\n"
        "strh r5, [r0, r4]\n"
        "subs r5, #0x46\n"
        "lsls r6, r2, #0xc\n"
        "ldr r5, [pc, #0x3e0]\n"
        "cmp r3, #0xe0\n"
        "lsls r5, r5, #0x13\n"
        "lsls r6, r2, #4\n"
        "strb r0, [r7, #0xc]\n"
        "ldr r5, [pc, #0x88]\n"
        "ldrh r3, [r6, r1]\n"
        "rsbs r3, r2, #0\n"
        "asrs r5, r5, #0x15\n"
        "ldr r5, [r4, #0x50]\n"
        "cmp r0, #0x8c\n"
        "lsls r4, r7, #0x1a\n"
        "ldr r6, [pc, #0x384]\n"
        "asrs r6, r2, #0x18\n"
        "str r7, [r0, r5]\n"
        "bkpt #0x28\n"
    );
    UNR;
}

/* 0x081d2c20 (36 bytes): ldrb r1, [r0]; lsrs r6, r1, #0x14; asrs r0, r2, #0xc; ldrh r1, [r2, #0x2a]; str r0, [r1, #0x18]; lsrs r5, r1, #0x1e; ldc p5, c0, [r0, #-0x2a4]!; str r5, [r5, r5]; lsrs r7, r6, #0x18; cmp r1, #0x17; ldrh r0, [r6, #0x26]; adds r2, #0xc1; cmp r2, #0x4d; ldrb r4, [r5, #0x1a]; ldrh r7, [r6, #0x28]; ldr r6, [sp, #0x19c]; b #0x1d289e */

__attribute__((noinline)) void FUN_001d2c20(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r1, [r0]\n"
        "lsrs r6, r1, #0x14\n"
        "asrs r0, r2, #0xc\n"
        "ldrh r1, [r2, #0x2a]\n"
        "str r0, [r1, #0x18]\n"
        "lsrs r5, r1, #0x1e\n"
        "ldc p5, c0, [r0, #-0x2a4]!\n"
        "str r5, [r5, r5]\n"
        "lsrs r7, r6, #0x18\n"
        "cmp r1, #0x17\n"
        "ldrh r0, [r6, #0x26]\n"
        "adds r2, #0xc1\n"
        "cmp r2, #0x4d\n"
        "ldrb r4, [r5, #0x1a]\n"
        "ldrh r7, [r6, #0x28]\n"
        "ldr r6, [sp, #0x19c]\n"
        "b .-0x3a4\n"
    );
    UNR;
}

/* 0x081d2eb4 (10 bytes): ldr r6, [r3, #0x54]; strh r7, [r4, r3]; adds r1, #0x5e; ldr r5, [r3, #0x58]; b #0x1d2d9a */

__attribute__((noinline)) void FUN_001d2eb4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r6, [r3, #0x54]\n"
        "strh r7, [r4, r3]\n"
        "adds r1, #0x5e\n"
        "ldr r5, [r3, #0x58]\n"
        "b .-0x122\n"
    );
    UNR;
}

/* 0x081d6860 (12 bytes): adr r6, #0x74; add r5, sp, #0x5c; lsrs r7, r1, #0x11; movw ip, #0xe050; b #0x1d66e2 */

__attribute__((noinline)) void FUN_001d6860(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adr r6, .+0x78\n"
        "add r5, sp, #0x5c\n"
        "lsrs r7, r1, #0x11\n"
        "movw ip, #0xe050\n"
        "b .-0x188\n"
    );
    UNR;
}

/* 0x081d6eee (8 bytes): asrs r3, r2, #0x1e; adr r7, #0x74; ldr r6, [sp, #0x10]; pop {r2, r3, r4, r6, r7, pc} */

__attribute__((noinline)) void FUN_001d6eee(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile("asrs r3, r2, #0x1e");
    register uint32_t a7 = POOL("r7", ".inst.n 0xa71d"); (void)a7;
    register uint32_t s6 = POOL("r6", "ldr r6, [sp, #0x10]"); (void)s6;
    EPILOGUE("pop {r2, r3, r4, r6, r7, pc}");
    UNR;
}

/* 0x081e1d3e (38 bytes): cmp r6, #0x21; ldr r4, [sp, #0x74]; lsrs r5, r6, #0x1e; ldr r0, [pc, #0x74]; add r5, sp, #0; ldr r0, [r1, #0x50]; str r5, [r2, #0x7c]; add r7, sp, #0x1b4; ble #0x1e1d62; str r3, [r3, #0x5c]; cmp r2, #0x7d; subs r6, r0, #0; ldr r6, [sp, #0xb8]; ldrh r5, [r6, #0x34]; ldr r4, [pc, #0x214]; lsrs r2, r4, #0x15; ldm r5!, {r2, r4}; ldrb r7, [r0, #0x14]; cmp r5, r7 */

__attribute__((noinline)) void FUN_001e1d3e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r6, #0x21\n"
        "ldr r4, [sp, #0x74]\n"
        "lsrs r5, r6, #0x1e\n"
        "ldr r0, [pc, #0x74]\n"
        "add r5, sp, #0\n"
        "ldr r0, [r1, #0x50]\n"
        "str r5, [r2, #0x7c]\n"
        "add r7, sp, #0x1b4\n"
        "ble .+0x14\n"
        "str r3, [r3, #0x5c]\n"
        "cmp r2, #0x7d\n"
        ".inst.n 0x1e06\n"
        "ldr r6, [sp, #0xb8]\n"
        "ldrh r5, [r6, #0x34]\n"
        "ldr r4, [pc, #0x214]\n"
        "lsrs r2, r4, #0x15\n"
        "ldm r5!, {r2, r4}\n"
        "ldrb r7, [r0, #0x14]\n"
        ".inst.n 0x453d\n"
    );
    UNR;
}

/* 0x081e8756 (10 bytes): rev r6, r7; lsrs r6, r4, #0x17; strb r6, [r1, #0xd]; lsrs r4, r5, #4; b #0x1e7fbc */

__attribute__((noinline)) void FUN_001e8756(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "rev r6, r7\n"
        "lsrs r6, r4, #0x17\n"
        "strb r6, [r1, #0xd]\n"
        "lsrs r4, r5, #4\n"
        "b .-0x7a2\n"
    );
    UNR;
}

/* 0x081f7250 (30 bytes): strb r5, [r7, #0x10]; adds r3, r7, #4; sxth r3, r4; lsrs r2, r6, #0x12; adds r3, r2, #4; sxth r6, r4; adds r6, #0x1d; cmp r5, #0xac; subs r2, #0x3f; movs r2, #0x1d; subs r4, #0xc6; ldr r4, [r0, #0x40]; ldr r6, [r5, #0x50]; ldr r1, [pc, #0x110]; b #0x1f78ac */

__attribute__((noinline)) void FUN_001f7250(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "strb r5, [r7, #0x10]\n"
        ".inst.n 0x1d3b\n"
        "sxth r3, r4\n"
        "lsrs r2, r6, #0x12\n"
        ".inst.n 0x1d13\n"
        "sxth r6, r4\n"
        "adds r6, #0x1d\n"
        "cmp r5, #0xac\n"
        "subs r2, #0x3f\n"
        "movs r2, #0x1d\n"
        "subs r4, #0xc6\n"
        "ldr r4, [r0, #0x40]\n"
        "ldr r6, [r5, #0x50]\n"
        "ldr r1, [pc, #0x110]\n"
        "b .+0x640\n"
    );
    UNR;
}

/* 0x081f8810 (8 bytes): add r0, sp, #0x318; lsls r4, r3, #0x10; strb r0, [r4, #0xc]; b #0x1f8476 */

__attribute__((noinline)) void FUN_001f8810(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add r0, sp, #0x318\n"
        "lsls r4, r3, #0x10\n"
        "strb r0, [r4, #0xc]\n"
        "b .-0x3a0\n"
    );
    UNR;
}

/* 0x08200f24 (44 bytes): ldrb r2, [r2, #4]; vldr d21, [r4, #0x228]; subs r1, #0x5e; asrs r6, r0, #0x10; asrs r5, r1, #8; lsrs r0, r3, #0xd; str r5, [r1, #8]; subs r4, #0x51; cmp r6, #5; cdp2 p6, #0, c3, c0, c5, #1; lsrs r1, r3, #0x17; adr r4, #0x68; ldm r1, {r0, r1}; ldrb r2, [r6, #0x1f]; movs r6, #0x10; strh r5, [r3, #4]; asrs r5, r1, #0x20; lsls r5, r7, #0x14; str r5, [r7, #0x30]; pop {r0, r3, r6, pc} */

__attribute__((noinline)) void FUN_00200f24(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r2, [r2, #4]\n"
        ".inst.w 0xedd45b8a\n"
        "subs r1, #0x5e\n"
        "asrs r6, r0, #0x10\n"
        "asrs r5, r1, #8\n"
        "lsrs r0, r3, #0xd\n"
        "str r5, [r1, #8]\n"
        "subs r4, #0x51\n"
        "cmp r6, #5\n"
        "cdp2 p6, #0, c3, c0, c5, #1\n"
        "lsrs r1, r3, #0x17\n"
        ".inst.n 0xa41a\n"
        "ldm r1, {r0, r1}\n"
        "ldrb r2, [r6, #0x1f]\n"
        "movs r6, #0x10\n"
        "strh r5, [r3, #4]\n"
        "asrs r5, r1, #0x20\n"
        "lsls r5, r7, #0x14\n"
        "str r5, [r7, #0x30]\n"
        "pop {r0, r3, r6, pc}\n"
    );
    UNR;
}

/* 0x0820f27e (76 bytes): cmp r5, #0x2e; strh r6, [r0, r1]; str r5, [r1, r5]; cmp r5, #0x12; strh r6, [r2, #0x14]; ldr r7, [r5, #0x30]; bhs #0x20f380; cmp r5, #0x52; cmp r1, #0xd8; add r0, sp, #0xb4; cmp r5, #0x19; push {r0, r2, r3, r5, r6, r7}; adr r3, #0xb4; adds r7, r2, #6; lsrs r4, r3, #0xa; movs r5, r2; strh r5, [r5, #0x38]; lsls r0, r6, #6; ldrb r5, [r5, r4]; movs r3, #0x1d; lsls r5, r2, #4; ldrb r6, [r4, r4]; adds r0, #2; ldrb r7, [r1, r7]; ldrsb r5, [r3, r4]; lsls r7, r0, #4; ldrb r5, [r4, r4]; strh r5, [r3]; ldrb r0, [r6, r6]; cmp r4, #0x44; strb r5, [r3, #0x19]; subs r6, #0xb0; mov r7, r4; ldr r6, [pc, #0x388]; strh r1, [r4, #2]; adds r4, r3, #4; ldrh r2, [r4, #0x28]; b #0x20f766 */

__attribute__((noinline)) void FUN_0020f27e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r5, #0x2e\n"
        "strh r6, [r0, r1]\n"
        "str r5, [r1, r5]\n"
        "cmp r5, #0x12\n"
        "strh r6, [r2, #0x14]\n"
        "ldr r7, [r5, #0x30]\n"
        "bhs .+0xf6\n"
        "cmp r5, #0x52\n"
        "cmp r1, #0xd8\n"
        "add r0, sp, #0xb4\n"
        "cmp r5, #0x19\n"
        "push {r0, r2, r3, r5, r6, r7}\n"
        "adr r3, .+0xb8\n"
        ".inst.n 0x1d97\n"
        "lsrs r4, r3, #0xa\n"
        "movs r5, r2\n"
        "strh r5, [r5, #0x38]\n"
        "lsls r0, r6, #6\n"
        "ldrb r5, [r5, r4]\n"
        "movs r3, #0x1d\n"
        "lsls r5, r2, #4\n"
        "ldrb r6, [r4, r4]\n"
        "adds r0, #2\n"
        "ldrb r7, [r1, r7]\n"
        "ldrsb r5, [r3, r4]\n"
        "lsls r7, r0, #4\n"
        "ldrb r5, [r4, r4]\n"
        "strh r5, [r3]\n"
        "ldrb r0, [r6, r6]\n"
        "cmp r4, #0x44\n"
        "strb r5, [r3, #0x19]\n"
        "subs r6, #0xb0\n"
        "mov r7, r4\n"
        "ldr r6, [pc, #0x388]\n"
        "strh r1, [r4, #2]\n"
        ".inst.n 0x1d1c\n"
        "ldrh r2, [r4, #0x28]\n"
        "b .+0x49e\n"
    );
    UNR;
}

/* 0x08211d06 (6 bytes): ldr r7, [r4, #0x5c]; bpl #0x211d08; ittee ge */

__attribute__((noinline)) void FUN_00211d06(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t r7v = POOL("r7", "ldr r7, [r4, #0x5c]"); (void)r7v;
    EPILOGUE("bpl .+0x0\nittee ge");
    UNR;
}

/* 0x0821a678 (34 bytes): ldm r5, {r2, r3, r5, r6}; lsrs r7, r5, #0x15; adds r5, r1, r6; ldrb r5, [r0, #0x18]; blo #0x21a776; cmp r5, #0x1d; subs r5, #0x91; adr r2, #0x174; ldrb r1, [r7, r4]; adds r0, r6, #7; movs r0, #0x4d; subs r5, #0x72; movs r6, #0x17; strb r6, [r1, #9]; ldrh r1, [r7, #0x1a]; cmp r3, #0x4d; cmp r5, #0x2c */

__attribute__((noinline)) void FUN_0021a678(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldm r5, {r2, r3, r5, r6}\n"
        "lsrs r7, r5, #0x15\n"
        "adds r5, r1, r6\n"
        "ldrb r5, [r0, #0x18]\n"
        "blo .+0xf6\n"
        "cmp r5, #0x1d\n"
        "subs r5, #0x91\n"
        ".inst.n 0xa25d\n"
        "ldrb r1, [r7, r4]\n"
        ".inst.n 0x1df0\n"
        "movs r0, #0x4d\n"
        "subs r5, #0x72\n"
        "movs r6, #0x17\n"
        "strb r6, [r1, #9]\n"
        "ldrh r1, [r7, #0x1a]\n"
        "cmp r3, #0x4d\n"
        "cmp r5, #0x2c\n"
    );
    UNR;
}

/* 0x0822368c (32 bytes): ldr r2, [pc, #0x74]; ldr r5, [pc, #0xc4]; add r0, sp, #0x110; str r6, [sp, #0x74]; adds r0, r2, #5; movs r3, #0x96; ldr r5, [r3, #0x40]; cmp r5, #0x17; adr r6, #0x1f8; subs r0, #0x1d; lsls r0, r5, #0xa; ldr r0, [r2, r4]; subs r5, #0x13; add r0, sp, #0x12c; strh r7, [r5, r0]; pop {r0, r1, r2, r3, r5, r6, pc} */

__attribute__((noinline)) void FUN_0022368c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r2, [pc, #0x74]\n"
        "ldr r5, [pc, #0xc4]\n"
        "add r0, sp, #0x110\n"
        "str r6, [sp, #0x74]\n"
        ".inst.n 0x1d50\n"
        "movs r3, #0x96\n"
        "ldr r5, [r3, #0x40]\n"
        "cmp r5, #0x17\n"
        "adr r6, .+0x1fc\n"
        "subs r0, #0x1d\n"
        "lsls r0, r5, #0xa\n"
        "ldr r0, [r2, r4]\n"
        "subs r5, #0x13\n"
        "add r0, sp, #0x12c\n"
        "strh r7, [r5, r0]\n"
        "pop {r0, r1, r2, r3, r5, r6, pc}\n"
    );
    UNR;
}

/* 0x082413ce (6 bytes): ldr r5, [r3, r4]; subs r6, #0xac; b #0x2419e4 */

__attribute__((noinline)) void FUN_002413ce(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t r5v = POOL("r5", "ldr r5, [r3, r4]"); (void)r5v;
    EPILOGUE("subs r6, #0xac\nb .+0x612");
    UNR;
}

/* 0x0824861e (190 bytes): adds r5, #0x50; ldr r5, [pc, #0xc8]; adds r2, #0x35; adds r5, #0x21; str r2, [r0, r5]; stm r2!, {r0, r2, r4, r5}; adds r5, #0x52; str r2, [r4, r5]; strb r5, [r6, #8]; adds r5, #0x55; strh r2, [r6, r0]; adds r2, #0x35; adds r5, #0x22; ldrsb r2, [r0, r1]; tst r5, r6; adds r5, #0x57; lsrs r2, r2, #5; str r5, [r6, #0x20]; adds r5, #0x56; ldrh r2, [r6, r1]; adds r2, #0x35; adds r5, #0x57; movs r3, #0x32; tst r5, r6; adds r5, #0x5b; ldrb r2, [r0, r1]; strh r5, [r6, r0]; adds r5, #0xc; ldrh r2, [r4, r5]; strb r5, [r6, #8]; adds r5, #0x5f; ldrb r2, [r6, r0]; adds r2, #0x35; adds r5, #0x24; str r2, [r0, #4]; stm r2!, {r0, r2, r4, r5}; adds r5, #0x61; str r2, [r4, #4]; strb r5, [r6, #8]; adds r5, #0x64; str r2, [r6, #0x10]; adds r2, #0x35; adds r5, #0x25; str r2, [r0, #0x54]; stm r2!, {r0, r2, r4, r5}; adds r5, #0x66; str r2, [r4, #0x54]; strb r5, [r6, #8]; adds r5, #0x69; str r2, [r6, #0x60]; adds r2, #0x35; adds r5, #0x26; ldr r2, [r0, #0x24]; stm r2!, {r0, r2, r4, r5}; adds r5, #0x6b; ldr r2, [r4, #0x24]; strb r5, [r6, #8]; adds r5, #0x6e; ldr r2, [r6, #0x30]; adds r2, #0x35; adds r5, #0x27; strb r7, [r3, #8]; strb r4, [r8, #-0x7]!; lsrs r2, r6, #0xe; strb r7, [r7, #4]; ldr r0, [r1, #0x60]; adds r5, r4, #0; lsrs r6, r0, #0x20; adr r3, #0xc; str r3, [sp, #4]; adds r7, r7, #3; add r5, sp, #0x64; subs r2, r7, r4; adds r0, r5, r2; asrs r4, r0, #0x10; ldrb r0, [r0, #0x18]; adds r4, r0, #6; asrs r2, r2, #0x1c; strb r1, [r3, r4]; subs r7, #0x1e; subs r3, r0, r4; lsls r4, r3, #0x10; lsrs r1, r0, #1; lsrs r7, r3, #5; adds r3, r3, #0; mov r4, r0; ldrb r0, [r1, #0x18]; subs r7, r1, r4; lsls r4, r3, #0x10; lsrs r3, r1, #1; asrs r5, r3, #0x16; cmp r4, #0x1b; str r4, [r0, r0]; pop {r3, pc} */

__attribute__((noinline)) void FUN_0024861e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adds r5, #0x50\n"
        "ldr r5, [pc, #0xc8]\n"
        "adds r2, #0x35\n"
        "adds r5, #0x21\n"
        "str r2, [r0, r5]\n"
        "stm r2!, {r0, r2, r4, r5}\n"
        "adds r5, #0x52\n"
        "str r2, [r4, r5]\n"
        "strb r5, [r6, #8]\n"
        "adds r5, #0x55\n"
        "strh r2, [r6, r0]\n"
        "adds r2, #0x35\n"
        "adds r5, #0x22\n"
        "ldrsb r2, [r0, r1]\n"
        "tst r5, r6\n"
        "adds r5, #0x57\n"
        "lsrs r2, r2, #5\n"
        "str r5, [r6, #0x20]\n"
        "adds r5, #0x56\n"
        "ldrh r2, [r6, r1]\n"
        "adds r2, #0x35\n"
        "adds r5, #0x57\n"
        "movs r3, #0x32\n"
        "tst r5, r6\n"
        "adds r5, #0x5b\n"
        "ldrb r2, [r0, r1]\n"
        "strh r5, [r6, r0]\n"
        "adds r5, #0xc\n"
        "ldrh r2, [r4, r5]\n"
        "strb r5, [r6, #8]\n"
        "adds r5, #0x5f\n"
        "ldrb r2, [r6, r0]\n"
        "adds r2, #0x35\n"
        "adds r5, #0x24\n"
        "str r2, [r0, #4]\n"
        "stm r2!, {r0, r2, r4, r5}\n"
        "adds r5, #0x61\n"
        "str r2, [r4, #4]\n"
        "strb r5, [r6, #8]\n"
        "adds r5, #0x64\n"
        "str r2, [r6, #0x10]\n"
        "adds r2, #0x35\n"
        "adds r5, #0x25\n"
        "str r2, [r0, #0x54]\n"
        "stm r2!, {r0, r2, r4, r5}\n"
        "adds r5, #0x66\n"
        "str r2, [r4, #0x54]\n"
        "strb r5, [r6, #8]\n"
        "adds r5, #0x69\n"
        "str r2, [r6, #0x60]\n"
        "adds r2, #0x35\n"
        "adds r5, #0x26\n"
        "ldr r2, [r0, #0x24]\n"
        "stm r2!, {r0, r2, r4, r5}\n"
        "adds r5, #0x6b\n"
        "ldr r2, [r4, #0x24]\n"
        "strb r5, [r6, #8]\n"
        "adds r5, #0x6e\n"
        "ldr r2, [r6, #0x30]\n"
        "adds r2, #0x35\n"
        "adds r5, #0x27\n"
        "strb r7, [r3, #8]\n"
        "strb r4, [r8, #-0x7]!\n"
        "lsrs r2, r6, #0xe\n"
        "strb r7, [r7, #4]\n"
        "ldr r0, [r1, #0x60]\n"
        ".inst.n 0x1c25\n"
        "lsrs r6, r0, #0x20\n"
        ".inst.n 0xa303\n"
        "str r3, [sp, #4]\n"
        ".inst.n 0x1cff\n"
        "add r5, sp, #0x64\n"
        "subs r2, r7, r4\n"
        "adds r0, r5, r2\n"
        "asrs r4, r0, #0x10\n"
        "ldrb r0, [r0, #0x18]\n"
        ".inst.n 0x1d84\n"
        "asrs r2, r2, #0x1c\n"
        "strb r1, [r3, r4]\n"
        "subs r7, #0x1e\n"
        "subs r3, r0, r4\n"
        "lsls r4, r3, #0x10\n"
        "lsrs r1, r0, #1\n"
        "lsrs r7, r3, #5\n"
        ".inst.n 0x1c1b\n"
        "mov r4, r0\n"
        "ldrb r0, [r1, #0x18]\n"
        "subs r7, r1, r4\n"
        "lsls r4, r3, #0x10\n"
        "lsrs r3, r1, #1\n"
        "asrs r5, r3, #0x16\n"
        "cmp r4, #0x1b\n"
        "str r4, [r0, r0]\n"
        "pop {r3, pc}\n"
    );
    UNR;
}

/* 0x08251d62 (74 bytes): cmp r5, #8; ldrh r6, [r1, r3]; cmp r2, sl; subs r5, #0xd; strb r7, [r3, r0]; str r2, [sp, #0x288]; adds r2, #0x31; adds r1, #0x58; lsls r0, r4, #0x1a; add r6, r2; add r5, r2; asrs r4, r2, #0x1e; ldrh r2, [r6, r1]; adr r2, #0x5c; asrs r6, r2, #0x1e; ldrb r2, [r6, r1]; subs r7, r2, #4; lsrs r0, r3, #0x12; adds r1, #0x85; strb r6, [r5, r5]; lsls r0, r4, #0x12; lsls r5, r3, #0x10; ldrb r3, [r7, #0x17]; lsls r0, r4, #0x12; lsls r4, r7, #0x10; movs r2, r6; ldrb r4, [r3, #0xa]; subs r5, r0, #0; subs r6, r7, #7; ldr r5, [pc, #0x1c]; lsls r7, r0, #0x18; ldr r6, [pc, #0x48]; adds r2, r2, #4; strh r5, [r4, #0x12]; adds r5, r1, #5; subs r6, #0x5d; b #0x2516ea */

__attribute__((noinline)) void FUN_00251d62(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r5, #8\n"
        "ldrh r6, [r1, r3]\n"
        ".inst.n 0x4552\n"
        "subs r5, #0xd\n"
        "strb r7, [r3, r0]\n"
        "str r2, [sp, #0x288]\n"
        "adds r2, #0x31\n"
        "adds r1, #0x58\n"
        "lsls r0, r4, #0x1a\n"
        "add r6, r2\n"
        "add r5, r2\n"
        "asrs r4, r2, #0x1e\n"
        "ldrh r2, [r6, r1]\n"
        ".inst.n 0xa217\n"
        "asrs r6, r2, #0x1e\n"
        "ldrb r2, [r6, r1]\n"
        ".inst.n 0x1f17\n"
        "lsrs r0, r3, #0x12\n"
        "adds r1, #0x85\n"
        "strb r6, [r5, r5]\n"
        "lsls r0, r4, #0x12\n"
        "lsls r5, r3, #0x10\n"
        "ldrb r3, [r7, #0x17]\n"
        "lsls r0, r4, #0x12\n"
        "lsls r4, r7, #0x10\n"
        "movs r2, r6\n"
        "ldrb r4, [r3, #0xa]\n"
        ".inst.n 0x1e05\n"
        ".inst.n 0x1ffe\n"
        "ldr r5, [pc, #0x1c]\n"
        "lsls r7, r0, #0x18\n"
        "ldr r6, [pc, #0x48]\n"
        ".inst.n 0x1d12\n"
        "strh r5, [r4, #0x12]\n"
        ".inst.n 0x1d4d\n"
        "subs r6, #0x5d\n"
        "b .-0x6c0\n"
    );
    UNR;
}

/* 0x080f5e28 (6 bytes): mov.w r0, #0; bx lr */

__attribute__((noinline)) uint32_t FUN_000f5e28(void) {
    register uint32_t t0 __asm__("r0");
    __asm volatile("mov.w %0, %1" : "=r"(t0) : "I"(0));
    return t0;
}
/* 0x0811e9da (20 bytes): lsr.w sb, r1, #1; orr.w r1, sb, r1, lsl #27; lsr.w sb, r2, #1; orr.w r2, sb, r2, lsl #27; bic r1, r1, #0xf0000000 */

__attribute__((noinline)) void FUN_0011e9da(uint32_t a0, uint32_t a1, uint32_t a2)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    register uint32_t x = POOL("r9", "lsr.w r9, r1, #1");
    x = POOL("r1", "orr.w r1, r9, r1, lsl #27");
    register uint32_t y = POOL("r9", "lsr.w r9, r2, #1");
    y = POOL("r2", "orr.w r2, r9, r2, lsl #27");
    register uint32_t z = POOL("r1", "bic r1, r1, #0xf0000000");
    (void)x; (void)y; (void)z;
    UNR;
}
