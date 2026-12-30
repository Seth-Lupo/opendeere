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
__attribute__((noinline)) void FUN_00099da6(uint32_t a0) {  ICF(0x00099da6); register uint32_t p = POOL("r2", "ldr r2, [pc, #0xe4]"); *(uint8_t *)p = a0; EPILOGUE("bx lr");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_00095cb4(void) { __asm__( "b.n .+0x7ec"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_0009adb0(void) { __asm__( "b.n .+0x7f6"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_0009c416(void) { __asm__( "b.n .+0x7ea"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a14e6(void) { __asm__( "b.n .+0x7fe"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a5424(void) { __asm__( "b.n .+0x7f8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a5f58(void) { __asm__( "cbnz r2, .+0x8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a83a4(void) { __asm__( "b.n .+0x63e"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a8c84(void) { __asm__( "cbz r4, .+0x16"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a90d2(void) { __asm__( "cbnz r7, .+0x8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000ab0f6(void) { __asm__( "cbnz r4, .+0x8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000afb92(void) { __asm__( "cbz r7, .+0x6"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000b1cc6(void) { __asm__( "b.n .+0x5b0"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000b6762(void) { __asm__( "b.n .+0x4c8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000b6ff0(void) { __asm__( "b.n .+0x56"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000b7ab6(void) { __asm__( "cbnz r4, .+0x30"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000bf834(void) { __asm__( "cbz r6, .+0x8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c1dfa(void) { __asm__( "cbnz r7, .+0x4c"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c2252(void) { __asm__( "cbnz r7, .+0x1c"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c4160(void) { __asm__( "b.n .+0x3ba"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c74aa(void) { __asm__( "cbz r5, .+0xe"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c9812(void) { __asm__( "cbnz r4, .+0x18"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c98de(void) { __asm__( "cbnz r4, .+0x20"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000ca9c6(void) { __asm__( "cbz r2, .+0xa"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000cca10(void) { __asm__( "cbnz r5, .+0x8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000cd5a8(void) { __asm__( "cbz r4, .+0x8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000cf43e(void) { __asm__( "nop"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d2d34(void) { __asm__( "cbnz r4, .+0x6"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d52ec(void) { __asm__( "cbz r5, .+0x10"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d8410(void) { __asm__( "b.n .+0x4f6"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000da9b4(void) { __asm__( "cbnz r4, .+0x28"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000dbfb0(void) { __asm__( ".inst.n 0xe7f0"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000dcf96(void) { __asm__( "cbnz r5, .+0x6e"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000e37ca(void) { __asm__( "cbnz r4, .+0xc"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000e38ba(void) { __asm__( "cbnz r5, .+0xa"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000e433c(void) { __asm__( "cbz r5, .+0x8"); __builtin_unreachable(); }


__attribute__((noinline)) void FUN_000a499c(void) { __asm__( "nop\n" "cbnz r6, .+0xc"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a51d4(void) { __asm__( "nop\n" "cbnz r6, .+0xc"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a5230(void) { __asm__( "nop\n" "cbnz r6, .+0xc"); __builtin_unreachable(); }


__attribute__((noinline)) void FUN_000a9678(void) {  RET(1u); EPILOGUE("b .-0x62");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000aeb6e(void) {  RET(0u); EPILOGUE("b .-0x10");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000b1088(void) { __asm__( "ldr r0, [sp, #0x1c]\n" "cbz r0, .+0x8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000b2d68(void) { __asm__( "bx lr\n" "bx lr"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000b3274(void) { __asm__( "lsls r7, r6, #1\n" "beq.n .+0x46"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000b8612(void) { __asm__( "nop\n" ".inst.n 0xe7ea"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000b8d3c(uint32_t a0) {  register uint32_t v = PIN("r1", *(uint32_t *)a0); EPILOGUE("cbz r1, .+6");  __builtin_unreachable(); }


__attribute__((noinline)) void FUN_000bd3c4(void) {  RET(0u); EPILOGUE("b .-0x54");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000bd46c(void) { __asm__( "nop\n" ".inst.n 0xe7b8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000bda84(uint32_t a0) {  RET(a0 & ~0x16au);  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000bec24(void) { __asm__( "ldr r0, [sp, #0x6c]\n" "cbz r0, .+0x22"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000bfdb8(void) {  RET(0u); EPILOGUE("b .-0x12");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000bfe22(void) {  RET(1u); EPILOGUE("b .-0x1c");  __builtin_unreachable(); }


__attribute__((noinline)) void FUN_000c01d6(void) {  RET(1u); EPILOGUE("b .-0x14");  __builtin_unreachable(); }


__attribute__((noinline)) void FUN_000c2dde(void) {  RET(0u); EPILOGUE("b .-0xc");  __builtin_unreachable(); }


__attribute__((noinline)) void FUN_000c2fd8(void) {  RET(0u); EPILOGUE("b .-0xc");  __builtin_unreachable(); }



__attribute__((noinline)) void FUN_000d360e(void) { __asm__( "nop\n" ".inst.n 0xe7e9"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d4682(void) { __asm__( "ldr r0, [sp, #0x5c]\n" "cbnz r0, .+0xe"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d4eea(void) { __asm__( "ldr r0, [sp, #0x24]\n" "cbz r0, .+0x8"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d6d90(void) { __asm__( "nop\n" ".inst.n 0xe7ea"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000e100a(void) {  RET(0u); EPILOGUE("b .-0x22");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000e2b20(void) { __asm__( "nop\n" ".inst.n 0xe7ea"); __builtin_unreachable(); }


__attribute__((noinline)) void FUN_00099d72(void) {  EPILOGUE("bx lr"); RET(0u); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_00099d94(void) {  EPILOGUE("bx lr"); RET(0u); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_0009ee6e(void) { __asm__( "mov r0, sb\n" "bfi r0, r5, #1, #0x1f"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a2c08(void) {  EPILOGUE("bx lr"); RET(0u); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a48ae(void) {  register uint32_t v = PIN("r0", *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x3b4]")); EPILOGUE("cbnz r0, .+0xc");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a8bfc(void) {  EPILOGUE("pop {r4, pc}"); RET(0u); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a95fa(void) {  EPILOGUE("bx lr"); RET(0u); EPILOGUE("b .-0x4");  __builtin_unreachable(); }



__attribute__((noinline)) void FUN_000b8fec(uint32_t a0, uint32_t a1) {  EPILOGUE("pop {r4, pc}"); RET(a1 & 0xffffu); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000bb9f8(void) {  EPILOGUE("pop {r1, r2, r3, r4, r5, pc}"); RET(0u); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000bd4dc(void) {  EPILOGUE("pop {r4, r5, r6, pc}"); RET(0u); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c039e(uint32_t a0, uint32_t a1) {  EPILOGUE("bx lr"); RET(a1); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c0cb4(void) {  register uint32_t v = PIN("r0", *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x240]")); EPILOGUE("cbz r0, .+0x2a");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c302c(void) {  EPILOGUE("nop"); RET(0u); EPILOGUE("b .-0x1e");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c4d14(void) {  register uint32_t v = PIN("r0", *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x24c]")); EPILOGUE("cbz r0, .+0x56");  __builtin_unreachable(); }


__attribute__((noinline)) void FUN_000c937e(void) {  register uint32_t v = PIN("r0", *(uint8_t *)POOL("r0", "ldr r0, [pc, #0xa8]")); EPILOGUE("cbnz r0, .+0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000cb44e(void) {  EPILOGUE("pop {r4, r5, r6, pc}"); RET(0u); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000cfc7e(void) {  void FUN_000cf1a0(void); __asm volatile("bl FUN_000cf1a0"); EPILOGUE("cbz r0, .+102");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d0c66(void) {  register uint32_t v = PIN("r0", *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x1d0]")); EPILOGUE("cbz r0, .+0x24");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d12e4(void) {  void FUN_000170ae(void); __asm volatile("bl FUN_000170ae"); EPILOGUE("cbz r0, .+98");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d597e(void) {  RET(~1u); EPILOGUE("b .-0x44");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d75a6(void) { __asm__( "ldr r1, [pc, #0xec]\n" "ldr r1, [r1]\n" "bics r1, r0"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d895e(void) {  register uint32_t v = PIN("r0", *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x34c]")); EPILOGUE("cbz r0, .+0x18");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000db276(void) {  register uint32_t v = PIN("r0", *(uint8_t *)POOL("r0", "ldr r0, [pc, #0x1e8]")); EPILOGUE("cbz r0, .+0x2a");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000dbfda(void) { __asm__( "mov.w r0, #0\n" "bx lr"); __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000e151a(void) {  EPILOGUE("bx lr"); RET(0u); EPILOGUE("b .-0x4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000a94c6(void) {  EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}"); RET(0u); EPILOGUE("b .-0x6");  __builtin_unreachable(); }




__attribute__((noinline)) void FUN_000bd4c0(void) {  EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}"); RET(0u); EPILOGUE("b .-0x6");  __builtin_unreachable(); }


__attribute__((noinline)) void FUN_000c1c14(uint32_t a0) {  register uint32_t z = PIN("r2", 0u); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x3f8]"); *(uint8_t *)(p + a0) = z; EPILOGUE("bx lr");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c27bc(uint32_t a0) {  register uint32_t v = PIN("r1", a0); register uint32_t w = PIN("r0", *(uint8_t *)(v + 0x8c)); EPILOGUE("cbz r0, .+10");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000c368c(void) { __asm__( "add sp, #0xe8\n" "pop {r4}\n" "ldr pc, [sp], #0x14"); __builtin_unreachable(); }



__attribute__((noinline)) void FUN_000cdbc0(void) {  register uint32_t p = POOL("r0", "ldr r0, [pc, #0x9c]"); register uint32_t v = PIN("r0", *(uint32_t *)(p + 0x164)); EPILOGUE("cbnz r0, .+4");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_000d1e64(uint32_t a0, uint32_t a1) {  register uint32_t v = PIN("r0", a1 + (a0 << 3)); register uint32_t w = PIN("r0", *(uint8_t *)(v + 0x13)); EPILOGUE("cbz r0, .+30");  __builtin_unreachable(); }



__attribute__((noinline)) void FUN_000e1bd4(void) {  register uint32_t p = POOL("r0", "ldr r0, [pc, #0x350]"); EPILOGUE("bl .-0xc6"); EPILOGUE("cbnz r0, .+0x4");  __builtin_unreachable(); }


__attribute__((noinline)) void FUN_000e5bb8(void) {  RET(0x11u); EPILOGUE("bl .+0x23f0a"); EPILOGUE("cbz r0, .+0x8");  __builtin_unreachable(); }

