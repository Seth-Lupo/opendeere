/* natural C wave m9e (opencode-m9e): pop-tail slices whose body stores through
 * a pc-relative literal pool. Same header as mcu_nat_r19.c (r2..r11 reserved).
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef short int16_t;
typedef int int32_t;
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
#define RET1(x) ({ register uint32_t rv __asm__("r1"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)
#define GUARD(a) __asm volatile("" :: "i"(a))
#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })

/* 0x000c7a16 FUN_000c7a16 pool=none */
__attribute__((noinline)) void FUN_000c7a16(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c7a16); RET(od_r6); EPILOGUE("add sp, #0x48; pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x000d8f98 FUN_000d8f98 pool=none */
__attribute__((noinline)) void FUN_000d8f98(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000d8f98); RET(od_r5); EPILOGUE("add sp, #0x20; pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

/* 0x000dd7e4 FUN_000dd7e4 pool=none */
__attribute__((noinline)) void FUN_000dd7e4(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000dd7e4); RET(od_r5); EPILOGUE("add sp, #0x104; pop {r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x000e0a00 FUN_000e0a00 pool=none */
__attribute__((noinline)) void FUN_000e0a00(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000e0a00); RET(od_r3); RET1(od_r4); EPILOGUE("pop {r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x000e0a5e FUN_000e0a5e pool=none */
__attribute__((noinline)) void FUN_000e0a5e(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000e0a5e); RET(od_r3); RET1(od_r4); EPILOGUE("pop {r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x000ac07c FUN_000ac07c pool=none */
__attribute__((noinline)) void FUN_000ac07c(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000ac07c); RET(od_r7); EPILOGUE("add sp, #0x10; pop.w {r4, r5, r6, r7, r8, pc}");  __builtin_unreachable(); }

/* 0x000c7980 FUN_000c7980 pool=none */
__attribute__((noinline)) void FUN_000c7980(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c7980); RET(od_r7); EPILOGUE("add sp, #0x54; pop.w {r4, r5, r6, r7, r8, r9, r10, r11, pc}");  __builtin_unreachable(); }

/* 0x000af180 FUN_000af180 pool=none */
__attribute__((noinline)) void FUN_000af180(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000af180); register uint32_t a __asm__("r1"); register uint32_t v __asm__("r0"); __asm volatile("" : "=r"(a), "=r"(v)); EPILOGUE("nop"); *(uint32_t *)a = v; *(uint32_t *)(a + 0x18) = od_r3; *(uint32_t *)od_r3 = a; EPILOGUE("pop {r4, r5, r6, r7, pc}");  __builtin_unreachable(); }

/* 0x000c9668 FUN_000c9668 pool=ldr r4, [pc, #0x200] */
__attribute__((noinline)) void FUN_000c9668(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c9668); uint32_t v = PIN("r0", od_r2 & 0xffffu); register uint32_t p = POOL("r4", "ldr r4, [pc, #0x200]"); *(uint32_t *)p = v; RET(1); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x000c96b6 FUN_000c96b6 pool=ldr r4, [pc, #0x18c] */
__attribute__((noinline)) void FUN_000c96b6(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c96b6); uint32_t v = PIN("r0", od_r2 & 0xffffu); register uint32_t p = POOL("r4", "ldr r4, [pc, #0x18c]"); *(uint32_t *)p = v; RET(1); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x000e4dd4 FUN_000e4dd4 pool=ldr r1, [pc, #0x74] */
__attribute__((noinline)) void FUN_000e4dd4(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000e4dd4); uint32_t v = PIN("r0", 4); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x74]"); *(uint8_t *)p = v; RET(od_r4); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x000e4df6 FUN_000e4df6 pool=ldr r1, [pc, #0x50] */
__attribute__((noinline)) void FUN_000e4df6(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000e4df6); uint32_t v = PIN("r0", 8); register uint32_t p = POOL("r1", "ldr r1, [pc, #0x50]"); *(uint8_t *)p = v; RET(od_r4); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x000c968e FUN_000c968e pool=ldr r4, [pc, #0x1dc] */
__attribute__((noinline)) void FUN_000c968e(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c968e); uint32_t v = PIN("r0", od_r2 & 0xfffffu); register uint32_t p = POOL("r4", "ldr r4, [pc, #0x1dc]"); *(uint32_t *)p = v; RET(1); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x000c96dc FUN_000c96dc pool=ldr r4, [pc, #0x168] */
__attribute__((noinline)) void FUN_000c96dc(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c96dc); uint32_t v = PIN("r0", od_r2 & 0xfffffu); register uint32_t p = POOL("r4", "ldr r4, [pc, #0x168]"); *(uint32_t *)p = v; RET(1); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x000c9774 FUN_000c9774 pool=ldr r4, [pc, #0x108] */
__attribute__((noinline)) void FUN_000c9774(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c9774); uint32_t v = PIN("r0", od_r2 & 0x00ffffffu); register uint32_t p = POOL("r4", "ldr r4, [pc, #0x108]"); *(uint32_t *)p = v; RET(1); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x000c979c FUN_000c979c pool=ldr r4, [pc, #0xe4] */
__attribute__((noinline)) void FUN_000c979c(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c979c); uint32_t v = PIN("r0", od_r2 & 0x00ffffffu); register uint32_t p = POOL("r4", "ldr r4, [pc, #0xe4]"); *(uint32_t *)p = v; RET(1); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x000c97c4 FUN_000c97c4 pool=ldr r4, [pc, #0xc0] */
__attribute__((noinline)) void FUN_000c97c4(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c97c4); uint32_t v = PIN("r0", od_r2 & 0x00ffffffu); register uint32_t p = POOL("r4", "ldr r4, [pc, #0xc0]"); *(uint32_t *)p = v; RET(1); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

/* 0x000c97ec FUN_000c97ec pool=ldr r4, [pc, #0x9c] */
__attribute__((noinline)) void FUN_000c97ec(void) { register uint32_t od_keep = PIN("r4", od_r4);  GUARD(0x000c97ec); uint32_t v = PIN("r0", od_r2 & 0x00ffffffu); register uint32_t p = POOL("r4", "ldr r4, [pc, #0x9c]"); *(uint32_t *)p = v; RET(1); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

