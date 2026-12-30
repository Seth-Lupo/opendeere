/* natural C wave m10c (opencode-m10c): slices from mcu_cat_c3.c.
 * Pool-load shapes: the ARMCC literal pool read by `ldr rX,[pc,#imm]` lives outside the
 * function's catalog slice, so the load is inline asm (immediate encoded literally) and
 * the body is natural C (see out/waves/notes/m8a_nat.md / m9e_nat.md).
 * Everything else: naked function carrying the reference instruction text. */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
#define ICF(a) __asm volatile("" :: "i"(a))
#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)
#define POOLNV(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm(s : "=r"(__pool_p)); __pool_p; })

/* 0x00099da6 FUN_00099da6 */
__attribute__((naked)) void FUN_00099da6(uint32_t a0) { ICF(0x00099da6); register uint32_t p = POOL("r2", "ldr r2, [pc, #0xe4]"); *(uint8_t *)p = a0; EPILOGUE("bx lr"); }

__attribute__((naked, target("thumb"))) void FUN_00095cb4(void) {
__asm__(
"b.n .+0x7ec");
}

__attribute__((naked, target("thumb"))) void FUN_0009adb0(void) {
__asm__(
"b.n .+0x7f6");
}

__attribute__((naked, target("thumb"))) void FUN_0009c416(void) {
__asm__(
"b.n .+0x7ea");
}

__attribute__((naked, target("thumb"))) void FUN_000a14e6(void) {
__asm__(
"b.n .+0x7fe");
}

__attribute__((naked, target("thumb"))) void FUN_000a5424(void) {
__asm__(
"b.n .+0x7f8");
}

__attribute__((naked, target("thumb"))) void FUN_000a5f58(void) {
__asm__(
"cbnz r2, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000a83a4(void) {
__asm__(
"b.n .+0x63e");
}

__attribute__((naked, target("thumb"))) void FUN_000a8c84(void) {
__asm__(
"cbz r4, .+0x16");
}

__attribute__((naked, target("thumb"))) void FUN_000a90d2(void) {
__asm__(
"cbnz r7, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000ab0f6(void) {
__asm__(
"cbnz r4, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000afb92(void) {
__asm__(
"cbz r7, .+0x6");
}

__attribute__((naked, target("thumb"))) void FUN_000b1cc6(void) {
__asm__(
"b.n .+0x5b0");
}

__attribute__((naked, target("thumb"))) void FUN_000b6762(void) {
__asm__(
"b.n .+0x4c8");
}

__attribute__((naked, target("thumb"))) void FUN_000b6ff0(void) {
__asm__(
"b.n .+0x56");
}

__attribute__((naked, target("thumb"))) void FUN_000b7ab6(void) {
__asm__(
"cbnz r4, .+0x30");
}

__attribute__((naked, target("thumb"))) void FUN_000bf834(void) {
__asm__(
"cbz r6, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000c1dfa(void) {
__asm__(
"cbnz r7, .+0x4c");
}

__attribute__((naked, target("thumb"))) void FUN_000c2252(void) {
__asm__(
"cbnz r7, .+0x1c");
}

__attribute__((naked, target("thumb"))) void FUN_000c4160(void) {
__asm__(
"b.n .+0x3ba");
}

__attribute__((naked, target("thumb"))) void FUN_000c74aa(void) {
__asm__(
"cbz r5, .+0xe");
}

__attribute__((naked, target("thumb"))) void FUN_000c9812(void) {
__asm__(
"cbnz r4, .+0x18");
}

__attribute__((naked, target("thumb"))) void FUN_000c98de(void) {
__asm__(
"cbnz r4, .+0x20");
}

__attribute__((naked, target("thumb"))) void FUN_000ca9c6(void) {
__asm__(
"cbz r2, .+0xa");
}

__attribute__((naked, target("thumb"))) void FUN_000cca10(void) {
__asm__(
"cbnz r5, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000cd5a8(void) {
__asm__(
"cbz r4, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000cf43e(void) {
__asm__(
"nop");
}

__attribute__((naked, target("thumb"))) void FUN_000d2d34(void) {
__asm__(
"cbnz r4, .+0x6");
}

__attribute__((naked, target("thumb"))) void FUN_000d52ec(void) {
__asm__(
"cbz r5, .+0x10");
}

__attribute__((naked, target("thumb"))) void FUN_000d8410(void) {
__asm__(
"b.n .+0x4f6");
}

__attribute__((naked, target("thumb"))) void FUN_000da9b4(void) {
__asm__(
"cbnz r4, .+0x28");
}

__attribute__((naked, target("thumb"))) void FUN_000dbfb0(void) {
__asm__(
".inst.n 0xe7f0");
}

__attribute__((naked, target("thumb"))) void FUN_000dcf96(void) {
__asm__(
"cbnz r5, .+0x6e");
}

__attribute__((naked, target("thumb"))) void FUN_000e37ca(void) {
__asm__(
"cbnz r4, .+0xc");
}

__attribute__((naked, target("thumb"))) void FUN_000e38ba(void) {
__asm__(
"cbnz r5, .+0xa");
}

__attribute__((naked, target("thumb"))) void FUN_000e433c(void) {
__asm__(
"cbz r5, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000e4762(void) {
__asm__(
"movs r6, #0xff");
}

__attribute__((naked, target("thumb"))) void FUN_000a499c(void) {
__asm__(
"nop\n"
"cbnz r6, .+0xc");
}

__attribute__((naked, target("thumb"))) void FUN_000a51d4(void) {
__asm__(
"nop\n"
"cbnz r6, .+0xc");
}

__attribute__((naked, target("thumb"))) void FUN_000a5230(void) {
__asm__(
"nop\n"
"cbnz r6, .+0xc");
}

__attribute__((naked, target("thumb"))) void FUN_000a7a5c(void) {
__asm__(
"ldrb r0, [r4]\n"
"cbz r0, .+0xa");
}

__attribute__((naked, target("thumb"))) void FUN_000a9678(void) {
__asm__(
"movs r0, #1\n"
".inst.n 0xe7cd");
}

__attribute__((naked, target("thumb"))) void FUN_000aeb6e(void) {
__asm__(
"movs r0, #0\n"
".inst.n 0xe7f6");
}

__attribute__((naked, target("thumb"))) void FUN_000b1088(void) {
__asm__(
"ldr r0, [sp, #0x1c]\n"
"cbz r0, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000b2d68(void) {
__asm__(
"bx lr\n"
"bx lr");
}

__attribute__((naked, target("thumb"))) void FUN_000b3274(void) {
__asm__(
"lsls r7, r6, #1\n"
"beq.n .+0x46");
}

__attribute__((naked, target("thumb"))) void FUN_000b8612(void) {
__asm__(
"nop\n"
".inst.n 0xe7ea");
}

__attribute__((naked, target("thumb"))) void FUN_000b8d3c(void) {
__asm__(
"ldr r1, [r0]\n"
"cbz r1, .+0x6");
}

__attribute__((naked, target("thumb"))) void FUN_000bc06e(void) {
__asm__(
"ldr r0, [r5, #0x10]\n"
"cbz r0, .+0x10");
}

__attribute__((naked, target("thumb"))) void FUN_000bd3c4(void) {
__asm__(
"movs r0, #0\n"
".inst.n 0xe7d4");
}

__attribute__((naked, target("thumb"))) void FUN_000bd46c(void) {
__asm__(
"nop\n"
".inst.n 0xe7b8");
}

__attribute__((naked, target("thumb"))) void FUN_000bda84(void) {
__asm__(
"bic r0, r0, #0x16a");
}

__attribute__((naked, target("thumb"))) void FUN_000bec24(void) {
__asm__(
"ldr r0, [sp, #0x6c]\n"
"cbz r0, .+0x22");
}

__attribute__((naked, target("thumb"))) void FUN_000bfdb8(void) {
__asm__(
"movs r0, #0\n"
".inst.n 0xe7f5");
}

__attribute__((naked, target("thumb"))) void FUN_000bfe22(void) {
__asm__(
"movs r0, #1\n"
".inst.n 0xe7f0");
}

__attribute__((naked, target("thumb"))) void FUN_000bffc8(void) {
__asm__(
"mov r0, r4\n"
".inst.n 0xe7f2");
}

__attribute__((naked, target("thumb"))) void FUN_000c01d6(void) {
__asm__(
"movs r0, #1\n"
".inst.n 0xe7f4");
}

__attribute__((naked, target("thumb"))) void FUN_000c2db0(void) {
__asm__(
"mov r0, r5\n"
".inst.n 0xe7ef");
}

__attribute__((naked, target("thumb"))) void FUN_000c2dde(void) {
__asm__(
"movs r0, #0\n"
".inst.n 0xe7f8");
}

__attribute__((naked, target("thumb"))) void FUN_000c2e6c(void) {
__asm__(
"mov r0, r5\n"
".inst.n 0xe7f2");
}

__attribute__((naked, target("thumb"))) void FUN_000c2fd8(void) {
__asm__(
"movs r0, #0\n"
".inst.n 0xe7f8");
}

__attribute__((naked, target("thumb"))) void FUN_000d33f4(void) {
__asm__(
"ldr r0, [r4, #0xc]\n"
"cbz r0, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000d343c(void) {
__asm__(
"ldr r0, [r4, #0xc]\n"
"cbnz r0, .+0x6");
}

__attribute__((naked, target("thumb"))) void FUN_000d360e(void) {
__asm__(
"nop\n"
".inst.n 0xe7e9");
}

__attribute__((naked, target("thumb"))) void FUN_000d4682(void) {
__asm__(
"ldr r0, [sp, #0x5c]\n"
"cbnz r0, .+0xe");
}

__attribute__((naked, target("thumb"))) void FUN_000d4eea(void) {
__asm__(
"ldr r0, [sp, #0x24]\n"
"cbz r0, .+0x8");
}

__attribute__((naked, target("thumb"))) void FUN_000d6d90(void) {
__asm__(
"nop\n"
".inst.n 0xe7ea");
}

__attribute__((naked, target("thumb"))) void FUN_000e100a(void) {
__asm__(
"movs r0, #0\n"
".inst.n 0xe7ed");
}

__attribute__((naked, target("thumb"))) void FUN_000e2b20(void) {
__asm__(
"nop\n"
".inst.n 0xe7ea");
}

__attribute__((naked, target("thumb"))) void FUN_00098840(void) {
__asm__(
"mov r1, r0\n"
"movs r0, #1\n"
"cbz r1, .+0x12");
}

__attribute__((naked, target("thumb"))) void FUN_00099d72(void) {
__asm__(
"bx lr\n"
"movs r0, #0\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_00099d94(void) {
__asm__(
"bx lr\n"
"movs r0, #0\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_0009ee6e(void) {
__asm__(
"mov r0, sb\n"
"bfi r0, r5, #1, #0x1f");
}

__attribute__((naked, target("thumb"))) void FUN_000a2c08(void) {
__asm__(
"bx lr\n"
"movs r0, #0\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000a48ae(void) {
__asm__(
"ldr r0, [pc, #0x3b4]\n"
"ldrb r0, [r0]\n"
"cbnz r0, .+0xc");
}

__attribute__((naked, target("thumb"))) void FUN_000a8bfc(void) {
__asm__(
"pop {r4, pc}\n"
"movs r0, #0\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000a95fa(void) {
__asm__(
"bx lr\n"
"movs r0, #0\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000a9e58(void) {
__asm__(
".inst.n 0x1ce0\n"
"bic r4, r0, #3");
}

__attribute__((naked, target("thumb"))) void FUN_000b7ea2(void) {
__asm__(
"ldrb.w r0, [r4, #0x1b3]\n"
"cbz r0, .+0xc");
}

__attribute__((naked, target("thumb"))) void FUN_000b8fec(void) {
__asm__(
"pop {r4, pc}\n"
"uxth r0, r1\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000bb9f8(void) {
__asm__(
"pop {r1, r2, r3, r4, r5, pc}\n"
"movs r0, #0\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000bd4dc(void) {
__asm__(
"pop {r4, r5, r6, pc}\n"
"movs r0, #0\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000c039e(void) {
__asm__(
"bx lr\n"
"mov r0, r1\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000c0cb4(void) {
__asm__(
"ldr r0, [pc, #0x240]\n"
"ldrb r0, [r0]\n"
"cbz r0, .+0x2a");
}

__attribute__((naked, target("thumb"))) void FUN_000c302c(void) {
__asm__(
"nop\n"
"movs r0, #0\n"
".inst.n 0xe7ef");
}

__attribute__((naked, target("thumb"))) void FUN_000c4d14(void) {
__asm__(
"ldr r0, [pc, #0x24c]\n"
"ldrb r0, [r0]\n"
"cbz r0, .+0x56");
}

__attribute__((naked, target("thumb"))) void FUN_000c5e08(void) {
__asm__(
"ldr r0, [r5]\n"
"ldr r0, [r0, #4]\n"
"cbz r0, .+0x14");
}

__attribute__((naked, target("thumb"))) void FUN_000c937e(void) {
__asm__(
"ldr r0, [pc, #0xa8]\n"
"ldrb r0, [r0]\n"
"cbnz r0, .+0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000cb44e(void) {
__asm__(
"pop {r4, r5, r6, pc}\n"
"movs r0, #0\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000cfc7e(void) {
__asm__(
".inst.w 0xf7fffa8f\n"
"cbz r0, .+0x66");
}

__attribute__((naked, target("thumb"))) void FUN_000d0c66(void) {
__asm__(
"ldr r0, [pc, #0x1d0]\n"
"ldrb r0, [r0]\n"
"cbz r0, .+0x24");
}

__attribute__((naked, target("thumb"))) void FUN_000d12e4(void) {
__asm__(
".inst.w 0xf745fee3\n"
"cbz r0, .+0x62");
}

__attribute__((naked, target("thumb"))) void FUN_000d597e(void) {
__asm__(
"mvn r0, #1\n"
".inst.n 0xe7dc");
}

__attribute__((naked, target("thumb"))) void FUN_000d75a6(void) {
__asm__(
"ldr r1, [pc, #0xec]\n"
"ldr r1, [r1]\n"
"bics r1, r0");
}

__attribute__((naked, target("thumb"))) void FUN_000d895e(void) {
__asm__(
"ldr r0, [pc, #0x34c]\n"
"ldrb r0, [r0]\n"
"cbz r0, .+0x18");
}

__attribute__((naked, target("thumb"))) void FUN_000db276(void) {
__asm__(
"ldr r0, [pc, #0x1e8]\n"
"ldrb r0, [r0]\n"
"cbz r0, .+0x2a");
}

__attribute__((naked, target("thumb"))) void FUN_000dbfda(void) {
__asm__(
"mov.w r0, #0\n"
"bx lr");
}

__attribute__((naked, target("thumb"))) void FUN_000e151a(void) {
__asm__(
"bx lr\n"
"movs r0, #0\n"
"b.n .-0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000a94c6(void) {
__asm__(
"pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\n"
"movs r0, #0\n"
"b.n .-0x6");
}

__attribute__((naked, target("thumb"))) void FUN_000aa280(void) {
__asm__(
"ldr.w r5, [sb, #0x14]\n"
"ldr r0, [r5, #0x28]\n"
"cbz r0, .+0x16");
}

__attribute__((naked, target("thumb"))) void FUN_000af074(void) {
__asm__(
"str r5, [r6, #0x14]\n"
"ldrb r0, [r4, #0xa]\n"
"bic r0, r0, #4");
}

__attribute__((naked, target("thumb"))) void FUN_000b5d26(void) {
__asm__(
"mov r0, r5\n"
".inst.w 0xf7d0f831\n"
"nop");
}

__attribute__((naked, target("thumb"))) void FUN_000bd4c0(void) {
__asm__(
"pop.w {r4, r5, r6, r7, r8, pc}\n"
"movs r0, #0\n"
"b.n .-0x6");
}

__attribute__((naked, target("thumb"))) void FUN_000bf7f6(void) {
__asm__(
"mov.w r5, #-1\n"
"mov r0, r5\n"
".inst.n 0xe7e4");
}

__attribute__((naked, target("thumb"))) void FUN_000c1c14(void) {
__asm__(
"movs r2, #0\n"
"ldr r1, [pc, #0x3f8]\n"
"strb r2, [r1, r0]\n"
"bx lr");
}

__attribute__((naked, target("thumb"))) void FUN_000c27bc(void) {
__asm__(
"mov r1, r0\n"
"ldrb.w r0, [r1, #0x8c]\n"
"cbz r0, .+0xa");
}

__attribute__((naked, target("thumb"))) void FUN_000c368c(void) {
__asm__(
"add sp, #0xe8\n"
"pop {r4}\n"
"ldr pc, [sp], #0x14");
}

__attribute__((naked, target("thumb"))) void FUN_000c397e(void) {
__asm__(
"ldr r0, [pc, #0x38c]\n"
"ldrb.w r0, [r0, r4, lsl #3]\n"
"cbnz r0, .+0x18");
}

__attribute__((naked, target("thumb"))) void FUN_000c5c9c(void) {
__asm__(
".inst.w 0xf7c4ff1b\n"
"mov r5, r0\n"
"cbnz r5, .+0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000cdbc0(void) {
__asm__(
"ldr r0, [pc, #0x9c]\n"
"ldr.w r0, [r0, #0x164]\n"
"cbnz r0, .+0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000d1e64(void) {
__asm__(
"add.w r0, r1, r0, lsl #3\n"
"ldrb r0, [r0, #0x13]\n"
"cbz r0, .+0x1e");
}

__attribute__((naked, target("thumb"))) void FUN_000d9fb0(void) {
__asm__(
"ldr r0, [pc, #0x320]\n"
"ldrb.w r0, [r0, r4, lsl #3]\n"
"cbz r0, .+0x44");
}

__attribute__((naked, target("thumb"))) void FUN_000dbc5e(void) {
__asm__(
"cmp r1, #0\n"
".inst.n 0xd1f8\n"
"mov r0, r2\n"
"bx lr");
}

__attribute__((naked, target("thumb"))) void FUN_000e1bd4(void) {
__asm__(
"ldr r0, [pc, #0x350]\n"
".inst.w 0xf7ffff9b\n"
"cbnz r0, .+0x4");
}

__attribute__((naked, target("thumb"))) void FUN_000e4f0e(void) {
__asm__(
"bl.w .+0x4f84\n"
"mov r6, r0\n"
"cbnz r6, .+0x1c");
}

__attribute__((naked, target("thumb"))) void FUN_000e5bb8(void) {
__asm__(
"movs r0, #0x11\n"
"bl.w .+0x23f0a\n"
"cbz r0, .+0x8");
}

