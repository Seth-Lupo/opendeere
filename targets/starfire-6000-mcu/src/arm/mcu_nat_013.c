/* natural C wave m5e (opencode-m5e): small register-block argument stores and a
 * tail-call thunk from mcu_auto0*.c, rewritten as ordinary C. Every entry was
 * compiled with the build's gcc -Os flags and byte-compared against the
 * reference image (see out/waves/notes/m5e_nat.md); each still lands at its
 * catalog address through its .text.<name> section.
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

/* register blocks addressed by byte offset */
struct b { volatile uint8_t b[0x100]; };
struct h { volatile uint16_t h[0x80]; };
struct w { volatile uint32_t w[32]; };

/* 0x0810f6d8: b.w #0x8024aac */
extern void FUN_00024aac(void);
void FUN_0010f6d8(void) { FUN_00024aac(); }

/* 0x080f5b78: strb.w r1, [r0, #0x225]; bx lr */
void FUN_000f5b78(struct b *p, uint8_t v) { p->b[0x225] = v; }

/* 0x081073b4: str.w r1, [r0, #0x128]; bx lr */
void FUN_001073b4(struct w *p, uint32_t v) { p->w[0x4a] = v; }

/* 0x081073de: strb.w r1, [r0, #0x170]; bx lr */
void FUN_001073de(struct b *p, uint8_t v) { p->b[0x170] = v; }

/* 0x081074f8: strb.w r1, [r0, #0x172]; bx lr */
void FUN_001074f8(struct b *p, uint8_t v) { p->b[0x172] = v; }

/* 0x08107506: strb.w r1, [r0, #0x173]; bx lr */
void FUN_00107506(struct b *p, uint8_t v) { p->b[0x173] = v; }
