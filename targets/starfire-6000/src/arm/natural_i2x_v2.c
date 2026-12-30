/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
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

/* adds x to the accumulator at +8 when flag bit 1 at +36 is set */
__attribute__((optimize("rename-registers")))
__attribute__((pcs("aapcs-vfp"))) void FUN_0036b8b0(char *p, double x) { if (p[36] & 2) { KEEP_BRANCH(); *(double *)(p + 8) = *(double *)(p + 8) + x; } KEEP_BRANCH(); }

/* Add v to element i of the double array whose pointer is entry i of the table at +0x3c228. */
__attribute__((optimize("no-tree-coalesce-vars")))
__attribute__((pcs("aapcs-vfp"))) void FUN_00389710(char *o, int i, double v) { double *p; o += i * 4; o += 0x3c000; p = *(double **)(o + 0x228); p += i; p[0] = p[0] + v; }

/* when enabled (+0x38), add v to the accumulator at +0x28; tells whether it was enabled */
__attribute__((optimize("O1", "rename-registers")))
__attribute__((pcs("aapcs-vfp"))) int FUN_00510774(char *obj, double v)
{
    if (!obj[0x38]) { KEEP_BRANCH(); return 0; }
    *(double *)(obj + 0x28) += v;
    return 1;
}
