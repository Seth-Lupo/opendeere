/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r2 __asm__("r2");
register int reserved_r3 __asm__("r3");
register int reserved_ip __asm__("ip");

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* reset a stream's flags and counters: clear bit 0x200000, set bit 0x80, zero words 0 and 2 */
__attribute__((target("thumb"))) void FUN_003282d4(unsigned int *f) { f[3] &= ~0x200000u; f[3] |= 0x80; f[2] = 0; f[0] = 0; }

void FUN_0039b4ac(unsigned int *obj) { *obj = 0x8069b4c4; }

/* Pop entries until the count at +0x42 is zero. */
extern void FUN_003acd90(unsigned char *q);
__attribute__((optimize("no-reorder-blocks")))
void FUN_003acdc0(unsigned char *q) { while (q[0x42]) FUN_003acd90(q); KEEP_BRANCH(); }

/* low word of the difference of two 64-bit counters */
__attribute__((optimize("O1", "no-forward-propagate", "no-if-conversion")))
int FUN_0049ed3c(const char *o) { long long d = *(const long long *)(o + 0x18) - *(const long long *)(o + 0x10); return (int)d; }

/* True when n is between the configured minimum and 32. */
extern int g_8068dd28 __asm__("0x8068dd28");
__attribute__((optimize("no-tree-tail-merge")))
int FUN_0050a608(int n) { if (g_8068dd28 > n) goto no; KEEP_BRANCH(); if (n > 32) goto no; KEEP_BRANCH(); return 1; no: return 0; }

void FUN_0050a820(int *s, int v, int n) { s[0] = v; s[1] = n * 8; s[2] = 0; }

/* Initialise a bit buffer: data, size in bits, position. */
void FUN_0050a864(int *self, int data, int nbytes) { self[0] = data; self[1] = nbytes << 3; self[2] = 0; }

/* Store the low nibble in its global. */
extern unsigned char g_807f2a94 __asm__("0x807f2a94");
void FUN_0050a88c(int value) { g_807f2a94 = value & 15; }

/* True when id equals the current global id. */
extern int g_8102fafc __asm__("0x8102fafc");
int FUN_0050a8a0(int id) { int want = id, cur = g_8102fafc; if (want == cur) { KEEP_BRANCH(); return 1; } return 0; }

/* Store the value in its global. */
extern int g_807f2a90 __asm__("0x807f2a90");
void FUN_0050a8c4(int value) { g_807f2a90 = value; }

/* Store the byte flag in its global. */
extern unsigned char g_8102fb01 __asm__("0x8102fb01");
void FUN_0050a8e4(unsigned char value) { g_8102fb01 = value; }

/* Store the value in its global. */
extern int g_810326a8 __asm__("0x810326a8");
void FUN_0050a8f4(int value) { g_810326a8 = value; }

/* Count one more event. */
extern int g_8102fb0c __asm__("0x8102fb0c");
void FUN_0050a904(void) { g_8102fb0c++; }

/* True when nothing is pending and the state is 7. */
__attribute__((optimize("rename-registers")))
int FUN_0050aba8(int *self) { if (self[82] != 0 || self[4] != 7) { KEEP_BRANCH(); return 0; } return 1; }

/* is either of the flags at +0x310 and +0x422 set? */
__attribute__((optimize("rename-registers", "no-cse-follow-jumps")))
_Bool FUN_0050af48(const unsigned char *obj)
{
    if (obj[0x310] || obj[0x422]) { KEEP_BRANCH(); return 1; }
    return 0;
}
