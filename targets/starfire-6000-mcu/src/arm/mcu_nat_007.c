/* natural C batch 7 (opencode-m4d): complete leaf functions of sizes 2-6 bytes
 * selected from the catalog-growth entries of mcu_cat_c2.c whose reference
 * bytes are empty bodies, constant returns, register-block stores, 64-bit pack
 * arithmetic, an argument pass-through or a nop. Each one was compiled with the
 * build's gcc -Os flags and byte-compared against the reference image before
 * being moved here (see out/waves/notes/m4d_nat.md); each still lands at its
 * catalog address through its .text.<name> section.
 *
 * Everything else in mcu_cat_c2.c (epilogue chunks, pool loads, branch stubs,
 * bl wrappers) keeps its raw halfword transcription.
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;

/* register blocks addressed by byte offset */
struct w { volatile uint32_t w[32]; };

/* 0x08048990: movs r0, #0; bx lr */
uint32_t FUN_00048990(void) { return 0; }

/* 0x0804a136: str r0, [r1]; bx lr */
void FUN_0004a136(uint32_t v, struct w *p) { p->w[0] = v; }

/* 0x0804a148: str r0, [r1]; bx lr */
void FUN_0004a148(uint32_t v, struct w *p) { p->w[0] = v; }

/* 0x0804acd6: bx lr */
void FUN_0004acd6(void) { }

/* 0x0804ada8: bx lr */
void FUN_0004ada8(void) { }

/* 0x080508b8: bx lr */
void FUN_000508b8(void) { }

/* 0x08050dba: bx lr */
void FUN_00050dba(void) { }

/* 0x08053d8a: nop; bx lr */
void FUN_00053d8a(void) { __asm volatile ("nop"); }

/* 0x0805b9a2: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_0005b9a2(uint32_t x) { return (uint64_t)x << 32; }

/* 0x0805cbba: bx lr */
void FUN_0005cbba(void) { }

/* 0x0806ad4a: bx lr */
void FUN_0006ad4a(void) { }

/* 0x0806bc1e: bx lr */
void FUN_0006bc1e(void) { }

/* 0x0806bc2e: bx lr */
void FUN_0006bc2e(void) { }

/* 0x08071930: bx lr */
void FUN_00071930(void) { }

/* 0x08072de2: bx lr */
void FUN_00072de2(void) { }

/* 0x08078c30: bx lr */
void FUN_00078c30(void) { }

/* 0x08080f7c: mov r0, r1; bx lr */
uint32_t FUN_00080f7c(uint32_t a, uint32_t b) { return b; }

/* 0x08089048: bx lr */
void FUN_00089048(void) { }
