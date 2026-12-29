/* natural C batch 8 (opencode-m4e): 18 raw entries from mcu_cat_c3.c whose
 * reference bytes are empty bodies, constant returns, inline nops, a base+r2
 * getter or a conditional register store, rewritten as ordinary C. Every entry
 * was compiled with the build's gcc -Os flags and byte-compared against the
 * reference image before being moved here (see out/waves/notes/m4e_nat.md);
 * each still lands at its catalog address through its .text.<name> section.
 *
 * Tails ending in pop, pool loads, zero scratch stores (gcc picks r3), mov.w r0
 * constant returns and branch/tail-call stubs (gcc emits b.w) keep their raw
 * halfword transcription in mcu_cat_c3.c.
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;

struct b { volatile uint8_t b[0x100]; };
struct w { volatile uint32_t w[32]; };

/* 0x08099f2a: bx lr */
void FUN_00099f2a(void) {}

/* 0x080a20ba: bx lr */
void FUN_000a20ba(void) { __asm volatile("nop"); __asm volatile("nop"); }

/* 0x080a21f8: bx lr */
void FUN_000a21f8(void) {}

/* 0x080a5188: bx lr */
uint32_t FUN_000a5188(void) { return 0; }

/* 0x080bb0d0: bx lr */
void FUN_000bb0d0(void) {}

/* 0x080c220c: bx lr */
void FUN_000c220c(void) {}

/* 0x080c2404: bx lr */
void FUN_000c2404(void) { __asm volatile("nop"); }

/* 0x080c3330: bx lr */
uint32_t FUN_000c3330(void) { return 9; }

/* 0x080cabfa: bx lr */
void FUN_000cabfa(struct w *p, uint32_t v) { if (v) p->w[0x8a] = v; }

/* 0x080d1b66: bx lr */
void FUN_000d1b66(void) {}

/* 0x080d44ae: bx lr */
void FUN_000d44ae(void) {}

/* 0x080d5276: bx lr */
uint32_t FUN_000d5276(uint32_t a, uint32_t b, struct w *p) { return p->w[1]; }

/* 0x080d633e: bx lr */
void FUN_000d633e(void) {}

/* 0x080d6488: bx lr */
uint32_t FUN_000d6488(void) { return 1000; }

/* 0x080d655e: bx lr */
uint32_t FUN_000d655e(void) { return 0xc8; }

/* 0x080d67ae: bx lr */
void FUN_000d67ae(void) {}

/* 0x080d6816: bx lr */
void FUN_000d6816(void) {}

/* 0x080db5ba: bx lr */
void FUN_000db5ba(void) {}

