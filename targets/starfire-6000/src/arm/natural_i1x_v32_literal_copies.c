/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r1 __asm__("r1");
register int reserved_r2 __asm__("r2");
register int reserved_r3 __asm__("r3");
register int reserved_ip __asm__("ip");

/* Compiled with the extra 'literal_copies' flag set from build/build.sh: the original compiler follows the source more
   literally (constants stay in variables, no folding across statements). */

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

extern void FUN_003bd708(void *);
extern int FUN_003dfbb0(void *);
/* reset the record, stamp its 0xa5a5 marker and hand it on */
int FUN_0044d010(int unused, unsigned short *rec)
{
    unsigned marker = 0xa5a5;
    FUN_003bd708(rec);
    rec[0] = marker;
    rec[2] = 0;
    return FUN_003dfbb0(rec);
}
