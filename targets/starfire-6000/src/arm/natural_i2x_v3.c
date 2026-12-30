/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r2 __asm__("r2");
register int reserved_r3 __asm__("r3");
register int reserved_ip __asm__("ip");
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

/* add one (x, y) sample to the regression sums */
struct reg { double sx, sy, sxx, syy, sxy; int n; };
__attribute__((optimize("O1", "no-tree-forwprop")))
__attribute__((pcs("aapcs-vfp"))) void FUN_003f635c(struct reg *r, double x, double y)
{
    double xy;
    r->n++;
    r->sx += x;
    r->sy += y;
    r->sxx += x * x;
    r->syy += y * y;
    xy = y * x;
    r->sxy += xy;
}

/* Root mean square: square root of the sum divided by the count at +0x24. */
extern __attribute__((pcs("aapcs-vfp"))) double FUN_00467998(double v);
struct block_0050a98c { double pad[19]; double sum; };
__attribute__((optimize("rename-registers")))
__attribute__((optimize("no-tree-ter", "no-tree-forwprop"))) __attribute__((pcs("aapcs-vfp"))) double FUN_0050a98c(char *self) { struct block_0050a98c *b = (struct block_0050a98c *)(self + 0x400); double n = *(unsigned int *)(self + 0x24); KEEP_BRANCH(); double s = b->sum; return FUN_00467998(s / n); }
