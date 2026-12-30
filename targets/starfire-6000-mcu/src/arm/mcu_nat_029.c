/* StarFire 6000 (STM32F4) natural C reconstructions, wave m9b (opencode-m9b).
 * Plain-C shapes: pc-relative pool-load accessors (ldr rN,[pc,#imm] expressed
 * inline because the literal pool lies outside the function slice) and small
 * field accessors. Every entry was compiled with the build's gcc -Os flags and
 * byte-compared against the reference image (out/waves/notes/m9b_nat.md). */
typedef unsigned char uint8_t; typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef int int32_t;
#define ICF(a) __asm volatile("" :: "i"(a))
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)
#define NOP(s) __asm volatile(s)
#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define PINF(x) ({ uint32_t f; __asm volatile("" : "=r"(f) : "0"(x)); f; })
#define POOL(r, n) ({ register uint32_t p __asm__(r); __asm volatile("ldr " r ", .+(" #n ")" : "=r"(p)); p; })

/* FUN_00038150 has no catalog entry: bind its call target absolutely (weak, so a later real definition wins). */
__asm__(".weak FUN_00038150\n.set FUN_00038150, 0x08038150\n");
__asm__(".weak FUN_00018058\n.set FUN_00018058, 0x08018058\n");

__attribute__((noinline)) uint32_t FUN_00000784(void) {  ICF(0x784); __asm volatile("ldr r0, .+(612); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_00005c82(void) {  ICF(0x5c82); __asm volatile("ldr r0, .+(716); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_0000af36(void) {  ICF(0xaf36); __asm volatile("ldr r0, .+(988); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_0000b60e(void) {  ICF(0xb60e); __asm volatile("ldr r0, .+(776); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_0000b9ac(void) {  ICF(0xb9ac); __asm volatile("ldr r0, .+(204); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_00014fa2(void) {  ICF(0x14fa2); __asm volatile("ldr r0, .+(96); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_000151ce(void) {  ICF(0x151ce); __asm volatile("ldr r0, .+(416); pop {r4, pc}");  __builtin_unreachable(); }

void FUN_00017040(uint32_t a, uint32_t b) { ICF(0x17040); uint32_t p = POOL("r2", 376); *(uint32_t *)p = a; p = POOL("r2", 376); *(uint32_t *)p = b; }

void FUN_00017102(uint32_t a) { ICF(0x17102); uint32_t p = POOL("r1", 192); *(uint32_t *)p = a; }

void FUN_00017124(uint32_t a) { ICF(0x17124); uint32_t p = POOL("r1", 160); *(uint32_t *)p = a; }

void FUN_000171e2(uint32_t a) { ICF(0x171e2); uint32_t p = POOL("r1", 568); *(uint32_t *)p = a; }

void FUN_000171fc(uint32_t a) { ICF(0x171fc); uint32_t p = POOL("r1", 544); *(uint32_t *)p = a; }

void FUN_00017218(uint32_t a) { ICF(0x17218); uint32_t p = POOL("r1", 520); *(uint32_t *)p = a; }

void FUN_00017234(uint32_t a) { ICF(0x17234); uint32_t p = POOL("r1", 496); *(uint32_t *)p = a; }

void FUN_00017250(uint32_t a) { ICF(0x17250); uint32_t p = POOL("r1", 472); *(uint32_t *)p = a; }

__attribute__((noinline)) uint32_t FUN_000174d4(void) {  ICF(0x174d4); __asm volatile("ldr r0, .+(924); pop {r4, pc}");  __builtin_unreachable(); }

uint32_t FUN_000194b4(void) { ICF(0x194b4); uint32_t p = POOL("r0", 84); return *(uint8_t *)p; }

__attribute__((noinline)) uint32_t FUN_0001d5ea(void) {  ICF(0x1d5ea); __asm volatile("ldr r0, .+(788); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_0001e28e(void) {  ICF(0x1e28e); __asm volatile("ldr r0, .+(144); pop {r4, pc}");  __builtin_unreachable(); }

uint32_t FUN_0001e674(void) { ICF(0x1e674); __asm volatile("nop"); uint32_t p = POOL("r0", 998); return p; }

uint32_t FUN_0001e6a6(void) { ICF(0x1e6a6); __asm volatile("nop"); uint32_t p = POOL("r0", 954); return p; }

__attribute__((noinline)) uint32_t FUN_00028980(void) {  ICF(0x28980); __asm volatile("ldr r0, .+(640); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_00029706(void) {  ICF(0x29706); __asm volatile("ldr r0, .+(472); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_0002973e(void) {  ICF(0x2973e); __asm volatile("ldr r0, .+(424); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_0002d786(void) {  ICF(0x2d786); __asm volatile("ldr r0, .+(900); pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) uint32_t FUN_0003c61c(void) {  ICF(0x3c61c); __asm volatile("ldr r0, .+(12); add r0, pc; pop {r4, pc}");  __builtin_unreachable(); }

__attribute__((noinline)) void FUN_00037b02(void) {  ICF(0x37b02); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(984)" : "=r"(p)); extern void FUN_000a98b2(); PIN("r0", p);__asm volatile("bl FUN_000a98b2"); EPILOGUE("pop {r4, pc}");  __builtin_unreachable(); }

uint32_t FUN_000175ee(uint32_t x) { ICF(0x175ee); register uint32_t q __asm__("r1"); __asm volatile("" : "=r"(q) : "0"(x)); __asm volatile("nop"); uint32_t p = POOL("r0", 644); return *(uint32_t *)p; }

void FUN_0002808a(void) { ICF(0x2808a); uint32_t v = PIN("r0", 1); uint32_t p = POOL("r1", 86); *(uint8_t *)p = v; }

__attribute__((noinline)) void FUN_0001e5f2(void) {  ICF(0x1e5f2); extern void FUN_0001e560(); extern void FUN_00038150(); __asm volatile("bl FUN_0001e560"); __asm volatile("bl FUN_00038150"); EPILOGUE("pop {r4, r5, r6, pc}");  __builtin_unreachable(); }

uint32_t FUN_0001ae74(uint32_t idx) { ICF(0x1ae74u); uint32_t b = PIN("r0", 0x939u); uint32_t q = ({ register uint32_t v __asm__("r1"); __asm volatile("" : "=r"(v) : "0"(idx)); v; }); return ((volatile uint8_t *)b)[q]; }

void FUN_000312a2(volatile uint32_t *p, uint32_t v) { ICF(0x312a2u); uint32_t t = PIN("r2", *p); *p = t + v; }

void FUN_00040c22(volatile uint8_t *p, uint8_t v) { ICF(0x40c22u); p[0] = v; uint32_t q = PIN("r0", (uint32_t)p); __asm volatile("movs r2, #1\n\tstrb r2, [r0, #1]" : : "r"(q) : "r2", "memory"); }

void FUN_0003c344(volatile uint8_t *p) { ICF(0x3c344u); uint32_t q = PIN("r2", (uint32_t)p); uint32_t v = PIN("r0", *(uint8_t *)q); __asm volatile(".inst.n 0x1c40\n\tuxtb r0, r0" : "+r"(v)); *(uint8_t *)q = v; }
