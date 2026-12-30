/* natural C wave m10d (opencode-m10d): the raw blocks of mcu_cat_c4.c whose
 * `bl` targets have no definition in any translation unit (ARMCC inter-unit
 * calls), plus three encodings gas re-encodes (two TBB/TBH-style decodes and a
 * PLD literal).  Naked functions carry the reference instruction text; calls
 * to undefined callees and outward tail branches are emitted pc-relative
 * (`bl .+N`, N = target - address; gas's `.` is the instruction address), which is position independent because
 * link.ld pins every section at its catalog address.  Every entry was compiled
 * with the build's gcc -Os flags and byte-compared against the reference image
 * (out/waves/notes/m10d_nat.md).

 * Wave m14f (opencode-m14d): naked dropped - noinline + __builtin_unreachable() + a zero-code dummy pointer use of reserved r5
 * (m14d/m14e recipes, out/waves/notes/m14f_nat.md).; 13 bl wrappers stay naked
 */

/* callees defined elsewhere in this image, resolved by the linker */
extern void FUN_000394ac(void);
extern void FUN_00071aa8(void);
extern void FUN_00071b34(void);
extern void FUN_00071baa(void);
extern void FUN_000d4f04(void);
extern void FUN_000e52de(void);
extern void FUN_000f5e30(void);
extern void FUN_000f9656(void);
extern void FUN_00100c14(void);
extern void FUN_00103e3c(void);
extern void FUN_00103e82(int, int);
extern void FUN_00108044(void);
extern void FUN_00109c04(void);
extern void FUN_0014f15c(void);

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

/* m12d "real C" pass: register-reserved C bodies (scheme of mcu_nat_r32.c).
 * Functions stay naked so the reference tail text follows the C body. */
register uint32_t od_r0 __asm__("r0");
register uint32_t od_r1 __asm__("r1");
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
#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define BLT(s) __asm volatile("bl " s : : : "r0", "r1", "r2", "r3", "r12", "lr", "cc", "memory")
/* leaf call: same as BLT without the lr clobber, so a non-naked body needs no lr save */
#define BLTL(s) __asm volatile("bl " s : : : "r0", "r1", "r2", "r3", "r12", "cc", "memory")
#define KEEP(v) __asm volatile("" : "+r"(v))
#define BAR() __asm volatile("" ::: "memory")
#define EPILOGUE(s) __asm volatile(s)
#define EPILOGUE1(s, v) __asm volatile(s : : "r"(v))
#define EPILOGUE2(s, a, b) __asm volatile(s : : "r"(a), "r"(b))
#define KEEPP(p) __extension__({ __asm volatile("" : "+r"(p)); p; })

/* 0x080e6dc0 (26 bytes) */
__attribute__((noinline)) void FUN_000e6dc0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.w 0xed1f0b08\n"
        ".inst.w 0xec532b10\n"
        "bl FUN_000f5e30\n"
        "bl .+0x246d4\n"
        "strd r0, r1, [sp, #8]\n"
        "bl FUN_000e52de\n"
        "cbz r0, .+0x2a\n"
    );
    __builtin_unreachable();
}

/* 0x080ef71e (6 bytes) */
__attribute__((noinline)) void FUN_000ef71e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .+0x8678\n"
        "cbz r0, .+0x1e\n"
    );
    __builtin_unreachable();
}

/* 0x080f17a2 (28 bytes) */
__attribute__((noinline)) void FUN_000f17a2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adr r2, .+0x3b4\n"
        "movs r1, #0x19\n"
        "add r0, sp, #0x18\n"
        "bl FUN_000d4f04\n"
        "uxtb r4, r0\n"
        "mov r2, r4\n"
        "add r1, sp, #0x18\n"
        "movs r0, #9\n"
        "bl FUN_00100c14\n"
        "bl .-0xcb7c\n"
        "cbz r0, .+0x56\n"
    );
    __builtin_unreachable();
}

/* 0x080f863e (6 bytes) */
__attribute__((noinline)) void FUN_000f863e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0x60a48\n"
        "cbz r0, .+0xe\n"
    );
    __builtin_unreachable();
}

/* 0x080fe816 (140 bytes) */
__attribute__((noinline)) void FUN_000fe816(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "mov r3, r4\n"
        "movs r2, #0\n"
        "mov r1, r2\n"
        "movs r0, #5\n"
        "bl .-0xadab4\n"
        "movs r5, #0\n"
        "b .+0x6c\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x3f8]\n"
        "ldr.w r1, [r1, r4, lsl #2]\n"
        "add.w r2, r5, r5, lsl #1\n"
        "str.w r0, [r1, r2, lsl #2]\n"
        "movw r0, #0xffff\n"
        "ldr r1, [pc, #0x3e8]\n"
        "ldr.w r1, [r1, r4, lsl #2]\n"
        "add.w r2, r5, r5, lsl #1\n"
        "strh.w r0, [r1, r2, lsl #2]\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x3d8]\n"
        "ldr.w r1, [r1, r4, lsl #2]\n"
        "add.w r2, r5, r5, lsl #1\n"
        "add.w r1, r1, r2, lsl #2\n"
        "str r0, [r1, #8]\n"
        "movs r0, #1\n"
        "ldr r1, [pc, #0x3c4]\n"
        "ldr.w r1, [r1, r4, lsl #2]\n"
        "add.w r2, r5, r5, lsl #1\n"
        "add.w r1, r1, r2, lsl #2\n"
        "strb r0, [r1, #4]\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x3b8]\n"
        "ldr.w r1, [r1, r4, lsl #2]\n"
        "add.w r2, r5, r5, lsl #1\n"
        "str.w r0, [r1, r2, lsl #2]\n"
        "ldr r1, [pc, #0x3a8]\n"
        "ldr.w r1, [r1, r4, lsl #2]\n"
        "add.w r2, r5, r5, lsl #1\n"
        "add.w r1, r1, r2, lsl #2\n"
        "str r0, [r1, #8]\n"
        ".inst.n 0x1c68\n"
        "uxtb r5, r0\n"
        "add.w r0, r4, r4, lsl #2\n"
        "ldr r1, [pc, #0x394]\n"
        "add.w r0, r1, r0, lsl #3\n"
        "ldrh r0, [r0, #4]\n"
        "cmp r0, r5\n"
        "bgt .-0x78\n"
        "cbnz r4, .+0x3a\n"
    );
    __builtin_unreachable();
}

/* 0x08103eea (98 bytes) */
__attribute__((noinline)) void FUN_00103eea(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [pc, #0x2fc]\n"
        "ldr r0, [r0]\n"
        "sub.w r1, r0, #0x1f00\n"
        "subs r1, #0x16\n"
        "bne .+0x52\n"
        "bl FUN_000f9656\n"
        "mov r6, r0\n"
        "movw r0, #0xa14\n"
        "ldrb r0, [r0, r6]\n"
        "cmp r0, #0\n"
        "ble .+0x42\n"
        "bl FUN_00103e3c\n"
        "add.w r1, r0, r0, lsl #1\n"
        "movw r0, #0xa14\n"
        "ldrb r0, [r0, r6]\n"
        "cmp.w r0, r1, lsl #1\n"
        "bge .+0x2e\n"
        "bl FUN_00103e3c\n"
        "cmp r0, #1\n"
        "ble .+0x1e\n"
        "bl FUN_00103e3c\n"
        "add.w r1, r0, r0, lsl #1\n"
        "movw r0, #0xa14\n"
        "ldrb r0, [r0, r6]\n"
        "rsb r0, r0, r1, lsl #1\n"
        "rsb.w r0, r0, #6\n"
        "and sl, r0, #0xff\n"
        "b .+0xa\n"
        "movw r0, #0xa14\n"
        "ldrb.w sl, [r0, r6]\n"
        "bl .-0xc1b0\n"
        "cbz r0, .+0x5a\n"
    );
    __builtin_unreachable();
}

/* 0x081040cc (20 bytes) */
__attribute__((noinline)) void FUN_001040cc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    od_r1 = 6;
    od_r0 = od_r7;
    BLTL(".-0x2b4");
    od_r1 = 1;
    od_r0 = 7;
    BLTL(".-0x256");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
    __builtin_unreachable();
}

/* 0x08104c80 (6 bytes) */
__attribute__((noinline)) void FUN_00104c80(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xcecc\n"
        "cbz r0, .+0x3e\n"
    );
    __builtin_unreachable();
}

/* 0x081054ec (8 bytes) */
__attribute__((noinline)) void FUN_001054ec(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xbdce\n"
        "mov r5, r0\n"
        "cbz r5, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x0810845e (20 bytes) */
__attribute__((noinline)) void FUN_0010845e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "b .+0x42\n"
        "nop \n"
        "mov r2, r4\n"
        "mov r1, r8\n"
        "ldr r0, [sp, #0x10]\n"
        "bl FUN_00108044\n"
        "mov sl, r0\n"
        "b .+0x40\n"
        ".inst.n 0xf1b9\n"
    );
    __builtin_unreachable();
}

/* 0x08109c5c (44 bytes) */
__attribute__((noinline)) void FUN_00109c5c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldrb r0, [r4, #0xe]\n"
        "mov r6, r0\n"
        "ldrb r0, [r4]\n"
        "cmp r0, #0xac\n"
        "bne .+0x22\n"
        "bl .-0x30\n"
        "ldrb r0, [r4, #0xc]\n"
        "bl .-0x3c\n"
        "movs r5, #1\n"
        "b .+0x10\n"
        "ldrb r0, [r4, r5]\n"
        "cmp r0, #0xfb\n"
        "bge .+0x8\n"
        "ldrb r0, [r4, r5]\n"
        "bl FUN_00109c04\n"
        ".inst.n 0x1c6d\n"
        "cmp r5, r6\n"
        "blo .-0x10\n"
        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}

/* 0x0810adb6 (926 bytes) (every instruction pinned to its reference encoding) */
__attribute__((noinline)) void FUN_0010adb6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0xb016\n"
        ".inst.w 0xecbd8b08\n"
        ".inst.n 0xb003\n"
        ".inst.w 0xe8bd8ff0\n"
        ".inst.n 0x48e8\n"
        ".inst.w 0xed9fbbe8\n"
        ".inst.w 0xed9fabe9\n"
        ".inst.n 0x42a8\n"
        ".inst.n 0xdd4f\n"
        ".inst.n 0x4fe9\n"
        ".inst.w 0xed9f8beb\n"
        ".inst.w 0xed9f9bec\n"
        ".inst.w 0xed9d0b1e\n"
        ".inst.w 0xec532b1b\n"
        ".inst.w 0xec510b10\n"
        ".inst.n 0x2e00\n"
        ".inst.n 0xdd20\n"
        ".inst.w 0xf7d1f935\n"
        ".inst.w 0xec410b10\n"
        ".inst.n 0x42bd\n"
        ".inst.n 0xd00a\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf7d1f92b\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xed840b00\n"
        ".inst.n 0xe00d\n"
        ".inst.w 0xec532b18\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf7d1f920\n"
        ".inst.w 0xec532b19\n"
        ".inst.w 0xf7d1f91c\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xed840b00\n"
        ".inst.n 0x2001\n"
        ".inst.n 0xe7c4\n"
        ".inst.w 0xf7eaff08\n"
        ".inst.w 0xec410b10\n"
        ".inst.n 0x42bd\n"
        ".inst.n 0xd00a\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf7eafefe\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xed840b00\n"
        ".inst.n 0xe00d\n"
        ".inst.w 0xec532b18\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf7eafef3\n"
        ".inst.w 0xec532b19\n"
        ".inst.w 0xf7eafeef\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xed840b00\n"
        ".inst.w 0xf04f30ff\n"
        ".inst.n 0xe7a2\n"
        ".inst.n 0x48c7\n"
        ".inst.n 0x42a8\n"
        ".inst.n 0xdb7c\n"
        ".inst.w 0xed9d0b1e\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf003f89d\n"
        ".inst.w 0xec410b18\n"
        ".inst.w 0xed9f0bc4\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xf7eaffcf\n"
        ".inst.w 0xed9f1bc3\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xf7eafed1\n"
        ".inst.w 0xf7fbffb9\n"
        ".inst.n 0x4607\n"
        ".inst.w 0xf7d1f885\n"
        ".inst.w 0xec410b19\n"
        ".inst.w 0xec532b1b\n"
        ".inst.w 0xf7eaffbe\n"
        ".inst.w 0xec532b18\n"
        ".inst.w 0xf7ebf864\n"
        ".inst.w 0xec410b18\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xec510b19\n"
        ".inst.w 0xf7eaffb2\n"
        ".inst.w 0xf8df82d8\n"
        ".inst.w 0xec410b10\n"
        ".inst.w 0xea4f5a15\n"
        ".inst.n 0x2501\n"
        ".inst.n 0x44f8\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b18\n"
        ".inst.w 0xf7d1f8b8\n"
        ".inst.w 0xec410b10\n"
        ".inst.n 0x2d03\n"
        ".inst.w 0xed840b00\n"
        ".inst.n 0xd040\n"
        ".inst.w 0xee100a90\n"
        ".inst.w 0xeb051145\n"
        ".inst.n 0x3911\n"
        ".inst.w 0xf3c0500a\n"
        ".inst.w 0xebaa0000\n"
        ".inst.n 0x4281\n"
        ".inst.n 0xda35\n"
        ".inst.w 0xeb081b05\n"
        ".inst.w 0xeeb0aa48\n"
        ".inst.w 0xed9b0b00\n"
        ".inst.w 0xeef0aa68\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b19\n"
        ".inst.w 0xf7eaff85\n"
        ".inst.w 0xec410b1b\n"
        ".inst.w 0xec510b1a\n"
        ".inst.w 0xec532b1b\n"
        ".inst.w 0xf7d1f891\n"
        ".inst.w 0xec410b18\n"
        ".inst.w 0xec510b1a\n"
        ".inst.w 0xec532b18\n"
        ".inst.w 0xf7d1f889\n"
        ".inst.w 0xec532b1b\n"
        ".inst.w 0xf7d1f885\n"
        ".inst.w 0xed9b0b02\n"
        ".inst.w 0xec410b1a\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xec510b19\n"
        ".inst.w 0xf7eaff67\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xf7d1f877\n"
        ".inst.w 0xec410b10\n"
        ".inst.n 0xe000\n"
        ".inst.n 0xe010\n"
        ".inst.n 0x1c6d\n"
        ".inst.n 0xe7b2\n"
        ".inst.n 0x2e00\n"
        ".inst.n 0xbfa8\n"
        ".inst.n 0x4638\n"
        ".inst.w 0xf6bfaf1b\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf7fbff39\n"
        ".inst.w 0xec410b10\n"
        ".inst.n 0x4278\n"
        ".inst.w 0xed840b00\n"
        ".inst.n 0xe710\n"
        ".inst.w 0xf3c60013\n"
        ".inst.w 0xf4401080\n"
        ".inst.n 0x9005\n"
        ".inst.n 0x981e\n"
        ".inst.n 0x900e\n"
        ".inst.w 0xf3c6500a\n"
        ".inst.w 0xf2a030f5\n"
        ".inst.w 0xf000071f\n"
        ".inst.n 0x1141\n"
        ".inst.n 0x2000\n"
        ".inst.n 0x900c\n"
        ".inst.n 0x900d\n"
        ".inst.n 0x487d\n"
        ".inst.w 0xf1c70820\n"
        ".inst.n 0x4478\n"
        ".inst.w 0xeb000081\n"
        ".inst.w 0xf1000314\n"
        ".inst.n 0xa80d\n"
        ".inst.n 0x2606\n"
        ".inst.n 0x6819\n"
        ".inst.w 0xf8d0a000\n"
        ".inst.w 0xfa01f207\n"
        ".inst.n 0x6859\n"
        ".inst.w 0xfa21f108\n"
        ".inst.n 0x4311\n"
        ".inst.n 0x9a05\n"
        ".inst.w 0xfba1c502\n"
        ".inst.n 0x9a0e\n"
        ".inst.w 0xfba12102\n"
        ".inst.n 0x4492\n"
        ".inst.n 0x448c\n"
        ".inst.n 0x4592\n"
        ".inst.n 0xbf34\n"
        ".inst.w 0xf04f0b01\n"
        ".inst.w 0xf04f0b00\n"
        ".inst.w 0xf8502c04\n"
        ".inst.w 0xeb0c0e0b\n"
        ".inst.n 0x4472\n"
        ".inst.n 0x458c\n"
        ".inst.n 0xbf34\n"
        ".inst.n 0x2101\n"
        ".inst.n 0x2100\n"
        ".inst.n 0x4429\n"
        ".inst.w 0xf1bb0f00\n"
        ".inst.n 0xd002\n"
        ".inst.n 0x4562\n"
        ".inst.n 0xd902\n"
        ".inst.n 0xe004\n"
        ".inst.n 0x4562\n"
        ".inst.n 0xd202\n"
        ".inst.w 0xf04f0c01\n"
        ".inst.n 0xe001\n"
        ".inst.w 0xf04f0c00\n"
        ".inst.n 0x4461\n"
        ".inst.w 0xf8c0a000\n"
        ".inst.w 0xe9401202\n"
        ".inst.n 0x1f1b\n"
        ".inst.n 0x1f00\n"
        ".inst.n 0x1e76\n"
        ".inst.n 0xd1c8\n"
        ".inst.n 0x9808\n"
        ".inst.w 0xe9dd5609\n"
        ".inst.w 0xf1005000\n"
        ".inst.n 0x0f87\n"
        ".inst.n 0x9808\n"
        ".inst.w 0xf8dd802c\n"
        ".inst.n 0x0080\n"
        ".inst.w 0xf7d0ffb1\n"
        ".inst.w 0xec410b19\n"
        ".inst.n 0x4628\n"
        ".inst.w 0xf7eafed7\n"
        ".inst.w 0xed9f1b55\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xf7eafee5\n"
        ".inst.w 0xec410b1a\n"
        ".inst.n 0x4630\n"
        ".inst.w 0xf7eafecc\n"
        ".inst.w 0xed9f1b51\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xf7eafeda\n"
        ".inst.w 0xec410b18\n"
        ".inst.n 0x4640\n"
        ".inst.w 0xf7eafec1\n"
        ".inst.w 0xed9f1b4e\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xf7eafecf\n"
        ".inst.w 0xec410b1b\n"
        ".inst.w 0xec510b18\n"
        ".inst.w 0xec532b1b\n"
        ".inst.w 0xf7eafdcf\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xf7eafdcb\n"
        ".inst.w 0xec532b19\n"
        ".inst.w 0xf7eafdc7\n"
        ".inst.w 0xec410b10\n"
        ".inst.n 0x2000\n"
        ".inst.w 0xed8d0b04\n"
        ".inst.n 0x9004\n"
        ".inst.w 0xed9d0b04\n"
        ".inst.w 0xec532b19\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf7d0ffc5\n"
        ".inst.w 0xec532b1a\n"
        ".inst.w 0xf7d0ffc1\n"
        ".inst.w 0xec532b18\n"
        ".inst.w 0xf7d0ffbd\n"
        ".inst.w 0xec532b1b\n"
        ".inst.w 0xf7eaff4f\n"
        ".inst.w 0xed9f1b38\n"
        ".inst.w 0xec532b11\n"
        ".inst.w 0xf7eafe9f\n"
        ".inst.w 0xed9f0b37\n"
        ".inst.w 0xec410b18\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xed9d0b04\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf7eafe93\n"
        ".inst.w 0xec532b18\n"
        ".inst.w 0xf7eafd97\n"
        ".inst.w 0xed9f0b31\n"
        ".inst.w 0xec410b18\n"
        ".inst.w 0xec532b10\n"
        ".inst.w 0xed9d0b04\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf7eafe83\n"
        ".inst.w 0xec532b18\n"
        ".inst.w 0xf7eafd87\n"
        ".inst.w 0xec410b10\n"
        ".inst.n 0x981f\n"
        ".inst.w 0xf0104f00\n"
        ".inst.n 0xd006\n"
        ".inst.n 0x427f\n"
        ".inst.w 0xec510b10\n"
        ".inst.w 0xf7fbfe59\n"
        ".inst.w 0xec410b10\n"
        ".inst.n 0x4638\n"
        ".inst.w 0xed840b00\n"
        ".inst.n 0xe630\n"
    );
    __builtin_unreachable();
}

/* 0x08111974 (84 bytes) */
__attribute__((noinline)) void FUN_00111974(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs r0, #0x64\n"
        "cmp r0, #0\n"
        "bge .+0x6\n"
        "movs r0, #0\n"
        "b .+0xc\n"
        "cmp r4, #0x64\n"
        "bge .+0x6\n"
        "mov r0, r4\n"
        "b .+0x4\n"
        "movs r0, #0x64\n"
        "mov r4, r0\n"
        "rsb.w r0, r4, #0x64\n"
        "uxth r1, r0\n"
        "movs r0, #0x18\n"
        "bl FUN_000394ac\n"
        "bl .-0x3b48a\n"
        "mov r4, r0\n"
        "cmp r4, #0x64\n"
        "bge .+0x6\n"
        "mov r0, r4\n"
        "b .+0x4\n"
        "movs r0, #0x64\n"
        "cmp r0, #0\n"
        "bge .+0x6\n"
        "movs r0, #0\n"
        "b .+0xc\n"
        "cmp r4, #0x64\n"
        "bge .+0x6\n"
        "mov r0, r4\n"
        "b .+0x4\n"
        "movs r0, #0x64\n"
        "mov r4, r0\n"
        "rsb.w r0, r4, #0x64\n"
        "uxth r1, r0\n"
        "movs r0, #0x19\n"
        "bl FUN_000394ac\n"
        "pop {r4, pc}\n"
    );
    __builtin_unreachable();
}

/* 0x081164f8 (58 bytes) */
__attribute__((noinline)) void FUN_001164f8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    od_r0 = *(uint32_t *)(od_r8 + 0x30);
    od_r0 = *(uint32_t *)(od_r0 + 4);
    if ((int)od_r0 < (int)od_r7 || (int)od_r7 < 0)
        BLTL(".-0xa4516");
    od_r0 = *(uint32_t *)(od_r8 + 0x30);
    od_r0 = *(uint32_t *)(od_r0 + 0x10);
    od_r1 = od_r7 * 3;
    od_r5 = od_r0 + (od_r1 << 5);
    KEEP(od_r5);
    BAR();
    od_r4 = *(uint32_t *)(od_r6 + 0xc);
    EPILOGUE2("ldrsh.w r0, [%0, #12]\n\tcmp r0, #126\n\tbgt 1f\n\tldrsh.w r0, [%0, #12]\n\tcmp r0, #0\n\tbgt 2f\n1:\n\tbl .-0xa452e\n2:\n\tldr r0, [%0]\n\tcbnz r0, .+6", od_r4, od_r5);
    __builtin_unreachable();
}

/* 0x081165ae (6 bytes) */
__attribute__((noinline)) void FUN_001165ae(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xa45be\n"
        "cbnz r6, .+0x8\n"
    );
    __builtin_unreachable();
}

/* 0x08116600 (130 bytes) */
__attribute__((noinline)) void FUN_00116600(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xa4610\n"
        "ldr r0, [r6, #0x30]\n"
        "ldr r0, [r0, #0x10]\n"
        "add.w r1, r7, r7, lsl #1\n"
        "add.w r4, r0, r1, lsl #5\n"
        "ldrb r0, [r4, #8]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xa4622\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mrs r1, basepri\n"
        "mov r0, r1\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r5, r0\n"
        "movs r0, #0x10\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r0\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "ldrb r0, [r4, #0x10]\n"
        "tst.w r0, #1\n"
        "bne .+0x24\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r5\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "movs r0, #0x1e\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "ldrh r0, [r4, #0x10]\n"
        "cbz r0, .+0x32\n"
    );
    __builtin_unreachable();
}

/* 0x081166f8 (228 bytes) */
__attribute__((noinline)) void FUN_001166f8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xa4708\n"
        "ldr r0, [r7, #0x30]\n"
        "ldr r0, [r0, #0x10]\n"
        "add.w r1, r5, r5, lsl #1\n"
        "add.w r6, r0, r1, lsl #5\n"
        "ldrb r0, [r6, #8]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xa471a\n"
        "ldrh r0, [r6, #0x10]\n"
        "tst.w r0, #0x800\n"
        "beq .+0xa\n"
        "movs r0, #0\n"
        "strb.w r0, [sb, #2]\n"
        "b .+0xc\n"
        "movs r0, #0x1a\n"
        "strb.w r0, [sb, #2]\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "ldrd r0, r1, [r6, #0x20]\n"
        "add r0, r1\n"
        "sub.w r4, r0, #0x4c\n"
        "str r4, [r6, #0x14]\n"
        "ldrh r0, [r6, #0x28]\n"
        "strh r0, [r6, #0xa]\n"
        "ldr r0, [r6, #0x1c]\n"
        "str r0, [r4, #0x44]\n"
        "mov.w r0, #0x1000000\n"
        "str r0, [r4, #0x48]\n"
        "movs r0, #1\n"
        "str r0, [r4, #0x28]\n"
        "str r5, [r4, #0x2c]\n"
        "ldr r0, [pc, #0x144]\n"
        "add r0, r5\n"
        "str r0, [r4, #0x30]\n"
        "ldr r0, [pc, #0x140]\n"
        "add r0, r5\n"
        "str r0, [r4, #0x34]\n"
        "ldr r0, [pc, #0x140]\n"
        "add r0, r5\n"
        "str r0, [r4, #0x38]\n"
        "ldr r0, [pc, #0x13c]\n"
        "add r0, r5\n"
        "str r0, [r4, #8]\n"
        "ldr r0, [pc, #0x13c]\n"
        "add r0, r5\n"
        "str r0, [r4, #0xc]\n"
        "ldr r0, [pc, #0x138]\n"
        "add r0, r5\n"
        "str r0, [r4, #0x10]\n"
        "ldr r0, [pc, #0x138]\n"
        "add r0, r5\n"
        "str r0, [r4, #0x14]\n"
        "ldr r0, [pc, #0x134]\n"
        "add r0, r5\n"
        "str r0, [r4, #0x18]\n"
        "ldr r0, [pc, #0x134]\n"
        "add r0, r5\n"
        "str r0, [r4, #0x1c]\n"
        "ldr r0, [pc, #0x130]\n"
        "add r0, r5\n"
        "str r0, [r4, #0x20]\n"
        "ldr r0, [pc, #0x130]\n"
        "add r0, r5\n"
        "str r0, [r4, #0x3c]\n"
        "movs r0, #0\n"
        "str r0, [r4, #0x24]\n"
        "str r0, [r4, #0x40]\n"
        ".inst.n 0x1e40\n"
        "str r0, [r4]\n"
        "movs r0, #0\n"
        "str r0, [r4, #4]\n"
        "strh r0, [r6, #0x10]\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mrs r1, basepri\n"
        "mov r0, r1\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r8, r0\n"
        "movs r0, #0x10\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r0\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "ldr r0, [r7, #0x6c]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x081175ca (6 bytes) */
__attribute__((noinline)) void FUN_001175ca(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "lsr.w r0, ip, #0x18\n"
        ".inst.n 0xf8df\n"
    );
    __builtin_unreachable();
}

/* 0x0811e8b8 (34 bytes) */
__attribute__((noinline)) void FUN_0011e8b8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "ldr r0, [r4, #0x34]\n"
        "cmp r0, #1\n"
        "bne .+0x10\n"
        "nop \n"
        "mov.w r0, #0xf00000\n"
        "bl .+0x20\n"
        "nop \n"
        "b .+0xe\n"
        "nop \n"
        "movs r0, #0\n"
        "bl .+0x14\n"
        "nop \n"
        "nop \n"
        "pop {r4, r5, r6, pc}\n"
    );
    __builtin_unreachable();
}

/* 0x0811f95c (78 bytes) */
__attribute__((noinline)) void FUN_0011f95c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xad870\n"
        "ldr r0, [r7, #0x58]\n"
        "ldr.w r4, [r0, r6, lsl #2]\n"
        "ldrb.w r0, [r4, #0x21]\n"
        "cmp r0, #1\n"
        "bne .+0x6\n"
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
        "ldr r1, [r5, #4]\n"
        "ldr r0, [r7, #0x20]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r1, r0\n"
        "bgt .+0x8\n"
        "ldr r0, [r5, #4]\n"
        "cmp r0, #0\n"
        "bge .+0x6\n"
        "bl .-0xad8a2\n"
        "ldr r0, [r5, #8]\n"
        "cmp.w r0, #-0x80000000\n"
        "blo .+0x6\n"
        "bl .-0xad860\n"
        "ldr r0, [r5, #0xc]\n"
        "cmp.w r0, #-0x80000000\n"
        "blo .+0x6\n"
        "bl .-0xad86c\n"
        "ldrh r0, [r5]\n"
        "strh r0, [r4]\n"
        "ldr r0, [r5, #0xc]\n"
        "str r0, [r4, #0x2c]\n"
        "ldr r0, [r5, #8]\n"
        "cbnz r0, .+0x8\n"
    );
    __builtin_unreachable();
}

/* 0x0811f9ec (28 bytes) */
__attribute__((noinline)) void FUN_0011f9ec(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xad900");
    od_r0 = *(uint32_t *)(od_r7 + 0x58);
    od_r4 = *(uint32_t *)(od_r0 + (od_r6 << 2));
    od_r0 = *(uint8_t *)od_r4;
    if (!(od_r0 & 1))
        BLTL(".-0xad90c");
    od_r0 = *(uint16_t *)od_r4;
    KEEP(od_r0);
    od_r0 &= ~3u;
    __builtin_unreachable();
}

/* 0x0811fa30 (50 bytes) */
__attribute__((noinline)) void FUN_0011fa30(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xad944");
    od_r0 = *(uint32_t *)(od_r6 + 0x58);
    od_r4 = *(uint32_t *)(od_r0 + (od_r5 << 2));
    od_r0 = *(uint8_t *)od_r4;
    if (!(od_r0 & 1))
        BLTL(".-0xad950");
    od_r0 = *(uint8_t *)(od_r4 + 0x21);
    if (od_r0 == 1) {
        od_r0 = 0x14;
    } else {
        *(uint32_t *)(od_r4 + 0x1c) = od_r5;
        BAR();
        od_r0 = *(uint32_t *)(od_r4 + 0x28);
        *(uint32_t *)(od_r4 + 0x14) = od_r0;
        od_r0 = od_r4;
        BLTL(".-0xadfb2");
        od_r0 = 0;
    }
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}

/* 0x0811fa7a (50 bytes) */
__attribute__((noinline)) void FUN_0011fa7a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xad98e");
    od_r0 = *(uint32_t *)(od_r6 + 0x58);
    od_r4 = *(uint32_t *)(od_r0 + (od_r5 << 2));
    od_r0 = *(uint8_t *)od_r4;
    if (!(od_r0 & 1))
        BLTL(".-0xad99a");
    od_r0 = *(uint8_t *)(od_r4 + 0x21);
    if (od_r0 == 1) {
        od_r0 = od_r4;
        BLTL(".-0xadef0");
        KEEP(od_r4);
        od_r7 = od_r0;
        od_r0 = 0x14;
        *(uint8_t *)(od_r4 + 0x21) = od_r0;
    }
    od_r0 = od_r7;
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}

/* 0x0811faca (76 bytes) */
__attribute__((noinline)) void FUN_0011faca(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp.w r7, #-0x80000000\n"
        "blo .+0x6\n"
        "bl .-0xad9a2\n"
        "ldr.w r0, [r8, #0x24]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r0, r5\n"
        "blt .+0x6\n"
        "cmp r5, #0\n"
        "bgt .+0x6\n"
        "bl .-0xad9f6\n"
        "ldr.w r0, [r8, #0x58]\n"
        "ldr.w r4, [r0, r5, lsl #2]\n"
        "ldrb r0, [r4]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xada04\n"
        "ldrb.w r0, [r4, #0x21]\n"
        "cmp r0, #1\n"
        "bne .+0x12\n"
        "mov r0, r4\n"
        "bl FUN_00071b34\n"
        "ldr r1, [r4, #0x24]\n"
        "ldr r0, [r4, #0x14]\n"
        "ldr r1, [r1, #0x18]\n"
        "sub.w sb, r0, r1\n"
        "str r7, [r4, #0x2c]\n"
        "cbnz r6, .+0x8\n"
    );
    __builtin_unreachable();
}

/* 0x0811fb48 (50 bytes) */
__attribute__((noinline)) void FUN_0011fb48(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xada5c");
    od_r0 = *(uint32_t *)(od_r6 + 0x58);
    od_r4 = *(uint32_t *)(od_r0 + (od_r5 << 2));
    od_r0 = *(uint8_t *)od_r4;
    if (!(od_r0 & 1))
        BLTL(".-0xada68");
    od_r0 = *(uint8_t *)(od_r4 + 0x21);
    if (od_r0 == 1) {
        od_r0 = od_r4;
        BLTL(".-0xadfbe");
        KEEP(od_r4);
        od_r7 = od_r0;
        od_r0 = 0xa;
        *(uint8_t *)(od_r4 + 0x21) = od_r0;
    }
    od_r0 = od_r7;
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}

/* 0x0811fbd0 (26 bytes) */
__attribute__((noinline)) void FUN_0011fbd0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xadaf0");
    od_r0 = *(uint32_t *)(od_r6 + 0x54);
    od_r5 = *(uint32_t *)(od_r0 + (od_r4 << 2));
    od_r0 = *(uint8_t *)od_r5;
    if (!(od_r0 & 1))
        BLTL(".-0xadafc");
    od_r0 = *(uint32_t *)(od_r5 + 0x18);
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}

/* 0x0811fc0e (134 bytes) */
__attribute__((noinline)) void FUN_0011fc0e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xadb2e\n"
        "ldr r0, [r6, #0x54]\n"
        "ldr.w r4, [r0, r7, lsl #2]\n"
        "ldr r1, [r5, #4]\n"
        "ldr r0, [r6, #0x1c]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r1, r0\n"
        "bgt .+0x8\n"
        "ldr r0, [r5, #4]\n"
        "cmp r0, #0\n"
        "bge .+0x6\n"
        "bl .-0xadb24\n"
        "ldr r0, [r6, #0x50]\n"
        "ldr r1, [r5, #4]\n"
        "ldr.w r8, [r0, r1, lsl #2]\n"
        "ldrh r0, [r5]\n"
        "strh r0, [r4]\n"
        "str r7, [r4, #0xc]\n"
        "ldr r0, [r5, #4]\n"
        "str r0, [r4, #0x10]\n"
        "ldrh r0, [r5, #8]\n"
        "strh r0, [r4, #0x16]\n"
        "strh r0, [r4, #0x14]\n"
        "movs r0, #0\n"
        "str r0, [r4, #0x18]\n"
        "str r0, [r4, #0x1c]\n"
        "str r0, [r4, #4]\n"
        "ldr.w sb, [r8, #4]\n"
        "cmp.w sb, #0\n"
        "bne .+0xc\n"
        "str.w r4, [r8, #4]\n"
        "str.w r8, [r4, #8]\n"
        "b .+0x18\n"
        "b .+0x6\n"
        "ldr.w sb, [sb, #4]\n"
        "ldr.w r0, [sb, #4]\n"
        "cmp r0, #0\n"
        "bne .-0xa\n"
        "str.w r4, [sb, #4]\n"
        "str.w sb, [r4, #8]\n"
        "ldrh r0, [r4]\n"
        "orr r0, r0, #1\n"
        "strh r0, [r4]\n"
        "ldrb r0, [r4]\n"
        "tst.w r0, #0x10\n"
        "beq .+0xc\n"
        "ldr r0, [r6, #0x54]\n"
        "str r4, [r0]\n"
        "ldr r0, [r6, #0x50]\n"
        "str.w r8, [r0]\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
    );
    __builtin_unreachable();
}

/* 0x0811fcac (28 bytes) */
__attribute__((noinline)) void FUN_0011fcac(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xadbcc");
    od_r0 = *(uint32_t *)(od_r7 + 0x54);
    od_r4 = *(uint32_t *)(od_r0 + (od_r5 << 2));
    od_r0 = *(uint8_t *)od_r4;
    if (!(od_r0 & 1))
        BLTL(".-0xadbd8");
    od_r0 = *(uint16_t *)od_r4;
    KEEP(od_r0);
    od_r0 &= ~0x11u;
    __builtin_unreachable();
}

/* 0x0811fcf2 (118 bytes) */
__attribute__((noinline)) void FUN_0011fcf2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xadc12\n"
        "ldr.w r0, [r8, #0x54]\n"
        "ldr.w r5, [r0, r6, lsl #2]\n"
        "ldrb r0, [r5]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xadc20\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mrs r1, basepri\n"
        "mov r0, r1\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r4, r0\n"
        "nop \n"
        "movs r0, #0x10\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r0\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "str r7, [r5, #0x18]\n"
        "ldrh r0, [r5, #0x16]\n"
        "strh r0, [r5, #0x14]\n"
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
        "pop.w {r4, r5, r6, r7, r8, pc}\n"
    );
    __builtin_unreachable();
}

/* 0x0811fd80 (32 bytes) */
__attribute__((noinline)) void FUN_0011fd80(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xadca0");
    od_r0 = *(uint32_t *)(od_r7 + 0x54);
    od_r5 = *(uint32_t *)(od_r0 + (od_r4 << 2));
    od_r0 = *(uint8_t *)od_r5;
    if (!(od_r0 & 1))
        BLTL(".-0xadcac");
    od_r0 = *(uint16_t *)od_r5;
    KEEP(od_r0);
    od_r0 |= od_r6;
    *(uint16_t *)od_r5 = od_r0;
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}

/* 0x0811fdb8 (26 bytes) */
__attribute__((noinline)) void FUN_0011fdb8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xadcd8");
    od_r0 = *(uint32_t *)(od_r7 + 0x54);
    od_r5 = *(uint32_t *)(od_r0 + (od_r4 << 2));
    od_r0 = *(uint8_t *)od_r5;
    if (!(od_r0 & 1))
        BLTL(".-0xadce4");
    EPILOGUE("ldrh r0, [r5]\n\tbics r0, r6");
    __builtin_unreachable();
}

/* 0x0811fdf4 (138 bytes) */
__attribute__((noinline)) void FUN_0011fdf4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xadd14\n"
        "ldr.w r0, [sl, #0x54]\n"
        "ldr.w r7, [r0, r5, lsl #2]\n"
        "ldrb r0, [r7]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xadd22\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mrs r1, basepri\n"
        "mov r0, r1\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r4, r0\n"
        "nop \n"
        "movs r0, #0x10\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r0\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "ldr.w r8, [r7, #0x18]\n"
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
        "ldr r0, [r6]\n"
        "sub.w sb, r8, r0\n"
        "str.w r8, [r6]\n"
        "mov r0, sb\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
        "adcs r0, r4, #0x16a\n"
        "mov r1, r0\n"
        "movs r3, #0\n"
        "cbz r1, .+0xe\n"
    );
    __builtin_unreachable();
}

/* 0x0811fef2 (42 bytes) */
__attribute__((noinline)) void FUN_0011fef2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, r8, #0x14\n"
        "ldr.w r0, [r0, r7, lsl #2]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r0, r5\n"
        "blt .+0x6\n"
        "cmp r5, #0\n"
        "bgt .+0xa\n"
        "ldr r1, [pc, #0xa4]\n"
        "ldrb r0, [r1, r7]\n"
        "bl .-0xaddd4\n"
        "ldr r0, [r6, #8]\n"
        "subs r0, r5, r0\n"
        ".inst.n 0x1e40\n"
        "ldr r1, [r6, #0x1c]\n"
        "add.w r4, r1, r0, lsl #4\n"
        "ldr r0, [r4, #4]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x0811ff62 (32 bytes) */
__attribute__((noinline)) void FUN_0011ff62(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "add.w r0, sb, #0x14\n"
        "ldr.w r0, [r0, r6, lsl #2]\n"
        "ldr r0, [r0, #4]\n"
        "cmp r0, r4\n"
        "blt .+0x6\n"
        "cmp r4, #0\n"
        "bgt .+0xa\n"
        "ldr r1, [pc, #0x34]\n"
        "ldrb r0, [r1, r6]\n"
        "bl .-0xade44\n"
        "ldr.w r5, [r8, #0x1c]\n"
        "cbnz r5, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x0811ffc8 (26 bytes) */
__attribute__((noinline)) void FUN_0011ffc8(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xadeb8\n"
        "ldr r0, [r7, #0x60]\n"
        "ldr.w r4, [r0, r6, lsl #2]\n"
        "ldrh r0, [r5]\n"
        "strh r0, [r4]\n"
        "ldrb r0, [r5, #2]\n"
        "strb r0, [r4, #2]\n"
        "ldrb r0, [r5, #3]\n"
        "strb r0, [r4, #3]\n"
        "ldr r0, [r5, #4]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x0812015a (8 bytes) */
__attribute__((noinline)) void FUN_0012015a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xae128\n"
        "ldr r0, [r4, #4]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x0812040c (8 bytes) */
__attribute__((noinline)) void FUN_0012040c(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xae3da\n"
        "ldr r0, [r4, #4]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x0812057e (30 bytes) */
__attribute__((noinline)) void FUN_0012057e(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xae534\n"
        "ldr.w r0, [fp, #0x3c]\n"
        "ldr r0, [r0, #0x10]\n"
        "ldr r1, [r6, #4]\n"
        "add.w r2, r1, r1, lsl #1\n"
        "add.w r1, r2, r1, lsl #3\n"
        "add.w r4, r0, r1, lsl #2\n"
        "ldr r5, [r6, #0xc]\n"
        "ldr r0, [r5, #4]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x08120618 (54 bytes) */
__attribute__((noinline)) void FUN_00120618(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xae5ce");
    od_r0 = *(uint32_t *)(od_r7 + 0x3c);
    BAR();
    od_r0 = *(uint32_t *)(od_r0 + 0x10);
    BAR();
    od_r1 = *(uint32_t *)(od_r5 + 4);
    KEEP(od_r1);
    od_r2 = od_r1 * 3;
    od_r1 = od_r2 + od_r1 * 8;
    od_r4 = od_r0 + (od_r1 << 2);
    KEEP(od_r4);
    od_r0 = *(uint8_t *)od_r4;
    if (!(od_r0 & 1))
        BLTL(".-0xae5e6");
    od_r6 = *(uint32_t *)(od_r5 + 0xc);
    *(uint32_t *)(od_r6 + 8) = *(uint32_t *)(od_r4 + 0x1c);
    *(uint32_t *)(od_r6 + 0xc) = *(uint32_t *)(od_r4 + 0x18);
    *(uint32_t *)(od_r6 + 4) = *(uint32_t *)(od_r4 + 0x10);
    od_r0 = *(uint16_t *)od_r4;
    EPILOGUE1("bic.w r0, r0, #1", od_r0);
    __builtin_unreachable();
}

/* 0x081207f6 (38 bytes) */
__attribute__((noinline)) void FUN_001207f6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xae7ac\n"
        "ldr r0, [r7, #0x3c]\n"
        "ldr r0, [r0, #0x10]\n"
        "add.w r1, sl, sl, lsl #1\n"
        "add.w r1, r1, sl, lsl #3\n"
        "add.w r4, r0, r1, lsl #2\n"
        "ldrb r0, [r4]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xae7c2\n"
        "ldr.w r0, [r8, #0xc]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x08120a84 (26 bytes) */
__attribute__((noinline)) void FUN_00120a84(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xae9e6");
    od_r0 = *(uint32_t *)(od_r6 + 0x5c);
    od_r5 = *(uint32_t *)(od_r0 + (od_r4 << 2));
    od_r0 = *(uint8_t *)od_r5;
    if (!(od_r0 & 1))
        BLTL(".-0xae9f2");
    od_r0 = *(uint32_t *)(od_r5 + 8);
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}

/* 0x08120ac4 (28 bytes) */
__attribute__((noinline)) void FUN_00120ac4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaea26\n"
        "ldr.w r0, [sl, #0x5c]\n"
        "ldr.w r4, [r0, r6, lsl #2]\n"
        "ldrb r0, [r4]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xaea34\n"
        "ldr r0, [r4, #0x28]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x08120bb0 (148 bytes) */
__attribute__((noinline)) void FUN_00120bb0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaeb12\n"
        "cmp.w r8, #0\n"
        "bne .+0x6\n"
        "bl .-0xaeaf2\n"
        "ldr.w r0, [fp, #0x5c]\n"
        "ldr.w r4, [r0, r6, lsl #2]\n"
        "ldrb r0, [r4]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xaeb2a\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mrs r1, basepri\n"
        "mov r0, r1\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r5, r0\n"
        "movs r0, #0x10\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r0\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "ldr r7, [r4, #0x10]\n"
        "ldr r0, [r4, #4]\n"
        "str r0, [sp]\n"
        "cmp r7, r0\n"
        "bne .+0x26\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r5\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "movs r0, #0x20\n"
        "add sp, #0x14\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
        "ldrd sb, r0, [r4, #0x14]\n"
        "str.w r8, [r0, sb, lsl #2]\n"
        "ldr r0, [r4, #0x1c]\n"
        "cbz r0, .+0x8\n"
    );
    __builtin_unreachable();
}

/* 0x08120cc2 (6 bytes) */
__attribute__((noinline)) void FUN_00120cc2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaec24\n"
        "cbnz r6, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x08120dc0 (6 bytes) */
__attribute__((noinline)) void FUN_00120dc0(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaed22\n"
        "cbnz r7, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x08120eca (28 bytes) */
__attribute__((noinline)) void FUN_00120eca(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaee2c\n"
        "ldr r0, [sp]\n"
        "ldr r0, [r0, #0x5c]\n"
        "ldr.w r4, [r0, r6, lsl #2]\n"
        "ldrb r0, [r4]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xaee3a\n"
        "ldr r0, [r4, #0x28]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x08121044 (6 bytes) */
__attribute__((noinline)) void FUN_00121044(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaefa6\n"
        "cbnz r6, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x081211c4 (176 bytes) */
__attribute__((noinline)) void FUN_001211c4(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaf126\n"
        "cmp.w sb, #0\n"
        "bne .+0x6\n"
        "bl .-0xaf106\n"
        "ldr.w r0, [fp, #0x5c]\n"
        "ldr.w r4, [r0, r7, lsl #2]\n"
        "ldrb r0, [r4]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xaf13e\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mrs r1, basepri\n"
        "mov r0, r1\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "mov r5, r0\n"
        "movs r0, #0x10\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r0\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "ldr.w sl, [r4, #4]\n"
        "ldr r6, [r4, #0x10]\n"
        ".inst.n 0x4556\n"
        "bne .+0x26\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "msr basepri, r5\n"
        "isb sy\n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "nop \n"
        "movs r0, #0x20\n"
        "add sp, #0x10\n"
        "pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n"
        ".inst.n 0x1c70\n"
        "mov r6, r0\n"
        "str r0, [r4, #0x10]\n"
        "ldr r0, [r4, #0x30]\n"
        "cmp r0, r6\n"
        "bhs .+0x4\n"
        "str r6, [r4, #0x30]\n"
        "ldr r0, [r4, #0x2c]\n"
        ".inst.n 0x1c40\n"
        "str r0, [r4, #0x2c]\n"
        "ldr r0, [r4, #0x14]\n"
        "subs.w r8, r0, r6\n"
        "bpl .+0x4\n"
        "add r8, sl\n"
        "ldr r0, [r4, #0x18]\n"
        "str.w sb, [r0, r8, lsl #2]\n"
        "ldr r0, [r4, #0x1c]\n"
        "cbz r0, .+0xa\n"
    );
    __builtin_unreachable();
}

/* 0x081212dc (28 bytes) */
__attribute__((noinline)) void FUN_001212dc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaf23e\n"
        "ldr r0, [sp]\n"
        "ldr r0, [r0, #0x5c]\n"
        "ldr.w r4, [r0, r8, lsl #2]\n"
        "ldrb r0, [r4]\n"
        "tst.w r0, #1\n"
        "bne .+0x6\n"
        "bl .-0xaf24c\n"
        "ldr r0, [r4, #0x28]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x08121442 (16 bytes) */
__attribute__((noinline)) void FUN_00121442(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaf3a4\n"
        "ldr.w r0, [sl, #0x5c]\n"
        "ldr.w r4, [r0, r6, lsl #2]\n"
        "ldr r0, [r5, #4]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x081214dc (28 bytes) */
__attribute__((noinline)) void FUN_001214dc(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    BLTL(".-0xaf43e");
    od_r0 = *(uint32_t *)(od_r7 + 0x5c);
    od_r4 = *(uint32_t *)(od_r0 + (od_r6 << 2));
    od_r0 = *(uint8_t *)od_r4;
    if (!(od_r0 & 1))
        BLTL(".-0xaf44a");
    od_r0 = *(uint16_t *)od_r4;
    KEEP(od_r0);
    od_r0 &= ~1u;
    __builtin_unreachable();
}

/* 0x08121552 (8 bytes) */
__attribute__((noinline)) void FUN_00121552(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaf4e4\n"
        "ldr r0, [r5, #8]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x08121820 (8 bytes) */
__attribute__((noinline)) void FUN_00121820(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "bl .-0xaf7b2\n"
        "ldr r0, [r5, #8]\n"
        "cbnz r0, .+0x6\n"
    );
    __builtin_unreachable();
}

/* 0x08139858 (14 bytes) (every instruction pinned to its reference encoding) */
__attribute__((noinline)) void FUN_00139858(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0xa2a2\n"
        ".inst.w 0xfd5fafaf\n"
        ".inst.w 0xea459c9c\n"
        ".inst.n 0xbf23\n"
        ".inst.n 0xa4a4\n"
    );
    __builtin_unreachable();
}

/* 0x0814db98 (814 bytes) */
__attribute__((noinline)) void FUN_0014db98(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "b .+0x30\n"
        "ldr r1, [pc, #0x394]\n"
        "str r0, [r1]\n"
        "ldr r0, [pc, #0x394]\n"
        "ldr r0, [r0]\n"
        "mov.w r1, #-0x40000000\n"
        "and.w r0, r1, r0, lsl #2\n"
        "ldr r1, [pc, #0x384]\n"
        "ldr r1, [r1]\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0x37c]\n"
        "str r0, [r1]\n"
        "ldr r0, [pc, #0x37c]\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0x37c]\n"
        "and.w r0, r1, r0, lsl #14\n"
        "ldr r1, [pc, #0x370]\n"
        "ldr r1, [r1]\n"
        "orrs r0, r1\n"
        "ldr r1, [pc, #0x368]\n"
        "str r0, [r1]\n"
        "ldr r0, [pc, #0x364]\n"
        "ldr r0, [r0]\n"
        "ldr r1, [pc, #0x36c]\n"
        "ldr r1, [r1]\n"
        "str r0, [r1, #0xc]\n"
        ".inst.n 0xa0db\n"
        "bl .-0x61a\n"
        "adr r0, .+0x398\n"
        "bl .-0x620\n"
        "ldr r0, [pc, #0x3c0]\n"
        "ldr r0, [r0]\n"
        "tst.w r0, #0x8000\n"
        "beq .+0x30\n"
        "ldr r0, [pc, #0x3b8]\n"
        "ldr r0, [r0]\n"
        "nop \n"
        "ldr r0, [pc, #0x3b4]\n"
        "ldr r0, [r0]\n"
        "cmp.w r0, #0x100000\n"
        "bhs .+0x20\n"
        "adr r0, .+0x3b0\n"
        "bl .-0x640\n"
        "ldr r1, [pc, #0x3a4]\n"
        "ldr r0, [r1]\n"
        "bl .+0x1406\n"
        "cbnz r0, .+0x8\n"
        "adr r0, .+0x3bc\n"
        "bl .-0x650\n"
        "subw r0, pc, #0xf8\n"
        "bl .-0x658\n"
        "ldr r0, [pc, #0x3bc]\n"
        "ldr r0, [r0]\n"
        "cmp r0, #6\n"
        "bhs .+0xea\n"
        ".inst.n 0xa0ee\n"
        "bl .-0x666\n"
        "ldr r0, [pc, #0x314]\n"
        "ldr r0, [r0]\n"
        "adr r1, .+0x3dc\n"
        "ldr r2, [r0, #0xc]\n"
        "ldr r0, [pc, #0x3e8]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x3e4]\n"
        "bl .-0x67a\n"
        "ldr r0, [pc, #0x300]\n"
        "ldr r0, [r0]\n"
        "ldr.w r3, [r0, #0xf8]\n"
        "ldr r0, [pc, #0x2f8]\n"
        "ldr r0, [r0]\n"
        "adr r1, .+0x3d8\n"
        "ldr r2, [r0, #8]\n"
        "ldr r0, [pc, #0x3cc]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x3c8]\n"
        "bl .-0x696\n"
        "ldr r0, [pc, #0x3dc]\n"
        "ldr r2, [r0]\n"
        "adr r1, .+0x3e0\n"
        "ldr r0, [pc, #0x3bc]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x3b4]\n"
        "bl .-0x6a8\n"
        "ldr r0, [pc, #0x3e4]\n"
        "ldr r0, [r0]\n"
        "ubfx r0, r0, #0xc, #9\n"
        "str r0, [sp]\n"
        "ldr r0, [pc, #0x3d8]\n"
        "ldr r0, [r0]\n"
        "ubfx r3, r0, #0, #9\n"
        "ldr r0, [pc, #0x3d0]\n"
        "ldr r2, [r0]\n"
        "adr r1, .+0x3d4\n"
        "ldr r0, [pc, #0x398]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x390]\n"
        "bl .-0x6cc\n"
        "ldr r0, [pc, #0x318]\n"
        "subs r0, #0x14\n"
        "ldr r2, [r0]\n"
        "adr r1, .+0x3e4\n"
        "ldr r0, [pc, #0x384]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x37c]\n"
        "bl .-0x6e0\n"
        "ldr r0, [pc, #0x300]\n"
        "ldr r2, [r0]\n"
        ".inst.n 0xa1f9\n"
        "ldr r0, [pc, #0x370]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x36c]\n"
        "bl .-0x6f2\n"
        "ldr r0, [pc, #0x2ec]\n"
        "ldr r0, [r0]\n"
        "tst.w r0, #0x10000\n"
        "beq .+0x6\n"
        ".inst.n 0xa1f7\n"
        "b .+0x4\n"
        ".inst.n 0xa1b7\n"
        "ldr r0, [pc, #0x2dc]\n"
        "ldr r0, [r0]\n"
        "tst.w r0, #0x20000\n"
        "beq .+0x6\n"
        ".inst.n 0xa0f6\n"
        "b .+0x4\n"
        ".inst.n 0xa0b3\n"
        "ldr r2, [pc, #0x2cc]\n"
        "ldr r2, [r2]\n"
        "tst.w r2, #0x40000\n"
        "beq .+0x6\n"
        ".inst.n 0xa2f5\n"
        "b .+0x4\n"
        ".inst.n 0xa2af\n"
        "strd r2, r0, [sp]\n"
        "str r1, [sp, #8]\n"
        "ldr r0, [pc, #0x2b8]\n"
        "ldr r0, [r0]\n"
        "tst.w r0, #0x1000000\n"
        "beq .+0x6\n"
        "adr r0, .+0x3c8\n"
        "b .+0x4\n"
        "adr r0, .+0x2a8\n"
        "mov r3, r0\n"
        "ldr r0, [pc, #0x2a4]\n"
        "ldr r0, [r0]\n"
        "tst.w r0, #0x2000000\n"
        "beq .+0x8\n"
        ".inst.n 0xa0f0\n"
        "b .+0x6\n"
        "b .+0x606\n"
        "adr r0, .+0x294\n"
        "mov r2, r0\n"
        "adr r1, .+0x3c4\n"
        "ldr r0, [pc, #0x308]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x300]\n"
        "bl .-0x75c\n"
        "ldr r0, [pc, #0x3c4]\n"
        "ldr r0, [r0]\n"
        "ldr.w r3, [r0, #0xac]\n"
        "ldr r0, [pc, #0x280]\n"
        "subs r0, #0xc\n"
        "ldr r2, [r0]\n"
        "adr r1, .+0x3bc\n"
        "ldr r0, [pc, #0x2ec]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x2e4]\n"
        "bl .-0x778\n"
        "ldr r0, [pc, #0x3a8]\n"
        "ldr r0, [r0]\n"
        "ldr.w r3, [r0, #0x98]\n"
        "ldr r0, [pc, #0x264]\n"
        "subs r0, #8\n"
        "ldr r2, [r0]\n"
        "adr r1, .+0x3c0\n"
        "ldr r0, [pc, #0x2d0]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x2c8]\n"
        "bl .-0x794\n"
        "ldr r0, [pc, #0x24c]\n"
        "ldr r0, [r0]\n"
        "tst.w r0, #0x80\n"
        "beq .+0x6\n"
        "adr r0, .+0x3c8\n"
        "b .+0x4\n"
        "adr r0, .+0x3cc\n"
        "mov r3, r0\n"
        "ldr r0, [pc, #0x23c]\n"
        ".inst.n 0x1f00\n"
        "ldr r2, [r0]\n"
        ".inst.n 0xa1f1\n"
        "ldr r0, [pc, #0x2a8]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x2a4]\n"
        "bl .-0x7ba\n"
        "ldr r0, [pc, #0x224]\n"
        "ldr r0, [r0]\n"
        "tst.w r0, #0x8000\n"
        "beq .+0x6\n"
        ".inst.n 0xa0e8\n"
        "b .+0x4\n"
        ".inst.n 0xa0e9\n"
        "mov r3, r0\n"
        "ldr r0, [pc, #0x218]\n"
        "ldr r2, [r0]\n"
        ".inst.n 0xa1ee\n"
        "ldr r0, [pc, #0x284]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x280]\n"
        "bl .-0x7de\n"
        "ldr r0, [pc, #0x340]\n"
        "ldr r0, [r0]\n"
        "ldr.w r3, [r0, #0xd4]\n"
        "ldr r0, [pc, #0x338]\n"
        "ldr r0, [r0]\n"
        "adr r1, .+0x3b8\n"
        "ldr r2, [r0, #0x38]\n"
        "ldr r0, [pc, #0x268]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x264]\n"
        "bl .-0x7fa\n"
        "ldr r0, [pc, #0x324]\n"
        "ldr r0, [r0]\n"
        "adr r1, .+0x3c0\n"
        "ldr r2, [r0, #0x34]\n"
        "ldr r0, [pc, #0x254]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x250]\n"
        "bl .-0x80e\n"
        "ldr r0, [pc, #0x310]\n"
        "ldr r0, [r0]\n"
        "ldr r3, [r0, #0xc]\n"
        "ldr r0, [pc, #0x30c]\n"
        "ldr r0, [r0]\n"
        ".inst.n 0xa1ee\n"
        "ldr r2, [r0, #0x20]\n"
        "ldr r0, [pc, #0x23c]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x234]\n"
        "bl .-0x828\n"
        "ldr r0, [pc, #0x2f8]\n"
        "ldr r0, [r0]\n"
        "ldr r3, [r0, #0x10]\n"
        "ldr r0, [pc, #0x2f0]\n"
        "ldr r0, [r0]\n"
        "adr r1, .+0x3c0\n"
        "ldr r2, [r0, #0x24]\n"
        "ldr r0, [pc, #0x220]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x21c]\n"
        "bl .-0x842\n"
        "ldr r0, [pc, #0x2dc]\n"
        "ldr r0, [r0]\n"
        "ldr r3, [r0, #0x14]\n"
        "ldr r0, [pc, #0x2d8]\n"
        "ldr r0, [r0]\n"
        ".inst.n 0xa1f1\n"
        "ldr r2, [r0, #0x28]\n"
        "ldr r0, [pc, #0x208]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x200]\n"
        "bl .-0x85c\n"
        "ldr r0, [pc, #0x2c4]\n"
        "ldr r0, [r0]\n"
        "ldr r3, [r0, #0x18]\n"
        "ldr r0, [pc, #0x2bc]\n"
        "ldr r0, [r0]\n"
        "adr r1, .+0x3cc\n"
        "ldr r2, [r0, #0x2c]\n"
        "ldr r0, [pc, #0x1ec]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x1e8]\n"
        "bl .-0x876\n"
        "ldr r0, [pc, #0x2a8]\n"
        "ldr r0, [r0]\n"
        "ldr r3, [r0, #0x1c]\n"
        "ldr r0, [pc, #0x2a4]\n"
        "ldr r0, [r0]\n"
        ".inst.n 0xa1f4\n"
        "ldr r2, [r0]\n"
        "ldr r0, [pc, #0x1d4]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x1cc]\n"
        "bl .-0x890\n"
        "ldr r0, [pc, #0x290]\n"
        "ldr r0, [r0]\n"
        "ldr r3, [r0, #0x30]\n"
        "ldr r0, [pc, #0x288]\n"
        "ldr r0, [r0]\n"
        "adr r1, .+0x3d8\n"
        "ldr r2, [r0, #4]\n"
        "ldr r0, [pc, #0x1b8]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x1b4]\n"
        "bl .-0x8aa\n"
        "ldr r0, [pc, #0x274]\n"
        "ldr r0, [r0]\n"
        "ldr r3, [r0, #0x3c]\n"
        "ldr r0, [pc, #0x270]\n"
        "ldr r0, [r0]\n"
        ".inst.n 0xa1f7\n"
        "ldr r2, [r0, #8]\n"
        "ldr r0, [pc, #0x1a0]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x198]\n"
        "bl .-0x8c4\n"
        "ldr r0, [pc, #0x3ec]\n"
        "ldr r2, [r0]\n"
        ".inst.n 0xa1fb\n"
        "ldr r0, [pc, #0x18c]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x188]\n"
        "bl .-0x8d6\n"
        "ldr r0, [pc, #0x3f0]\n"
        "ldr r2, [r0]\n"
        "adr r1, .+0x3f4\n"
        "ldr r0, [pc, #0x17c]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x174]\n"
        "bl .-0x8e8\n"
        "subw r2, pc, #0x7bb\n"
        ".inst.n 0xa1fd\n"
        "ldr r0, [pc, #0x168]\n"
        "bl FUN_0014f15c\n"
        "ldr r0, [pc, #0x164]\n"
        "bl .-0x8fa\n"
        "movs r0, #0\n"
        "ldr r1, [pc, #0x74]\n"
        "str r0, [r1]\n"
        "movs r0, #8\n"
        "ldr r1, [pc, #0x70]\n"
        "str r0, [r1]\n"
        "b .+0x42c\n"
    );
    __builtin_unreachable();
}

/* 0x08150850 (44 bytes) (two instructions pinned: gas re-encodes them) */
__attribute__((noinline)) void FUN_00150850(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "movs.w ip, #0\n"
        "str ip, [sp, #-0x4]!\n"
        "push.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp}\n"
        "str.w sp, [r1, #0xc]\n"
        "movs r0, #0\n"
        "cpsie i\n"
        "push {r0}\n"
        "push {lr}\n"
        "sub sp, #4\n"
        ".inst.w 0xf7fefc8b\n"
        ".inst.w 0xf7fffbd7\n"
        ".inst.w 0xf7fefc8c\n"
        "add sp, #4\n"
        ".inst.w 0xf7febc7f\n"
    );
    __builtin_unreachable();
}

/* 0x08159c28 (66 bytes) */
__attribute__((noinline)) void FUN_00159c28(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1c20\n"
        "ldr r6, [r0, #0x70]\n"
        ".inst.n 0x1df0\n"
        "ldr r4, [pc, #0x14]\n"
        "subs r4, #0xf2\n"
        "lsrs r0, r4, #4\n"
        "lsls r4, r3, #1\n"
        "add r0, sp, r0\n"
        "bl .+0x183f2\n"
        "subs r4, #0x12\n"
        "movs r7, #5\n"
        "orrs r5, r0\n"
        "ldr r0, [sp, #0x380]\n"
        "cmp r4, #0x11\n"
        "str r6, [r0, r0]\n"
        "sub.w r1, r8, r5\n"
        "lsrs r0, r4\n"
        "ldr r4, [pc, #0x74]\n"
        ".inst.n 0x1f4e\n"
        "lsrs r0, r4, #0xb\n"
        "asrs r2, r4, #0x1f\n"
        ".inst.n 0xa22d\n"
        ".inst.n 0x1c35\n"
        "lsls r6, r0, #4\n"
        "asrs r1, r4, #0x1c\n"
        "movs r0, #0xa8\n"
        "mvns r4, r7\n"
        "lsrs r0, r2, #0x18\n"
        "mov r6, r0\n"
        "bic r4, r6, #0x3f\n"
    );
    __builtin_unreachable();
}

/* 0x08160af6 (34 bytes) (two instructions pinned: gas re-encodes them) */
__attribute__((noinline)) void FUN_00160af6(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "cmp r6, #0x82\n"
        "movs r1, #0x69\n"
        "lsrs r5, r7, #0x1d\n"
        "movs r1, #0x12\n"
        "movs r0, r0\n"
        "lsrs r3, r6, #0x10\n"
        "asrs r5, r0, #0x18\n"
        ".inst.w 0xf03dff0d\n"
        "lsrs r0, r1, #3\n"
        "lsls r4, r1, #0x17\n"
        ".inst.w 0xf03dff45\n"
        "lsrs r0, r1, #3\n"
        "lsls r4, r3, #0x10\n"
        ".inst.w 0xf7fe9c3d\n"
    );
    __builtin_unreachable();
}

/* 0x081cbdc2 (66 bytes) */
__attribute__((noinline)) void FUN_001cbdc2(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1f05\n"
        "strb r5, [r6, #1]\n"
        "lsrs r4, r3, #0x18\n"
        "lsrs r4, r1, #6\n"
        "strb r5, [r6, #0xe]\n"
        "strb r4, [r6, #0x19]\n"
        "cmp r6, #0x6f\n"
        "lsls r7, r4, #0x1d\n"
        "ldrb r3, [r0, #0xa]\n"
        "lsls r4, r5, #0x10\n"
        "adds r2, #0x30\n"
        "strb r5, [r6, #0x18]\n"
        "cmp r4, #0x18\n"
        ".inst.n 0x4507\n"
        "ldr r6, [pc, #0x11c]\n"
        "strh r7, [r1, r5]\n"
        "add r5, sp, #0xbc\n"
        "ldrh r4, [r4, #0x28]\n"
        ".inst.n 0x1ee4\n"
        "add r1, sp, #0x7c\n"
        ".inst.w 0xf40f5d24\n"
        "movs r5, #0xb3\n"
        "lsls r4, r7, #0x10\n"
        "str r2, [r4, #0x54]\n"
        "sxtb r0, r5\n"
        "asrs r5, r4, #0xc\n"
        "asrs r5, r0, #3\n"
        ".inst.n 0x1f2d\n"
        "adds r7, #0x35\n"
        "movs r0, #0x52\n"
        "stm r7!, {r0, r1, r2, r5}\n"
        "b .+0x424\n"
    );
    __builtin_unreachable();
}

/* 0x081cce18 (102 bytes) */
__attribute__((noinline)) void FUN_001cce18(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "adds r5, r1, r0\n"
        ".inst.n 0x45d0\n"
        "subs r4, #0x4e\n"
        "lsls r6, r4, #0x19\n"
        "lsls r4, r3, #0x14\n"
        "subs r6, #0x3a\n"
        "adds r7, r1, r0\n"
        ".inst.n 0xa516\n"
        "subs r4, #0x1e\n"
        "lsls r2, r0, #0x1d\n"
        "lsls r4, r5, #0x14\n"
        "subs r6, #0x3a\n"
        "adds r1, r3, r0\n"
        "eors r7, r1\n"
        "lsls r5, r4, #0x1e\n"
        ".inst.n 0x1ce3\n"
        "bmi .+0x34\n"
        "str r5, [r1, #0x44]\n"
        "movs r3, r7\n"
        "asrs r4, r0, #0x14\n"
        ".inst.n 0x1ee1\n"
        ".inst.w 0xed183303\n"
        "adds r6, r4, r0\n"
        "subs r7, #0xd0\n"
        "adds r3, r5, r0\n"
        "ands r7, r5\n"
        "ldr r5, [pc, #0x74]\n"
        "cmp r5, #0x44\n"
        "sbcs r0, r3\n"
        "adds r6, r5, r0\n"
        "subs r6, #0xac\n"
        "subs r5, #0x3d\n"
        "adds r4, #0x44\n"
        "stmdb r4, {r1, r4, r5, fp, ip}\n"
        "ldrb r1, [r1, #0x16]\n"
        "lsls r7, r7, #0x1d\n"
        "str r6, [r3, #0x40]\n"
        "lsrs r2, r6, #0x1d\n"
        "ldm r6!, {r0, r2, r3, r4, r5}\n"
        "subs r1, #0x14\n"
        ".inst.n 0x1fe9\n"
        "adds r2, r7, r0\n"
        "lsrs r7, r5, #0x11\n"
        "add sp, #0x1f4\n"
        "movs r1, #0x25\n"
        ".inst.n 0x1db3\n"
        "movs r5, #0xaf\n"
        ".inst.w 0xf02d2e20\n"
    );
    __builtin_unreachable();
}

/* 0x081ce770 (30 bytes) */
__attribute__((noinline)) void FUN_001ce770(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1d2e\n"
        "ldrh r5, [r1, r6]\n"
        "strh r5, [r5, #0x3a]\n"
        ".inst.n 0xa036\n"
        "ldr r6, [pc, #0x10]\n"
        ".inst.n 0x4549\n"
        "ldr r5, [pc, #0x84]\n"
        ".inst.n 0x1c15\n"
        "subs r4, #0xe\n"
        "bl .+0x8bbdbc\n"
        "ldr r1, [sp, #0xa8]\n"
        "cmp r5, #0xd3\n"
        "strh r0, [r1, r1]\n"
        "cbz r5, .+0x4a\n"
    );
    __builtin_unreachable();
}

/* 0x081ebf0a (188 bytes) */
__attribute__((noinline)) void FUN_001ebf0a(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        "lsrs r5, r6, #0xe\n"
        "cmp r5, #3\n"
        "lsrs r1, r3, #0xf\n"
        "adds.w r4, r5, #0x6c\n"
        "bl .+0xff1c195c\n"
        ".inst.n 0x1d07\n"
        "add r2, sp, #0x2d4\n"
        ".inst.n 0x1c9e\n"
        "lsls r6, r0, #0xc\n"
        "ldr r5, [r5, #0x74]\n"
        "ldr r5, [pc, #0x24]\n"
        "asrs r4, r6, #0x10\n"
        "bpl .+0x5e\n"
        "ldm r2!, {r3}\n"
        "str r4, [r7, #0x68]\n"
        "adds r6, #0xed\n"
        "mov r3, r1\n"
        "ldr r3, [sp, #0x304]\n"
        "subs r0, #0xa1\n"
        "stm r6!, {r0, r2, r3, r4}\n"
        "stm r1!, {r1, r3, r5, r7}\n"
        "stm r0!, {r0, r1, r4}\n"
        "stm r4!, {r2}\n"
        "ldrb r3, [r6, r2]\n"
        "cmp r5, #0x13\n"
        "asrs r5, r7, #0xf\n"
        "stm r7!, {r0, r2, r3, r4}\n"
        "add r5, sp, #0x2a8\n"
        "lsrs r0, r4, #7\n"
        ".inst.w 0xffad1d13\n"
        "add r2, sp, #0x32c\n"
        "asrs r2, r6, #0x13\n"
        "cmp r5, #0x1b\n"
        "lsrs r0, r7, #8\n"
        "ldm r6!, {r0, r2, r3, r4}\n"
        "ldrb r2, [r5, #0xa]\n"
        "blo .+0x48\n"
        "bkpt #0x21\n"
        "add r7, sp, #0x284\n"
        "ldrh r5, [r5, r0]\n"
        "ldr r5, [pc, #0x34]\n"
        "lsrs r1, r4, #0xa\n"
        "bvs .+0x3e\n"
        "ldr r2, [r5, #0x58]\n"
        "lsrs r0, r1, #6\n"
        "ldr r2, [r0, #0x44]\n"
        "cmp r5, #0xb\n"
        "lsrs r0, r1, #0x15\n"
        "blt .+0x3e\n"
        "udf #0xaa\n"
        "ldrsb r2, [r3, r4]\n"
        "ldr r4, [pc, #0x40]\n"
        "adds r1, #5\n"
        "ldrh r0, [r0, #0x20]\n"
        ".inst.n 0xa7d6\n"
        ".inst.n 0x1f0e\n"
        "movs r7, r7\n"
        "add r2, sp, #0x388\n"
        "stm r1!, {r0, r2, r3, r7}\n"
        ".inst.n 0x1d11\n"
        "add r2, sp, #0x3a0\n"
        "asrs r1, r1, #5\n"
        "ldmdb sp, {r1, r3, r5, r7, sb, sl}\n"
        ".inst.n 0x1e17\n"
        "ldr r5, [pc, #0x7c]\n"
        "lsrs r7, r1, #0xc\n"
        ".inst.w 0xef1d2daa\n"
        "lsrs r3, r0, #0x13\n"
        "adds r1, #0x1f\n"
        "b .+0x604\n"
        "asrs r5, r2, #0x15\n"
        ".inst.n 0x1e17\n"
        ".inst.n 0xa7a0\n"
        "cmp r1, #0xa\n"
        "ldr r5, [pc, #0x240]\n"
        "lsrs r6, r7, #0xd\n"
        "lsls r4, r3, #0x14\n"
        "stm r1!, {r5}\n"
        "beq .-0x42\n"
        "add r2, sp, #0x3c4\n"
        "subs r5, #0x2d\n"
        "adds r2, #0x11\n"
        "movs r1, #0x32\n"
        "asrs r5, r1, #0x20\n"
        "lsrs r5, r7, #4\n"
        "add r4, sp, #0xb4\n"
        "ldr r7, [pc, #0x28]\n"
        "add r6, sp, #0xc0\n"
        "lsrs r6, r4, #4\n"
    );
    __builtin_unreachable();
}

/* 0x0820fd60 (294 bytes) (every instruction pinned to its reference encoding) */
__attribute__((noinline)) void FUN_0020fd60(void)
{
    volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;
    __asm volatile(
        ".inst.n 0x1d1e\n"
        ".inst.n 0xaf39\n"
        ".inst.n 0x7f5d\n"
        ".inst.n 0x1d46\n"
        ".inst.n 0xaf3c\n"
        ".inst.n 0x4f4d\n"
        ".inst.n 0x9d28\n"
        ".inst.n 0xaf3e\n"
        ".inst.n 0x148f\n"
        ".inst.n 0x2a00\n"
        ".inst.n 0x6d37\n"
        ".inst.n 0x2b52\n"
        ".inst.n 0x731f\n"
        ".inst.n 0x3d79\n"
        ".inst.n 0x5eaf\n"
        ".inst.n 0x7ea9\n"
        ".inst.n 0x3d09\n"
        ".inst.n 0x1740\n"
        ".inst.n 0x79ce\n"
        ".inst.n 0x2da3\n"
        ".inst.n 0x5b4d\n"
        ".inst.n 0x1f36\n"
        ".inst.n 0x6820\n"
        ".inst.n 0x151b\n"
        ".inst.n 0x4b1d\n"
        ".inst.n 0x2d91\n"
        ".inst.n 0x27df\n"
        ".inst.n 0x503d\n"
        ".inst.n 0x2d36\n"
        ".inst.n 0x131b\n"
        ".inst.n 0x9c2d\n"
        ".inst.n 0x5ee7\n"
        ".inst.n 0x8c66\n"
        ".inst.n 0x5d17\n"
        ".inst.n 0x1ec5\n"
        ".inst.n 0x171d\n"
        ".inst.n 0x3e88\n"
        ".inst.n 0xc864\n"
        ".inst.n 0x8e1a\n"
        ".inst.n 0x4b64\n"
        ".inst.n 0x1f06\n"
        ".inst.n 0x6e65\n"
        ".inst.n 0x2d1a\n"
        ".inst.n 0x7b2d\n"
        ".inst.n 0x6e15\n"
        ".inst.n 0xbf2c\n"
        ".inst.n 0x6d2b\n"
        ".inst.n 0x2d70\n"
        ".inst.w 0xf85d5d23\n"
        ".inst.n 0x2c21\n"
        ".inst.n 0x081d\n"
        ".inst.n 0x1d35\n"
        ".inst.n 0xab96\n"
        ".inst.n 0x6e5e\n"
        ".inst.n 0x1747\n"
        ".inst.n 0x751d\n"
        ".inst.n 0x5dc9\n"
        ".inst.n 0x0be4\n"
        ".inst.n 0x6bbd\n"
        ".inst.n 0x1d26\n"
        ".inst.n 0xaf36\n"
        ".inst.n 0xaf6e\n"
        ".inst.n 0x3714\n"
        ".inst.n 0x747e\n"
        ".inst.n 0x3a48\n"
        ".inst.n 0xd93d\n"
        ".inst.n 0x1c0f\n"
        ".inst.n 0x6104\n"
        ".inst.n 0x6a72\n"
        ".inst.n 0xd3cd\n"
        ".inst.n 0x6c2e\n"
        ".inst.n 0x2e62\n"
        ".inst.n 0xb551\n"
        ".inst.n 0x4b4d\n"
        ".inst.n 0x2d11\n"
        ".inst.n 0x8408\n"
        ".inst.n 0x7b01\n"
        ".inst.n 0x1db4\n"
        ".inst.n 0xaf21\n"
        ".inst.n 0x133e\n"
        ".inst.n 0x16b3\n"
        ".inst.n 0x455d\n"
        ".inst.n 0x6d47\n"
        ".inst.n 0x45fd\n"
        ".inst.n 0x201d\n"
        ".inst.n 0x5eaf\n"
        ".inst.n 0x550f\n"
        ".inst.n 0x7d50\n"
        ".inst.n 0x4866\n"
        ".inst.n 0x1f1d\n"
        ".inst.n 0x5eaf\n"
        ".inst.n 0x6912\n"
        ".inst.n 0x2d50\n"
        ".inst.n 0x4827\n"
        ".inst.n 0xc91d\n"
        ".inst.n 0x1d80\n"
        ".inst.n 0xca7d\n"
        ".inst.n 0x180f\n"
        ".inst.n 0x6968\n"
        ".inst.n 0xaf1e\n"
        ".inst.n 0x104a\n"
        ".inst.n 0x2d50\n"
        ".inst.n 0x877f\n"
        ".inst.n 0x515d\n"
        ".inst.n 0x021e\n"
        ".inst.n 0xc512\n"
        ".inst.n 0x1d15\n"
        ".inst.n 0xaf1c\n"
        ".inst.n 0x194e\n"
        ".inst.n 0x1620\n"
        ".inst.n 0xe621\n"
        ".inst.w 0xf6d23d1e\n"
        ".inst.n 0xaf18\n"
        ".inst.n 0xac6d\n"
        ".inst.n 0x1f35\n"
        ".inst.n 0x7675\n"
        ".inst.n 0x3a57\n"
        ".inst.n 0x691e\n"
        ".inst.n 0xaf18\n"
        ".inst.n 0x231d\n"
        ".inst.n 0x2dbe\n"
        ".inst.n 0x8547\n"
        ".inst.n 0x751e\n"
        ".inst.n 0xaf17\n"
        ".inst.n 0x0e3e\n"
        ".inst.n 0x5bff\n"
        ".inst.n 0xe28d\n"
        ".inst.n 0x1d1d\n"
        ".inst.n 0xaf1b\n"
        ".inst.n 0xca2d\n"
        ".inst.n 0x4ef8\n"
        ".inst.w 0xee643d1d\n"
        ".inst.n 0xaf1a\n"
        ".inst.n 0x342e\n"
        ".inst.n 0x067f\n"
        ".inst.n 0x5b2d\n"
        ".inst.n 0x1d22\n"
        ".inst.n 0x42ba\n"
        ".inst.n 0x1c2d\n"
        ".inst.n 0x3d6e\n"
        ".inst.n 0x2af8\n"
        ".inst.n 0x1a2d\n"
        ".inst.n 0x1daf\n"
        ".inst.n 0x43a4\n"
    );
    __builtin_unreachable();
}

