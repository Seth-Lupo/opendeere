/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register double reserved_d2 __asm__("d2");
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

/* sum of the two doubles at +56 and +64 */
__attribute__((pcs("aapcs-vfp"))) double FUN_003593d8(const double *p) { return p[7] + p[8]; }

/* out = a - b for 3-vectors. */
__attribute__((optimize("ira-algorithm=priority", "no-schedule-insns2", "rename-registers")))
void FUN_003d7b34(double *a, double *b, double *out) { out[0] = a[0] - b[0]; out[1] = a[1] - b[1]; out[2] = a[2] - b[2]; }

/* out = a * k for a 3-vector. */
__attribute__((optimize("rename-registers")))
__attribute__((pcs("aapcs-vfp"))) void FUN_003d7bd8(double *a, double *out, double k) { out[0] = a[0] * k; out[1] = a[1] * k; out[2] = a[2] * k; }

/* Accumulate the square of the sample at +0x18 into the running sum at +0x1c8. */
void FUN_003dee04(double *acc, double *s) { double t = acc[57]; double x = s[3]; t += x * x; acc[57] = t; }

/* length of a 3-vector */
__attribute__((pcs("aapcs-vfp"))) extern double FUN_00467998(double);
__attribute__((pcs("aapcs-vfp"))) double FUN_00410538(const double *v)
{
    double t, y = v[1], s = y * y + v[0] * v[0];
    KEEP_BRANCH();
    t = v[2];
    s = t * t + s;
    return FUN_00467998(s);
}

/* sum of the diagonal of a 3x3 matrix */
__attribute__((optimize("O1")))
__attribute__((pcs("aapcs-vfp"))) double FUN_0045d07c(double *m)
{
    return m[0] + m[4] + m[8];
}

/* r += b for 3-vectors */
__attribute__((optimize("Og", "ira-algorithm=priority", "rename-registers")))
void FUN_00468960(double *r, double *b)
{
    double x, y;
    x = r[0]; y = b[0]; x = y + x; r[0] = x;
    x = r[1]; y = b[1]; x = y + x; r[1] = x;
    x = r[2]; y = b[2]; x = y + x; r[2] = x;
}

/* r -= b for 3-vectors */
__attribute__((optimize("Og", "ira-algorithm=priority", "rename-registers")))
void FUN_00468994(double *r, double *b)
{
    double x, y;
    x = r[0]; y = b[0]; x = x - y; r[0] = x;
    x = r[1]; y = b[1]; x = x - y; r[1] = x;
    x = r[2]; y = b[2]; x = x - y; r[2] = x;
}

/* scale a 3-vector in place */
__attribute__((optimize("Og", "ira-algorithm=priority", "rename-registers")))
void FUN_00468a08(double *r, double *b)
{
    double x, y;
    x = r[0]; y = b[0]; x = y * x; r[0] = x;
    x = r[1]; y = b[0]; x = y * x; r[1] = x;
    x = r[2]; y = b[0]; x = y * x; r[2] = x;
}

extern double *FUN_0049eea0(double *r, const double *a);
/* out = a + b for 3-vectors */
__attribute__((optimize("Og", "ira-algorithm=priority", "rename-registers")))
void FUN_00468a3c(double *out, double *a, double *b)
{
    double x, y;
    double *r = FUN_0049eea0(out, a);
    x = r[0]; y = b[0]; x = y + x; r[0] = x;
    x = r[1]; y = b[1]; x = y + x; r[1] = x;
    x = r[2]; y = b[2]; x = y + x; r[2] = x;
}

/* out = a * k for a 3-vector */
__attribute__((optimize("Og", "ira-algorithm=priority", "rename-registers")))
void FUN_00468ac8(double *out, double *a, double *b)
{
    double x, y;
    double *r = FUN_0049eea0(out, a);
    x = r[0]; y = b[0]; x = y * x; r[0] = x;
    x = r[1]; y = b[0]; x = y * x; r[1] = x;
    x = r[2]; y = b[0]; x = y * x; r[2] = x;
}

/* r = a - b for 3-vectors (copy a, then subtract b) */
__attribute__((optimize("ira-algorithm=priority", "no-schedule-insns2", "rename-registers")))
double *FUN_0047bc30(double *r, const double *a, const double *b)
{
    double x, y;
    r = FUN_0049eea0(r, a);
    x = r[0]; y = b[0]; x -= y; r[0] = x;
    x = r[1]; y = b[1]; x -= y; r[1] = x;
    x = r[2]; y = b[2]; x -= y; r[2] = x;
    return r;
}

__attribute__((pcs("aapcs-vfp"))) double FUN_004956c0(const double *p) { return p[5] - p[4]; }

/* store -2 times the computed value */
extern __attribute__((pcs("aapcs-vfp"))) double FUN_00329364(void *);
__attribute__((optimize("O2", "ira-algorithm=priority", "no-schedule-insns2")))
void FUN_004ab718(char *o) { double k; double v = FUN_00329364(o); k = -2.0; v = v * k; *(double *)(o + 0x381d0) = v; }

/* write the record's first two doubles, then the third in two parts around the clock value */
extern __attribute__((pcs("aapcs-vfp"))) void *FUN_0050a5d0(void *, double);
extern __attribute__((pcs("aapcs-vfp"))) float FUN_004ae720(void);
__attribute__((optimize("no-cprop-registers", "no-sched-critical-path-heuristic", "no-tree-ter")))
void *FUN_0051a150(void *self, void *out, const double *v)
{
    void *p;
    double t;
    out = FUN_0050a5d0(out, v[2]);
    p = FUN_0050a5d0(out, v[3]);
    t = FUN_004ae720();
    KEEP_BRANCH();
    p = FUN_0050a5d0(p, v[4] - t);
    t = FUN_004ae720();
    return FUN_0050a5d0(p, t);
}
