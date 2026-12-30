/* StarFire 6000 (STM32F4) natural C reconstructions, wave m8a.
 * Pool-load accessors: the shared literal pools live far outside each function's
 * slice, so the pc-relative load is expressed inline; the body stays natural C.
 * In-slice pool bytes ride along in a .pool section that the linker script
 * appends to the function section. */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
/* Pool words live at 2-aligned slice offsets (code is 6 bytes), so the section
 * must not force 4-byte alignment or ld pads the gap. */
typedef uint32_t __attribute__((aligned(2))) pool_word_t;
typedef unsigned short uint16_t;
#define ICF(a) __asm volatile("" :: "i"(a))
#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define PINF(x) ({ uint32_t f; __asm volatile("" : "=r"(f) : "0"(x)); f; })

uint32_t FUN_00000c4c(void) { ICF(0x00000c4c); return 0x1fffd040u; }

void FUN_000173fe(void) { ICF(0x000173fe); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(94)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_00017406(void) { ICF(0x00017406); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(86)" : "=r"(p)); *(uint8_t *)p = v; }

__attribute__((section(".text.FUN_0001740e.pool"), used)) static const pool_word_t FUN_0001740e_pool[] = { 0x70b5f664, 0x70b5f668, 0x70b5f674, 0x70b5f678, 0x70b5f67c, 0x70b5f85c, 0x70b5f84c, 0x70b5f850, 0x70b5f854, 0x70b5f858, 0x70b5f6a4, 0x252e7525, 0x00632575, 0x70b60a0c, 0x252e7325, 0x00000075, 0x70b60a1c, 0x70b5f681, 0x70b5f691, 0x70b5f680 };
uint32_t FUN_0001740e(void) { ICF(0x0001740e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(84)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_0001f65e(uint32_t x) { ICF(0x0001f65e); register uint32_t q __asm__("r1"); __asm volatile("" : "=r"(q) : "0"(x)); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(134)" : "=r"(p)); return *(uint32_t *)p; }

uint32_t FUN_0001f666(uint32_t x) { ICF(0x0001f666); register uint32_t q __asm__("r1"); __asm volatile("" : "=r"(q) : "0"(x)); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(86)" : "=r"(p)); return *(uint32_t *)p; }

uint32_t FUN_0001f66e(uint32_t x) { ICF(0x0001f66e); register uint32_t q __asm__("r1"); __asm volatile("" : "=r"(q) : "0"(x)); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(122)" : "=r"(p)); return *(uint32_t *)p; }

uint32_t FUN_0001f676(uint32_t x) { ICF(0x0001f676); register uint32_t q __asm__("r1"); __asm volatile("" : "=r"(q) : "0"(x)); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(66)" : "=r"(p)); return *(uint32_t *)p; }

uint32_t FUN_0003c250(void) { ICF(0x0003c250); return 0x1fffd078u; }

__attribute__((section(".text.FUN_0004899e.pool"), used)) static const pool_word_t FUN_0004899e_pool[] = { 0x40048000, 0x4004d000, 0x4004c000, 0x70b5f4dc };
uint32_t FUN_0004899e(void) { ICF(0x0004899e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(20)" : "=r"(p)); return *(uint32_t *)p; }

uint32_t FUN_00049a98(void) { ICF(0x00049a98); return 0x1fffd048u; }

uint32_t FUN_00049aa0(void) { ICF(0x00049aa0); return 0x1fffd060u; }

uint32_t FUN_0005cbbc(void) { ICF(0x0005cbbc); return 0x1fffd040u; }

uint32_t FUN_0007bc3e(void) { ICF(0x0007bc3e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(1000)" : "=r"(p)); return *(uint32_t *)p; }

uint32_t FUN_0007bc9e(void) { ICF(0x0007bc9e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(912)" : "=r"(p)); return p; }

uint32_t FUN_0008f584(void) { ICF(0x0008f584); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(992)" : "=r"(p)); return p; }

uint32_t FUN_0008f588(void) { ICF(0x0008f588); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(992)" : "=r"(p)); return p; }

uint32_t FUN_00097c08(void) { ICF(0x00097c08); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(900)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_00098200(void) { ICF(0x00098200); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(956)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000985f8(uint32_t x) { ICF(0x000985f8); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(1000)" : "=r"(p)); *(uint8_t *)p = x; }

void FUN_000985fe(uint32_t x) { ICF(0x000985fe); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(1000)" : "=r"(p)); *(uint8_t *)p = x; }

uint32_t FUN_0009876c(void) { ICF(0x0009876c); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(644)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_00098772(uint32_t x) { ICF(0x00098772); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(640)" : "=r"(p)); *(uint8_t *)p = x; }

uint32_t FUN_00098a4a(void) { ICF(0x00098a4a); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(124)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_0009926e(void) { ICF(0x0009926e); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(942)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_00099276(void) { ICF(0x00099276); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(930)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_00099668(void) { ICF(0x00099668); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(984)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000996e8(void) { ICF(0x000996e8); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(868)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000996ee(uint32_t x) { ICF(0x000996ee); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(864)" : "=r"(p)); *(uint8_t *)p = x; }

uint32_t FUN_0009976a(void) { ICF(0x0009976a); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(752)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_0009987e(void) { ICF(0x0009987e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(496)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_0009988c(void) { ICF(0x0009988c); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(478)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_00099894(void) { ICF(0x00099894); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(450)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_0009989c(void) { ICF(0x0009989c); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(442)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_00099c8e(void) { ICF(0x00099c8e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(456)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_00099cca(uint32_t x) { ICF(0x00099cca); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(400)" : "=r"(p)); *(uint8_t *)p = x; }

uint32_t FUN_00099cd0(void) { ICF(0x00099cd0); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(392)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_00099d62(void) { ICF(0x00099d62); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(260)" : "=r"(p)); return p; }

void FUN_00099d78(uint32_t x) { ICF(0x00099d78); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(268)" : "=r"(p)); *(uint8_t *)p = x; }

__attribute__((section(".text.FUN_00099e2e.pool"), used)) static const pool_word_t FUN_00099e2e_pool[] = { 0x7008491b, 0x00004770, 0x71738898, 0x70b6009a, 0x71738820, 0x70b60058, 0x70b60153, 0x715d7cf8, 0x70b6009c, 0x70b6009d, 0x70b600c8, 0x70b60154, 0x717388ac, 0x70b60158, 0x717388bc, 0x31414650, 0x32303730, 0x00000000, 0x19ed92c0, 0x1c03a180, 0x70b60156, 0x70b60157, 0x70b5f614 };
uint32_t FUN_00099e2e(void) { ICF(0x00099e2e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(120)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000a3cf2(uint32_t x) { ICF(0x000a3cf2); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(120)" : "=r"(p)); *(uint32_t *)p = x; }

void FUN_000a3cf8(uint32_t x) { ICF(0x000a3cf8); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(116)" : "=r"(p)); *(uint32_t *)p = x; }

uint32_t FUN_000a4708(void) { ICF(0x000a4708); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(308)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000bee44(void) { ICF(0x000bee44); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(1020)" : "=r"(p)); return p; }

void FUN_000c0872(void) { ICF(0x000c0872); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(586)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_000c3c16(void) { ICF(0x000c3c16); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(288)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000cabc8(void) { ICF(0x000cabc8); return 0x08000440u; }

void FUN_000cf4ee(void) { ICF(0x000cf4ee); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(354)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_000d1a3e(void) { ICF(0x000d1a3e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(12)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000d257c(void) { ICF(0x000d257c); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(992)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000d258a(void) { ICF(0x000d258a); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(978)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_000d561c(void) { ICF(0x000d561c); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(960)" : "=r"(p)); return *(uint32_t *)p; }

uint32_t FUN_000d6562(void) { ICF(0x000d6562); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(212)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000d7134(void) { ICF(0x000d7134); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(992)" : "=r"(p)); return p; }

uint32_t FUN_000daec4(void) { ICF(0x000daec4); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(808)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000daeca(void) { ICF(0x000daeca); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(802)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_000daf08(void) { ICF(0x000daf08); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(670)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_000db4ac(void) { ICF(0x000db4ac); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(560)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000e291a(void) { ICF(0x000e291a); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(368)" : "=r"(p)); return *(uint32_t *)p; }

void FUN_000e2920(uint32_t x) { ICF(0x000e2920); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(368)" : "=r"(p)); *(uint8_t *)p = x; }

__attribute__((section(".text.FUN_000e2a20.pool"), used, aligned(1))) static const uint8_t FUN_000e2a20_pool[] = { 0, 0, 184, 245, 181, 112, 123, 245, 181, 112, 79, 75, 0, 0, 44, 130, 18, 8, 188, 245, 181, 112, 116, 245, 181, 112 };
uint32_t FUN_000e2a20(void) { ICF(0x000e2a20); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(124)" : "=r"(p)); return *(uint32_t *)p; }

uint32_t FUN_000e4ed0(void) { ICF(0x000e4ed0); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(24)" : "=r"(p)); return *(uint32_t *)p; }

uint32_t FUN_000e4ed6(void) { ICF(0x000e4ed6); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(24)" : "=r"(p)); return *(uint32_t *)p; }

__attribute__((section(".text.FUN_000e4edc.pool"), used, aligned(1))) static const uint8_t FUN_000e4edc_pool[] = { 0, 0, 232, 133, 115, 113, 116, 254, 181, 112, 120, 254, 181, 112, 124, 254, 181, 112 };
uint32_t FUN_000e4edc(void) { ICF(0x000e4edc); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(20)" : "=r"(p)); return *(uint32_t *)p; }

void FUN_000e7d48(uint32_t x) { ICF(0x000e7d48); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(412)" : "=r"(p)); *(uint8_t *)p = x; }

void FUN_000e7d9c(void) { ICF(0x000e7d9c); uint32_t v = PIN("r0", 7); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(326)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_000e7da4(void) { ICF(0x000e7da4); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(320)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000e8112(void) { ICF(0x000e8112); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(360)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000e81c8(void) { ICF(0x000e81c8); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(200)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000e81dc(void) { ICF(0x000e81dc); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(140)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000e8672(void) { ICF(0x000e8672); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(12)" : "=r"(p)); return p; }

__attribute__((section(".text.FUN_000e8676.pool"), used)) static const pool_word_t FUN_000e8676_pool[] = { 0x7173e0e4, 0x70b60644, 0x00015180 };
uint32_t FUN_000e8676(void) { ICF(0x000e8676); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(12)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000e86a4(void) { ICF(0x000e86a4); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(172)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000e8730(void) { ICF(0x000e8730); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(56)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000e8742(void) { ICF(0x000e8742); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(44)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000e93b4(void) { ICF(0x000e93b4); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(1018)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_000ef4f4(void) { ICF(0x000ef4f4); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(998)" : "=r"(p)); *(uint32_t *)p = v; }

void FUN_000ef4fc(void) { ICF(0x000ef4fc); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(994)" : "=r"(p)); *(uint32_t *)p = v; }

uint32_t FUN_000f683a(void) { ICF(0x000f683a); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(912)" : "=r"(p)); return *(uint32_t *)p; }

void FUN_000f7f38(void) { ICF(0x000f7f38); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(1002)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_000f7f40(void) { ICF(0x000f7f40); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(994)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_000f8378(void) { ICF(0x000f8378); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(1004)" : "=r"(p)); return p; }

uint32_t FUN_000f8ef6(void) { ICF(0x000f8ef6); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(552)" : "=r"(p)); return p; }

void FUN_000f9104(uint32_t x) { ICF(0x000f9104); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(36)" : "=r"(p)); *(uint32_t *)p = x; }

uint32_t FUN_000f910a(void) { ICF(0x000f910a); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(24)" : "=r"(p)); return *(uint8_t *)p; }

__attribute__((section(".text.FUN_000f9110.pool"), used, aligned(1))) static const uint8_t FUN_000f9110_pool[] = { 0, 0, 92, 138, 115, 113, 204, 136, 115, 113, 105, 1, 182, 112, 108, 1, 182, 112, 100, 1, 182, 112, 106, 1, 182, 112, 104, 1, 182, 112 };
uint32_t FUN_000f9110(void) { ICF(0x000f9110); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(28)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000f9134(uint32_t x) { ICF(0x000f9134); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(996)" : "=r"(p)); *(uint32_t *)p = x; }

uint32_t FUN_000f9140(void) { ICF(0x000f9140); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(988)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000f9158(void) { ICF(0x000f9158); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(972)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000f915e(void) { ICF(0x000f915e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(972)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000f9164(void) { ICF(0x000f9164); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(968)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000f916a(void) { ICF(0x000f916a); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(950)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_000f9172(void) { ICF(0x000f9172); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(946)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_000f917a(void) { ICF(0x000f917a); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(942)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_000f91dc(uint32_t x) { ICF(0x000f91dc); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(860)" : "=r"(p)); *(uint32_t *)p = x; }

uint32_t FUN_000f92d2(void) { ICF(0x000f92d2); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(652)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000f92e4(void) { ICF(0x000f92e4); uint32_t v = PIN("r0", 8); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(606)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_000f9352(void) { ICF(0x000f9352); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(500)" : "=r"(p)); return *(uint8_t *)p; }

__attribute__((section(".text.FUN_000f95b4.pool"), used, aligned(1))) static const uint8_t FUN_000f95b4_pool[] = { 3, 73, 8, 112, 112, 71, 136, 143, 115, 113, 205, 1, 182, 112, 224, 1, 182, 112 };
uint32_t FUN_000f95b4(void) { ICF(0x000f95b4); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(20)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000f9610(void) { ICF(0x000f9610); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(228)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000f9616(void) { ICF(0x000f9616); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(218)" : "=r"(p)); *(uint8_t *)p = v; }

uint32_t FUN_000f966e(void) { ICF(0x000f966e); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(144)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000f9674(uint32_t x) { ICF(0x000f9674); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(136)" : "=r"(p)); *(uint8_t *)p = x; }

uint32_t FUN_000f9700(void) { ICF(0x000f9700); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(476)" : "=r"(p)); return p; }

uint32_t FUN_000f9704(void) { ICF(0x000f9704); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(476)" : "=r"(p)); return p; }

uint32_t FUN_000f9708(void) { ICF(0x000f9708); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(476)" : "=r"(p)); return p; }

uint32_t FUN_000f970c(void) { ICF(0x000f970c); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(476)" : "=r"(p)); return p; }

uint32_t FUN_000f9714(void) { ICF(0x000f9714); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(476)" : "=r"(p)); return p; }

uint32_t FUN_000f9724(void) { ICF(0x000f9724); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(444)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000f9910(void) { ICF(0x000f9910); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(1020)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000f9916(void) { ICF(0x000f9916); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(1020)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000f9922(void) { ICF(0x000f9922); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(1016)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_000fb7dc(void) { ICF(0x000fb7dc); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(416)" : "=r"(p)); return *(uint8_t *)p; }

void FUN_000fbb44(uint32_t x) { ICF(0x000fbb44); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(660)" : "=r"(p)); *(uint32_t *)p = x; }

void FUN_000fbb92(void) { ICF(0x000fbb92); uint32_t v = PIN("r0", 0); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(586)" : "=r"(p)); *(uint32_t *)p = v; }

void FUN_00103b10(uint32_t x) { ICF(0x00103b10); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(480)" : "=r"(p)); *(uint8_t *)p = x; }

uint32_t FUN_00103cae(void) { ICF(0x00103cae); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(68)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_001044f2(void) { ICF(0x001044f2); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(376)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_00106a06(void) { ICF(0x00106a06); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(344)" : "=r"(p)); return *(uint8_t *)p; }

uint32_t FUN_001099a4(void) { ICF(0x001099a4); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(276)" : "=r"(p)); return p; }

void FUN_0010a81c(void) { ICF(0x0010a81c); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(802)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_0010a824(void) { ICF(0x0010a824); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(798)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_0010a82c(void) { ICF(0x0010a82c); uint32_t v = PIN("r0", 1); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(778)" : "=r"(p)); *(uint8_t *)p = v; }

void FUN_0010c804(uint32_t x) { ICF(0x0010c804); register uint32_t p __asm__("r1"); __asm volatile("ldr r1, .+(252)" : "=r"(p)); *(uint8_t *)p = x; }

uint32_t FUN_0010e854(void) { ICF(0x0010e854); register uint32_t p __asm__("r0"); __asm volatile("ldr r0, .+(372)" : "=r"(p)); return p; }

uint32_t FUN_001105b4(void) { ICF(0x001105b4); return 0x1fffd07cu; }

