/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r3 __asm__("r3");

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* append one character through a write cursor */
__attribute__((target("thumb"))) void FUN_003245c0(int c, char **cursor) { char *p = *cursor; *p++ = c; *cursor = p; }

/* unsigned divide by 10 (quotient in r0, remainder in r1) */
__attribute__((optimize("O1", "no-tree-ter")))
unsigned long long FUN_00336c08(unsigned int n)
{
    int r = n - 10;
    unsigned int t;
    n -= n >> 2; n += n >> 4; n += n >> 8; n += n >> 16; n >>= 3;
    t = n + n * 4;
    r -= t * 2;
    if (r >= 0) n++; else r += 10;
    return n | (unsigned long long)r << 32;
}

/* Take the oldest entry out of the 16-slot ring and hand it to the owner's slot-13 method. */
struct own3acd90 { void (**vt)(struct own3acd90 *, int); };
void FUN_003acd90(unsigned char *q) { int item = ((int *)q)[q[0x41]]; struct own3acd90 *o; q[0x41] = (q[0x41] + 1) & 15; q[0x42]--; o = *(struct own3acd90 **)(q + 0x48); o->vt[13](o, item); }

/* Initialise an object: vtable, name and size 200. */
extern char g_806a51e4 __asm__("0x806a51e4"), g_806a9404 __asm__("0x806a9404");
struct obj_0050a468 { const void *vt; const void *name; int size; };
struct obj_0050a468 *FUN_0050a468(struct obj_0050a468 *self) { self->vt = &g_806a51e4; self->size = 200; self->name = &g_806a9404; return self; }
