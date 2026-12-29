/* natural C batch 1 (opencode-m1e): the 80 smallest entries of the head image,
 * sizes 4-6 bytes, moved here from mcu_auto002.c..mcu_auto007.c.
 *
 * Functions whose reference bytes are plain register-block stores, constant
 * returns or 64-bit pack arithmetic are written as ordinary C that gcc -Os
 * (see build/in_container.sh) compiles to the exact reference bytes; each one
 * still lands at its catalog address through its .text.<name> section.
 *
 * Everything that gcc cannot reproduce in the same number of bytes keeps the
 * raw halfword transcription: getters of the form `mov r1,r0; ldr r0,[r1,#k]`
 * (gcc uses r0 as the base), branches into the next entry, literal-pool loads,
 * fpscr access (no FPU builtins under -mfloat-abi=soft) and prologue chunks.
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;

/* register blocks addressed by byte offset */
struct b { volatile uint8_t b[0x100]; };
struct w { volatile uint32_t w[32]; };
struct h26 { volatile uint8_t pad[0x26]; volatile uint16_t h26; };
struct wh { volatile uint32_t w0; volatile uint16_t h4; };
struct wh16 { volatile uint8_t pad[0x10]; volatile uint32_t w10; volatile uint16_t h14; };
struct wd { volatile uint32_t w[4]; volatile uint64_t d; };

/* 0x0801e6ac: movs r0, #8; bx lr */
uint32_t FUN_0001e6ac(void)
{
    return 8;
}

/* 0x08024fd6: strb r1, [r0, #5]; bx lr */
void FUN_00024fd6(struct b *p, uint8_t v)
{
    p->b[5] = v;
}

/* 0x0802a846: strh r1, [r0, #0x26]; bx lr */
void FUN_0002a846(struct h26 *p, uint16_t v)
{
    p->h26 = v;
}

/* 0x080312aa: str r1, [r0]; bx lr */
void FUN_000312aa(struct w *p, uint32_t v)
{
    p->w[0] = v;
}

/* 0x08032670: str r1, [r0, #0x20]; bx lr */
void FUN_00032670(struct w *p, uint32_t v)
{
    p->w[8] = v;
}

/* 0x0800b5b2: strb.w r1, [r0, #0x84]; bx lr */
void FUN_0000b5b2(struct b *p, uint8_t v)
{
    p->b[0x84] = v;
}

/* 0x08015fc8: mov r1, r0; movs r0, #1; bx lr */
uint64_t FUN_00015fc8(uint32_t x)
{
    return ((uint64_t)x << 32) | 1;
}

/* 0x080198ac: strb.w r1, [r0, #0x24]; bx lr */
void FUN_000198ac(struct b *p, uint8_t v)
{
    p->b[0x24] = v;
}

/* 0x0801c482: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_0001c482(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x080234d2: str r1, [r0]; str r2, [r0, #4]; bx lr */
void FUN_000234d2(struct w *p, uint32_t a, uint32_t b)
{
    p->w[0] = a;
    p->w[1] = b;
}

/* 0x080234d8: str r1, [r0]; str r2, [r0, #4]; bx lr */
void FUN_000234d8(struct w *p, uint32_t a, uint32_t b)
{
    p->w[0] = a;
    p->w[1] = b;
}

/* 0x08025c04: str r1, [r0]; strh r2, [r0, #4]; bx lr */
void FUN_00025c04(struct wh *p, uint32_t a, uint16_t h)
{
    p->w0 = a;
    p->h4 = h;
}

/* 0x08025d70: str r1, [r0, #0x10]; strh r2, [r0, #0x14]; bx lr */
void FUN_00025d70(struct wh16 *p, uint32_t a, uint16_t h)
{
    p->w10 = a;
    p->h14 = h;
}

/* 0x08026890: strb.w r1, [r0, #0x29]; bx lr */
void FUN_00026890(struct b *p, uint8_t v)
{
    p->b[0x29] = v;
}

/* 0x08026e3a: mov r1, r0; movs r0, #1; bx lr */
uint64_t FUN_00026e3a(uint32_t x)
{
    return ((uint64_t)x << 32) | 1;
}

/* 0x080275a6: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_000275a6(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x080275ac: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_000275ac(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08027890: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00027890(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x080278a0: mov r1, r0; movs r0, #8; bx lr */
uint64_t FUN_000278a0(uint32_t x)
{
    return ((uint64_t)x << 32) | 8;
}

/* 0x08029664: strd r2, r3, [r0, #0x10]; bx lr */
void FUN_00029664(struct wd *p, uint64_t v)
{
    p->d = v;
}

/* 0x08015414: mov r0, sp; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00015414(void)
{
    __asm__(
        ".2byte 0x4668\n\t.2byte 0x4770\n"
    );
}

/* 0x08017370: ldr r0, [pc, #0xe4]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00017370(void)
{
    __asm__(
        ".2byte 0x4839\n\t.2byte 0x4770\n"
    );
}

/* 0x08017374: ldr r0, [pc, #0xe4]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00017374(void)
{
    __asm__(
        ".2byte 0x4839\n\t.2byte 0x4770\n"
    );
}

/* 0x0801910e: cmp r0, #0xa; bge #0x8019120 */
__attribute__((naked, target("thumb"))) void FUN_0001910e(void)
{
    __asm__(
        ".2byte 0x280a\n\t.2byte 0xda06\n"
    );
}

/* 0x080245a0: cmp r1, #4; bgt #0x80245be */
__attribute__((naked, target("thumb"))) void FUN_000245a0(void)
{
    __asm__(
        ".2byte 0x2904\n\t.2byte 0xdc0c\n"
    );
}

/* 0x08024d58: bl #0x810aba8 */
__attribute__((naked, target("thumb"))) void FUN_00024d58(void)
{
    __asm__(
        ".2byte 0xf0e5\n\t.2byte 0xff26\n"
    );
}

/* 0x08025ffa: cmp r0, #0x10; blt #0x802601a */
__attribute__((naked, target("thumb"))) void FUN_00025ffa(void)
{
    __asm__(
        ".2byte 0x2810\n\t.2byte 0xdb0d\n"
    );
}

/* 0x08030336: cmp r1, #5; bhs #0x80303b8 */
__attribute__((naked, target("thumb"))) void FUN_00030336(void)
{
    __asm__(
        ".2byte 0x2905\n\t.2byte 0xd23e\n"
    );
}

/* 0x08032130: ldr r0, [pc, #0x1d0]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00032130(void)
{
    __asm__(
        ".2byte 0x4874\n\t.2byte 0x4770\n"
    );
}

/* 0x08032334: ldr r0, [pc, #0x3dc]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00032334(void)
{
    __asm__(
        ".2byte 0x48f7\n\t.2byte 0x4770\n"
    );
}

/* 0x0803b56c: pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc} */
__attribute__((naked, target("thumb"))) void FUN_0003b56c(void)
{
    __asm__(
        ".2byte 0xe8bd\n\t.2byte 0x87fc\n"
    );
}

/* 0x0803db4e: cmp r1, #0; ble #0x803db58 */
__attribute__((naked, target("thumb"))) void FUN_0003db4e(void)
{
    __asm__(
        ".2byte 0x2900\n\t.2byte 0xdd02\n"
    );
}

/* 0x0803db5a: cmp r1, #0; ble #0x803db64 */
__attribute__((naked, target("thumb"))) void FUN_0003db5a(void)
{
    __asm__(
        ".2byte 0x2900\n\t.2byte 0xdd02\n"
    );
}

/* 0x0803db66: cmp r1, #0; ble #0x803db70 */
__attribute__((naked, target("thumb"))) void FUN_0003db66(void)
{
    __asm__(
        ".2byte 0x2900\n\t.2byte 0xdd02\n"
    );
}

/* 0x0800762c: ldr r0, [pc, #0xf4]; ldr r0, [r0]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0000762c(void)
{
    __asm__(
        ".2byte 0x483d\n\t.2byte 0x6800\n\t.2byte 0x4770\n"
    );
}

/* 0x0800cfb6: mov r1, r0; ldr r0, [r1, #0x14]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0000cfb6(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x6948\n\t.2byte 0x4770\n"
    );
}

/* 0x0800cfbc: mov r1, r0; ldr r0, [r1, #0x30]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0000cfbc(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x6b08\n\t.2byte 0x4770\n"
    );
}

/* 0x08013752: mov r3, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00013752(void)
{
    __asm__(
        ".2byte 0x4603\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x08015418:  */
__attribute__((naked, target("thumb"))) void FUN_00015418(void)
{
    __asm__(
        ".2byte 0xf380\n\t.2byte 0x8809\n\t.2byte 0x4770\n"
    );
}

/* 0x08017554: mov r1, r0; ldr r0, [r1]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00017554(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x6808\n\t.2byte 0x4770\n"
    );
}

/* 0x08018a46: ldr r1, [pc, #0x80]; str r0, [r1]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00018a46(void)
{
    __asm__(
        ".2byte 0x4920\n\t.2byte 0x6008\n\t.2byte 0x4770\n"
    );
}

/* 0x08018a4c: vmrs r0, fpscr; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00018a4c(void)
{
    __asm__(
        ".2byte 0xeef1\n\t.2byte 0x0a10\n\t.2byte 0x4770\n"
    );
}

/* 0x08018a52: vmsr fpscr, r0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00018a52(void)
{
    __asm__(
        ".2byte 0xeee1\n\t.2byte 0x0a10\n\t.2byte 0x4770\n"
    );
}

/* 0x08019346: mov r2, r0; cmp r2, #1; beq #0x8019362 */
__attribute__((naked, target("thumb"))) void FUN_00019346(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2a01\n\t.2byte 0xd00a\n"
    );
}

/* 0x080193c2: mov r2, r0; cmp r2, #1; beq #0x80193de */
__attribute__((naked, target("thumb"))) void FUN_000193c2(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2a01\n\t.2byte 0xd00a\n"
    );
}

/* 0x0801a1a8: mov r1, r0; adds r0, r1, #4; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0001a1a8(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x1d08\n\t.2byte 0x4770\n"
    );
}

/* 0x0801a1e8: mov r1, r0; cmp r1, #0x20; blt #0x801a1f6 */
__attribute__((naked, target("thumb"))) void FUN_0001a1e8(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x2920\n\t.2byte 0xdb03\n"
    );
}

/* 0x0801a3f8: mov r1, r0; cmp r1, #1; beq #0x801a404 */
__attribute__((naked, target("thumb"))) void FUN_0001a3f8(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x2901\n\t.2byte 0xd002\n"
    );
}

/* 0x0801c750: mov r3, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0001c750(void)
{
    __asm__(
        ".2byte 0x4603\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x0801c756: mov r3, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0001c756(void)
{
    __asm__(
        ".2byte 0x4603\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x0801da8c: mov r1, r0; ldr r0, [r1, #0x28]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0001da8c(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x6a88\n\t.2byte 0x4770\n"
    );
}

/* 0x0801dc3e: mov r2, r0; cmp r1, #2; beq #0x801dc4e */
__attribute__((naked, target("thumb"))) void FUN_0001dc3e(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2902\n\t.2byte 0xd004\n"
    );
}

/* 0x0801e1c6: mov r2, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0001e1c6(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x0801e67a: nop; ldr r0, [pc, #0x3e0]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0001e67a(void)
{
    __asm__(
        ".2byte 0xbf00\n\t.2byte 0x48f8\n\t.2byte 0x4770\n"
    );
}

/* 0x0801e82c: mov r3, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0001e82c(void)
{
    __asm__(
        ".2byte 0x4603\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x0801e832: mov r3, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0001e832(void)
{
    __asm__(
        ".2byte 0x4603\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x0801fe1c: mov r2, r0; adds r0, r1, #1; bne #0x801fe26 */
__attribute__((naked, target("thumb"))) void FUN_0001fe1c(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x1c48\n\t.2byte 0xd101\n"
    );
}

/* 0x0802286a: mov r3, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0002286a(void)
{
    __asm__(
        ".2byte 0x4603\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x08022870: mov r3, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00022870(void)
{
    __asm__(
        ".2byte 0x4603\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x080234cc: movs r1, #0; str r1, [r0, #4]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_000234cc(void)
{
    __asm__(
        ".2byte 0x2100\n\t.2byte 0x6041\n\t.2byte 0x4770\n"
    );
}

/* 0x08023fe4: push {r4, lr}; cmp r0, #2; bhs #0x8023ffc */
__attribute__((naked, target("thumb"))) void FUN_00023fe4(void)
{
    __asm__(
        ".2byte 0xb510\n\t.2byte 0x2802\n\t.2byte 0xd208\n"
    );
}

/* 0x08024d5c: mov r1, r0; cmp r1, #0; blt #0x8024d6a */
__attribute__((naked, target("thumb"))) void FUN_00024d5c(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x2900\n\t.2byte 0xdb03\n"
    );
}

/* 0x08024d6e: mov r2, r0; cmp r1, #0; ble #0x8024d7e */
__attribute__((naked, target("thumb"))) void FUN_00024d6e(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2900\n\t.2byte 0xdd04\n"
    );
}

/* 0x08024fca: mov r1, r0; ldrb r0, [r1, #4]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00024fca(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x7908\n\t.2byte 0x4770\n"
    );
}

/* 0x08024fd0: mov r1, r0; ldrb r0, [r1, #5]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00024fd0(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x7948\n\t.2byte 0x4770\n"
    );
}

/* 0x08024fda: mov r1, r0; ldrb r0, [r1, #6]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00024fda(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x7988\n\t.2byte 0x4770\n"
    );
}

/* 0x08024ffc: mov r1, r0; ldrb r0, [r1, #7]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00024ffc(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x79c8\n\t.2byte 0x4770\n"
    );
}

/* 0x0802501c: mov r1, r0; ldrb r0, [r1, #0x10]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0002501c(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x7c08\n\t.2byte 0x4770\n"
    );
}

/* 0x08025056: mov r1, r0; ldrb r0, [r1, #8]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00025056(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x7a08\n\t.2byte 0x4770\n"
    );
}

/* 0x080251fc: ldr r0, [pc, #0x270]; ldr r0, [r0]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_000251fc(void)
{
    __asm__(
        ".2byte 0x489c\n\t.2byte 0x6800\n\t.2byte 0x4770\n"
    );
}

/* 0x08026896: mov r1, r0; ldr r0, [r1, #0x2c]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00026896(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x6ac8\n\t.2byte 0x4770\n"
    );
}

/* 0x08026c8e: mov r1, r0; ldrb r0, [r1, #0x19]; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00026c8e(void)
{
    __asm__(
        ".2byte 0x4601\n\t.2byte 0x7e48\n\t.2byte 0x4770\n"
    );
}

/* 0x0802723a: mov r2, r0; movs r0, #1; bx lr */
__attribute__((naked, target("thumb"))) void FUN_0002723a(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2001\n\t.2byte 0x4770\n"
    );
}

/* 0x08027500: mov r2, r0; movs r0, #1; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00027500(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2001\n\t.2byte 0x4770\n"
    );
}

/* 0x08027506: mov r2, r0; movs r0, #1; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00027506(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2001\n\t.2byte 0x4770\n"
    );
}

/* 0x080278a6: mov r2, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_000278a6(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x080278ac: mov r2, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_000278ac(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x080278b2: mov r2, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_000278b2(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x08027ace: mov r2, r0; movs r0, #0; bx lr */
__attribute__((naked, target("thumb"))) void FUN_00027ace(void)
{
    __asm__(
        ".2byte 0x4602\n\t.2byte 0x2000\n\t.2byte 0x4770\n"
    );
}

/* 0x080297ca: push {r4, r5, r6, lr}; cmp r1, #0; blt #0x8029806 */
__attribute__((naked, target("thumb"))) void FUN_000297ca(void)
{
    __asm__(
        ".2byte 0xb570\n\t.2byte 0x2900\n\t.2byte 0xdb1a\n"
    );
}

