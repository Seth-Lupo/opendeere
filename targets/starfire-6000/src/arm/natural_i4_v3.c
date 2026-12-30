/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register double reserved_d3 __asm__("d3");
register double reserved_d4 __asm__("d4");
register double reserved_d5 __asm__("d5");
register double reserved_d6 __asm__("d6");
register double reserved_d7 __asm__("d7");
register double reserved_d16 __asm__("d16");
register double reserved_d17 __asm__("d17");
register double reserved_d18 __asm__("d18");
register double reserved_d19 __asm__("d19");
register double reserved_d20 __asm__("d20");
register double reserved_d21 __asm__("d21");
register double reserved_d22 __asm__("d22");
register double reserved_d23 __asm__("d23");
register double reserved_d24 __asm__("d24");
register double reserved_d25 __asm__("d25");
register double reserved_d26 __asm__("d26");
register double reserved_d27 __asm__("d27");
register double reserved_d28 __asm__("d28");
register double reserved_d29 __asm__("d29");
register double reserved_d30 __asm__("d30");
register double reserved_d31 __asm__("d31");

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* dot product of two 3-vectors */
__attribute__((optimize("no-tree-ter")))
__attribute__((pcs("aapcs-vfp"))) double FUN_00410510(const double *a, const double *b)
{
    double ax = a[0], bx = b[0], by = b[1], s = ax * bx;
    KEEP_BRANCH();
    s += a[1] * by;
    return s + a[2] * b[2];
}

/* store v[4..9] normalised by v[3] at +0x150 */
void FUN_0049e2a4(char *o, const double *v)
{
    double *r = (double *)o;
    r[42] = v[4] / v[3]; r[43] = v[5] / v[3]; r[44] = v[6] / v[3];
    r[45] = v[7] / v[3]; r[46] = v[8] / v[3]; r[47] = v[9] / v[3];
}
