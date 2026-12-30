/* Plain C functions, checked byte for byte against the original image. */

/* Compiled with the extra 'literal_o1' flag set from build/build.sh: the original compiler follows the source more
   literally (constants stay in variables, no folding across statements). */

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

extern int FUN_004702f0(const char *);
extern int FUN_00321d5a(int);
/* convert a string in place, character by character; returns it */
char *FUN_0044f130(char *s)
{
    int n, i;
    KEEP_BRANCH();
    if (s != 0) {
        n = FUN_004702f0(s);
        KEEP_BRANCH();
        i = 0;
    } else return 0;
    for (; i < n; i++) s[i] = FUN_00321d5a(s[i]);
    return s;
}

/* Boolean result of the query on the member at offset 16. */
extern int FUN_004af1e8(char *member);
int FUN_0050ab44(char *self) { int ok; if (FUN_004af1e8(self + 16)) { ok = 1; KEEP_BRANCH(); return ok; } ok = 0; KEEP_BRANCH(); return ok; }
