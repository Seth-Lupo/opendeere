/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r3 __asm__("r3");

/* Compiled with the extra 'literal' flag set from build/build.sh: the original compiler follows the source more
   literally (constants stay in variables, no folding across statements). */

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* Forward to the member object at offset 0xc428. */
extern int FUN_0047b504(char *member, int arg);
int FUN_0050a560(char *self, int arg) { unsigned int off = 0xc428; KEEP_BRANCH(); return FUN_0047b504(self + off, arg); }

/* forward with the second pointer moved to its member at +0x9a10 */
extern int FUN_0049f190(void *, void *);
int FUN_0050afac(void *a, char *b)
{
    int off = 0x9a10;
    KEEP_BRANCH();
    return FUN_0049f190(a, b + off);
}
