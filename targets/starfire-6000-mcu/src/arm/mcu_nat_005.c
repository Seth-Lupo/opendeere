/* natural C batch 5 (opencode-m4b): raw entries from mcu_auto006.c and
 * mcu_auto007.c (the smallest, size 2-40 bytes) whose reference bytes are
 * 64-bit pack returns or single volatile field stores, rewritten as ordinary
 * C. Each entry was compiled standalone with the build's gcc -Os flags and
 * byte-compared against the reference image before being moved here (see
 * out/waves/notes/m4b_nat.md); each still lands at its catalog address through
 * its .text.<name> section.
 *
 * Constant stores (gcc picks r3 where the image uses r1), pool loads, getters,
 * push/pop wrappers and branch stubs keep their raw halfword transcription in
 * mcu_auto00[67].c.
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;

/* register blocks addressed by byte offset */
struct s37 { volatile uint8_t f[38]; };
struct s61 { volatile uint8_t f[62]; };
struct d { volatile uint64_t d[1]; };

/* 0x08027898: mov r1, r0; mov.w r0, #0x1000; bx lr */
uint64_t FUN_00027898(uint32_t x){ return ((uint64_t)x << 32) | 0x1000; }

/* 0x0802de06: mov r1, r0; movs r0, #1; bx lr */
uint64_t FUN_0002de06(uint32_t x){ return ((uint64_t)x << 32) | 0x1; }

/* 0x0802e08e: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_0002e08e(uint32_t x){ return (uint64_t)x << 32; }

/* 0x0802a838: strb.w r1, [r0, #0x25]; bx lr */
void FUN_0002a838(struct s37 *p, uint8_t v){ p->f[37] = v; }

/* 0x0802aa2c: strb.w r1, [r0, #0x3d]; bx lr */
void FUN_0002aa2c(struct s61 *p, uint8_t v){ p->f[61] = v; }

/* 0x0803ca24: strd r2, r3, [r0]; bx lr */
void FUN_0003ca24(struct d *p, uint64_t v){ p->d[0] = v; }

