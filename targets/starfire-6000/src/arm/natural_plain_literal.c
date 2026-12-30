/* Plain C functions, checked byte for byte against the original image. */

/* Compiled with the extra 'literal' flag set from build/build.sh: the original compiler follows the source more
   literally (constants stay in variables, no folding across statements). */

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* read the word at +0x13ff78 */
int FUN_0050ad40(const char *obj)
{
    obj += 0x100000;
    KEEP_BRANCH();
    obj += 0x3f000;
    KEEP_BRANCH();
    return *(const int *)(obj + 0xf78);
}

/* flag i: 0..47 from the table, 48 the separate byte at +0x5978, others 0 */
extern int FUN_0050ae48(const void *, int);
int FUN_0050afc4(const unsigned char *obj, unsigned i)
{
    unsigned n = 49;
    if (i >= n) return 0;
    if (i != 48) return FUN_0050ae48(obj + 0x28, i);
    obj += 0x5000;
    KEEP_BRANCH();
    return obj[0x978];
}
