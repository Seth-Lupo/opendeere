/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r2 __asm__("r2");
register int reserved_r3 __asm__("r3");
register int reserved_ip __asm__("ip");

/* Compiled with the extra 'literal' flag set from build/build.sh: the original compiler follows the source more
   literally (constants stay in variables, no folding across statements). */

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* Address of the member at offset 0x1de. */
char *FUN_0050a4fc(char *self) { unsigned int off = 0x1de; KEEP_BRANCH(); return self + off; }

/* Address of the member at offset 0x11e. */
char *FUN_0050a52c(char *self) { unsigned int off = 0x11e; KEEP_BRANCH(); return self + off; }

/* Address of the member at offset 0x19e. */
char *FUN_0050a538(char *self) { unsigned int off = 0x19e; KEEP_BRANCH(); return self + off; }

/* Address of the member at offset 0x4a8. */
char *FUN_0050a9b8(char *self) { unsigned int off = 0x4a8; KEEP_BRANCH(); return self + off; }

/* Address of the member at offset 0x928. */
char *FUN_0050a9c4(char *self) { unsigned int off = 0x928; KEEP_BRANCH(); return self + off; }

/* Address of the member at offset 0x2728. */
char *FUN_0050abd0(char *self) { unsigned int off = 0x2728; KEEP_BRANCH(); return self + off; }

/* Address of the member at offset 0x29f8. */
char *FUN_0050abdc(char *self) { unsigned int off = 0x29f8; KEEP_BRANCH(); return self + off; }

/* address of the member at +0x1c1c08 */
void *FUN_0050ad50(char *obj)
{
    int off = 0x1c1c08;
    KEEP_BRANCH();
    return obj + off;
}

/* address of the member at +0x13ee48 */
void *FUN_0050ad60(char *obj)
{
    int off = 0x13ee48;
    KEEP_BRANCH();
    return obj + off;
}

/* forward to 0x514b0c on the member at +0x1b7d48 */
extern int FUN_00514b0c(void *) __asm__("0x514b0c");
int FUN_0050ad98(char *obj)
{
    int off = 0x1b7d48;
    KEEP_BRANCH();
    return FUN_00514b0c(obj + off);
}

/* address of the member at +0x1c22d0 */
void *FUN_0050adc4(char *obj)
{
    int off = 0x1c22d0;
    KEEP_BRANCH();
    return obj + off;
}
