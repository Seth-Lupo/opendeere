/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register double reserved_d1 __asm__("d1");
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

/* Compiled with the extra 'literal_o1' flag set from build/build.sh: the original compiler follows the source more
   literally (constants stay in variables, no folding across statements). */

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

extern int FUN_003bf520(void *, double *);
extern int FUN_003bf47c(void *, double *, int);
extern int FUN_0045acb8(void *, int, int);
extern void FUN_003b1b94(int);
/* fetch the matrix (optionally with three signs flipped); 1 when the fetch failed */
int FUN_0045acc8(char *o, int mode, double *m, int flip)
{
    int r;
    if (mode) {
        r = FUN_003bf520(o + 0x148, m);
        if (flip) {
            m[4] = -m[4];
            m[5] = -m[5];
            m[7] = -m[7];
        }
        return r ^ 1;
    }
    r = FUN_003bf47c(o + 0x148, m, 0);
    if (r == 0) { KEEP_BRANCH(); r = FUN_0045acb8(o, 0, 8); }
    FUN_003b1b94(r);
    return 0;
}
