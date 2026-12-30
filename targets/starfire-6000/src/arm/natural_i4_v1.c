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

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* negate four elements of a double matrix */
void FUN_00495314(void *unused, double *m) { m[7] = -m[7]; m[4] = -m[4]; m[8] = -m[8]; m[5] = -m[5]; }

/* Negate a 3-vector in place. */
void FUN_0050a4bc(double *v) { v[0] = -v[0]; v[1] = -v[1]; v[2] = -v[2]; }

/* length of the 2-D vector at +0x28 */
extern __attribute__((pcs("aapcs-vfp"))) float FUN_003bf008(float);
__attribute__((optimize("O1")))
__attribute__((pcs("aapcs-vfp"))) double FUN_00523448(void *self, const float *p)
{
    float x = p[10], y = p[11];
    x *= x;
    return FUN_003bf008(x + y * y);
}
