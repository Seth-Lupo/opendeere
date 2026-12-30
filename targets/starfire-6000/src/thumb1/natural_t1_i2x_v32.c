/* Plain C functions that only match when gcc has fewer scratch registers: the original (armcc) compiler allocates
   temporaries from the low registers, gcc from the high ones. The declarations below reserve the high ones for this file;
   nothing uses them. Each function was checked byte for byte against the original image. */
register int reserved_r2 __asm__("r2");
register int reserved_r3 __asm__("r3");
register int reserved_ip __asm__("ip");

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* initialise a buffer descriptor: handle v, no data, zero length */
 int *FUN_00322258(int *p, int v) { p[0] = v; p[1] = 0; p[2] = 0; return p; }

/* Install the handler table pointer in the per-thread block. */
extern int *FUN_00322120(void);
 void FUN_003222c4(void) { *FUN_00322120() = 0x806a9250; }

/* construct the base object, then install its handler table */
 int *FUN_00322334(void) { int *p = FUN_00322120(); *p = 0x806a9260; return p; }

/* allocate a 136-byte block and make it an empty string */
extern char *FUN_00326196(int);
 __attribute__((optimize("selective-scheduling2")))
char *FUN_00323914(void) { char *p = FUN_00326196(136); if (p) *p = 0; return p; }

/* virtual-base thunk: adjusts the pointer by the offset stored 12 bytes before the vtable, then calls the destructor */
extern void *FUN_0032b590(void *self);
struct vtable_top { int pad[29]; int vbase_offset; int rest[2]; };
__attribute__((optimize("no-schedule-insns2", "ira-algorithm=priority"))) void *FUN_0032bb74(void **self) { char *p = (char *)(*(struct vtable_top **)self - 1)->vbase_offset; p += (int)self; return FUN_0032b590(p); }

/* virtual-base thunk: adjusts the pointer by the offset stored 12 bytes before the vtable, then calls the destructor */
extern void *FUN_0032b59c(void *self);
__attribute__((optimize("no-schedule-insns2", "ira-algorithm=priority"))) void *FUN_0032bb84(void **self) { char *p = (char *)(*(struct vtable_top **)self - 1)->vbase_offset; p += (int)self; return FUN_0032b59c(p); }

/* virtual-base thunk: adjusts the pointer by the offset stored 12 bytes before the vtable, then calls the destructor */
extern void *FUN_0032b5d2(void *self);
__attribute__((optimize("no-schedule-insns2", "ira-algorithm=priority"))) void *FUN_0032bb94(void **self) { char *p = (char *)(*(struct vtable_top **)self - 1)->vbase_offset; p += (int)self; return FUN_0032b5d2(p); }

/* virtual-base thunk: adjusts the pointer by the offset stored 12 bytes before the vtable, then calls the destructor */
extern void *FUN_0032b5e0(void *self);
__attribute__((optimize("no-schedule-insns2", "ira-algorithm=priority"))) void *FUN_0032bba4(void **self) { char *p = (char *)(*(struct vtable_top **)self - 1)->vbase_offset; p += (int)self; return FUN_0032b5e0(p); }

/* virtual-base thunk: adjusts the pointer by the offset stored 12 bytes before the vtable, then calls the destructor */
extern void *FUN_0032b690(void *self);
__attribute__((optimize("no-schedule-insns2", "ira-algorithm=priority"))) void *FUN_0032bbb4(void **self) { char *p = (char *)(*(struct vtable_top **)self - 1)->vbase_offset; p += (int)self; return FUN_0032b690(p); }

/* virtual-base thunk: adjusts the pointer by the offset stored 12 bytes before the vtable, then calls the destructor */
extern void *FUN_0032b69c(void *self);
__attribute__((optimize("no-schedule-insns2", "ira-algorithm=priority"))) void *FUN_0032bbc4(void **self) { char *p = (char *)(*(struct vtable_top **)self - 1)->vbase_offset; p += (int)self; return FUN_0032b69c(p); }

/* virtual-base thunk: adjusts the pointer by the offset stored 12 bytes before the vtable, then calls the destructor */
extern void *FUN_0032b6d2(void *self);
__attribute__((optimize("no-schedule-insns2", "ira-algorithm=priority"))) void *FUN_0032bbd4(void **self) { char *p = (char *)(*(struct vtable_top **)self - 1)->vbase_offset; p += (int)self; return FUN_0032b6d2(p); }
