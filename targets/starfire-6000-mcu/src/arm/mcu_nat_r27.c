/* natural C wave m10c (opencode-m10c): pop-tail slices storing through a pc-relative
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

/* 0x000d0496 FUN_000d0496 */
__attribute__((naked)) void FUN_000d0496() { GUARD(0x000d0496); register uint32_t p = POOL("r0", "ldr r0, [pc, #0x128]"); *(uint16_t *)p = od_r4; EPILOGUE("pop {r4, pc}"); }

/* 0x000d7436 FUN_000d7436 */
__attribute__((naked)) void FUN_000d7436() { GUARD(0x000d7436);  register uint32_t p = POOLNV("r1", "ldr r1, [pc, #0x148]"); *(uint32_t *)p = 0u; EPILOGUE("pop {r4, pc}"); }

__attribute__((naked, target("thumb"))) void FUN_000b1860(void) {
__asm__(
"nop\n"
"mov r0, r2\n"
"pop {r4, r5, r6, pc}");
}

__attribute__((naked, target("thumb"))) void FUN_000baf36(void) {
__asm__(
"ldr r0, [pc, #0x364]\n"
".inst.w 0xf77efe45\n"
"pop {r4, pc}");
}

__attribute__((naked, target("thumb"))) void FUN_000c261a(void) {
__asm__(
"nop\n"
"mov r0, r6\n"
"add sp, #0x38\n"
"pop {r4, r5, r6, pc}");
}

__attribute__((naked, target("thumb"))) void FUN_000c2ff8(void) {
__asm__(
"cbz r6, .+0x4\n"
"strb r0, [r6]\n"
"mov r0, r5\n"
"pop {r4, r5, r6, pc}");
}

__attribute__((naked, target("thumb"))) void FUN_000c39f2(void) {
__asm__(
"movs r0, #0\n"
"mov r6, r0\n"
"mov r0, r6\n"
"pop {r4, r5, r6, pc}");
}

__attribute__((naked, target("thumb"))) void FUN_000c4f26(void) {
__asm__(
"nop\n"
"nop\n"
"add sp, #0x1a0\n"
"pop {r4, r5, r6, pc}");
}

__attribute__((naked, target("thumb"))) void FUN_000d6152(void) {
__asm__(
"nop\n"
"mov r0, r6\n"
"pop.w {r4, r5, r6, r7, r8, pc}");
}

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000bc06e(void) { register uint32_t v = PIN("r0", *(uint32_t *)(od_r5 + 0x10)); EPILOGUE("cbz r0, .+0x10"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000d33f4(void) { register uint32_t v = PIN("r0", *(uint32_t *)(od_r4 + 0xc)); EPILOGUE("cbz r0, .+0x8"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000d343c(void) { register uint32_t v = PIN("r0", *(uint32_t *)(od_r4 + 0xc)); EPILOGUE("cbnz r0, .+0x6"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000a7a5c(void) { register uint32_t v = PIN("r0", *(uint8_t *)od_r4); EPILOGUE("cbz r0, .+10"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000b7ea2(void) { register uint32_t v = PIN("r0", *(uint8_t *)(od_r4 + 0x1b3)); EPILOGUE("cbz r0, .+12"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000c5e08(void) { register uint32_t q = PIN("r0", *(uint32_t *)od_r5); register uint32_t v = PIN("r0", *(uint32_t *)(q + 4)); EPILOGUE("cbz r0, .+20"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000bffc8(void) { RET(od_r4); EPILOGUE("b .-0x18"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000c2db0(void) { RET(od_r5); EPILOGUE("b .-0x1e"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000c2e6c(void) { RET(od_r5); EPILOGUE("b .-0x18"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000c5c9c(void) { uint32_t FUN_0008aad6(void); od_r5 = FUN_0008aad6(); EPILOGUE("cbnz r5, .+4"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000b5d26(void) { void FUN_00085d8e(uint32_t); FUN_00085d8e(od_r5); EPILOGUE("nop"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000aa280(void) { od_r5 = *(uint32_t *)(od_r9 + 0x14); register uint32_t v = PIN("r0", *(uint32_t *)(od_r5 + 0x28)); EPILOGUE("cbz r0, .+22"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000af074(void) { *(uint32_t *)(od_r6 + 0x14) = od_r5; RET(*(uint8_t *)(od_r4 + 0xa) & ~4u); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000bf7f6(void) { PIN("r5", 0xffffffffu); RET(od_r5); EPILOGUE("b .-0x34"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000c397e(void) { register uint32_t p = POOL("r0", "ldr r0, [pc, #0x38c]"); register uint32_t v = PIN("r0", *(uint8_t *)(p + (od_r4 << 3))); EPILOGUE("cbnz r0, .+24"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000d9fb0(void) { register uint32_t p = POOL("r0", "ldr r0, [pc, #0x320]"); register uint32_t v = PIN("r0", *(uint8_t *)(p + (od_r4 << 3))); EPILOGUE("cbz r0, .+68"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000dbc5e(uint32_t a0, uint32_t a1) { EPILOGUE("cmp r1, #0\nbne .-0xc"); RET(od_r2); EPILOGUE("bx lr"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000a9e58(void) { register uint32_t s = PIN("r0", od_r4 + 3u); od_r4 = PIN("r4", s & ~3u); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000e4762(void) { od_r6 = 0xffu; }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_00098840(uint32_t a0) { PIN("r1", a0); RET(1u); EPILOGUE("cbz r1, .+0x12"); }

/* 0x0 */
__attribute__((naked, target("thumb"))) void FUN_000e4f0e(void) { register uint32_t rv __asm__("r0"); __asm volatile("bl .+0x4f84" : "=r"(rv)); od_r6 = PIN("r6", rv); EPILOGUE("cbnz r6, .+0x1c"); }
