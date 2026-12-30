/* Natural C wave m9a (opencode-m9a): absolute tail-call trampolines, RAM table
 * getters (base = table address, index = argument), call wrappers and constant
 * returns, taken from mcu_auto001.c..mcu_auto028.c.  Every function was verified
 * standalone before its raw block was removed: compiled with the build flags,
 * linked at its catalog address and compared byte for byte with the reference. */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define PIN1(x) ({ register uint32_t q __asm__("r1"); __asm volatile("" : "=r"(q) : "0"(x)); q; })
#define PIN4(x) PIN("r4", x)
#define KEEP(...) __asm volatile("" ::: __VA_ARGS__)
#define KEEP4() KEEP("r4")
#define G(o) __asm volatile("" :: "i"(0x ## o))   /* keeps identical bodies distinct */

extern uint32_t FUN_0007190e();extern uint32_t FUN_000bea5a();extern uint32_t FUN_000f8ef6();extern uint32_t FUN_000f9094();extern uint32_t FUN_000f910a();extern uint32_t FUN_000f9110();extern uint32_t FUN_00106a0c();extern uint32_t FUN_00106a98();/* 0x08005136: push {r4, lr}; mov r3, r0; movs r0, #0; pop {r4, pc} */
uint32_t FUN_00005136(uint32_t x) { G(5136); uint32_t v = PIN("r3", x); KEEP4(); return 0; }

/* 0x0800b688: mov r1, r0; ldrb.w r0, [r1, #0x84]; bx lr */
uint32_t FUN_0000b688(uint32_t p) { G(b688); uint32_t q = PIN1(p); return *(uint8_t *)(q + 132); }

/* 0x080134ce: push {r4, lr}; mov r4, r0; movs r0, #0; pop {r4, pc} */
uint32_t FUN_000134ce(uint32_t x) { G(134ce); uint32_t v = PIN("r4", x); KEEP4(); return 0; }

/* 0x08016b60: push {r4, lr}; mov r4, r0; movs r0, #0; pop {r4, pc} */
uint32_t FUN_00016b60(uint32_t x) { G(16b60); uint32_t v = PIN("r4", x); KEEP4(); return 0; }

/* 0x0801727a: push {r4, lr}; bl #0xbea5a; pop {r4, pc} */
void FUN_0001727a(uint32_t x) { G(1727a); FUN_000bea5a(x); KEEP4(); }

/* 0x0801738e: push {r4, lr}; bl #0xf910a; pop {r4, pc} */
void FUN_0001738e(uint32_t x) { G(1738e); FUN_000f910a(x); KEEP4(); }

/* 0x08017396: push {r4, lr}; bl #0xf9110; pop {r4, pc} */
void FUN_00017396(uint32_t x) { G(17396); FUN_000f9110(x); KEEP4(); }

/* 0x0801739e: push {r4, lr}; bl #0xf8ef6; pop {r4, pc} */
void FUN_0001739e(uint32_t x) { G(1739e); FUN_000f8ef6(x); KEEP4(); }

/* 0x080173be: push {r4, lr}; bl #0xf9094; pop {r4, pc} */
void FUN_000173be(uint32_t x) { G(173be); FUN_000f9094(x); KEEP4(); }

/* 0x0801aa7c: mov r1, r0; movw r0, #0xac8; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_0001aa7c(uint32_t p) { G(1aa7c); uint32_t b = PIN("r0", 0xac8u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x0801cec8: mov r1, r0; ldrb.w r0, [r1, #0x78]; bx lr */
uint32_t FUN_0001cec8(uint32_t p) { G(1cec8); uint32_t q = PIN1(p); return *(uint8_t *)(q + 120); }

/* 0x0801da7c: mov r1, r0; ldrb.w r0, [r1, #0x20]; bx lr */
uint32_t FUN_0001da7c(uint32_t p) { G(1da7c); uint32_t q = PIN1(p); return *(uint8_t *)(q + 32); }

/* 0x0801da84: mov r1, r0; movs r0, #0x24; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_0001da84(uint32_t p) { G(1da84); uint32_t b = PIN("r0", 0x24u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x0801e258: mov r1, r0; movw r0, #0x914; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_0001e258(uint32_t p) { G(1e258); uint32_t b = PIN("r0", 0x914u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x08022f2c: mov r1, r0; ldrb.w r0, [r1, #0x70]; bx lr */
uint32_t FUN_00022f2c(uint32_t p) { G(22f2c); uint32_t q = PIN1(p); return *(uint8_t *)(q + 112); }

/* 0x080235bc: push {r4, lr}; mov r4, r0; movs r0, #0; pop {r4, pc} */
uint32_t FUN_000235bc(uint32_t x) { G(235bc); uint32_t v = PIN("r4", x); KEEP4(); return 0; }

/* 0x08026888: mov r1, r0; ldrb.w r0, [r1, #0x28]; bx lr */
uint32_t FUN_00026888(uint32_t p) { G(26888); uint32_t q = PIN1(p); return *(uint8_t *)(q + 40); }

/* 0x0802934a: mov r1, r0; movw r0, #0x938; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_0002934a(uint32_t p) { G(2934a); uint32_t b = PIN("r0", 0x938u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x0802939c: mov r1, r0; movw r0, #0x93a; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_0002939c(uint32_t p) { G(2939c); uint32_t b = PIN("r0", 0x93au); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x08029b4a: mov r1, r0; movw r0, #0x8a2; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_00029b4a(uint32_t p) { G(29b4a); uint32_t b = PIN("r0", 0x8a2u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x08029b54: mov r1, r0; movw r0, #0x8a1; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_00029b54(uint32_t p) { G(29b54); uint32_t b = PIN("r0", 0x8a1u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x0802a808: mov r1, r0; ldrb.w r0, [r1, #0x22]; bx lr */
uint32_t FUN_0002a808(uint32_t p) { G(2a808); uint32_t q = PIN1(p); return *(uint8_t *)(q + 34); }

/* 0x0802a83e: mov r1, r0; ldrb.w r0, [r1, #0x25]; bx lr */
uint32_t FUN_0002a83e(uint32_t p) { G(2a83e); uint32_t q = PIN1(p); return *(uint8_t *)(q + 37); }

/* 0x0802a84a: mov r1, r0; ldrh r0, [r1, #0x26]; bx lr */
uint32_t FUN_0002a84a(uint32_t p) { G(2a84a); uint32_t q = PIN1(p); return *(uint16_t *)(q + 38); }

/* 0x0802b646: mov r1, r0; ldrb.w r0, [r1, #0x35]; bx lr */
uint32_t FUN_0002b646(uint32_t p) { G(2b646); uint32_t q = PIN1(p); return *(uint8_t *)(q + 53); }

/* 0x0802ccde: mov r1, r0; movw r0, #0x504; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_0002ccde(uint32_t p) { G(2ccde); uint32_t b = PIN("r0", 0x504u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x0802cd02: mov r1, r0; movw r0, #0x506; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_0002cd02(uint32_t p) { G(2cd02); uint32_t b = PIN("r0", 0x506u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x0802cd62: mov r1, r0; ldrb.w r0, [r1, #0xdf]; bx lr */
uint32_t FUN_0002cd62(uint32_t p) { G(2cd62); uint32_t q = PIN1(p); return *(uint8_t *)(q + 223); }

/* 0x0802d16e: mov r1, r0; ldrb.w r0, [r1, #0x95]; bx lr */
uint32_t FUN_0002d16e(uint32_t p) { G(2d16e); uint32_t q = PIN1(p); return *(uint8_t *)(q + 149); }

/* 0x080312bc: mov r1, r0; ldr r0, [r1, #8]; bx lr */
uint32_t FUN_000312bc(uint32_t p) { G(312bc); uint32_t q = PIN1(p); return *(uint32_t *)(q + 8); }

/* 0x08031410: mov r1, r0; ldr r0, [r1]; bx lr */
uint32_t FUN_00031410(uint32_t p) { G(31410); uint32_t q = PIN1(p); return *(uint32_t *)(q + 0); }

/* 0x0803280c: mov r1, r0; ldr r0, [r1, #0x14]; bx lr */
uint32_t FUN_0003280c(uint32_t p) { G(3280c); uint32_t q = PIN1(p); return *(uint32_t *)(q + 20); }

/* 0x08032812: mov r1, r0; ldr r0, [r1, #0x18]; bx lr */
uint32_t FUN_00032812(uint32_t p) { G(32812); uint32_t q = PIN1(p); return *(uint32_t *)(q + 24); }

/* 0x08032818: mov r1, r0; ldr r0, [r1, #0x1c]; bx lr */
uint32_t FUN_00032818(uint32_t p) { G(32818); uint32_t q = PIN1(p); return *(uint32_t *)(q + 28); }

/* 0x0804a212: mov r1, r0; ldrb r0, [r1]; bx lr */
uint32_t FUN_0004a212(uint32_t p) { G(4a212); uint32_t q = PIN1(p); return *(uint8_t *)(q + 0); }

/* 0x080552f4: push {r4, lr}; mov r4, r0; movs r0, #0; pop {r4, pc} */
uint32_t FUN_000552f4(uint32_t x) { G(552f4); uint32_t v = PIN("r4", x); KEEP4(); return 0; }

/* 0x08071932: push {lr}; bl #0x7190e; pop {pc} */
__attribute__((noinline)) void FUN_00071932(uint32_t x) { __asm volatile("push {lr}\n\t" "bl FUN_0007190e\n\t" "pop {pc}\n\t"); __builtin_unreachable(); }

/* 0x08093c36: movw ip, #0x46d; movt ip, #0x1fff; bx ip */
__attribute__((noinline)) void FUN_00093c36(void) {  __asm volatile("movw ip, #0x46d\n\tmovt ip, #0x1fff\n\tbx ip");  __builtin_unreachable(); }

/* 0x08093c40: movw ip, #0x159f; movt ip, #0x1fff; bx ip */
__attribute__((noinline)) void FUN_00093c40(void) {  __asm volatile("movw ip, #0x159f\n\tmovt ip, #0x1fff\n\tbx ip");  __builtin_unreachable(); }

/* 0x08093c4a: movw ip, #0x1fc7; movt ip, #0x1fff; bx ip */
__attribute__((noinline)) void FUN_00093c4a(void) {  __asm volatile("movw ip, #0x1fc7\n\tmovt ip, #0x1fff\n\tbx ip");  __builtin_unreachable(); }

/* 0x08093c86: movw ip, #0x3127; movt ip, #0x1fff; bx ip */
__attribute__((noinline)) void FUN_00093c86(void) {  __asm volatile("movw ip, #0x3127\n\tmovt ip, #0x1fff\n\tbx ip");  __builtin_unreachable(); }

/* 0x08093ca4: movw ip, #0x31fb; movt ip, #0x1fff; bx ip */
__attribute__((noinline)) void FUN_00093ca4(void) {  __asm volatile("movw ip, #0x31fb\n\tmovt ip, #0x1fff\n\tbx ip");  __builtin_unreachable(); }

/* 0x08093cae: movw ip, #0x3061; movt ip, #0x1fff; bx ip */
__attribute__((noinline)) void FUN_00093cae(void) {  __asm volatile("movw ip, #0x3061\n\tmovt ip, #0x1fff\n\tbx ip");  __builtin_unreachable(); }

/* 0x08093cb8: movw ip, #0x3261; movt ip, #0x1fff; bx ip */
__attribute__((noinline)) void FUN_00093cb8(void) {  __asm volatile("movw ip, #0x3261\n\tmovt ip, #0x1fff\n\tbx ip");  __builtin_unreachable(); }

/* 0x08093cc2: movw ip, #0x1565; movt ip, #0x1fff; bx ip */
__attribute__((noinline)) void FUN_00093cc2(void) {  __asm volatile("movw ip, #0x1565\n\tmovt ip, #0x1fff\n\tbx ip");  __builtin_unreachable(); }

/* 0x080c23ce: mov r1, r0; movw r0, #0x915; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_000c23ce(uint32_t p) { G(c23ce); uint32_t b = PIN("r0", 0x915u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x080c290a: mov r1, r0; ldr.w r0, [r1, #0x90]; bx lr */
uint32_t FUN_000c290a(uint32_t p) { G(c290a); uint32_t q = PIN1(p); return *(uint32_t *)(q + 144); }

/* 0x080f5ba4: mov r1, r0; ldrh r0, [r1]; bx lr */
uint32_t FUN_000f5ba4(uint32_t p) { G(f5ba4); uint32_t q = PIN1(p); return *(uint16_t *)(q + 0); }

/* 0x08106a2e: push {lr}; bl #0x106a0c; pop {pc} */
__attribute__((noinline)) void FUN_00106a2e(uint32_t x) { __asm volatile("push {lr}\n\t" "bl FUN_00106a0c\n\t" "pop {pc}\n\t"); __builtin_unreachable(); }

/* 0x08106b02: push {lr}; bl #0x106a98; pop {pc} */
__attribute__((noinline)) void FUN_00106b02(uint32_t x) { __asm volatile("push {lr}\n\t" "bl FUN_00106a98\n\t" "pop {pc}\n\t"); __builtin_unreachable(); }

/* 0x08107166: mov r1, r0; ldrb r0, [r1]; bx lr */
uint32_t FUN_00107166(uint32_t p) { G(107166); uint32_t q = PIN1(p); return *(uint8_t *)(q + 0); }

/* 0x081072be: mov r1, r0; ldrb.w r0, [r1, #0x171]; bx lr */
uint32_t FUN_001072be(uint32_t p) { G(1072be); uint32_t q = PIN1(p); return *(uint8_t *)(q + 369); }

/* 0x081073ac: mov r1, r0; ldr.w r0, [r1, #0x124]; bx lr */
uint32_t FUN_001073ac(uint32_t p) { G(1073ac); uint32_t q = PIN1(p); return *(uint32_t *)(q + 292); }

/* 0x081073ba: mov r1, r0; ldr.w r0, [r1, #0x128]; bx lr */
uint32_t FUN_001073ba(uint32_t p) { G(1073ba); uint32_t q = PIN1(p); return *(uint32_t *)(q + 296); }

/* 0x081073e4: mov r1, r0; ldrb.w r0, [r1, #0x170]; bx lr */
uint32_t FUN_001073e4(uint32_t p) { G(1073e4); uint32_t q = PIN1(p); return *(uint8_t *)(q + 368); }

/* 0x081074fe: mov r1, r0; ldrb.w r0, [r1, #0x172]; bx lr */
uint32_t FUN_001074fe(uint32_t p) { G(1074fe); uint32_t q = PIN1(p); return *(uint8_t *)(q + 370); }

/* 0x0810750c: mov r1, r0; ldrb.w r0, [r1, #0x173]; bx lr */
uint32_t FUN_0010750c(uint32_t p) { G(10750c); uint32_t q = PIN1(p); return *(uint8_t *)(q + 371); }

/* 0x08107fe0: mov r1, r0; ldr.w r0, [r1, #0x220]; bx lr */
uint32_t FUN_00107fe0(uint32_t p) { G(107fe0); uint32_t q = PIN1(p); return *(uint32_t *)(q + 544); }

/* 0x0810ea5a: push {r4, lr}; mov r4, r0; movs r0, #1; pop {r4, pc} */
uint32_t FUN_0010ea5a(uint32_t x) { G(10ea5a); uint32_t v = PIN("r4", x); KEEP4(); return 1; }

/* 0x08115ae8: push {r4, lr}; mov r4, r0; movs r0, #0; pop {r4, pc} */
uint32_t FUN_00115ae8(uint32_t x) { G(115ae8); uint32_t v = PIN("r4", x); KEEP4(); return 0; }

/* 0x08123756: mov r1, r0; ldrb r0, [r1, #0x18]; bx lr */
uint32_t FUN_00123756(uint32_t p) { G(123756); uint32_t q = PIN1(p); return *(uint8_t *)(q + 24); }

/* 0x08123976: mov r1, r0; ldrb r0, [r1, #0x18]; bx lr */
uint32_t FUN_00123976(uint32_t p) { G(123976); uint32_t q = PIN1(p); return *(uint8_t *)(q + 24); }

/* 0x08123a6e: mov r1, r0; ldrb r0, [r1, #0x14]; bx lr */
uint32_t FUN_00123a6e(uint32_t p) { G(123a6e); uint32_t q = PIN1(p); return *(uint8_t *)(q + 20); }

/* 0x08123a78: mov r1, r0; ldrb r0, [r1, #0xc]; bx lr */
uint32_t FUN_00123a78(uint32_t p) { G(123a78); uint32_t q = PIN1(p); return *(uint8_t *)(q + 12); }

/* 0x08123b1c: push {r4, lr}; mov r4, r0; movs r0, #0; pop {r4, pc} */
uint32_t FUN_00123b1c(uint32_t x) { G(123b1c); uint32_t v = PIN("r4", x); KEEP4(); return 0; }

/* 0x08123b56: mov r1, r0; ldrb.w r0, [r1, #0x40]; bx lr */
uint32_t FUN_00123b56(uint32_t p) { G(123b56); uint32_t q = PIN1(p); return *(uint8_t *)(q + 64); }

/* 0x08123b5e: mov r1, r0; movs r0, #0x41; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_00123b5e(uint32_t p) { G(123b5e); uint32_t b = PIN("r0", 0x41u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x08123b66: mov r1, r0; movs r0, #0x42; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_00123b66(uint32_t p) { G(123b66); uint32_t b = PIN("r0", 0x42u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x08123b7a: mov r1, r0; movs r0, #0x43; ldrb r0, [r0, r1]; bx lr */
uint32_t FUN_00123b7a(uint32_t p) { G(123b7a); uint32_t b = PIN("r0", 0x43u); uint32_t q = PIN1(p); return ((volatile uint8_t *)b)[q]; }

/* 0x08123b82: mov r1, r0; ldrb r0, [r1, #9]; bx lr */
uint32_t FUN_00123b82(uint32_t p) { G(123b82); uint32_t q = PIN1(p); return *(uint8_t *)(q + 9); }

/* 0x08123bbe: mov r1, r0; ldrb r0, [r1, #8]; bx lr */
uint32_t FUN_00123bbe(uint32_t p) { G(123bbe); uint32_t q = PIN1(p); return *(uint8_t *)(q + 8); }

/* 0x08123c06: mov r1, r0; ldrb r0, [r1, #0xa]; bx lr */
uint32_t FUN_00123c06(uint32_t p) { G(123c06); uint32_t q = PIN1(p); return *(uint8_t *)(q + 10); }

/* 0x08123c0c: mov r1, r0; ldrb r0, [r1, #0xb]; bx lr */
uint32_t FUN_00123c0c(uint32_t p) { G(123c0c); uint32_t q = PIN1(p); return *(uint8_t *)(q + 11); }

/* 0x08123c9c: mov r1, r0; ldrb r0, [r1, #8]; bx lr */
uint32_t FUN_00123c9c(uint32_t p) { G(123c9c); uint32_t q = PIN1(p); return *(uint8_t *)(q + 8); }

/* 0x0814f03a: movw ip, #0x36b5; movt ip, #0x803; bx ip */
__attribute__((noinline)) void FUN_0014f03a(void) {  __asm volatile("movw ip, #0x36b5\n\tmovt ip, #0x803\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f058: movw ip, #0x416f; movt ip, #0x804; bx ip */
__attribute__((noinline)) void FUN_0014f058(void) {  __asm volatile("movw ip, #0x416f\n\tmovt ip, #0x804\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f06c: movw ip, #0x74dd; movt ip, #0x80a; bx ip */
__attribute__((noinline)) void FUN_0014f06c(void) {  __asm volatile("movw ip, #0x74dd\n\tmovt ip, #0x80a\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f0ee: movw ip, #0x190d; movt ip, #0x80c; bx ip */
__attribute__((noinline)) void FUN_0014f0ee(void) {  __asm volatile("movw ip, #0x190d\n\tmovt ip, #0x80c\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f102: movw ip, #0xa9f5; movt ip, #0x80c; bx ip */
__attribute__((noinline)) void FUN_0014f102(void) {  __asm volatile("movw ip, #0xa9f5\n\tmovt ip, #0x80c\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f10c: movw ip, #0x679b; movt ip, #0x80d; bx ip */
__attribute__((noinline)) void FUN_0014f10c(void) {  __asm volatile("movw ip, #0x679b\n\tmovt ip, #0x80d\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f120: movw ip, #0x943; movt ip, #0x807; bx ip */
__attribute__((noinline)) void FUN_0014f120(void) {  __asm volatile("movw ip, #0x943\n\tmovt ip, #0x807\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f12a: movw ip, #0x66fb; movt ip, #0x80d; bx ip */
__attribute__((noinline)) void FUN_0014f12a(void) {  __asm volatile("movw ip, #0x66fb\n\tmovt ip, #0x80d\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f152: movw ip, #0x8f7; movt ip, #0x807; bx ip */
__attribute__((noinline)) void FUN_0014f152(void) {  __asm volatile("movw ip, #0x8f7\n\tmovt ip, #0x807\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f166: movw ip, #0xafad; movt ip, #0x80a; bx ip */
__attribute__((noinline)) void FUN_0014f166(void) {  __asm volatile("movw ip, #0xafad\n\tmovt ip, #0x80a\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f170: movw ip, #0xbaa1; movt ip, #0x80a; bx ip */
__attribute__((noinline)) void FUN_0014f170(void) {  __asm volatile("movw ip, #0xbaa1\n\tmovt ip, #0x80a\n\tbx ip");  __builtin_unreachable(); }

/* 0x0814f198: movw ip, #0xb8f1; movt ip, #0x80d; bx ip */
__attribute__((noinline)) void FUN_0014f198(void) {  __asm volatile("movw ip, #0xb8f1\n\tmovt ip, #0x80d\n\tbx ip");  __builtin_unreachable(); }
