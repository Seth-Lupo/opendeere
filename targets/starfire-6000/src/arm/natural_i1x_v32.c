/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r1 __asm__("r1");
register int reserved_r2 __asm__("r2");
register int reserved_r3 __asm__("r3");
register int reserved_ip __asm__("ip");

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* toupper: lower-case letters have bit 3 set in the locale's class table */
extern const unsigned char **FUN_0032645c(void);
__attribute__((optimize("O2", "no-align-functions")))
__attribute__((target("thumb"))) int FUN_00321d5a(const int c) { const unsigned char *t = *FUN_0032645c(); if (!(t[c] & 8)) goto same; if (c == 0xdf) goto same; return c - 32; same: return c; }

/* tolower: upper-case letters (class bit 0x10) move by 0x20 */
__attribute__((optimize("O2", "no-if-conversion2", "no-align-functions"))) __attribute__((target("thumb"))) int FUN_00327124(int c)
{
    if (!((*FUN_0032645c())[c] & 0x10)) { KEEP_BRANCH(); return c; }
    KEEP_BRANCH();
    return c + 0x20;
}

extern void *FUN_0045bc94(void *);
extern int FUN_0045bd68(void *, int);
extern int FUN_0044c990(void *, int);
__attribute__((optimize("no-schedule-insns2")))
int FUN_0044dc74(char *o, int a)
{
    int r = FUN_0045bd68(FUN_0045bc94(o), a);
    if (r != -1) return FUN_0044c990(o, (unsigned short)r);
    *(int *)(o + 0x6d4) = 20;
    return 0;
}

extern unsigned char g_807f2a94 __asm__("0x807f2a94");
unsigned char FUN_0050a87c(void) { return g_807f2a94; }

/* Return element i of an array of doubles. */
__attribute__((pcs("aapcs-vfp"))) double FUN_0050abfc(double *v, int i) { return v[i]; }

/* is entry i of the table at +0x840 different from 256? */
int FUN_0050ae48(const char *obj, int i)
{
    if (*(const int *)(obj + i * 4 + 0x840) != 256) { KEEP_BRANCH(); return 1; }
    return 0;
}

/* is entry i of the table at +0x3d40 equal to 1? */
__attribute__((optimize("no-cse-follow-jumps", "no-tree-ter")))
unsigned char FUN_0050aef8(const char *obj, int i)
{
    obj += i * 4;
    obj += 0x3000;
    KEEP_BRANCH();
    if (*(const int *)(obj + 0xd40) != 1) { KEEP_BRANCH(); return 0; }
    return 1;
}

/* is entry i of the table at +0x880 equal to 1? */
__attribute__((optimize("no-cse-follow-jumps")))
unsigned char FUN_0050af28(const char *obj, int i)
{
    if (*(const int *)(obj + i * 4 + 0x880) != 1) { KEEP_BRANCH(); return 0; }
    return 1;
}

/* read entry i of the table at +8 */
int FUN_0050afb8(const char *obj, int i) { return *(const int *)(obj + i * 4 + 8); }

__attribute__((optimize("O1")))
int FUN_0050aff0(const int *p) { if (*p == 3) { KEEP_BRANCH(); return 1; } return 0; }

/* write the three doubles at +0x168 to the stream as floats */
extern __attribute__((pcs("aapcs-vfp"))) void *FUN_0050a5bc(void *, float);
__attribute__((optimize("no-cprop-registers", "selective-scheduling2")))
__attribute__((pcs("aapcs-vfp"))) void *FUN_00519774(void *self, void *out, const char *obj)
{
    const double *v = (const double *)(obj + 0x168);
    KEEP_BRANCH();
    out = FUN_0050a5bc(out, (float)v[0]);
    out = FUN_0050a5bc(out, (float)v[1]);
    return FUN_0050a5bc(out, (float)v[2]);
}

/* write the three doubles at +0x150 to the stream as floats */
__attribute__((optimize("no-cprop-registers", "selective-scheduling2")))
__attribute__((pcs("aapcs-vfp"))) void *FUN_00519918(void *self, void *out, const char *obj)
{
    const double *v = (const double *)(obj + 0x150);
    KEEP_BRANCH();
    out = FUN_0050a5bc(out, (float)v[0]);
    out = FUN_0050a5bc(out, (float)v[1]);
    return FUN_0050a5bc(out, (float)v[2]);
}
