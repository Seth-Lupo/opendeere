/* natural C wave m11a (opencode-m11a): pop-tail slices storing through a pc-relative
 * literal pool. Same header as mcu_nat_r24.c (r2..r11 reserved). */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef short int16_t;
typedef int int32_t;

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
#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define POOLNV(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm(s : "=r"(__pool_p)); __pool_p; })

/* 0x00095b8e FUN_00095b8e */
__attribute__((naked, target("thumb"))) void FUN_00095b8e(void) {
uint8_t v = *(const uint8_t *)POOL("r0", "ldr r0, [pc, #0x168]");
FUN_000e1420(POOL("r0", "adr r0, .text.FUN_00095b8e+0x1a8"), v);
EPILOGUE("nop; nop; pop {r4, pc}");
}


/* 0x00095c52 FUN_00095c52 */
__attribute__((naked, target("thumb"))) void FUN_00095c52(void) {
uint32_t a1 = PIN("r1", od_r4);
FUN_000e1420(POOL("r0", "adr r0, .text.FUN_00095c52+0x11c"), a1);
EPILOGUE("nop; nop; mov r0, r5; pop {r4, r5, r6, pc}");
}


/* 0x00096c6c FUN_00096c6c */
__attribute__((naked, target("thumb"))) void FUN_00096c6c(void) {
__asm__(
"ldrb r1, [r6, #2]\n"
"ldrh r0, [r6]\n"
".inst.w 0xf7ffff9d\n"
"mov r5, r0\n"
"cmp r5, #0xdf\n"
"bge.n .+0x30\n"
"add.w r0, r5, r5, lsl #1\n"
"ldr r1, [pc, #0x10c]\n"
"add.w r0, r1, r0, lsl #1\n"
"ldrb r0, [r0, #3]\n"
".inst.n 0x4540\n"
"bne.n .+0x20\n"
"movs r0, #1\n"
"ldr r1, [pc, #0x104]\n"
"add.w r1, r1, sl, lsl #2\n"
"strb r0, [r1, #2]\n"
"ldr r0, [pc, #0xf8]\n"
"add.w r0, r0, r5, lsl #3\n"
"ldrb r0, [r0, #4]\n"
"orr r0, r0, #1\n"
"ldr r1, [pc, #0xec]\n"
"add.w r1, r1, r5, lsl #3\n"
"strb r0, [r1, #4]\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x0009797c FUN_0009797c */
__attribute__((naked, target("thumb"))) void FUN_0009797c(void) {
__asm__(
"ldrh r0, [r4]\n"
".inst.w 0xf7ffffac\n"
"mov r6, r0\n"
"cmp r6, #0x9b\n"
"bge.n .+0x2c\n"
"ldr r0, [pc, #0x11c]\n"
"add.w r0, r0, r6, lsl #2\n"
"ldrb r0, [r0, #2]\n"
".inst.n 0x4540\n"
"bne.n .+0x20\n"
"movs r0, #1\n"
"ldr r1, [pc, #0x118]\n"
"add.w r1, r1, sb, lsl #2\n"
"strb r0, [r1, #2]\n"
"ldr r0, [pc, #0x10c]\n"
"add.w r0, r0, r6, lsl #1\n"
"ldrb r0, [r0, #1]\n"
"orr r0, r0, #1\n"
"ldr r1, [pc, #0x100]\n"
"add.w r1, r1, r6, lsl #1\n"
"strb r0, [r1, #1]\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x00098e3a FUN_00098e3a */
__attribute__((naked, target("thumb"))) void FUN_00098e3a(void) {
__asm__(
"ldrh r0, [r4]\n"
".inst.w 0xf7ffffaf\n"
"mov r6, r0\n"
"movw r1, #0x262\n"
"cmp r6, r1\n"
"bge.n .+0x32\n"
"ldr r0, [pc, #0xb4]\n"
"add.w r0, r0, r6, lsl #2\n"
"ldrb r0, [r0, #2]\n"
".inst.n 0x4540\n"
"bne.n .+0x26\n"
"cmp.w sb, #1\n"
"bge.n .+0x20\n"
"movs r0, #1\n"
"ldr r1, [pc, #0xa8]\n"
"add.w r1, r1, sb, lsl #2\n"
"strb r0, [r1, #2]\n"
"ldr r0, [pc, #0x9c]\n"
"add.w r0, r0, r6, lsl #3\n"
"ldrb r0, [r0, #4]\n"
"orr r0, r0, #1\n"
"ldr r1, [pc, #0x90]\n"
"add.w r1, r1, r6, lsl #3\n"
"strb r0, [r1, #4]\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x00098ff2 FUN_00098ff2 */
__attribute__((naked, target("thumb"))) void FUN_00098ff2(void) {
__asm__(
"movs r0, #0\n"
"ldr r1, [pc, #0x20c]\n"
"strh.w r0, [r1, r6, lsl #2]\n"
"add.w r1, r1, r6, lsl #2\n"
"strb r0, [r1, #2]\n"
"pop {r4, r5, r6, pc}");
}


/* 0x00099dc8 FUN_00099dc8 */
__attribute__((naked, target("thumb"))) void FUN_00099dc8(void) {
__asm__(
"cmp r4, #0x64\n"
"blt.n .+0x3c\n"
"cmp.w r4, #0x3e8\n"
"bge.n .+0x36\n"
"movs r0, #0x64\n"
"sdiv r6, r4, r0\n"
"add.w r0, r6, r6, lsl #3\n"
"add.w r0, r0, r6, lsl #4\n"
"sub.w r7, r4, r0, lsl #2\n"
"movs r0, #0xa\n"
"sdiv r8, r7, r0\n"
"add.w r0, r8, r8, lsl #2\n"
"sub.w sb, r7, r0, lsl #1\n"
"mov sl, sb\n"
"mov r3, r8\n"
"mov r2, r6\n"
"adr r1, .+0xa0\n"
"mov r0, r5\n"
"str.w sl, [sp]\n"
"bl .+0x12380\n"
"b.n .+0xe\n"
"ldr r0, [pc, #0x88]\n"
"adr r1, .+0x8c\n"
"ldr r2, [r0, #0x1c]\n"
"mov r0, r5\n"
"bl .+0x12372\n"
"pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}


/* 0x00099f00 FUN_00099f00 */
__attribute__((naked, target("thumb"))) void FUN_00099f00(void) {
__asm__(
"nop\n"
"cmp r6, #1\n"
"bne.n .+0x12\n"
"movs r6, #0\n"
"ldr r0, [pc, #0x3b0]\n"
"ldrb r3, [r0, r4]\n"
"mov r2, r4\n"
"mov r1, r4\n"
"movs r0, #0xd6\n"
"bl .+0xc0ca\n"
"mov r0, r6\n"
"pop {r4, r5, r6, pc}");
}


/* 0x0009a2c8 FUN_0009a2c8 */
__attribute__((naked, target("thumb"))) void FUN_0009a2c8(void) {
__asm__(
"beq.n .+0xc\n"
"mov r1, r4\n"
"mov.w r0, #0x118\n"
"bl .+0xbdf8\n"
"pop {r4, r5, r6, pc}");
}


/* 0x000a24d8 FUN_000a24d8 */
__attribute__((naked, target("thumb"))) void FUN_000a24d8(void) {
__asm__(
"ldr r0, [pc, #0x15c]\n"
"ldr r0, [r0]\n"
"movw r1, #0x1388\n"
"cmp r0, r1\n"
"blo.n .+0xc\n"
"mov r0, r1\n"
"ldr r1, [pc, #0x150]\n"
"str r0, [r1]\n"
".inst.w 0xf7ffffca\n"
"movs r0, #4\n"
"bl .+0x5224\n"
"uxth r4, r0\n"
"ldr r0, [pc, #0x140]\n"
"ldr r0, [r0]\n"
"ldr r1, [pc, #0x190]\n"
"ldrb r1, [r1]\n"
"add r0, r1\n"
"ldr r1, [pc, #0x134]\n"
"str r0, [r1]\n"
"ldr r0, [pc, #0x188]\n"
"ldr r0, [r0]\n"
"ldr r1, [pc, #0x180]\n"
"ldrb r1, [r1]\n"
"add r0, r1\n"
"ldr r1, [pc, #0x180]\n"
"str r0, [r1]\n"
"mov r0, r4\n"
"bl .+0x5246\n"
"pop {r4, pc}");
}


/* 0x000a3a10 FUN_000a3a10 */
__attribute__((naked, target("thumb"))) void FUN_000a3a10(void) {
__asm__(
"movs r4, #0\n"
"b.n .+0x3a\n"
"rsb r0, r4, r4, lsl #3\n"
"add.w r0, sb, r0, lsl #1\n"
"ldrb r0, [r0, #1]\n"
"cmp r0, #1\n"
"bne.n .+0x28\n"
"rsb r0, r4, r4, lsl #3\n"
"ldrb.w r0, [sb, r0, lsl #1]\n"
"cmp r0, #0x78\n"
"bge.n .+0x1c\n"
"rsb r1, r4, r4, lsl #3\n"
"add.w r0, sb, r1, lsl #1\n"
"mov r1, r6\n"
".inst.w 0xf7fffe68\n"
"add.w r0, fp, #1\n"
"and fp, r0, #0xff\n"
".inst.n 0x1c70\n"
"uxtb r6, r0\n"
".inst.n 0x1c60\n"
"uxtb r4, r0\n"
".inst.n 0x4554\n"
"bge.n .+0xc\n"
"ldr r0, [sp, #0x10]\n"
"cmp r6, r0\n"
"bge.n .+0x6\n"
"cmp r6, #0x10\n"
"blt.n .-0x44\n"
"movs r4, #0\n"
"b.n .+0x30\n"
"rsb r0, r4, r4, lsl #3\n"
"add.w r0, sb, r0, lsl #1\n"
"ldrb r0, [r0, #1]\n"
"cbnz r0, .+0x20\n"
"rsb r0, r4, r4, lsl #3\n"
"ldrb.w r0, [sb, r0, lsl #1]\n"
"cmp r0, #0x78\n"
"bge.n .+0x14\n"
"rsb r1, r4, r4, lsl #3\n"
"add.w r0, sb, r1, lsl #1\n"
"mov r1, r6\n"
".inst.w 0xf7fffe44\n"
".inst.n 0x1c70\n"
"uxtb r6, r0\n"
".inst.n 0x1c60\n"
"uxtb r4, r0\n"
".inst.n 0x4554\n"
"bge.n .+0xc\n"
"ldr r0, [sp, #0x10]\n"
"cmp r6, r0\n"
"bge.n .+0x6\n"
"cmp r6, #0x10\n"
"blt.n .-0x3a\n"
"movs r4, #0\n"
"b.n .+0x64\n"
"rsb r2, r4, r4, lsl #3\n"
"ldr r1, [sp, #8]\n"
"adds r0, r2, r1\n"
"mov r1, r6\n"
".inst.w 0xf7fffdff\n"
"rsb r1, r4, r4, lsl #3\n"
"ldr r0, [sp, #8]\n"
"add r0, r1\n"
"ldrb r0, [r0, #6]\n"
"cmp r0, #2\n"
"blt.n .+0x2a\n"
"rsb r1, r4, r4, lsl #3\n"
"ldr r0, [sp, #8]\n"
"add r0, r1\n"
"ldrb r0, [r0, #6]\n"
"cmp r0, #3\n"
"bne.n .+0xa\n"
"ldr r0, [sp, #0x20]\n"
".inst.n 0x1c40\n"
"uxtb r0, r0\n"
"str r0, [sp, #0x20]\n"
"ldr r0, [sp, #0x14]\n"
".inst.n 0x1c40\n"
"uxtb r0, r0\n"
"str r0, [sp, #0x14]\n"
"add.w r0, fp, #1\n"
"and fp, r0, #0xff\n"
"b.n .+0x18\n"
"rsb r1, r4, r4, lsl #3\n"
"ldr r0, [sp, #8]\n"
"add r0, r1\n"
"ldrb r0, [r0, #6]\n"
"cmp r0, #1\n"
"bne.n .+0xa\n"
"add.w r0, fp, #1\n"
"and fp, r0, #0xff\n"
".inst.n 0x1c70\n"
"uxtb r6, r0\n"
".inst.n 0x1c60\n"
"uxtb r4, r0\n"
"ldr r0, [sp, #0x18]\n"
"cmp r4, r0\n"
"bge.n .+0xc\n"
"ldr r0, [sp, #0x10]\n"
"cmp r6, r0\n"
"bge.n .+0x6\n"
"cmp r6, #0x10\n"
"blt.n .-0x70\n"
"b.n .+0x12\n"
"movs r0, #0\n"
"add.w r1, r6, r6, lsl #2\n"
"ldr r2, [pc, #0x224]\n"
"strb.w r0, [r2, r1, lsl #1]\n"
".inst.n 0x1c70\n"
"uxtb r6, r0\n"
"cmp r6, #0x10\n"
"blt.n .-0x12\n"
"movs r4, #0\n"
"b.n .+0x56\n"
"add.w r1, r4, r4, lsl #2\n"
"ldr r0, [sp, #0xc]\n"
"add.w r0, r0, r1, lsl #1\n"
"ldrb r0, [r0, #1]\n"
"cmp r0, #2\n"
"blt.n .+0x42\n"
"add.w r2, r4, r4, lsl #2\n"
"ldr r1, [sp, #0xc]\n"
"add.w r0, r1, r2, lsl #1\n"
"mov r1, r8\n"
".inst.w 0xf7fffd77\n"
"add.w r1, r4, r4, lsl #2\n"
"ldr r0, [sp, #0xc]\n"
"add.w r0, r0, r1, lsl #1\n"
"ldrb r0, [r0, #1]\n"
"cmp r0, #3\n"
"bne.n .+0xa\n"
"ldr r0, [sp, #0x20]\n"
".inst.n 0x1c40\n"
"uxtb r0, r0\n"
"str r0, [sp, #0x20]\n"
"ldr r0, [sp, #0x14]\n"
".inst.n 0x1c40\n"
"uxtb r0, r0\n"
"str r0, [sp, #0x14]\n"
"add.w r0, fp, #1\n"
"and fp, r0, #0xff\n"
"add.w r0, r8, #1\n"
"and r8, r0, #0xff\n"
".inst.n 0x1c60\n"
"uxtb r4, r0\n"
"ldr r0, [sp, #0x1c]\n"
"cmp r4, r0\n"
"bge.n .+0x8\n"
"cmp.w r8, #0x10\n"
"blt.n .-0x5e\n"
"movs r4, #0\n"
"b.n .+0x36\n"
"add.w r1, r4, r4, lsl #2\n"
"ldr r0, [sp, #0xc]\n"
"add.w r0, r0, r1, lsl #1\n"
"ldrb r0, [r0, #1]\n"
"cmp r0, #1\n"
"bne.n .+0x22\n"
"add.w r2, r4, r4, lsl #2\n"
"ldr r1, [sp, #0xc]\n"
"add.w r0, r1, r2, lsl #1\n"
"mov r1, r8\n"
".inst.w 0xf7fffd45\n"
"add.w r0, fp, #1\n"
"and fp, r0, #0xff\n"
"add.w r0, r8, #1\n"
"and r8, r0, #0xff\n"
".inst.n 0x1c60\n"
"uxtb r4, r0\n"
"ldr r0, [sp, #0x1c]\n"
"cmp r4, r0\n"
"bge.n .+0x8\n"
"cmp.w r8, #0x10\n"
"blt.n .-0x3e\n"
"movs r4, #0\n"
"b.n .+0x2c\n"
"add.w r1, r4, r4, lsl #2\n"
"ldr r0, [sp, #0xc]\n"
"add.w r0, r0, r1, lsl #1\n"
"ldrb r0, [r0, #1]\n"
"cbnz r0, .+0x1a\n"
"add.w r2, r4, r4, lsl #2\n"
"ldr r1, [sp, #0xc]\n"
"add.w r0, r1, r2, lsl #1\n"
"mov r1, r8\n"
".inst.w 0xf7fffd24\n"
"add.w r0, r8, #1\n"
"and r8, r0, #0xff\n"
".inst.n 0x1c60\n"
"uxtb r4, r0\n"
"ldr r0, [sp, #0x1c]\n"
"cmp r4, r0\n"
"bge.n .+0x8\n"
"cmp.w r8, #0x10\n"
"blt.n .-0x34\n"
"b.n .+0x16\n"
"movs r0, #0\n"
"add.w r1, r8, r8, lsl #2\n"
"ldr r2, [pc, #0x130]\n"
"strb.w r0, [r2, r1, lsl #1]\n"
"add.w r0, r8, #1\n"
"and r8, r0, #0xff\n"
"cmp.w r8, #0x10\n"
"blt.n .-0x18\n"
"movs r4, #0\n"
"b.n .+0x16\n"
"add.w r2, r4, r4, lsl #1\n"
"ldr r1, [sp]\n"
"add.w r0, r1, r2, lsl #2\n"
"mov r1, r4\n"
".inst.w 0xf7fffcc0\n"
".inst.n 0x1c60\n"
"uxtb r4, r0\n"
"cmp r4, #3\n"
"blt.n .-0x16\n"
"ldr r1, [pc, #0x104]\n"
"ldr r0, [sp, #0x20]\n"
"strh r0, [r1]\n"
"ldr r1, [pc, #0x104]\n"
"ldr r0, [sp, #0x14]\n"
"strh r0, [r1]\n"
"ldr r0, [pc, #0x100]\n"
"strh.w fp, [r0]\n"
"ldr r0, [pc, #0xf4]\n"
"ldrb r0, [r0]\n"
"ldr r1, [pc, #0xfc]\n"
"ldrb r1, [r1]\n"
"add r0, r1\n"
"ldr r1, [pc, #0xd8]\n"
"strb.w r0, [r1, #0x42]\n"
"ldr r0, [pc, #0xe8]\n"
"ldrb r0, [r0]\n"
"ldr r1, [pc, #0xf0]\n"
"ldrb r1, [r1]\n"
"add r0, r1\n"
"ldr r1, [pc, #0xc8]\n"
"strb.w r0, [r1, #0x41]\n"
"ldr r0, [pc, #0xdc]\n"
"ldrb r0, [r0]\n"
"ldr r1, [pc, #0xe4]\n"
"ldrb r1, [r1]\n"
"add r0, r1\n"
"ldr r1, [pc, #0xb8]\n"
"strb.w r0, [r1, #0x40]\n"
"ldrb r0, [r5, #0x16]\n"
"ldr r1, [pc, #0xac]\n"
"strb r0, [r1, #0xf]\n"
"movs r2, #4\n"
"add r0, sp, #0x24\n"
"ldr r1, [sp, #4]\n"
".inst.w 0xf7fefaa9\n"
"ldr r1, [sp, #0x24]\n"
"add.w r2, r1, r1, lsl #1\n"
"rsb r1, r2, r1, lsl #7\n"
"ldr r2, [pc, #0xc0]\n"
"add.w r0, r2, r1, lsl #2\n"
"bl .+0x57da2\n"
"movs r2, #2\n"
"add.w r1, r5, #0x19\n"
"ldr r0, [pc, #0xb4]\n"
".inst.w 0xf7fefa99\n"
"movs r2, #2\n"
"add.w r1, r5, #0x1b\n"
"ldr r0, [pc, #0xa8]\n"
".inst.n 0x1c80\n"
".inst.w 0xf7fefa92\n"
"movs r2, #2\n"
"add.w r1, r5, #0x1d\n"
"ldr r0, [pc, #0x9c]\n"
".inst.n 0x1d00\n"
".inst.w 0xf7fefa8b\n"
"movs r2, #2\n"
"ldr r1, [sp, #4]\n"
"adds r1, #8\n"
"ldr r0, [pc, #0x8c]\n"
"adds r0, #0xa\n"
".inst.w 0xf7fefa84\n"
"movs r2, #2\n"
"add.w r1, r5, #0x1f\n"
"ldr r0, [pc, #0x80]\n"
".inst.n 0x1d80\n"
".inst.w 0xf7fefa7d\n"
"movs r0, #1\n"
"add sp, #0x3c\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}


/* 0x000a44ac FUN_000a44ac */
__attribute__((naked, target("thumb"))) void FUN_000a44ac(void) {
__asm__(
"movs r0, #0\n"
"str r0, [sp, #0x1b8]\n"
"nop\n"
"nop\n"
"ldr r0, [sp, #0x1b8]\n"
"add sp, #0x1fc\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}


/* 0x000a4596 FUN_000a4596 */
__attribute__((naked, target("thumb"))) void FUN_000a4596(void) {
__asm__(
"ldrh.w r0, [sp, #4]\n"
"sub.w r1, r0, #0x800\n"
"subs r1, #0x86\n"
"bne.n .+0x8\n"
"movs r0, #2\n"
"bl .+0x40630\n"
"movs r0, #1\n"
"pop.w {r2, r3, r4, r5, r6, r7, r8, pc}");
}


/* 0x000a4f12 FUN_000a4f12 */
__attribute__((naked, target("thumb"))) void FUN_000a4f12(void) {
od_r3 = 1;
od_r2 = 2;
FUN_000a5fdc(0x58, *(volatile uint8_t *)POOL("r0", "ldr r0, [pc, #0x1b4]"), od_r2, od_r3);
EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x000a4f6e FUN_000a4f6e */
__attribute__((naked, target("thumb"))) void FUN_000a4f6e(void) {
__asm__(
"movs r3, #1\n"
"movs r2, #2\n"
"ldr r0, [pc, #0x158]\n"
"ldrb r1, [r0]\n"
"movs r0, #0x58\n"
"bl .+0x1064\n"
"pop {r4, r5, r6, pc}");
}


/* 0x000a5012 FUN_000a5012 */
__attribute__((naked, target("thumb"))) void FUN_000a5012(void) {
__asm__(
"movs r3, #1\n"
"movs r2, #2\n"
"ldr r0, [pc, #0xb4]\n"
"ldrb r1, [r0]\n"
"movs r0, #0x58\n"
"bl .+0xfc0\n"
"mov r0, r7\n"
"bl .+0x2738\n"
"pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x000a5082 FUN_000a5082 */
__attribute__((naked, target("thumb"))) void FUN_000a5082(void) {
__asm__(
"movs r3, #1\n"
"movs r2, #2\n"
"ldr r0, [pc, #0x44]\n"
"ldrb r1, [r0]\n"
"movs r0, #0x58\n"
"bl .+0xf50\n"
"mov r0, r4\n"
"bl .+0x26c8\n"
"pop {r4, pc}");
}


/* 0x000a5df4 FUN_000a5df4 */
__attribute__((naked, target("thumb"))) void FUN_000a5df4(void) {
struct cfg { volatile uint8_t mode; volatile uint16_t lo; volatile uint16_t hi; };
struct cfg *c = (struct cfg *)POOLNV("r1", "ldr r1, [pc, #0x74]");
c->mode = 3;
c->lo = 0;
c->hi = *(volatile uint8_t *)POOL("r0", "ldr r0, [pc, #0xb8]");
RET(~0u);
EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x000a5f20 FUN_000a5f20 */
__attribute__((naked, target("thumb"))) void FUN_000a5f20(void) {
__asm__(
"b.n .+0x6\n"
".inst.n 0x1c78\n"
"uxth r7, r0\n"
"ldr r1, [r6], #0xc\n"
"cmp r1, #0\n"
"bne.n .-0xa\n"
"movs r0, #4\n"
"ldr r1, [pc, #0x74]\n"
"strb r0, [r1]\n"
"movs r0, #0\n"
"strh r0, [r1, #2]\n"
"mov r0, r1\n"
"strh r7, [r0, #4]\n"
"mov.w r0, #-1\n"
"pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x000a60e2 FUN_000a60e2 */
__attribute__((naked, target("thumb"))) void FUN_000a60e2(void) {
__asm__(
"ldr r0, [pc, #0x2d0]\n"
"ldrb r4, [r0, r5]\n"
"mov r3, r4\n"
"mov r2, r5\n"
"mov r1, r7\n"
"mov r0, r6\n"
".inst.w 0xf7ffff75\n"
"pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x000a76e6 FUN_000a76e6 */
__attribute__((naked, target("thumb"))) void FUN_000a76e6(void) {
__asm__(
"nop\n"
"nop\n"
"nop\n"
"nop\n"
"nop\n"
"msr basepri, r1\n"
"isb sy\n"
"nop\n"
"nop\n"
"nop\n"
"nop\n"
"nop\n"
"pop {r4, pc}");
}


/* 0x000a7840 FUN_000a7840 */
__attribute__((naked, target("thumb"))) void FUN_000a7840(void) {
__asm__(
"movs r4, #0\n"
"mov r0, r4\n"
".inst.w 0xf7a3faf5\n"
".inst.w 0xf7a3fd67\n"
"ldr r1, [pc, #0x374]\n"
"str r0, [r1]\n"
".inst.w 0xf7d1f8be\n"
"ldr r1, [pc, #0x368]\n"
"str r0, [r1]\n"
"ldr r0, [pc, #0x368]\n"
"ldr r0, [r0]\n"
"pop {r4, r5, r6, pc}");
}


/* 0x000a7932 FUN_000a7932 */
__attribute__((naked, target("thumb"))) void FUN_000a7932(void) {
__asm__(
"cmp r5, #1\n"
"bne.n .+0x6\n"
"movs r6, #1\n"
"b.n .+0x4\n"
"movs r6, #0\n"
"mov r0, r6\n"
"pop {r4, r5, r6, pc}");
}


/* 0x000a8a62 FUN_000a8a62 */
__attribute__((naked, target("thumb"))) void FUN_000a8a62(void) {
__asm__(
"ldr r0, [pc, #0x358]\n"
"ldrb r0, [r0]\n"
"cmp r0, #0\n"
".inst.n 0xd1ee\n"
"nop\n"
"mov r0, r8\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x000a98e8 FUN_000a98e8 */
__attribute__((naked, target("thumb"))) void FUN_000a98e8(void) {
__asm__(
"ldr r6, [r4]\n"
".inst.w 0xf7f8fbb1\n"
"cmp r7, #1\n"
"beq.n .+0xe\n"
".inst.n 0xa1ac\n"
"adr r0, .+0x2c0\n"
".inst.w 0xf7f8fb7c\n"
"nop\n"
"b.n .+0x0\n"
"mov r0, r6\n"
".inst.w 0xf7f8fbc5\n"
"mov r5, r0\n"
".inst.n 0x1c68\n"
"bne.n .+0xe\n"
".inst.n 0xa1ad\n"
"adr r0, .+0x2a8\n"
".inst.w 0xf7f8fb70\n"
"nop\n"
"b.n .+0x0\n"
"pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x000ab022 FUN_000ab022 */
__attribute__((naked, target("thumb"))) void FUN_000ab022(void) {
__asm__(
"ldr r0, [pc, #0x398]\n"
"ldr r1, [pc, #0x398]\n"
"ldr r1, [pc, #0x39c]\n"
"str r1, [r0]\n"
"movs r1, #0\n"
"strb r1, [r0, #4]\n"
"nop\n"
"ldr r0, [pc, #0x384]\n"
"nop.w\n"
"ldr r0, [pc, #0x384]\n"
"pop {r4, pc}");
}


/* 0x000ac116 FUN_000ac116 */
__attribute__((naked, target("thumb"))) void FUN_000ac116(void) {
__asm__(
"ldrb r3, [r1], #1\n"
"cmp r3, #0\n"
"strb r3, [r2], #1\n"
"beq.n .+0xe\n"
"ldrb r3, [r1], #1\n"
"cmp r3, #0\n"
"strb r3, [r2], #1\n"
"bne.n .-0x16\n"
"pop {r4, r5, pc}");
}


/* 0x000ac3d0 FUN_000ac3d0 */
__attribute__((naked, target("thumb"))) void FUN_000ac3d0(void) {
__asm__(
"ldr r0, [r4]\n"
"add.w r0, r0, r7, lsl #3\n"
"str r0, [r4]\n"
"ldr r0, [r4, #4]\n"
"add.w r0, r0, r7, lsr #29\n"
"str r0, [r4, #4]\n"
"b.n .+0x88\n"
"cmp.w fp, #9\n"
"bne.n .+0x14\n"
"ldrb r2, [r6], #1\n"
"mov r0, sb\n"
"add.w sb, sb, #1\n"
"add.w r1, r4, #0x18\n"
"strb r2, [r1, r0]\n"
"b.n .+0x12\n"
"ldrb r2, [r6], #1\n"
"mov r0, sb\n"
"add.w sb, sb, #1\n"
"add.w r1, r4, #0x18\n"
"strb r2, [r1, r0]\n"
"cmp.w sb, #0x40\n"
"bne.n .+0x5a\n"
"mov.w sl, #0\n"
"mov r8, sl\n"
"b.n .+0x3e\n"
"add.w r0, r4, #0x18\n"
"add.w r1, r8, #3\n"
"ldrb r0, [r0, r1]\n"
"lsls r2, r0, #0x18\n"
"add.w r0, r4, #0x18\n"
".inst.n 0x1e49\n"
"ldrb r0, [r0, r1]\n"
"orr.w r2, r2, r0, lsl #16\n"
"add.w r0, r4, #0x18\n"
".inst.n 0x1e49\n"
"ldrb r0, [r0, r1]\n"
"orr.w r0, r2, r0, lsl #8\n"
"add.w r1, r4, #0x18\n"
"ldrb.w r1, [r1, r8]\n"
"orrs r0, r1\n"
"add r1, sp, #4\n"
"str.w r0, [r1, sl, lsl #2]\n"
"add.w sl, sl, #1\n"
"add.w r8, r8, #4\n"
"cmp.w sl, #0x10\n"
"blo.n .-0x40\n"
"add r1, sp, #4\n"
"add.w r0, r4, #8\n"
".inst.w 0xf7fffed2\n"
"mov.w sb, #0\n"
"movs r0, r7\n"
"sub.w r7, r7, #1\n"
"bne.n .-0x8c\n"
"add sp, #0x44\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}


/* 0x000ac49c FUN_000ac49c */
__attribute__((naked, target("thumb"))) void FUN_000ac49c(void) {
__asm__(
"rsb.w r0, sb, #0x78\n"
"mov sl, r0\n"
"movs r3, #9\n"
"mov r2, sl\n"
"ldr r1, [pc, #0x158]\n"
"mov r0, r4\n"
".inst.w 0xf7ffff7d\n"
"movs r6, #0\n"
"movs r5, #0\n"
"b.n .+0x34\n"
"add.w r0, r4, #0x18\n"
".inst.n 0x1ce9\n"
"ldrb r0, [r0, r1]\n"
"lsls r2, r0, #0x18\n"
"add.w r0, r4, #0x18\n"
".inst.n 0x1ca9\n"
"ldrb r0, [r0, r1]\n"
"orr.w r2, r2, r0, lsl #16\n"
"add.w r0, r4, #0x18\n"
".inst.n 0x1c69\n"
"ldrb r0, [r0, r1]\n"
"orr.w r0, r2, r0, lsl #8\n"
"add.w r1, r4, #0x18\n"
"ldrb r1, [r1, r5]\n"
"orrs r0, r1\n"
"str.w r0, [sp, r6, lsl #2]\n"
".inst.n 0x1c76\n"
".inst.n 0x1d2d\n"
"cmp r6, #0xe\n"
"blo.n .-0x34\n"
"mov r1, sp\n"
"add.w r0, r4, #8\n"
".inst.w 0xf7fffe8a\n"
"movs r6, #0\n"
"movs r5, #0\n"
"b.n .+0x3e\n"
"add.w r0, r4, #8\n"
"ldrb.w r0, [r0, r6, lsl #2]\n"
"strb r0, [r7, r5]\n"
"add.w r0, r4, #8\n"
"ldrh.w r0, [r0, r6, lsl #2]\n"
"ubfx r1, r0, #8, #8\n"
".inst.n 0x1c68\n"
"strb r1, [r7, r0]\n"
"add.w r0, r4, #8\n"
"ldr.w r0, [r0, r6, lsl #2]\n"
"ubfx r1, r0, #0x10, #8\n"
".inst.n 0x1ca8\n"
"strb r1, [r7, r0]\n"
"add.w r0, r4, #8\n"
"ldr.w r0, [r0, r6, lsl #2]\n"
"lsrs r1, r0, #0x18\n"
".inst.n 0x1ce8\n"
"strb r1, [r7, r0]\n"
".inst.n 0x1c76\n"
".inst.n 0x1d2d\n"
"cmp r6, #4\n"
"blo.n .-0x3e\n"
"add sp, #0x40\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x000acb34 FUN_000acb34 */
__attribute__((naked, target("thumb"))) void FUN_000acb34(void) {
struct rec { volatile uint32_t a[3]; volatile uint32_t key; };
#define P ((struct rec *)(uint32_t)od_r5)
uint32_t k = PIN("r1", od_r6 * 7);
od_r5 = PIN("r5", POOL("r0", "ldr r0, [pc, #0x3e0]") + (k << 2));
uint32_t one = PIN("r1", 1);
FUN_000a979e(PIN("r0", P->a + 5), one);
if (PIN("r0", P->key) == PIN("r4", od_r4)) { GUARD(1); P->key = PIN("r0", *(volatile uint32_t *)(od_r4 + 4)); }
od_r5 = PIN("r5", od_r5);
uint32_t a1 = PIN("r1", od_r4);
FUN_000aeaa8(PIN("r0", od_r5), a1);
*(volatile uint8_t *)(od_r4 + 0x10) = 0xff;
FUN_000a98b2(PIN("r0", P->a + 5));
EPILOGUE("pop {r4, r5, r6, pc}");
#undef P
}


/* 0x000ace7e FUN_000ace7e */
__attribute__((naked, target("thumb"))) void FUN_000ace7e(void) {
__asm__(
"movs r0, #0x44\n"
"ldrb r0, [r0, r4]\n"
"cmp r0, #6\n"
"bne.n .+0x8\n"
"movs r6, #3\n"
"movs r5, #2\n"
"b.n .+0x6\n"
"mov.w r5, #-1\n"
".inst.n 0x1c68\n"
"beq.n .+0x1e\n"
"movs r0, #0x98\n"
"strb r5, [r0, r4]\n"
"add.w r0, r4, #0x34\n"
"movs r1, #0x94\n"
"str r0, [r1, r4]\n"
"movs r0, #0x90\n"
"str r4, [r0, r4]\n"
"movs r0, #0x99\n"
"strb r6, [r0, r4]\n"
"add.w r0, r4, #0x88\n"
".inst.w 0xf7ffff6f\n"
"pop {r4, r5, r6, pc}");
}


/* 0x000ad10a FUN_000ad10a */
__attribute__((naked, target("thumb"))) void FUN_000ad10a(void) {
FUN_000a98b2(POOL("r0", "nop; ldr r0, [pc, #0x2c4]"));
RET(od_r10);
EPILOGUE("pop.w {r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}");
}


/* 0x000ad12e FUN_000ad12e */
__attribute__((naked, target("thumb"))) void FUN_000ad12e(void) {
__asm__(
"ldrb r2, [r4]\n"
"cmp r2, #1\n"
"bne.n .+0x8\n"
"ldrh.w r5, [r3, #0x246]\n"
"b.n .+0x4\n"
"movs r5, #4\n"
"movs r1, #0\n"
"b.n .+0x16\n"
"add.w r7, r3, #0x1a4\n"
"ldrb r7, [r7, r1]\n"
"ands r7, r2\n"
"cmp r7, r2\n"
"bne.n .+0x8\n"
"strh r1, [r4]\n"
"movs r0, #0\n"
"b.n .+0xa\n"
".inst.n 0x1c49\n"
"cmp r1, r5\n"
"blt.n .-0x16\n"
"nop\n"
"pop {r4, r5, r6, r7, pc}");
}


/* 0x000af87e FUN_000af87e */
__attribute__((naked, target("thumb"))) void FUN_000af87e(void) {
__asm__(
"cmp.w sb, #0\n"
"bne.n .+0xfc\n"
"movs r1, #1\n"
"ldr r0, [pc, #0x228]\n"
".inst.w 0xf7f9ff89\n"
"tst.w r8, #0xa\n"
"beq.n .+0x10\n"
"movs r2, #0\n"
"mov r1, r5\n"
"ldr r0, [pc, #0x21c]\n"
".inst.w 0xf7fffb62\n"
"mov sb, r0\n"
"b.n .+0x11a\n"
"mov.w sb, #0xca\n"
"mov.w r2, #-1\n"
"ldr r1, [r5, #0xc]\n"
"ldr r0, [r5]\n"
".inst.w 0xf7ffff23\n"
"mov r4, r0\n"
"cmp r4, #0\n"
"beq.n .-0x16\n"
"ldrh.w r0, [r4, #0xa6]\n"
"tst.w r0, #0x800\n"
"beq.n .+0xfa\n"
"ldrb.w r0, [r4, #0xa8]\n"
"and r0, r0, #5\n"
"cmp r0, #5\n"
"bne.n .+0xee\n"
"tst.w r8, #1\n"
"beq.n .+0x16\n"
"mov.w sb, #0\n"
"mov.w sl, #2\n"
"mov r2, sl\n"
"movs r1, #1\n"
"mov r0, r4\n"
".inst.w 0xf7fffed8\n"
"b.n .+0xd4\n"
"tst.w r8, #0x40\n"
"beq.n .+0x8\n"
"mov.w sb, #0\n"
"b.n .+0xc8\n"
"ldrb.w r0, [r4, #0xa6]\n"
"tst.w r0, #8\n"
"beq.n .+0xbe\n"
"movs r0, #0x4d\n"
"ldrb r6, [r0, r4]\n"
"and r8, r8, #0x7f\n"
"cmp.w r8, #4\n"
"beq.n .+0x10\n"
"cmp.w r8, #0x10\n"
"beq.n .+0x38\n"
"cmp.w r8, #0x20\n"
"bne.n .+0x9c\n"
"b.n .+0x82\n"
"ldrb r0, [r5, #0xa]\n"
"cmp r0, r6\n"
"bge.n .+0xa\n"
"mov.w sb, #0xde\n"
"strb r6, [r5, #0xa]\n"
"b.n .+0x20\n"
"mov.w sb, #0\n"
"mov r2, r6\n"
"add.w r1, r4, #0x40\n"
".inst.n 0x1d28\n"
"bl .+0x1b0c2\n"
"strb r6, [r5, #0xa]\n"
"ldr r0, [r4, #0x3c]\n"
"ldr.w r0, [r0, #0x208]\n"
"str r0, [r5, #0x14]\n"
"ldr r0, [r4, #0x74]\n"
"str r0, [r5, #0x10]\n"
"b.n .+0x72\n"
"mov.w sb, #0\n"
"movs r7, #0\n"
"b.n .+0x14\n"
".inst.n 0x1d28\n"
"ldrb r1, [r0, r7]\n"
"add.w r0, r4, #0x40\n"
"ldrb r0, [r0, r7]\n"
"cmp r1, r0\n"
"beq.n .+0x4\n"
"b.n .+0x8\n"
".inst.n 0x1c7f\n"
"cmp r7, r6\n"
"blt.n .-0x14\n"
"nop\n"
"cmp r7, r6\n"
"bne.n .+0x2e\n"
"mov.w sb, #0\n"
"ldr r0, [r5, #0x10]\n"
"str r0, [r4, #0x74]\n"
"ldr r0, [r4, #0x74]\n"
".inst.n 0x1c40\n"
"bne.n .+0x14\n"
"ldrh.w r0, [r4, #0xa6]\n"
"b.n .+0x4\n"
"b.n .+0x3e\n"
"orr r0, r0, #0x20\n"
"strh.w r0, [r4, #0xa6]\n"
"b.n .+0xe\n"
"ldrh.w r0, [r4, #0xa6]\n"
"bic r0, r0, #0x20\n"
"strh.w r0, [r4, #0xa6]\n"
"b.n .+0x20\n"
"mov.w sb, #0\n"
"ldrb r2, [r5, #0xa]\n"
".inst.n 0x1d29\n"
"add.w r0, r4, #0x40\n"
"bl .+0x1b050\n"
"ldrb r1, [r5, #0xa]\n"
"movs r0, #0x4d\n"
"strb r1, [r0, r4]\n"
"b.n .+0x8\n"
"mov.w sb, #0xde\n"
"nop\n"
"nop\n"
".inst.w 0xf7fffa89\n"
"mov r0, sb\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x000b0b1e FUN_000b0b1e */
__attribute__((naked, target("thumb"))) void FUN_000b0b1e(void) {
__asm__(
"mov r5, r4\n"
"ldr r4, [r5, #0x14]\n"
"cmp r4, #0\n"
".inst.n 0xd1e3\n"
"nop\n"
"mov r0, r7\n"
"pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x000b0d12 FUN_000b0d12 */
__attribute__((naked, target("thumb"))) void FUN_000b0d12(void) {
__asm__(
"movs r6, #0x10\n"
"ldrh.w r0, [r4, #0x244]\n"
"tst.w r0, #0x400\n"
"beq.n .+0x1a\n"
".inst.n 0x1c78\n"
"bne.n .+0x12\n"
"ldrh.w r0, [r4, #0x244]\n"
"tst.w r0, #0x200\n"
"beq.n .+0xc\n"
"mov.w r6, #0x418\n"
"b.n .+0x6\n"
"mov.w r6, #0x210\n"
"movs r0, #1\n"
".inst.n 0x1e81\n"
"movs r2, #0\n"
"strd r2, r1, [sp, #8]\n"
"mov r3, r8\n"
"strd r2, sl, [sp]\n"
"strd r6, r0, [sp, #0x10]\n"
"mov r2, r7\n"
"mov r1, sb\n"
"mov r0, r4\n"
".inst.w 0xf7feff4f\n"
"mov r5, r0\n"
"mov r0, r5\n"
"add sp, #0x18\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x000b6d74 FUN_000b6d74 */
__attribute__((naked, target("thumb"))) void FUN_000b6d74(void) {
__asm__(
"mov.w sl, #0xde\n"
"mov r0, sl\n"
"add sp, #0x14\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}


/* 0x000b7542 FUN_000b7542 */
__attribute__((naked, target("thumb"))) void FUN_000b7542(void) {
__asm__(
"cmp r5, #2\n"
"bgt.n .+0x6\n"
"movs r4, #0xde\n"
"b.n .+0x12\n"
".inst.n 0x1ea8\n"
"str r0, [sp]\n"
"mov r2, sp\n"
"mov r1, r7\n"
"mov r0, r6\n"
".inst.w 0xf7d1fc3e\n"
"mov r4, r0\n"
"mov r0, r4\n"
"pop {r3, r4, r5, r6, r7, pc}");
}


/* 0x000b75aa FUN_000b75aa */
__attribute__((naked, target("thumb"))) void FUN_000b75aa(void) {
__asm__(
"nop\n"
"cmp.w fp, #0\n"
"bne.n .+0x6\n"
"str r4, [r6]\n"
"b.n .+0x6\n"
"movs r0, #0\n"
"str r0, [r6]\n"
"mov r0, fp\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}


/* 0x000b8d78 FUN_000b8d78 */
__attribute__((naked, target("thumb"))) void FUN_000b8d78(void) {
__asm__(
"cmp r0, #1\n"
"adc.w ip, r1, r1\n"
"cmn.w ip, #0x200000\n"
"bhi.n .+0x1c\n"
"bne.n .+0x20\n"
"lsr.w ip, r1, #0x1f\n"
"cmn.w r5, #0x200000\n"
"add.w ip, ip, ip, lsl #1\n"
"add.w ip, ip, #2\n"
"it eq\n"
"adceq.w ip, ip, r3, lsr #31\n"
"b.n .+0xc\n"
"mov.w ip, #8\n"
"b.n .+0x6\n"
"lsr.w ip, r3, #0x1f\n"
"add.w r5, ip, ip, lsl #1\n"
"lsr.w r6, r6, r5\n"
"and r6, r6, #7\n"
"subs.w ip, r6, #4\n"
"bhs.n .+0x10\n"
"add.w ip, lr, r6, lsl #2\n"
"pop.w {r4, r5, r6, lr}\n"
"orr ip, ip, #1\n"
"bx ip\n"
".inst.w 0xe8dff00c\n"
"lsrs r1, r1, #0xc\n"
"lsls r2, r0, #8\n"
"mov.w r1, #-0x80000000\n"
"mov.w r0, #0\n"
"sub.w r1, r1, #0x80000\n"
"pop {r4, r5, r6, pc}\n"
"mov r1, r3\n"
"mov r0, r2\n"
"cmp r0, #1\n"
"adcs.w r4, r1, r1\n"
"it ne\n"
"rsbsne.w r4, r4, #0x200000\n"
"itt hi\n"
"movhi r0, #0\n"
"andhi r1, r1, #0x80000000\n"
"pop {r4, r5, r6, pc}");
}


/* 0x000b905c FUN_000b905c */
__attribute__((naked, target("thumb"))) void FUN_000b905c(void) {
uint32_t a1 = POOL("r1", "adr r1, .text.FUN_000b905c+0x274");
FUN_000a1ff2(POOL("r0", "adr r0, .text.FUN_000b905c+0x22c"), a1);
EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x000b90fa FUN_000b90fa */
__attribute__((naked, target("thumb"))) void FUN_000b90fa(void) {
EPILOGUE("nop");
if (od_r4 != od_r5) { GUARD(1); __asm volatile("str r4, [r5]" : : : "memory"); }
EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x000b9d8a FUN_000b9d8a */
__attribute__((naked, target("thumb"))) void FUN_000b9d8a(void) {
__asm__(
"ldrb r0, [r4, #7]\n"
"add.w r0, r0, r0, lsl #2\n"
"ldr r1, [pc, #0x2dc]\n"
"add.w r0, r1, r0, lsl #2\n"
"ldr r0, [r0, #0xc]\n"
"ldrb r1, [r4, #5]\n"
"ldrh.w r0, [r0, r1, lsl #1]\n"
"uxth r5, r0\n"
"movs r0, #1\n"
"ldrb r1, [r4, #7]\n"
"ldr r2, [pc, #0x2d8]\n"
"ldr.w r1, [r2, r1, lsl #2]\n"
"strb r0, [r1, r5]\n"
"mov r0, r6\n"
".inst.w 0xf7edfcd4\n"
"movs r0, #0\n"
"pop {r4, r5, r6, pc}");
}


/* 0x000ba034 FUN_000ba034 */
__attribute__((naked, target("thumb"))) void FUN_000ba034(void) {
__asm__(
"add.w r0, r4, r4, lsl #2\n"
"ldr r1, [pc, #0x34]\n"
"add.w r0, r1, r0, lsl #2\n"
"ldr r0, [r0, #4]\n"
"add.w r0, r0, r5, lsl #5\n"
"ldrb r0, [r0, #4]\n"
"cmp r0, #0xa\n"
"bne.n .+0x1c\n"
"movs r0, #0xb\n"
"add.w r1, r4, r4, lsl #2\n"
"ldr r2, [pc, #0x1c]\n"
"add.w r1, r2, r1, lsl #2\n"
"ldr r1, [r1, #4]\n"
"add.w r1, r1, r5, lsl #5\n"
"strb r0, [r1, #4]\n"
"movs r0, #1\n"
"ldr r1, [pc, #0x24]\n"
"strb r0, [r1, r4]\n"
"mov r0, r5\n"
"bl .+0x20542\n"
"pop {r4, r5, r6, pc}");
}


/* 0x000bb058 FUN_000bb058 */
__attribute__((naked, target("thumb"))) void FUN_000bb058(void) {
__asm__(
"movs r3, #1\n"
"movs r2, #2\n"
"mov r1, r4\n"
"movs r0, #0x5f\n"
".inst.w 0xf7eaffbc\n"
"cmp.w r8, #1\n"
"bne.n .+0xe\n"
"cmp.w r4, #0x1f8\n"
"bge.n .+0x8\n"
"mov r0, r4\n"
".inst.w 0xf7ffff95\n"
"mov r0, r6\n"
"pop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
}


