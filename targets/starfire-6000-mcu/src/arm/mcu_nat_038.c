/* natural C wave m11a (opencode-m11a): slices from mcu_cat_c3.c.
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

/* 0x00096ea8 FUN_00096ea8 */
__attribute__((naked, target("thumb"))) void FUN_00096ea8(void) {
__asm__(
"strb r7, [r7, #3]\n"
"cmp r1, #0xdf\n"
"bge.n .+0xc\n"
"add.w r2, r1, r1, lsl #1\n"
"ldr r3, [pc, #0x310]\n"
"ldrh.w r0, [r3, r2, lsl #1]\n"
"bx lr");
}


/* 0x0009767a FUN_0009767a */
__attribute__((naked, target("thumb"))) void FUN_0009767a(void) {
__asm__(
"mov r0, r6\n"
"pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\n"
"lsrs r2, r6, #7\n"
"strb r6, [r6, #2]");
}


/* 0x0009813c FUN_0009813c */
__attribute__((naked, target("thumb"))) void FUN_0009813c(void) {
__asm__(
".inst.n 0x4555\n"
"ldr r2, [r2, r5]\n"
"str r7, [r3, r1]\n"
"ldr r7, [pc, #0x148]\n"
"ldr r1, [pc, #0x118]\n"
".inst.n 0x454c\n"
"add r7, fp\n"
"ldr r6, [pc, #0x13c]\n"
"lsls r5, r0, #1\n"
"movs r0, r0\n"
"strh r5, [r1, r1]\n"
"ldr r3, [pc, #0x150]\n"
"ldr r5, [pc, #0x17c]\n"
"add r7, sb\n"
"ldr r5, [pc, #0x114]\n"
"muls r7, r3, r7\n"
"ldr r6, [pc, #0x13c]\n"
"ldr r1, [pc, #0x118]\n"
"ldrsh r7, [r0, r5]\n"
"ldr r1, [pc, #0x140]\n"
"lsls r6, r1, #1\n"
"movs r0, r0\n"
"strh r5, [r1, r1]\n"
"ldr r3, [pc, #0x150]\n"
"ldr r5, [pc, #0x17c]\n"
"add r7, sb\n"
"ldr r5, [pc, #0x114]\n"
"muls r7, r3, r7\n"
"ldr r6, [pc, #0x13c]\n"
"ldr r1, [pc, #0x118]\n"
"ldrsh r7, [r0, r5]\n"
"ldr r1, [pc, #0x140]\n"
"ldrsh r6, [r1, r5]\n"
"adcs r7, r2\n"
"strb r1, [r1, r1]\n"
"movs r0, r0\n"
"strh r5, [r1, r1]\n"
"ldr r3, [pc, #0x150]\n"
"ldr r5, [pc, #0x17c]\n"
"add r7, sb\n"
"ldr r5, [pc, #0x114]\n"
"muls r7, r3, r7\n"
"ldr r6, [pc, #0x13c]\n"
"ldr r1, [pc, #0x118]\n"
"ldrsh r7, [r0, r5]\n"
"ldr r1, [pc, #0x140]\n"
"ldrsh r6, [r1, r5]\n"
"ldr r7, [pc, #0x110]\n"
".inst.n 0x454e\n"
"movs r0, r0\n"
"strh r5, [r1, r1]\n"
"ldr r3, [pc, #0x150]\n"
"ldr r5, [pc, #0x17c]\n"
"add r7, sb\n"
"ldr r5, [pc, #0x114]\n"
"muls r7, r3, r7\n"
"ldr r6, [pc, #0x13c]\n"
"ldr r1, [pc, #0x118]\n"
"ldrsh r7, [r0, r5]\n"
"ldr r1, [pc, #0x140]\n"
"ldrsh r6, [r1, r5]\n"
".inst.n 0x4556\n"
"ldr r1, [pc, #0x148]\n"
"ldr r6, [r0, r5]");
}


/* 0x00098408 FUN_00098408 */
__attribute__((naked, target("thumb"))) void FUN_00098408(void) {
__asm__(
"movs r6, #1\n"
"b.n .+0x10\n"
"movs r6, #2\n"
"b.n .+0xc\n"
"movs r6, #3\n"
"b.n .+0x8\n"
"movs r6, #4\n"
"b.n .+0x4\n"
"nop\n"
"nop\n"
"mov r1, r6\n"
"mov r0, sp\n"
".inst.w 0xf7fffcd3\n"
"strb.w r6, [sp]\n"
".inst.n 0x1c60\n"
"uxtb r4, r0\n"
".inst.n 0x1c60\n"
"ldrb r0, [r5, r0]\n"
"ldrb r1, [r5, r4]\n"
"orr.w r0, r0, r1, lsl #8\n"
"strh.w r0, [sp, #0x7e]\n"
".inst.n 0x1ca0\n"
"uxtb r4, r0\n"
".inst.n 0x1ca0\n"
"uxtb r4, r0\n"
"adds r1, r5, r4\n"
"movs r2, #0x11\n"
"add.w r0, sp, #1\n"
"bl .+0x43750\n"
".inst.n 0x1c40\n"
"add r0, r4\n"
"uxtb r4, r0\n"
"adds r1, r5, r4\n"
"movs r2, #0x21\n"
"add.w r0, sp, #0x12\n"
"bl .+0x4373e\n"
".inst.n 0x1c40\n"
"add r0, r4\n"
"uxtb r4, r0\n"
"adds r1, r5, r4\n"
"movs r2, #0x11\n"
"add.w r0, sp, #0x33\n"
"bl .+0x4372c\n"
".inst.n 0x1c40\n"
"add r0, r4\n"
"uxtb r4, r0\n"
"adds r1, r5, r4\n"
"movs r2, #0x11\n"
"add r0, sp, #0x44\n"
"bl .+0x4371c\n"
".inst.n 0x1c40\n"
"add r0, r4\n"
"uxtb r4, r0\n"
"adds r1, r5, r4\n"
"movs r2, #0x28\n"
"add.w r0, sp, #0x55\n"
"bl .+0x4370a\n"
".inst.n 0x1c40\n"
"add r0, r4\n"
"uxtb r4, r0\n"
"adds r1, r5, r4\n"
"movs r2, #0x21\n"
"add r0, sp, #0x80\n"
"bl .+0x436fa\n"
".inst.n 0x1c40\n"
"add r0, r4\n"
"uxtb r4, r0\n"
"adds r1, r5, r4\n"
"movs r2, #0x11\n"
"add.w r0, sp, #0xa1\n"
"bl .+0x436e8\n"
".inst.n 0x1c40\n"
"add r0, r4\n"
"uxtb r4, r0\n"
"adds r1, r5, r4\n"
"movs r2, #0x11\n"
"add.w r0, sp, #0xb2\n"
"bl .+0x436d6\n"
".inst.n 0x1c40\n"
"add r0, r4\n"
"uxtb r4, r0\n"
"mov r1, r6\n"
"mov r0, sp\n"
".inst.w 0xf7ffff66\n"
"movs r0, #0xe\n"
".inst.w 0xf7fffd41\n"
"mov r0, r6\n"
"bl .+0x2ba16\n"
"movs r0, #1\n"
"add sp, #0xc8\n"
"pop.w {r4, r5, r6, r7, r8, pc}\n"
"ldr r0, [pc, #0xd8]\n"
"ldrb r0, [r0]\n"
"bx lr");
}


/* 0x00098630 FUN_00098630 */
__attribute__((naked, target("thumb"))) void FUN_00098630(void) {
__asm__(
"ldr r0, [pc, #0x3b0]\n"
"ldrb r0, [r0]\n"
"bx lr\n"
"ldr r0, [pc, #0x3a8]\n"
"ldrb r0, [r0]\n"
"bx lr");
}


/* 0x0009872e FUN_0009872e */
__attribute__((naked, target("thumb"))) void FUN_0009872e(void) {
__asm__(
"ldrb.w r0, [sp, #2]\n"
"ldr r1, [pc, #0x2b8]\n"
"ldrb r1, [r1, #2]\n"
"cmp r0, r1\n"
"beq.n .+0x4\n"
"movs r5, #1\n"
"ldrh.w r1, [sp, #0x80]\n"
"ldr r0, [pc, #0x2a8]\n"
"ldrh.w r0, [r0, #0x80]\n"
"cmp r1, r0\n"
"beq.n .+0x4\n"
"movs r5, #1\n"
"ldr r0, [pc, #0x29c]\n"
"ldrh.w r0, [r0, #0x80]\n"
"cbnz r0, .+0x8");
}


/* 0x0009966e FUN_0009966e */
__attribute__((naked, target("thumb"))) void FUN_0009966e(void) {
__asm__(
"movs r0, #0\n"
"ldr r1, [pc, #0x3cc]\n"
"strb r0, [r1]\n"
"ldr r0, [pc, #0x3cc]\n"
"ldrb r0, [r0, #1]\n"
"cbz r0, .+0x8");
}


/* 0x00099bd4 FUN_00099bd4 */
__attribute__((naked, target("thumb"))) void FUN_00099bd4(void) {
__asm__(
"movs r0, #1\n"
"pop.w {r4, r5, r6, r7, r8, pc}\n"
"mov r3, r0\n"
"movs r0, #1\n"
"bx lr");
}


/* 0x00099c0e FUN_00099c0e */
__attribute__((naked, target("thumb"))) void FUN_00099c0e(void) {
__asm__(
"ldr r0, [sp, #0x28]\n"
"cmp.w r0, #0x12c\n"
"bhi.n .+0xe\n"
"ldr r0, [sp, #0x28]\n"
"cmp r0, #0x78\n"
"bls.n .+0x8\n"
"movs r0, #1\n"
"add sp, #0x34\n"
"pop {pc}\n"
"movs r0, #0\n"
"b.n .-0x6");
}


/* 0x00099c44 FUN_00099c44 */
__attribute__((naked, target("thumb"))) void FUN_00099c44(void) {
__asm__(
"ldr r0, [sp, #0x28]\n"
"cmp r0, #0x78\n"
"bhi.n .+0xe\n"
"ldr r0, [sp, #0x28]\n"
"cmp r0, #0x3c\n"
"bls.n .+0x8\n"
"movs r0, #1\n"
"add sp, #0x34\n"
"pop {pc}\n"
"movs r0, #0\n"
"b.n .-0x6");
}


/* 0x00099c78 FUN_00099c78 */
__attribute__((naked, target("thumb"))) void FUN_00099c78(void) {
__asm__(
"ldr r0, [sp, #0x28]\n"
"cmp r0, #0x3c\n"
"bhi.n .+0xe\n"
"ldr r0, [sp, #0x28]\n"
"cmp r0, #1\n"
"bls.n .+0x8\n"
"movs r0, #1\n"
"add sp, #0x34\n"
"pop {pc}\n"
"movs r0, #0\n"
"b.n .-0x6");
}


/* 0x0009ab7a FUN_0009ab7a */
__attribute__((naked, target("thumb"))) void FUN_0009ab7a(void) {
__asm__(
"mov r0, r6\n"
"pop.w {r2, r3, r4, r5, r6, r7, r8, pc}\n"
"movs r1, #0\n"
"add.w r2, r0, r0, lsl #2\n"
"add.w r2, r2, r0, lsl #3\n"
"ldr r3, [pc, #0x268]\n"
"strb.w r1, [r3, r2, lsl #1]\n"
"add.w r2, r0, r0, lsl #2\n"
"add.w r2, r2, r0, lsl #3\n"
"add.w r2, r3, r2, lsl #1\n"
"strb r1, [r2, #1]\n"
"movs r2, #0\n"
"add.w r1, r0, r0, lsl #2\n"
"add.w r1, r1, r0, lsl #3\n"
"add.w r1, r3, r1, lsl #1\n"
"strb r2, [r1, #5]\n"
"add.w r1, r0, r0, lsl #2\n"
"add.w r1, r1, r0, lsl #3\n"
"add.w r1, r3, r1, lsl #1\n"
"strb r2, [r1, #4]\n"
"movs r1, #0\n"
"add.w r2, r0, r0, lsl #2\n"
"add.w r2, r2, r0, lsl #3\n"
"add.w r2, r3, r2, lsl #1\n"
"strb r1, [r2, #2]\n"
"movs r2, #0\n"
"add.w r1, r0, r0, lsl #2\n"
"add.w r1, r1, r0, lsl #3\n"
"add.w r1, r3, r1, lsl #1\n"
"strb r2, [r1, #3]\n"
"add.w r1, r0, r0, lsl #2\n"
"add.w r1, r1, r0, lsl #3\n"
"add.w r1, r3, r1, lsl #1\n"
"strb r2, [r1, #7]\n"
"movs r1, #0\n"
"add.w r2, r0, r0, lsl #2\n"
"add.w r2, r2, r0, lsl #3\n"
"add.w r2, r3, r2, lsl #1\n"
"strb r1, [r2, #6]\n"
"movs r2, #0\n"
"add.w r1, r0, r0, lsl #2\n"
"add.w r1, r1, r0, lsl #3\n"
"add.w r1, r3, r1, lsl #1\n"
"strb r2, [r1, #8]\n"
"movs r1, #0\n"
"add.w r2, r0, r0, lsl #2\n"
"add.w r2, r2, r0, lsl #3\n"
"add.w r2, r3, r2, lsl #1\n"
"strb r1, [r2, #0xa]\n"
"movs r2, #0\n"
"add.w r1, r0, r0, lsl #2\n"
"add.w r1, r1, r0, lsl #3\n"
"add.w r1, r3, r1, lsl #1\n"
"strb r2, [r1, #0xb]\n"
"add.w r1, r0, r0, lsl #2\n"
"add.w r1, r1, r0, lsl #3\n"
"add.w r1, r3, r1, lsl #1\n"
"strb r2, [r1, #0xc]\n"
"add.w r1, r0, r0, lsl #2\n"
"add.w r1, r1, r0, lsl #3\n"
"add.w r1, r3, r1, lsl #1\n"
"strh r2, [r1, #0xe]\n"
"add.w r1, r0, r0, lsl #2\n"
"add.w r1, r1, r0, lsl #3\n"
"add.w r1, r3, r1, lsl #1\n"
"strh r2, [r1, #0x10]\n"
"movs r1, #0\n"
"add.w r2, r0, r0, lsl #2\n"
"add.w r2, r2, r0, lsl #3\n"
"add.w r2, r3, r2, lsl #1\n"
"strb r1, [r2, #0x18]\n"
"movw r1, #0xffff\n"
"add.w r2, r0, r0, lsl #2\n"
"add.w r2, r2, r0, lsl #3\n"
"add.w r2, r3, r2, lsl #1\n"
"strh r1, [r2, #0x14]\n"
"movs r1, #0\n"
"add.w r2, r0, r0, lsl #2\n"
"add.w r2, r2, r0, lsl #3\n"
"add.w r2, r3, r2, lsl #1\n"
"strb r1, [r2, #0x17]\n"
"movs r1, #0xff\n"
"add.w r2, r0, r0, lsl #2\n"
"add.w r2, r2, r0, lsl #3\n"
"add.w r2, r3, r2, lsl #1\n"
"strb r1, [r2, #0x16]\n"
"bx lr");
}


/* 0x0009dc20 FUN_0009dc20 */
__attribute__((naked, target("thumb"))) void FUN_0009dc20(void) {
__asm__(
"mov r0, r5\n"
"pop.w {r4, r5, r6, r7, r8, pc}\n"
"movs r0, r0\n"
"lsrs r0, r1, #7\n"
"strb r6, [r6, #2]\n"
"movs r3, #0x6b\n"
"movs r0, #0\n"
"str r4, [r1, #0x38]\n"
"lsrs r3, r2, #0x20");
}


/* 0x0009e7f0 FUN_0009e7f0 */
__attribute__((naked, target("thumb"))) void FUN_0009e7f0(void) {
__asm__(
"sxth r1, r0\n"
"muls r1, r5, r1\n"
"sub.w r1, r1, r2, asr #1\n"
"sxth.w sb, r2\n"
"sdiv r1, r1, sb\n"
"uxth r1, r1\n"
"mov r0, r1\n"
"cbnz r7, .+0x66");
}


/* 0x0009f01c FUN_0009f01c */
__attribute__((naked, target("thumb"))) void FUN_0009f01c(void) {
__asm__(
"ldrb.w r6, [fp]\n"
"add.w fp, fp, #1\n"
"mov r0, r6\n"
"ldr r1, [sp, #0x40]\n"
".inst.w 0xf7fffa6b\n"
"mov r6, r0\n"
"tst.w sb, #1\n"
"beq.n .+0x38\n"
"sub.w r0, sb, r4\n"
"cmp r0, #1\n"
"bne.n .+0x10\n"
"lsls r0, r6, #0x1c\n"
"lsrs r7, r0, #0x18\n"
"strb r7, [r5], #1\n"
".inst.n 0x1c60\n"
"uxth r4, r0\n"
"b.n .+0x40\n"
"tst.w r4, #1\n"
"beq.n .+0x12\n"
"and r0, r6, #0xf\n"
"orrs r7, r0\n"
"strb r7, [r5], #1\n"
".inst.n 0x1c60\n"
"uxth r4, r0\n"
"b.n .+0x2a\n"
"lsls r0, r6, #0x1c\n"
"lsrs r7, r0, #0x18\n"
".inst.n 0x1c60\n"
"uxth r4, r0\n"
"b.n .+0x20\n"
"tst.w r4, #1\n"
"beq.n .+0x12\n"
"and r0, r6, #0xf\n"
"orrs r7, r0\n"
"strb r7, [r5], #1\n"
".inst.n 0x1c60\n"
"uxth r4, r0\n"
"b.n .+0xa\n"
"lsls r0, r6, #0x1c\n"
"lsrs r7, r0, #0x18\n"
".inst.n 0x1c60\n"
"uxth r4, r0\n"
".inst.n 0x454c\n"
"blt.n .+0x4\n"
"movs r4, #0\n"
"ldr r0, [sp, #4]\n"
".inst.n 0x1c40\n"
"str r0, [sp, #4]");
}


/* 0x0009f112 FUN_0009f112 */
__attribute__((naked, target("thumb"))) void FUN_0009f112(void) {
__asm__(
"movs r0, #1\n"
"str r0, [sp, #8]\n"
"movs r4, #0\n"
"movs r5, #0xff\n"
"mov fp, r5\n"
"cmp.w sb, #0xff\n"
"bne.n .+0x4\n"
"mov sb, r5\n"
"add.w r0, r6, r4, lsl #1\n"
"cmp r0, r7\n"
"ble.n .+0xe6\n"
"tst.w r7, #1\n"
"beq.n .+0xe0\n"
"cmp r4, #1\n"
"ble.n .+0xe0\n"
".inst.n 0x455d\n"
"bne.n .+0x52\n"
".inst.n 0x454d\n"
"beq.n .+0x18\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"mov r1, r8\n"
"str r0, [sp]\n"
"mov r0, sb\n"
".inst.w 0xf7feff3e\n"
"mov.w r8, #0\n"
"mov sb, r5\n"
"b.n .+0x30\n"
"add.w r0, r6, r4, lsl #1\n"
"cmp r0, r7\n"
"ble.n .+0x18\n"
"subs r0, r7, r6\n"
"add r0, r8\n"
"uxth.w r8, r0\n"
"subs r0, r7, r6\n"
".inst.n 0x1c40\n"
"sub.w r0, r4, r0, asr #1\n"
"uxtb r4, r0\n"
"movs r6, #0\n"
"b.n .+0x12\n"
"add.w r0, r8, r4, lsl #1\n"
"uxth.w r8, r0\n"
"add.w r0, r6, r4, lsl #1\n"
"uxth r6, r0\n"
"movs r4, #0\n"
"cmp r4, #0\n"
"bgt.n .-0x30\n"
"b.n .+0x140\n"
"b.n .+0x80\n"
"subs r0, r7, r6\n"
"cmp r0, #1\n"
"bne.n .+0x20\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"mov r1, r8\n"
"str r0, [sp]\n"
"mov r0, sb\n"
".inst.w 0xf7feff14\n"
"mov.w r8, #1\n"
"mov sb, r5\n"
".inst.n 0x1e60\n"
"uxtb r4, r0\n"
"movs r6, #0\n"
"b.n .+0x5c\n"
".inst.n 0x454d\n"
"bne.n .+0x2a\n"
"add.w r0, r8, #1\n"
"uxth.w r8, r0\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"mov r1, r8\n"
"str r0, [sp]\n"
"mov r0, sb\n"
".inst.w 0xf7fefeff\n"
"mov.w r8, #1\n"
"mov sb, fp\n"
".inst.n 0x1e60\n"
"uxtb r4, r0\n"
".inst.n 0x1cb0\n"
"uxth r6, r0\n"
"b.n .+0x30\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"mov r1, r8\n"
"str r0, [sp]\n"
"mov r0, sb\n"
".inst.w 0xf7fefeef\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"movs r1, #1\n"
"str r0, [sp]\n"
"mov r0, r5\n"
".inst.w 0xf7fefee7\n"
"mov.w r8, #1\n"
"mov sb, fp\n"
".inst.n 0x1e60\n"
"uxtb r4, r0\n"
".inst.n 0x1cb0\n"
"uxth r6, r0\n"
"cmp r4, #0\n"
"bgt.n .-0x80\n"
"b.n .+0xba\n"
"b.n .+0x2c\n"
"b.n .+0x2\n"
".inst.n 0x454d\n"
"bne.n .+0xc\n"
"add.w r0, r8, #1\n"
"uxth.w r8, r0\n"
"b.n .+0x18\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"mov r1, r8\n"
"str r0, [sp]\n"
"mov r0, sb\n"
".inst.w 0xf7fefecc\n"
"mov.w r8, #1\n"
"mov sb, r5\n"
"movs r6, #0\n"
"b.n .+0x8e\n"
".inst.n 0x455d\n"
"bne.n .+0x28\n"
".inst.n 0x454d\n"
"bne.n .+0xc\n"
"add.w r0, r8, r4, lsl #1\n"
"uxth.w r8, r0\n"
"b.n .+0x76\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"mov r1, r8\n"
"str r0, [sp]\n"
"mov r0, sb\n"
".inst.w 0xf7fefeb6\n"
"lsl.w r8, r4, #1\n"
"mov sb, r5\n"
"b.n .+0x5e\n"
"str r4, [sp, #0xc]\n"
"b.n .+0x54\n"
".inst.n 0x454d\n"
"bne.n .+0x22\n"
"add.w r0, r8, #1\n"
"uxth.w r8, r0\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"mov r1, r8\n"
"str r0, [sp]\n"
"mov r0, sb\n"
".inst.w 0xf7fefea2\n"
"mov.w r8, #1\n"
"mov sb, fp\n"
"b.n .+0x28\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"mov r1, r8\n"
"str r0, [sp]\n"
"mov r0, sb\n"
".inst.w 0xf7fefe96\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"mov r2, r7\n"
"movs r1, #1\n"
"str r0, [sp]\n"
"mov r0, r5\n"
".inst.w 0xf7fefe8e\n"
"mov sb, fp\n"
"mov.w r8, #1\n"
"ldr r0, [sp, #0xc]\n"
".inst.n 0x1e40\n"
"uxtb r0, r0\n"
"str r0, [sp, #0xc]\n"
"ldr r0, [sp, #0xc]\n"
"cmp r0, #0\n"
"bgt.n .-0x56\n"
"add.w r0, r6, r4, lsl #1\n"
"uxth r6, r0\n"
"ldr r0, [sp, #0x10]\n"
".inst.n 0x1c80\n"
"str r0, [sp, #0x10]");
}


/* 0x0009f32e FUN_0009f32e */
__attribute__((naked, target("thumb"))) void FUN_0009f32e(void) {
__asm__(
".inst.n 0x45b8\n"
"bhs.n .+0xe\n"
"ldrb r0, [r4], #1\n"
"str r0, [sp, #0xc]\n"
"ldrb sb, [r4], #1\n"
"b.n .+0xe\n"
"movs r0, #0\n"
"str r0, [sp, #0xc]\n"
"mov.w sb, #0xff\n"
"movs r0, #1\n"
"str r0, [sp, #0x10]\n"
"cmp.w sl, #0xff\n"
"bne.n .+0x4\n"
"mov sl, sb\n"
".inst.n 0x45ca\n"
"bne.n .+0xc\n"
"ldr r0, [sp, #0xc]\n"
"add r0, fp\n"
"uxth.w fp, r0\n"
"b.n .+0x22\n"
"mov r0, sl\n"
"ldr r1, [sp, #0x50]\n"
".inst.w 0xf7fff8cd\n"
"str r0, [sp, #8]\n"
"add r0, sp, #0x18\n"
"add r3, sp, #4\n"
"str r0, [sp]\n"
"mov r1, fp\n"
"ldr r2, [sp, #0x28]\n"
"ldr r0, [sp, #8]\n"
".inst.w 0xf7fefe28\n"
"mov sl, sb\n"
"ldr.w fp, [sp, #0xc]\n"
"add.w r8, r8, #2");
}


/* 0x000a1396 FUN_000a1396 */
__attribute__((naked, target("thumb"))) void FUN_000a1396(void) {
__asm__(
"ldr r0, [r1]\n"
"cmp r0, #1\n"
"bne.n .+0xa\n"
"movs r0, #2\n"
"ldr r3, [pc, #0x174]\n"
"strh r0, [r3, #2]\n"
"b.n .+0x60\n"
"ldr r0, [r1]\n"
"cmp r0, #2\n"
"bne.n .+0xa\n"
"movs r0, #3\n"
"ldr r3, [pc, #0x164]\n"
"strh r0, [r3, #2]\n"
"b.n .+0x52\n"
"ldr r0, [r1]\n"
"cmp r0, #3\n"
"bne.n .+0xa\n"
"movs r0, #4\n"
"ldr r3, [pc, #0x158]\n"
"strh r0, [r3, #2]\n"
"b.n .+0x44\n"
"ldr r0, [r1]\n"
"cmp r0, #4\n"
"bne.n .+0xe\n"
"movs r0, #0\n"
"ldr r3, [pc, #0x148]\n"
"strh r0, [r3]\n"
"movs r0, #5\n"
"strh r0, [r3, #2]\n"
"b.n .+0x32\n"
"ldr r0, [r1]\n"
"cmp r0, #5\n"
"bne.n .+0xa\n"
"movs r0, #6\n"
"ldr r3, [pc, #0x138]\n"
"strh r0, [r3, #2]\n"
"b.n .+0x24\n"
"ldr r0, [r1]\n"
"cmp r0, #6\n"
"bne.n .+0xa\n"
"movs r0, #7\n"
"ldr r3, [pc, #0x128]\n"
"strh r0, [r3, #2]\n"
"b.n .+0x16\n"
"ldr r0, [r1]\n"
"cmp r0, #7\n"
"bne.n .+0xa\n"
"movs r0, #8\n"
"ldr r3, [pc, #0x11c]\n"
"strh r0, [r3, #2]\n"
"b.n .+0x8\n"
"movs r0, #0xe\n"
"ldr r3, [pc, #0x114]\n"
"strh r0, [r3, #2]\n"
"nop");
}


/* 0x000a26ac FUN_000a26ac */
__attribute__((naked, target("thumb"))) void FUN_000a26ac(void) {
__asm__(
".inst.w 0xed800b06\n"
".inst.w 0xed1f0b04\n"
".inst.w 0xed800b08\n"
".inst.w 0xed1f0b06\n"
".inst.w 0xed800b0a\n"
".inst.w 0xed1f0b08\n"
".inst.w 0xed800b12\n"
".inst.w 0xed9f0afe\n"
".inst.w 0xed800a0c\n"
".inst.w 0xed9f0afc\n"
".inst.w 0xed800a0d\n"
"movs r0, #0\n"
"ldr r1, [pc, #0x3ec]\n"
"strb.w r0, [r1, #0x3d]\n"
"strb.w r0, [r1, #0x3e]\n"
"movs r0, #1\n"
"strb.w r0, [r1, #0x3c]\n"
".inst.w 0xed1f0b12\n"
"mov r0, r1\n"
".inst.w 0xed800b1c\n"
".inst.w 0xed1f0b15\n"
".inst.w 0xed800b1e\n"
".inst.w 0xed1f0b17\n"
".inst.w 0xed800b20\n"
"ldrb r0, [r4, #0x16]\n"
"cmp r0, #1\n"
"beq.n .+0x8\n"
"ldrb r0, [r4, #0x16]\n"
"cmp r0, #0xa\n"
"ble.n .+0xa\n"
"movs r0, #0xe\n"
"ldr r1, [pc, #0x3b4]\n"
"strb.w r0, [r1, #0x43]\n"
"movs r0, #3\n"
"ldr r1, [pc, #0x3ac]\n"
"b.n .+0x4\n"
"b.n .+0xe\n"
"strb.w r0, [r1, #0x8d]\n"
"movs r0, #0\n"
"strb.w r0, [r1, #0x8e]\n"
"b.n .+0x362\n"
"movs r0, #1\n"
"ldr r1, [pc, #0x39c]\n"
"strb r0, [r1]\n"
"ldrb r0, [r4, #0x1a]\n"
"ldr r1, [pc, #0x390]\n"
"strb.w r0, [r1, #0x3f]\n"
"movs r2, #8\n"
"add.w r1, r4, #0x1c\n"
"ldr r0, [pc, #0x384]\n"
"adds r0, #0x18\n"
".inst.w 0xf7fffd4e\n"
"movs r2, #8\n"
"add.w r1, r4, #0x24\n"
"ldr r0, [pc, #0x378]\n"
"adds r0, #0x20\n"
".inst.w 0xf7fffd47\n"
"movs r2, #8\n"
"add.w r1, r4, #0x2c\n"
"ldr r0, [pc, #0x368]\n"
"adds r0, #0x28\n"
".inst.w 0xf7fffd40\n"
"movs r2, #8\n"
"add.w r1, r4, #0x34\n"
"ldr r0, [pc, #0x35c]\n"
"adds r0, #0x48\n"
".inst.w 0xf7fffd39\n"
"movs r2, #4\n"
"add.w r1, r4, #0x3c\n"
"ldr r0, [pc, #0x34c]\n"
"adds r0, #0x30\n"
".inst.w 0xf7fffd32\n"
"movs r2, #4\n"
"add.w r1, r4, #0x40\n"
"ldr r0, [pc, #0x340]\n"
"adds r0, #0x34\n"
".inst.w 0xf7fffd2b\n"
"ldrb r0, [r4, #0x18]\n"
"ldr r1, [pc, #0x334]\n"
"strb.w r0, [r1, #0x3d]\n"
"ldrb r0, [r4, #0x19]\n"
"strb.w r0, [r1, #0x3e]\n"
"ldrb r0, [r4, #0x17]\n"
"strb.w r0, [r1, #0x3c]\n"
"movs r2, #4\n"
"add.w r1, r4, #0x5d\n"
"add r0, sp, #8\n"
".inst.w 0xf7fffd1b\n"
"ldr r0, [sp, #8]\n"
"bl .+0x32814\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb09a40\n"
".inst.w 0xeef09a60\n"
".inst.w 0xed1f0b4a\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b19\n"
"bl .+0x53664\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb08a40\n"
".inst.w 0xeef08a60\n"
".inst.w 0xec510b18\n"
"bl .+0x533fc\n"
"ldr r1, [pc, #0x2e0]\n"
"str r0, [r1, #0x5c]\n"
"movs r2, #4\n"
"add.w r1, r4, #0x59\n"
"add r0, sp, #8\n"
".inst.w 0xf7fffcf8\n"
"ldr r0, [sp, #8]\n"
"bl .+0x327ce\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb09a40\n"
".inst.w 0xeef09a60\n"
".inst.w 0xed1f0b5b\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b19\n"
"bl .+0x5361e\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb08a40\n"
".inst.w 0xeef08a60\n"
".inst.w 0xec510b18\n"
"bl .+0x533b6\n"
"ldr r1, [pc, #0x29c]\n"
"str r0, [r1, #0x60]\n"
"movs r2, #4\n"
"add.w r1, r4, #0x4d\n"
"add r0, sp, #8\n"
".inst.w 0xf7fffcd5\n"
"ldr r0, [sp, #8]\n"
"bl .+0x32788\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb09a40\n"
".inst.w 0xeef09a60\n"
".inst.w 0xed1f0b6d\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b19\n"
"bl .+0x535d8\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb08a40\n"
".inst.w 0xeef08a60\n"
".inst.w 0xec510b18\n"
"bl .+0x53370\n"
"ldr r1, [pc, #0x254]\n"
"str r0, [r1, #0x64]\n"
"movs r2, #4\n"
"add.w r1, r4, #0x51\n"
"add r0, sp, #8\n"
".inst.w 0xf7fffcb2\n"
"ldr r0, [sp, #8]\n"
"bl .+0x32742\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb09a40\n"
".inst.w 0xeef09a60\n"
".inst.w 0xed1f0b7e\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b19\n"
"bl .+0x53592\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb08a40\n"
".inst.w 0xeef08a60\n"
".inst.w 0xec510b18\n"
"bl .+0x5332a\n"
"ldr r1, [pc, #0x210]\n"
"str r0, [r1, #0x68]\n"
"movs r2, #8\n"
"add.w r1, r4, #0x61\n"
"ldr r0, [pc, #0x204]\n"
"adds r0, #0x70\n"
".inst.w 0xf7fffc8e\n"
"movs r2, #8\n"
"add.w r1, r4, #0x69\n"
"ldr r0, [pc, #0x1f8]\n"
"adds r0, #0x78\n"
".inst.w 0xf7fffc87\n"
"movs r2, #8\n"
"add.w r1, r4, #0x71\n"
"ldr r0, [pc, #0x1e8]\n"
"adds r0, #0x80\n"
".inst.w 0xf7fffc80\n"
"movs r2, #4\n"
"add.w r1, r4, #0x81\n"
"add r0, sp, #8\n"
".inst.w 0xf7fffc7a\n"
".inst.w 0xed9d0a02\n"
".inst.w 0xeeb50ac0\n"
".inst.w 0xeef1fa10\n"
"bhs.n .+0x10\n"
".inst.w 0xed9d0a02\n"
".inst.w 0xeddf0a73\n"
".inst.w 0xee300a20\n"
"b.n .+0x6\n"
".inst.w 0xed9d0a02\n"
"ldr r0, [pc, #0x1b4]\n"
".inst.w 0xed800a22\n"
"movs r2, #4\n"
"add.w r1, r4, #0x44\n"
"add r0, sp, #8\n"
".inst.w 0xf7fffc61\n"
".inst.w 0xed9d0a02\n"
".inst.w 0xeeb50ac0\n"
".inst.w 0xeef1fa10\n"
"bhs.n .+0x6\n"
"movs r0, #1\n"
"b.n .+0x4\n"
"movs r0, #0\n"
".inst.w 0xee000a10\n"
".inst.w 0xeeb80ac0\n"
".inst.w 0xeeb50ac0\n"
".inst.w 0xeef1fa10\n"
"beq.n .+0x46\n"
"ldr r0, [sp, #8]\n"
"bl .+0x3267a\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb0aa40\n"
".inst.w 0xeef0aa60\n"
".inst.w 0xed9f0b5e\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b1a\n"
"bl .+0x532da\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb09a40\n"
".inst.w 0xeef09a60\n"
".inst.w 0xed1f0bb7\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b19\n"
"bl .+0x534ae\n"
".inst.w 0xec410b10\n"
"b.n .+0x28\n"
"ldr r0, [sp, #8]\n"
"bl .+0x32636\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb09a40\n"
".inst.w 0xeef09a60\n"
".inst.w 0xed1f0bc1\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b19\n"
"bl .+0x53486\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb08a40\n"
".inst.w 0xeef08a60\n"
".inst.w 0xec510b18\n"
"bl .+0x5321e\n"
"ldr r1, [pc, #0x104]\n"
"str r0, [r1, #0x38]\n"
"movs r2, #4\n"
"add.w r1, r4, #0x49\n"
"add r0, sp, #8\n"
".inst.w 0xf7fffc09\n"
".inst.w 0xed9d0a02\n"
".inst.w 0xeeb50ac0\n"
".inst.w 0xeef1fa10\n"
"bhs.n .+0x6\n"
"movs r0, #1\n"
"b.n .+0x4\n"
"movs r0, #0\n"
".inst.w 0xee000a10\n"
".inst.w 0xeeb80ac0\n"
".inst.w 0xeeb50ac0\n"
".inst.w 0xeef1fa10\n"
"beq.n .+0x46\n"
"ldr r0, [sp, #8]\n"
"bl .+0x325ca\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb0aa40\n"
".inst.w 0xeef0aa60\n"
".inst.w 0xed9f0b32\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b1a\n"
"bl .+0x5322a\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb09a40\n"
".inst.w 0xeef09a60\n"
".inst.w 0xed1f0be3\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b19\n"
"bl .+0x533fe\n"
".inst.w 0xec410b10\n"
"b.n .+0x28\n"
"ldr r0, [sp, #8]\n"
"bl .+0x32586\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb09a40\n"
".inst.w 0xeef09a60\n"
".inst.w 0xed1f0bed\n"
".inst.w 0xec532b10\n"
".inst.w 0xec510b19\n"
"bl .+0x533d6\n"
".inst.w 0xec410b10\n"
".inst.w 0xeeb08a40\n"
".inst.w 0xeef08a60\n"
".inst.w 0xec510b18\n"
"bl .+0x5316e\n"
"ldr r1, [pc, #0x54]\n"
"str r0, [r1, #0x54]\n"
"cmp r6, #2\n"
"blt.n .+0x14\n"
"ldrb.w r7, [r4, #0x9f]\n"
"and r0, r7, #0xf\n"
"strb.w r0, [r1, #0x8d]\n"
"lsrs r0, r7, #4\n"
"strb.w r0, [r1, #0x8e]\n"
"ldr r1, [pc, #0x38]\n"
"ldrb.w r1, [r1, #0x3c]\n"
"cmp r1, #1\n"
"bne.n .+0x6\n"
"movs r1, #0xa\n"
"b.n .+0x4\n"
"movs r1, #0x1e\n"
"mov r0, r1\n"
"bl .+0x43070\n"
"movs r2, #4\n"
"add.w r1, r4, #0x85\n"
"ldr r0, [pc, #0x30]\n"
".inst.w 0xf7fffb9b\n"
"movs r2, #4\n"
"add.w r1, r4, #0x89\n"
"ldr r0, [pc, #0x24]\n"
".inst.n 0x1d00\n"
".inst.w 0xf7fffb94\n"
"movs r2, #4\n"
"add.w r1, r4, #0x8d\n"
"b.n .+0x1e\n"
"movs r0, r0\n"
"movs r0, r0\n"
"ldrb r0, [r7, #0x13]\n"
"strb r5, [r3, #5]\n"
"rsbs.w r0, ip, #0x16a\n"
"movs r0, r0\n"
"bics r4, r6\n"
"cmp r5, #0x18\n"
"strb r4, [r0, r1]\n"
"movs r1, #0xfb\n"
"ands r1, r3\n"
"ldrb r0, [r2, #0x16]\n"
"strb r5, [r3, #5]\n"
"ldr r0, [pc, #0x3f8]\n"
".inst.w 0xf7fffb7f\n"
"ldrb.w r0, [r4, #0x91]\n"
"ldr r1, [pc, #0x3f4]\n"
"strb r0, [r1]\n"
"cmp r6, #1\n"
"blt.n .+0x2c\n"
"movs r2, #4\n"
"add.w r1, r4, #0x93\n"
"ldr r0, [pc, #0x3e0]\n"
".inst.n 0x1d00\n"
".inst.w 0xf7fffb72\n"
"movs r2, #4\n"
"add.w r1, r4, #0x97\n"
"ldr r0, [pc, #0x3d4]\n"
"adds r0, #8\n"
".inst.w 0xf7fffb6b\n"
"movs r2, #4\n"
"add.w r1, r4, #0x9b\n"
"ldr r0, [pc, #0x3c4]\n"
"adds r0, #0xc\n"
".inst.w 0xf7fffb64\n"
"ldr r0, [pc, #0x3c4]\n"
"ldr r0, [r0]\n"
"cbz r0, .+0x1e");
}


/* 0x000a462e FUN_000a462e */
__attribute__((naked, target("thumb"))) void FUN_000a462e(void) {
__asm__(
"nop\n"
"nop\n"
"nop\n"
"add r0, sp, #0xc\n"
".inst.w 0xf7f5f9af\n"
"bl .+0x19cd2\n"
"mov r5, r0\n"
"cbnz r5, .+0x8");
}


/* 0x000a470e FUN_000a470e */
__attribute__((naked, target("thumb"))) void FUN_000a470e(void) {
__asm__(
"mov r1, r0\n"
"ldr r0, [pc, #0x12c]\n"
"cmp r1, #6\n"
"bge.n .+0x8\n"
"ldr r2, [pc, #0x12c]\n"
"ldrsh.w r0, [r2, r1, lsl #1]\n"
"bx lr");
}


/* 0x000a6004 FUN_000a6004 */
__attribute__((naked, target("thumb"))) void FUN_000a6004(void) {
__asm__(
"strh.w r6, [sp, #2]\n"
"strh.w r5, [sp]\n"
"movs r4, #0\n"
"b.n .+0x58\n"
"add.w r0, r4, r4, lsl #1\n"
"ldr r1, [pc, #0x394]\n"
"ldrh.w r0, [r1, r0, lsl #1]\n"
"ldrh.w r1, [sp]\n"
"cmp r0, r1\n"
"bne.n .+0x42\n"
"add.w r0, r4, r4, lsl #1\n"
"ldr r1, [pc, #0x384]\n"
"add.w r0, r1, r0, lsl #1\n"
"ldrh r0, [r0, #2]\n"
"ldrh.w r1, [sp, #2]\n"
"cmp r0, r1\n"
"bne.n .+0x2e\n"
"add.w r0, r4, r4, lsl #1\n"
"ldr r1, [pc, #0x370]\n"
"add.w r0, r1, r0, lsl #1\n"
"ldrb r0, [r0, #4]\n"
"ldrb.w r1, [sp, #4]\n"
"cmp r0, r1\n"
"bne.n .+0x1a\n"
"add.w r0, r4, r4, lsl #1\n"
"ldr r1, [pc, #0x35c]\n"
"add.w r0, r1, r0, lsl #1\n"
"ldrb r0, [r0, #5]\n"
"ldrb.w r1, [sp, #5]\n"
"cmp r0, r1\n"
"bne.n .+0x6\n"
"pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}\n"
".inst.n 0x1c60\n"
"uxth r4, r0\n"
"ldr r0, [pc, #0x344]\n"
"ldrb.w r0, [r0, #0xf0]\n"
"cmp r0, r4\n"
"bgt.n .-0x5e\n"
"movs r0, #4\n"
"bl .+0x16a2\n"
"uxth.w sb, r0\n"
"ldr r0, [pc, #0x330]\n"
"ldrb.w r0, [r0, #0xf0]\n"
"cmp r0, #0x28\n"
"bge.n .+0x3c\n"
".inst.w 0xf7edfe18\n"
"ldr r2, [pc, #0x320]\n"
"ldrb.w r3, [r2, #0xf0]\n"
"adds r2, #0xf8\n"
"add.w r2, r2, r3, lsl #3\n"
"stm r2!, {r0, r1}\n"
"ldr r0, [pc, #0x314]\n"
"ldrb.w r0, [r0, #0xf0]\n"
"add.w r0, r0, r0, lsl #1\n"
"ldr r1, [pc, #0x308]\n"
"add.w r0, r1, r0, lsl #1\n"
"ldr r1, [sp]\n"
"str r1, [r0]\n"
"ldrh.w r1, [sp, #4]\n"
"strh r1, [r0, #4]\n"
"ldr r0, [pc, #0x2f8]\n"
"ldrb.w r0, [r0, #0xf0]\n"
".inst.n 0x1c40\n"
"ldr r1, [pc, #0x2f0]\n"
"strb.w r0, [r1, #0xf0]\n"
"mov r0, sb\n"
"bl .+0x169a\n"
"nop\n"
"b.n .-0x68");
}


/* 0x000a64b4 FUN_000a64b4 */
__attribute__((naked, target("thumb"))) void FUN_000a64b4(void) {
struct cfg { volatile uint8_t m; volatile uint8_t p; volatile uint16_t b; volatile uint16_t c; volatile uint16_t d; };
PIN("r0", 0);
struct cfg *c = (struct cfg *)POOL("r3", "ldr r3, [pc, #0x30]");
EPILOGUE("strh r0, [r3, #4]; strh r0, [r3, #2]");
POOL("r0", "ldr r0, [pc, #0x38]");
POOL("r0", "ldrb r0, [r0, #0xf0]");
EPILOGUE("strh r0, [r3, #6]");
PIN("r0", 2);
EPILOGUE("strb r0, [r3]");
RET(~0u);
EPILOGUE("bx lr");
}


/* 0x000a7656 FUN_000a7656 */
__attribute__((naked, target("thumb"))) void FUN_000a7656(void) {
__asm__(
"nop\n"
"nop\n"
"nop\n"
"nop\n"
"nop\n"
"msr basepri, r4\n"
"isb sy\n"
"nop\n"
"nop\n"
"nop\n"
"nop\n"
"nop\n"
"b.n .+0x22");
}


/* 0x000a7c32 FUN_000a7c32 */
__attribute__((naked, target("thumb"))) void FUN_000a7c32(void) {
__asm__(
"mov.w r0, #-1\n"
"addw sp, sp, #0x48c\n"
"pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
"ldr r0, [pc, #0x3f8]\n"
".inst.w 0xf7ffff14\n"
"cbz r4, .+0x8");
}


/* 0x000a8068 FUN_000a8068 */
__attribute__((naked, target("thumb"))) void FUN_000a8068(void) {
__asm__(
"mov r1, r5\n"
"add r0, sp, #0x40\n"
"bl .+0x407c\n"
"add r0, sp, #0x40\n"
"bl .+0x413a\n"
"str r0, [sp, #0x34]\n"
"ldr r0, [sp, #0x34]\n"
"cbnz r0, .+0xc");
}


/* 0x000a8bd6 FUN_000a8bd6 */
__attribute__((naked, target("thumb"))) void FUN_000a8bd6(void) {
__asm__(
"bx lr\n"
"movs r0, #0\n"
"b.n .-0x4\n"
"ldr r1, [pc, #0x1f0]\n"
"strb r0, [r1]\n"
"bx lr");
}


/* 0x000a996c FUN_000a996c */
__attribute__((naked, target("thumb"))) void FUN_000a996c(void) {
__asm__(
"ldr r1, [pc, #0x2ac]\n"
"add.w r0, r1, r4, lsl #4\n"
"movs r1, #1\n"
".inst.w 0xf7ffff13\n"
"movs r0, #1\n"
"ldr r1, [pc, #0x2a0]\n"
"add.w r1, r1, r4, lsl #4\n"
"str r0, [r1, #8]\n"
"ldr r0, [pc, #0x298]\n"
"add.w r0, r0, r4, lsl #4\n"
"str r0, [sp, #4]\n"
"movs r0, #0\n"
"str r0, [sp]\n"
"add.w r0, r4, r4, lsl #3\n"
"add.w r0, r0, r4, lsl #4\n"
"mov.w r1, #0x3e8\n"
"add.w r3, r1, r0, lsl #2\n"
"ldr r2, [sp, #4]\n"
"mov r1, r2\n"
"subw r0, pc, #0x51\n"
".inst.w 0xf7c7fd43\n"
".inst.n 0x1c64");
}


/* 0x000aa9e2 FUN_000aa9e2 */
__attribute__((naked, target("thumb"))) void FUN_000aa9e2(void) {
__asm__(
"ldr r0, [pc, #0xd0]\n"
"ldr.w r5, [r0, r4, lsl #2]\n"
"cmp r7, r5\n"
"bhi.n .+0x44\n"
".inst.n 0x1c70\n"
"beq.n .+0x6\n"
"cmp r6, r5\n"
"blo.n .+0x3c\n"
"ldr r0, [pc, #0xc0]\n"
"subs r0, #0x34\n"
"ldr.w r8, [r0, r4, lsl #2]\n"
"b.n .+0x22\n"
"sub.w fp, r8, #4\n"
"ldr.w r8, [r8]\n"
"mov r0, fp\n"
".inst.w 0xf7aaff71\n"
"ldr r0, [pc, #0x84]\n"
"ldr.w r1, [r0, #0x15c]\n"
"add.w r0, r5, #0xc\n"
"subs r0, r1, r0\n"
"ldr r1, [pc, #0x78]\n"
"str.w r0, [r1, #0x15c]\n"
"cmp.w r8, #0\n"
"bne.n .-0x24\n"
"movs r1, #0\n"
"ldr r0, [pc, #0x90]\n"
"subs r0, #0x34\n"
"str.w r1, [r0, r4, lsl #2]\n"
".inst.n 0x1c64");
}


/* 0x000aaa38 FUN_000aaa38 */
__attribute__((naked, target("thumb"))) void FUN_000aaa38(void) {
__asm__(
"ldr r0, [pc, #0x80]\n"
"ldr.w r5, [r0, r4, lsl #2]\n"
"cmp r7, r5\n"
"bhi.n .+0x42\n"
".inst.n 0x1c70\n"
"beq.n .+0x6\n"
"cmp r6, r5\n"
"blo.n .+0x3a\n"
"ldr r0, [pc, #0x6c]\n"
"subs r0, #0x14\n"
"ldr.w sb, [r0, r4, lsl #2]\n"
"b.n .+0x20\n"
"mov sl, sb\n"
"ldr.w sb, [sb]\n"
"mov r0, sl\n"
".inst.w 0xf7aaff47\n"
"ldr r0, [pc, #0x30]\n"
"ldr.w r1, [r0, #0x15c]\n"
"add.w r0, r5, #8\n"
"subs r0, r1, r0\n"
"ldr r1, [pc, #0x24]\n"
"str.w r0, [r1, #0x15c]\n"
"cmp.w sb, #0\n"
"bne.n .-0x22\n"
"movs r1, #0\n"
"ldr r0, [pc, #0x3c]\n"
"subs r0, #0x14\n"
"str.w r1, [r0, r4, lsl #2]\n"
".inst.n 0x1c64\n"
"cmp r4, #5\n"
"blt.n .-0x4e\n"
"ldr r0, [sp]\n"
".inst.w 0xf7feff12\n"
"movs r0, #0\n"
"pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
"strb r0, [r3, #0xf]\n"
"strb r6, [r3, #5]\n"
"str r4, [r6, #0x64]\n"
"strb r4, [r0, #0x15]\n"
"ldr r0, [r6, #0x44]\n"
"str r1, [r5, #0x34]\n"
"strb r1, [r4, #0x11]\n"
"strh r5, [r4, r5]\n"
"str r0, [r5, #0x14]\n"
"str r2, [r6, #0x54]\n"
"rsbs r4, r4, #0\n"
"str r5, [r6, #0x64]\n"
"str r6, [r4, #0x54]\n"
"lsls r2, r6, #1\n"
"ldr r5, [sp, #0x2d0]\n"
"lsrs r2, r2, #0x20\n"
"ldr r6, [sp, #0xf0]\n"
"lsrs r2, r2, #0x20\n"
"strb r4, [r5, #0x14]\n"
"strb r6, [r3, #5]\n"
"ldr r6, [sp, #0x170]\n"
"lsrs r2, r2, #0x20");
}


/* 0x000aad22 FUN_000aad22 */
__attribute__((naked, target("thumb"))) void FUN_000aad22(void) {
__asm__(
"ldr r0, [pc, #0x218]\n"
"ldr r0, [r0]\n"
"ldr r0, [r0]\n"
"ldr r1, [r0, #4]\n"
"ldr r0, [pc, #0x210]\n"
"ldr r0, [r0]\n"
"blx r1");
}


/* 0x000aad54 FUN_000aad54 */
__attribute__((naked, target("thumb"))) void FUN_000aad54(void) {
__asm__(
"ldr r0, [pc, #0x1ec]\n"
"ldr r0, [r0]\n"
"ldr r0, [r0]\n"
"ldr r1, [r0, #8]\n"
"ldr r0, [pc, #0x1e4]\n"
"ldr r0, [r0]\n"
"blx r1");
}


/* 0x000aaeac FUN_000aaeac */
__attribute__((naked, target("thumb"))) void FUN_000aaeac(void) {
__asm__(
"ldr r0, [pc, #0xd4]\n"
"ldr r0, [r0]\n"
"ldr r0, [r0]\n"
"ldr r1, [r0, #4]\n"
"ldr r0, [pc, #0xcc]\n"
"ldr r0, [r0]\n"
"blx r1");
}


/* 0x000ab198 FUN_000ab198 */
__attribute__((naked, target("thumb"))) void FUN_000ab198(void) {
__asm__(
"cmp r4, #8\n"
"bhs.n .+0x12\n"
"rsb r0, r4, r4, lsl #3\n"
"add.w r0, r0, r0, lsl #1\n"
"ldr r1, [pc, #0x268]\n"
"add.w r0, r1, r0, lsl #3\n"
"pop {r4, pc}\n"
"bkpt #1");
}


/* 0x000ab1ea FUN_000ab1ea */
__attribute__((naked, target("thumb"))) void FUN_000ab1ea(void) {
__asm__(
"cmp r4, #4\n"
"bhs.n .+0x10\n"
"movw r0, #0x233\n"
"muls r0, r4, r0\n"
"ldr r1, [pc, #0x1a0]\n"
"add.w r0, r1, r0, lsl #6\n"
"pop {r4, pc}\n"
"bkpt #1");
}


/* 0x000ababc FUN_000ababc */
__attribute__((naked, target("thumb"))) void FUN_000ababc(uint32_t a, uint32_t b, uint32_t c, uint32_t d) {
PIN("r1", a << d);
EPILOGUE("mov.w r0, #0; bx lr");
}


/* 0x000abc92 FUN_000abc92 */
__attribute__((naked, target("thumb"))) void FUN_000abc92(void) {
__asm__(
"pop.w {r4, r5, r6, r7, r8, pc}\n"
"movs r6, #0\n"
"b.n .+0x26\n"
"mov r0, r6\n"
".inst.w 0xf7ffff14\n"
"and.w r2, r0, r4\n"
"and.w r0, r1, r5\n"
"mov.w ip, #0\n"
"eor.w r2, r2, ip\n"
"eor.w r0, r0, ip\n"
"orrs r2, r0\n"
"beq.n .+0x6\n"
"mov r0, r6\n"
"b.n .-0x28\n"
".inst.n 0x1c76\n"
"cmp r6, #0x40\n"
"blt.n .-0x26\n"
"mov.w r0, #-1\n"
"b.n .-0x34");
}


/* 0x000ac8d4 FUN_000ac8d4 */
__attribute__((naked, target("thumb"))) void FUN_000ac8d4(void) {
__asm__(
"tst.w r7, #7\n"
"beq.n .+0x8\n"
"mov.w r8, #1\n"
"b.n .+0xa6\n"
"ldr r0, [r6, #4]\n"
"cmp r0, r4\n"
"bhi.n .+0xc\n"
"ldrd r0, r1, [r6, #4]\n"
"add r0, r1\n"
".inst.n 0x4548\n"
"bhs.n .+0x22\n"
"ldr r0, [r6, #0xc]\n"
"cmp r0, r4\n"
"bhi.n .+0xc\n"
"ldrd r0, r1, [r6, #0xc]\n"
"add r0, r1\n"
".inst.n 0x4548\n"
"bhs.n .+0x8\n"
"mov.w r8, #2\n"
"b.n .+0x80\n"
"ldr r0, [r6, #0xc]\n"
"subs r0, r4, r0\n"
"add.w r4, r0, #0x800000\n"
"b.n .+0x6\n"
"ldr r0, [r6, #4]\n"
"subs r4, r4, r0\n"
"cmp.w r8, #0\n"
"bne.n .+0x6a\n"
"b.n .+0x62\n"
"movs r0, #7\n"
"strb.w r0, [sp]\n"
"lsrs r0, r4, #0x10\n"
"strb.w r0, [sp, #1]\n"
"lsrs r0, r4, #8\n"
"strb.w r0, [sp, #2]\n"
"uxtb r0, r4\n"
"strb.w r0, [sp, #3]\n"
"ldrb r0, [r5, #3]\n"
"strb.w r0, [sp, #4]\n"
"ldrb r0, [r5, #2]\n"
"strb.w r0, [sp, #5]\n"
"ldrb r0, [r5, #1]\n"
"strb.w r0, [sp, #6]\n"
"ldrb r0, [r5]\n"
"strb.w r0, [sp, #7]\n"
"ldrb r0, [r5, #7]\n"
"strb.w r0, [sp, #8]\n"
"ldrb r0, [r5, #6]\n"
"strb.w r0, [sp, #9]\n"
"ldrb r0, [r5, #5]\n"
"strb.w r0, [sp, #0xa]\n"
"ldrb r0, [r5, #4]\n"
"strb.w r0, [sp, #0xb]\n"
"mov r2, sp\n"
"movs r1, #0xb\n"
"mov r0, r6\n"
"blx sl\n"
"mov r8, r0\n"
"cmp.w r8, #0\n"
"beq.n .+0x4\n"
"b.n .+0xc\n"
"adds r4, #8\n"
"subs r7, #8\n"
"adds r5, #8\n"
"cmp r7, #0\n"
"bne.n .-0x62\n"
"nop\n"
"nop\n"
"mov r0, r8\n"
"pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\n"
"movs r0, r0");
}


/* 0x000add16 FUN_000add16 */
__attribute__((naked, target("thumb"))) void FUN_000add16(void) {
__asm__(
"ldr.w sb, [r6, #0x10]\n"
"movs r1, #1\n"
"ldr r0, [pc, #0x238]\n"
".inst.w 0xf7fbfd3e\n"
"ldr r0, [pc, #0x230]\n"
"ldr.w r7, [r0, #0x728]\n"
"cbz r7, .+0x16");
}


/* 0x000ae11c FUN_000ae11c */
__attribute__((naked, target("thumb"))) void FUN_000ae11c(void) {
__asm__(
"ldrb r3, [r0]\n"
"and r3, r3, #0x1f\n"
"strb r3, [r6]\n"
"cbnz r3, .+0x8");
}


/* 0x000aede6 FUN_000aede6 */
__attribute__((naked, target("thumb"))) void FUN_000aede6(void) {
__asm__(
"movs r0, #1\n"
"str.w r0, [r4, #0xa0]\n"
"ldr r1, [pc, #0x308]\n"
"adr r0, .+0x300\n"
".inst.w 0xf7f3f8ff\n"
"b.n .+0x30");
}


/* 0x000af150 FUN_000af150 */
__attribute__((naked, target("thumb"))) void FUN_000af150(void) {
__asm__(
"ldrh r7, [r0, #8]\n"
"cmp r7, r4\n"
"bne.n .+0x24\n"
"mov r2, r0\n"
"ldr r7, [r2, #0x70]\n"
"cmp r7, r5\n"
"bhi.n .+0x18\n"
"ldr r7, [r2, #0x70]\n"
"cmp r7, r5\n"
"bne.n .+0x16\n"
"ldr.w r7, [r6, #0x208]\n"
"ldr.w ip, [r2, #0x3c]\n"
"ldr.w ip, [ip, #0x208]\n"
".inst.n 0x4567\n"
"bhs.n .+0x6\n"
"str r1, [r0, #0x18]\n"
"b.n .+0xa\n"
"mov r3, r0\n"
"ldr r0, [r0]");
}


/* 0x000afc3c FUN_000afc3c */
__attribute__((naked, target("thumb"))) void FUN_000afc3c(void) {
__asm__(
"str r7, [r4, #0x40]\n"
"movs r1, #0x44\n"
"ldr r0, [sp, #0x38]\n"
"strh r0, [r1, r4]\n"
"ldrh.w r0, [r5, #0x232]\n"
"strh.w r0, [r4, #0xa4]\n"
"ldrd r1, r2, [sp, #0x3c]\n"
"ldr r0, [sp, #0x44]\n"
"strd sl, r1, [sp]\n"
"strd r0, r6, [sp, #0xc]\n"
"str r2, [sp, #8]\n"
"ldr r1, [pc, #0x280]\n"
"mov r3, sb\n"
"mov r2, r5\n"
"ldr.w r0, [r1, #0x808]\n"
"mov r1, r4\n"
"bl .+0x36a\n"
"mov r8, r0\n"
"mov r3, r6\n"
"mov r2, r8\n"
"mov r1, fp\n"
"mov r0, r4\n"
".inst.w 0xf7ffff3f\n"
"mov r8, r0\n"
"b.n .+0x8");
}


/* 0x000afcc6 FUN_000afcc6 */
__attribute__((naked, target("thumb"))) void FUN_000afcc6(void) {
__asm__(
"movs r0, #0\n"
"movs r1, #1\n"
"strd sl, r0, [sp, #0x10]\n"
"strd fp, r1, [sp, #4]\n"
"str r7, [sp, #0xc]\n"
"str r0, [sp]\n"
".inst.n 0x1e42\n"
"mov r1, r6\n"
"ldrd r3, r0, [sp, #0x1c]\n"
".inst.w 0xf7ffff88\n"
"mov r5, r0\n"
"cbnz r5, .+0x28");
}


/* 0x000afd14 FUN_000afd14 */
__attribute__((naked, target("thumb"))) void FUN_000afd14(void) {
__asm__(
"mov r2, r0\n"
"mov r3, r1\n"
"movs r1, #0\n"
"b.n .+0x10\n"
"ldr r0, [pc, #0x208]\n"
"ldrh.w r0, [r0, r1, lsl #1]\n"
"cmp r0, r2\n"
"bgt.n .+0x4\n"
"b.n .+0x8\n"
".inst.n 0x1c49\n"
"cmp r1, #0xa\n"
"blt.n .-0x10\n"
"nop\n"
"cbnz r3, .+0x14");
}


/* 0x000aff90 FUN_000aff90 */
__attribute__((naked, target("thumb"))) void FUN_000aff90(void) {
__asm__(
"cmp r1, #4\n"
"beq.n .+0x18\n"
"movs r0, #8\n"
"ldrb r4, [r3]\n"
"b.n .+0xc\n"
"sub.w ip, r0, #1\n"
"uxth.w r0, ip\n"
"asrs r4, r4, #1\n"
"cmp r4, #0\n"
"bne.n .-0xc\n"
"b.n .+0x4\n"
"movs r0, #0\n"
"cbz r2, .+0x1c");
}


/* 0x000b00b4 FUN_000b00b4 */
__attribute__((naked, target("thumb"))) void FUN_000b00b4(void) {
__asm__(
"movw r1, #0x21c1\n"
"ldr r0, [sp, #0x70]\n"
"tst r0, r1\n"
"beq.n .+0x50\n"
"ldr r0, [sp, #0x70]\n"
"tst.w r0, #1\n"
"beq.n .+0x1a\n"
"ldr r0, [pc, #0x254]\n"
"ldr.w r1, [r0, #0x788]\n"
"ldr.w r0, [r0, #0x78c]\n"
"cmp r1, r0\n"
"blt.n .+0x6\n"
"movs r0, #1\n"
"b.n .+0x4\n"
"movs r0, #0\n"
"str r0, [sp, #0x1c]\n"
"b.n .+0x18\n"
"ldr r0, [pc, #0x23c]\n"
"ldr.w r1, [r0, #0x784]\n"
"ldr.w r0, [r0, #0x77c]\n"
"cmp r1, r0\n"
"blt.n .+0x6\n"
"movs r0, #1\n"
"b.n .+0x4\n"
"movs r0, #0\n"
"str r0, [sp, #0x1c]\n"
"ldr r0, [sp, #0x1c]\n"
"cbz r0, .+0x16\n"
"ldr r0, [pc, #0x220]\n"
"ldr.w r0, [r0, #0xa38]\n"
".inst.n 0x1c40\n"
"ldr r1, [pc, #0x218]\n"
"str.w r0, [r1, #0xa38]\n"
"movs r0, #0xff\n"
"str r0, [sp, #0x18]\n"
"b.n .+0x58c\n"
"ldr r0, [sp, #0x64]\n"
"strh.w r0, [r6, #0xaa]\n"
"ldr r0, [sp, #0x64]\n"
"strh.w r0, [r6, #0xac]\n"
"ldr r0, [sp, #0x38]\n"
"str r0, [r6, #0xc]\n"
"ldr r0, [sp, #0x68]\n"
"str r0, [r6, #0x70]\n"
"ldr r0, [sp, #0x6c]\n"
"str r0, [r6, #0x74]\n"
"ldr r0, [sp, #0x70]\n"
"tst.w r0, #0x200\n"
"beq.n .+0x8\n"
"mov.w r0, #-1\n"
"str r0, [r6, #0x6c]\n"
"mov r7, r6\n"
"add.w sb, r6, #0x1c\n"
"mov r6, r7\n"
"ldr r0, [sp, #0x38]\n"
"str r0, [r7, #0xc]\n"
"ldr r0, [sp, #0x60]\n"
"str r0, [r7, #0x10]\n"
"ldr r0, [sp, #0x60]\n"
".inst.w 0xf7b0fabf\n"
"uxth.w fp, r0\n"
"ldr r0, [pc, #0x1d4]\n"
"ldr.w r1, [r0, fp, lsl #2]\n"
"ldr r0, [sp, #0x60]\n"
"cmp r1, r0\n"
"beq.n .+0x8\n"
"movs r0, #0xde\n"
"str r0, [sp, #0x18]\n"
"b.n .+0x53a\n"
"strh.w fp, [r7, #8]\n"
"b.n .+0x12\n"
"ldr r0, [r4, #0xc]\n"
"ldr r1, [sp, #0x38]\n"
"tst r0, r1\n"
"beq.n .+0x6\n"
"ldr r0, [r4, #0x14]\n"
"b.n .+0x4\n"
"ldr r0, [r4, #0x10]\n"
"mov r4, r0\n"
"ldrb r0, [r4, #0xa]\n"
"tst.w r0, #1\n"
"bne.n .-0x16\n"
"cbnz r4, .+0x14");
}


/* 0x000b0a56 FUN_000b0a56 */
__attribute__((naked, target("thumb"))) void FUN_000b0a56(void) {
__asm__(
"movs r1, #1\n"
"ldr r0, [pc, #0x200]\n"
".inst.w 0xf7f8fea0\n"
"mov r0, r7\n"
"ldr r1, [r6]\n"
".inst.w 0xf7feffd0\n"
"mov r4, r0\n"
"cbz r4, .+0x10");
}


/* 0x000b124a FUN_000b124a */
__attribute__((naked, target("thumb"))) void FUN_000b124a(void) {
__asm__(
"tst.w r4, #1\n"
"beq.n .+0xe\n"
"ldr r0, [pc, #0x44]\n"
"ldr r0, [r0]\n"
"ldr r1, [pc, #0x44]\n"
"eors r0, r1\n"
"ldr r1, [pc, #0x3c]\n"
"str r0, [r1]\n"
"ldr r0, [pc, #0x38]\n"
"ldr r0, [r0]\n"
"tst.w r0, #0x8000000\n"
"beq.n .+0x18\n"
"ldr r0, [pc, #0x30]\n"
"ldr r0, [r0]\n"
"lsls r0, r0, #1\n"
"ldr r1, [pc, #0x28]\n"
"str r0, [r1]\n"
"mov r0, r1\n"
"ldr r0, [r0]\n"
"orr r0, r0, #1\n"
"str r0, [r1]\n"
"b.n .+0xc\n"
"ldr r0, [pc, #0x18]\n"
"ldr r0, [r0]\n"
"lsls r0, r0, #1\n"
"ldr r1, [pc, #0x14]\n"
"str r0, [r1]\n"
"lsrs r4, r4, #1\n"
".inst.n 0x1c68\n"
"uxtb r5, r0");
}


/* 0x000b12b8 FUN_000b12b8 */
__attribute__((naked, target("thumb"))) void FUN_000b12b8(void) {
__asm__(
"add.w r0, r4, #0x118\n"
".inst.w 0xf7fbf9f1\n"
"cbnz r0, .+0x10");
}


/* 0x000b1988 FUN_000b1988 */
__attribute__((naked, target("thumb"))) void FUN_000b1988(void) {
__asm__(
"ldr r0, [pc, #0x384]\n"
"add.w r0, r0, r4, lsl #2\n"
"ldrh r0, [r0, #2]\n"
"add r0, r6\n"
"uxth r6, r0\n"
".inst.n 0x1c60\n"
"uxth r4, r0");
}


/* 0x000b22a0 FUN_000b22a0 */
__attribute__((naked, target("thumb"))) void FUN_000b22a0(void) {
__asm__(
"ldr r0, [r1]\n"
"cmp r0, #1\n"
"bne.n .+0xa\n"
"movs r0, #2\n"
"ldr r3, [pc, #0x70]\n"
"strb r0, [r3]\n"
"b.n .+0x40\n"
"ldr r0, [r1]\n"
"cmp r0, #2\n"
"bne.n .+0xa\n"
"movs r0, #4\n"
"ldr r3, [pc, #0x64]\n"
"strb r0, [r3]\n"
"b.n .+0x32\n"
"ldr r0, [r1]\n"
"cmp r0, #3\n"
"bne.n .+0xa\n"
"movs r0, #5\n"
"ldr r3, [pc, #0x54]\n"
"strb r0, [r3]\n"
"b.n .+0x24\n"
"ldr r0, [r1]\n"
"cmp r0, #4\n"
"bne.n .+0xa\n"
"movs r0, #6\n"
"ldr r3, [pc, #0x48]\n"
"strb r0, [r3]\n"
"b.n .+0x16\n"
"ldr r0, [r1]\n"
"cmp r0, #5\n"
"bne.n .+0xa\n"
"movs r0, #0xa\n"
"ldr r3, [pc, #0x38]\n"
"strb r0, [r3]\n"
"b.n .+0x8\n"
"movs r0, #1\n"
"ldr r3, [pc, #0x30]\n"
"strb r0, [r3]\n"
"b.n .+0x26\n"
"ldr r0, [r1]\n"
"cmp r0, #4\n"
"bne.n .+0x18\n"
"ldr r0, [r1, #4]\n"
"cmp r0, #1\n"
"bne.n .+0xa\n"
"movs r0, #9\n"
"ldr r3, [pc, #0x1c]\n"
"strb r0, [r3]\n"
"b.n .+0x10\n"
"movs r0, #1\n"
"ldr r3, [pc, #0x14]\n"
"strb r0, [r3]\n"
"b.n .+0x8\n"
"movs r0, #1\n"
"ldr r3, [pc, #0xc]\n"
"strb r0, [r3]\n"
"nop");
}


/* 0x000b2414 FUN_000b2414 */
__attribute__((naked, target("thumb"))) void FUN_000b2414(void) {
__asm__(
".inst.w 0xf767ffd9\n"
"add.w r8, r0, #0x88\n"
"mov r2, r8\n"
".inst.n 0xa1fb\n"
"add r0, sp, #0x204\n"
".inst.w 0xf7f9fead\n"
"mov r4, r0\n"
"ldr r1, [pc, #0x370]\n"
"ldr r1, [r5, r1]\n"
"ldr r3, [pc, #0x38c]\n"
"ldr.w r2, [r3, r1, lsl #2]\n"
"add r1, sp, #0x204\n"
"adds r0, r1, r4\n"
".inst.n 0xa1e2\n"
".inst.w 0xf7f9fea2\n"
"add r4, r0\n"
"mov r6, r5\n"
".inst.w 0xf767ffc3\n"
"add.w r8, r0, #0x150\n"
".inst.w 0xf767ffbf\n"
"add.w sb, r0, #0xcf\n"
"mov.w r0, #0x200\n"
"str r0, [sp]\n"
"ldr r0, [r6]\n"
"add r3, sp, #4\n"
"mov r2, r8\n"
"mov r1, sb\n"
"ldr.w ip, [r0, #0x38]\n"
"mov r0, r6\n"
"blx ip");
}


/* 0x000b259c FUN_000b259c */
__attribute__((naked, target("thumb"))) void FUN_000b259c(void) {
__asm__(
".inst.w 0xf767ff15\n"
"add.w fp, r0, #0xcf\n"
"mov r1, fp\n"
"add r0, sp, #0xe4\n"
".inst.w 0xf7f9fd9e\n"
".inst.w 0xf767ff0d\n"
"add.w fp, r0, #0x150\n"
"mov r1, fp\n"
"add r0, sp, #0x64\n"
".inst.w 0xf7f9fd96\n"
"ldrb.w r0, [sp, #0xe4]\n"
"cbnz r0, .+0xc");
}


/* 0x000b3084 FUN_000b3084 */
__attribute__((naked, target("thumb"))) void FUN_000b3084(void) {
__asm__(
"ldr r0, [pc, #0xf8]\n"
"ldrh r0, [r0]\n"
".inst.w 0xf7bcfb4b\n"
"movs r4, #0\n"
"nop\n"
"nop\n"
"ldr r0, [pc, #0xfc]\n"
"strb r5, [r0]\n"
"ldrb r0, [r0]\n"
"ldr r1, [pc, #0xf4]\n"
"strb r0, [r1]\n"
"cbz r7, .+0x3a");
}


/* 0x000b36f8 FUN_000b36f8 */
__attribute__((naked, target("thumb"))) void FUN_000b36f8(void) {
__asm__(
"movs r0, #0\n"
"str r0, [sp, #8]\n"
"ldrb.w r0, [r4, #0x30b]\n"
"str r0, [sp, #0x18]\n"
"ldrh.w r0, [r4, #0x2fe]\n"
"tst.w r0, #0x200\n"
"bne.n .+0xe\n"
"ldrh.w r0, [r4, #0x2fe]\n"
"orr r0, r0, #0x100\n"
"strh.w r0, [r4, #0x2fe]\n"
"ldr.w r1, [r4, #0x188]\n"
"ldr.w r0, [r4, #0x180]\n"
"cmp r0, r1\n"
"bne.n .+0xaa\n"
"ldr.w r0, [sb, #0x54]\n"
"cmp r0, #0\n"
"beq.n .+0xa2\n"
".inst.w 0xf7eefc8e\n"
"ldr r0, [pc, #0x3f8]\n"
"ldr r0, [r0]\n"
"str r0, [sp, #0xa0]\n"
".inst.w 0xf7eefc8b\n"
"ldr.w r1, [r4, #0x178]\n"
"ldr r0, [sp, #0xa0]\n"
"subs r0, r0, r1\n"
"str r0, [sp, #0x74]\n"
"ldr.w r1, [r4, #0x168]\n"
"ldr r0, [sp, #0x74]\n"
"cmp r1, r0\n"
"bhs.n .+0x80\n"
"ldr.w r0, [r4, #0x1b4]\n"
"str r0, [sp, #0x88]\n"
"movs r1, #2\n"
"mov r0, r4\n"
".inst.w 0xf7a3fc08\n"
"ldr.w r1, [r4, #0x1b4]\n"
"ldr r0, [sp, #0x88]\n"
"cmp r1, r0\n"
"bhs.n .+0x62\n"
"ldr r0, [sp, #0x88]\n"
"str r0, [sp, #0x70]\n"
"nop\n"
"ldr r0, [sp, #0x88]\n"
"lsrs r0, r0, #1\n"
"str r0, [sp, #0x88]\n"
"ldr.w r1, [r4, #0x168]\n"
"ldr r0, [sp, #0x74]\n"
"subs r0, r0, r1\n"
"str r0, [sp, #0x74]\n"
"ldr.w r1, [r4, #0x1b4]\n"
"ldr r0, [sp, #0x88]\n"
"cmp r1, r0\n"
"bhs.n .+0xc\n"
"ldr.w r1, [r4, #0x168]\n"
"ldr r0, [sp, #0x74]\n"
"cmp r1, r0\n"
"blo.n .-0x22\n"
"ldr.w r1, [r4, #0x1b4]\n"
"ldr r0, [sp, #0x88]\n"
"cmp r1, r0\n"
"bhs.n .+0x8\n"
"ldr r0, [sp, #0x88]\n"
"str.w r0, [r4, #0x1b4]\n"
"ldr r1, [pc, #0x38c]\n"
"ldr.w r0, [r4, #0x1b8]\n"
"cmp r0, r1\n"
"beq.n .+0x24\n"
"ldr r0, [sp, #0x70]\n"
"add.w r0, r0, r0, lsl #1\n"
"lsrs r0, r0, #2\n"
"str r0, [sp, #0x70]\n"
"ldr.w r1, [r4, #0x1b8]\n"
"ldr r0, [sp, #0x70]\n"
"cmp r1, r0\n"
"bhs.n .+0x10\n"
"ldr r0, [sp, #0x70]\n"
"str.w r0, [r4, #0x1b8]\n"
"b.n .+0x8\n"
"ldr r0, [pc, #0x368]\n"
"str.w r0, [r4, #0x1b8]\n"
"movs r0, #0\n"
"str r0, [sp, #0x6c]\n"
"ldr.w r0, [r4, #0x1b4]\n"
"str r0, [sp, #0x88]\n"
"movs r0, #0\n"
"str r0, [sp, #0x40]\n"
"nop\n"
"ldr r0, [sp, #0x6c]\n"
"cbnz r0, .+0x8");
}


/* 0x000b612e FUN_000b612e */
__attribute__((naked, target("thumb"))) void FUN_000b612e(void) {
__asm__(
"movs r0, #0x58\n"
".inst.w 0xf7f3fe84\n"
"str r0, [sp, #0x20]\n"
"ldr r0, [sp, #0x20]\n"
"cbnz r0, .+0x8");
}


/* 0x000b7068 FUN_000b7068 */
__attribute__((naked, target("thumb"))) void FUN_000b7068(void) {
__asm__(
"mov.w sl, #0\n"
"ldr.w r0, [r4, #0x120]\n"
"cbnz r0, .+0x66");
}


/* 0x000b7da4 FUN_000b7da4 */
__attribute__((naked, target("thumb"))) void FUN_000b7da4(void) {
__asm__(
"mov r4, sb\n"
"movs r7, #9\n"
"ldrb.w r0, [r5, #0x1b3]\n"
"cbz r0, .+0xc");
}


/* 0x000b84da FUN_000b84da */
__attribute__((naked, target("thumb"))) void FUN_000b84da(void) {
__asm__(
"ldrb.w sb, [r0, #0x100]\n"
"add.w sb, sb, #1\n"
"and r3, sb, #0xff\n"
"ldrb r5, [r1, r3]\n"
"ldrb.w sb, [r0, #0x101]\n"
"add sb, r5\n"
"and r4, sb, #0xff\n"
"ldrb r6, [r1, r4]\n"
"strb.w r3, [r0, #0x100]\n"
"strb.w r4, [r0, #0x101]\n"
"strb r5, [r1, r4]\n"
"strb r6, [r1, r3]\n"
"ldrb.w sb, [ip, r2]\n"
"add.w sl, r5, r6\n"
"and sl, sl, #0xff\n"
"ldrb.w sl, [r1, sl]\n"
"eor.w sb, sb, sl\n"
"strb.w sb, [r7, r2]\n"
".inst.n 0x1c52");
}


/* 0x000b8812 FUN_000b8812 */
__attribute__((naked, target("thumb"))) void FUN_000b8812(void) {
__asm__(
"ldr r0, [r4]\n"
"mov.w r2, #0x400\n"
"add r1, sp, #0xc\n"
"ldr r3, [r0, #0x2c]\n"
"mov r0, r4\n"
"blx r3");
}


/* 0x000b8e32 FUN_000b8e32 */
__attribute__((naked, target("thumb"))) void FUN_000b8e32(void) {
__asm__(
"cmp.w sl, #0\n"
"beq.n .+0x18\n"
"ldrh r4, [r7]\n"
"ldrh r0, [r7, #2]\n"
"add r4, r0\n"
"ldrh r0, [r7, #4]\n"
"add r4, r0\n"
"ldrh r0, [r7, #6]\n"
"add r4, r0\n"
"ldrh r0, [r7, #8]\n"
"add r4, r0\n"
"ldrh r0, [r7, #0xa]\n"
"add r4, r0\n"
"mov.w fp, #0\n"
"movs r6, #0\n"
"nop\n"
"ldr.w r5, [sb, #4]\n"
"cbnz r6, .+0x8");
}


/* 0x000b946a FUN_000b946a */
__attribute__((naked, target("thumb"))) void FUN_000b946a(void) {
__asm__(
"movs r5, #0\n"
"b.n .+0x22\n"
"movs r0, #0\n"
"ldr r1, [pc, #0x3dc]\n"
"ldr.w r1, [r1, r4, lsl #2]\n"
"strb r0, [r1, r5]\n"
"ldr r1, [pc, #0x3d8]\n"
"ldr.w r1, [r1, r4, lsl #2]\n"
"strb r0, [r1, r5]\n"
"movs r0, #0xfe\n"
"ldr r1, [pc, #0x3d4]\n"
"ldr.w r1, [r1, r4, lsl #2]\n"
"strb r0, [r1, r5]\n"
".inst.n 0x1c68\n"
"uxth r5, r0\n"
"add.w r0, r4, r4, lsl #2\n"
"ldr r1, [pc, #0x3c8]\n"
"add.w r0, r1, r0, lsl #2\n"
"ldrh r0, [r0, #8]\n"
"cmp r0, r5\n"
"bgt.n .-0x2e\n"
"movs r0, #1\n"
"ldr r1, [pc, #0x3bc]\n"
"strb r0, [r1, r4]\n"
"movs r0, #0\n"
"ldr r1, [pc, #0x3bc]\n"
"strb r0, [r1, r4]\n"
"ldr r1, [pc, #0x3bc]\n"
"strb r0, [r1, r4]\n"
".inst.n 0x1c60\n"
"uxtb r4, r0");
}


/* 0x000b94de FUN_000b94de */
__attribute__((naked, target("thumb"))) void FUN_000b94de(void) {
__asm__(
"movs r5, #0\n"
"b.n .+0x36\n"
"add.w r1, r4, r4, lsl #2\n"
"ldr r2, [pc, #0x374]\n"
"add.w r1, r2, r1, lsl #2\n"
"ldr r1, [r1, #0x10]\n"
"ldrb.w r0, [r1, r5, lsl #1]\n"
".inst.w 0xf7ebfe40\n"
"cmp r0, #1\n"
"bne.n .+0x18\n"
"movs r0, #9\n"
"add.w r1, r4, r4, lsl #2\n"
"ldr r2, [pc, #0x358]\n"
"add.w r1, r2, r1, lsl #2\n"
"ldr r1, [r1, #4]\n"
"add.w r1, r1, r5, lsl #5\n"
"strb r0, [r1, #4]\n"
"b.n .+0x4\n"
"movs r6, #0\n"
".inst.n 0x1c68\n"
"uxth r5, r0\n"
"add.w r0, r4, r4, lsl #2\n"
"ldr r1, [pc, #0x340]\n"
"add.w r0, r1, r0, lsl #2\n"
"ldrh r0, [r0, #8]\n"
"cmp r0, r5\n"
"bgt.n .-0x42\n"
".inst.n 0x1c60\n"
"uxtb r4, r0");
}


/* 0x000baeb2 FUN_000baeb2 */
__attribute__((naked, target("thumb"))) void FUN_000baeb2(void) {
__asm__(
"add.w r2, r4, r4, lsl #1\n"
"ldr r3, [pc, #0x3dc]\n"
"add.w r0, r3, r2, lsl #4\n"
"add.w r2, r4, r4, lsl #1\n"
"add.w r2, r3, r2, lsl #4\n"
"ldr r1, [r2]\n"
"blx r1");
}


/* 0x000baf8e FUN_000baf8e */
__attribute__((naked, target("thumb"))) void FUN_000baf8e(void) {
__asm__(
"movs r3, #1\n"
"movs r2, #2\n"
"mov r1, r4\n"
"movs r0, #0x5f\n"
".inst.w 0xf7ebf821\n"
"mov r0, r7\n"
"pop.w {r4, r5, r6, r7, r8, pc}\n"
"ldr r1, [pc, #0x2f4]\n"
"ldrb.w r1, [r1, #0x208]\n"
"cbnz r1, .+0x42");
}


/* 0x000bb0a0 FUN_000bb0a0 */
__attribute__((naked, target("thumb"))) void FUN_000bb0a0(void) {
__asm__(
"movs r3, #1\n"
"movs r2, #2\n"
"mov r1, r4\n"
"movs r0, #0x5f\n"
".inst.w 0xf7eaff98\n"
"cbz r5, .+0xe");
}


/* 0x000bb3b4 FUN_000bb3b4 */
__attribute__((naked, target("thumb"))) void FUN_000bb3b4(void) {
__asm__(
"add.w r0, r4, r4, lsl #1\n"
"add.w r0, r0, r4, lsl #7\n"
"ldr r1, [pc, #0x2e4]\n"
"add.w r0, r1, r0, lsl #2\n"
"ldrb.w r0, [r0, #0x208]\n"
"cbz r0, .+0x12");
}


/* 0x000bbc26 FUN_000bbc26 */
__attribute__((naked, target("thumb"))) void FUN_000bbc26(void) {
__asm__(
"ldrb.w r0, [sp, #8]\n"
"strb r0, [r4, #0x18]\n"
"ldrb.w r1, [sp, #9]\n"
"strb r1, [r4, #0x19]\n"
"ldrb.w r1, [sp, #0xa]\n"
"strb r1, [r4, #0x1a]\n"
"ldrb.w r1, [sp, #0xb]\n"
"strb r1, [r4, #0x1b]\n"
"str r5, [r6, #0x1c]\n"
"ldrh r0, [r6, #0x2a]\n"
"orr r0, r0, #2\n"
"strh r0, [r6, #0x2a]\n"
"movs r0, #2\n"
"strb.w r0, [r6, #0x36]\n"
"add.w r0, r5, #0x1d4\n"
".inst.w 0xf7edfe2e\n"
"mov r0, r6\n"
"ldr r1, [r7, #8]\n"
"blx r1");
}


/* 0x000bbc98 FUN_000bbc98 */
__attribute__((naked, target("thumb"))) void FUN_000bbc98(void) {
__asm__(
"ldrb r0, [r4, #0x46]!\n"
".inst.n 0x1e40\n"
"strb r0, [r4]\n"
"ldrb r0, [r4], #-0x46\n"
"cbnz r0, .+0x8");
}


/* 0x000bc4ac FUN_000bc4ac */
__attribute__((naked, target("thumb"))) void FUN_000bc4ac(void) {
__asm__(
"ldr r5, [pc, #0x3e0]\n"
"ldr.w r5, [r5, #0x170]\n"
"ldr r2, [r5]\n"
"b.n .+0x12\n"
"ldr r4, [r2, #4]\n"
"movs r6, #1\n"
"lsls r6, r3\n"
"ldr r5, [r4, #4]\n"
"tst r5, r6\n"
"beq.n .+0x4\n"
"b.n .+0x8\n"
"ldr r2, [r2]\n"
"cmp r2, #0\n"
"bne.n .-0x12\n"
"nop\n"
".inst.n 0xb902");
}


/* 0x000bc58c FUN_000bc58c */
__attribute__((naked, target("thumb"))) void FUN_000bc58c(void) {
__asm__(
"udiv r0, sb, r4\n"
".inst.w 0xfb049010\n"
"cbz r0, .+0x8");
}


/* 0x000bc618 FUN_000bc618 */
__attribute__((naked, target("thumb"))) void FUN_000bc618(void) {
__asm__(
"udiv r0, sb, r7\n"
".inst.w 0xfb079010\n"
"cbz r0, .+0x8");
}


/* 0x000bc764 FUN_000bc764 */
__attribute__((naked, target("thumb"))) void FUN_000bc764(void) {
__asm__(
"ldr r0, [sp, #0x8c]\n"
"ldrb r0, [r0]\n"
"str r0, [sp, #0x20]\n"
"movs r0, #0\n"
"str r0, [sp]\n"
"mov fp, r0\n"
"str r7, [sp, #0x1c]\n"
"udiv r0, r7, r5\n"
".inst.w 0xfb057010\n"
"cbz r0, .+0x8");
}


/* 0x000bc9fa FUN_000bc9fa */
__attribute__((naked, target("thumb"))) void FUN_000bc9fa(void) {
__asm__(
"ldr r0, [sp, #0x84]\n"
"ldrb r0, [r0]\n"
"str r0, [sp, #0xc]\n"
"movs r0, #0\n"
"str r0, [sp, #4]\n"
"mov fp, r0\n"
"str r0, [sp, #0x3c]\n"
"str r7, [sp, #0x30]\n"
"udiv r0, r7, r5\n"
".inst.w 0xfb057010\n"
"cbz r0, .+0x8");
}


/* 0x000bd028 FUN_000bd028 */
__attribute__((naked, target("thumb"))) void FUN_000bd028(void) {
__asm__(
"ldr r4, [pc, #0x84]\n"
"add r4, pc\n"
"adds r4, #0xe\n"
"movs r1, #0\n"
"add.w r6, r0, #0x24\n"
"b.n .+0x1a\n"
"and r7, r2, #0xf\n"
"lsr.w r2, r2, #4\n"
"ldrb r7, [r4, r7]\n"
"orr.w r2, r2, r3, lsl #28\n"
"lsr.w r3, r3, #4\n"
"strb r7, [r6, r1]\n"
"add.w r1, r1, #1\n"
"orrs.w r7, r2, r3\n"
"bne.n .-0x1c\n"
"ldrb r2, [r0]\n"
"movs r3, #0\n"
"lsls r2, r2, #0x1c\n"
"bpl.n .+0xc\n"
"cmp r5, #0x70\n"
"beq.n .+0x10\n"
"cbz r1, .+0x6\n"
"adds r4, #0x11\n"
"movs r3, #2\n"
"mov r2, r4\n"
"pop {r4, r5, r6, r7}\n"
".inst.w 0xf78cbd69\n"
"adds r4, #0x10\n"
"movs r3, #1\n"
"b.n .-0xc");
}


