/* Plain C functions, checked byte for byte against the original image. */

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* release the array held by the object with the element destructor */
extern void FUN_00324fcc(void *, int);
 void **FUN_00324e94(void **p) { void *a = *p; KEEP_BRANCH(); FUN_00324fcc(a, 0x80325369); return p; }

/* complete-object destructor: runs the base-object destructor with the VTT, then destroys the virtual base at +8 */
extern char g_806a8e64[] __asm__("0x806a8e64");
extern void *FUN_0032b5b8(void *self, void *vtt);
extern void *FUN_0032bb08(void *base);
 void *FUN_0032b59c(char *self) { void *r = FUN_0032b5b8(self, g_806a8e64); FUN_0032bb08(self + 8); return r; }

/* complete-object destructor: runs the base-object destructor with the VTT, then destroys the virtual base at +8 */
extern char g_806a8f78[] __asm__("0x806a8f78");
extern void *FUN_0032b6b8(void *self, void *vtt);
extern void *FUN_0032bb1c(void *base);
 void *FUN_0032b69c(char *self) { void *r = FUN_0032b6b8(self, g_806a8f78); FUN_0032bb1c(self + 8); return r; }
