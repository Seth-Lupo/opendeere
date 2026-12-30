/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r1 __asm__("r1");
register int reserved_r2 __asm__("r2");
register int reserved_r3 __asm__("r3");
register int reserved_ip __asm__("ip");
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

/* Add v to element i of the double table at +0x1478. */
__attribute__((pcs("aapcs-vfp"))) void FUN_00389730(char *o, int i, double v) { double *p = (double *)(o + i * 8 + 0x1400); p[15] = p[15] + v; }

extern long long FUN_0046fed4(unsigned, unsigned);
/* sum of row (idx % 3) of a 3x3 matrix */
__attribute__((optimize("O1")))
__attribute__((pcs("aapcs-vfp"))) double FUN_0045d018(double *m, unsigned idx)
{
    double *row = m + (unsigned)(FUN_0046fed4(idx, 3) >> 32) * 3;
    return row[0] + row[1] + row[2];
}

__attribute__((optimize("O1")))
__attribute__((pcs("aapcs-vfp"))) double FUN_0045d04c(const double *p, int i)
{
    p += (int)(FUN_0046fed4(i, 3) >> 32);
    return p[0] + p[3] + p[6];
}
