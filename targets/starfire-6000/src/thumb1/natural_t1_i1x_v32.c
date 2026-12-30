/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r1 __asm__("r1");
register int reserved_r2 __asm__("r2");
register int reserved_r3 __asm__("r3");
register int reserved_ip __asm__("ip");

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* clear the saved match state when both type records are equal */
extern int FUN_003220f4(int, int);
 __attribute__((optimize("no-schedule-insns")))
void FUN_00321886(int a, int b, int *s) { if (FUN_003220f4(s[5], b)) { s[8] = 0; s[3] = 0; } }
