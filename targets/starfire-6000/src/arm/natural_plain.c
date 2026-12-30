/* Plain C functions, checked byte for byte against the original image. */

/* compiler-only barrier (emits no code): keeps a short branch, or the order of two statements, as written */
#define KEEP_BRANCH() __atomic_signal_fence(__ATOMIC_SEQ_CST)

/* is c an ASCII digit? */
__attribute__((optimize("O1")))
__attribute__((target("thumb"))) int FUN_00324134(int c) { unsigned t; if (!__builtin_usub_overflow(c - '0', 10, &t)) { KEEP_BRANCH(); return 0; } return 1; }

/* Wrap an angle in degrees into -180..180. */
__attribute__((optimize("no-reorder-blocks")))
short FUN_003bf5c8(int a) { if (a > 180) { KEEP_BRANCH(); a -= 360; } else if (a < -180) { KEEP_BRANCH(); a += 360; } return a; }

/* length in the plane: root of the squares of the first two components */
struct vec { double v[3]; };
extern void FUN_0044fbc4(struct vec *, const void *);
extern double *FUN_0045da50(struct vec *, int);
__attribute__((pcs("aapcs-vfp"))) extern double FUN_0045eff8(double);
__attribute__((pcs("aapcs-vfp"))) extern double FUN_004679a0(double);
__attribute__((optimize("O1")))
__attribute__((pcs("aapcs-vfp"))) double FUN_003f681c(const void *p)
{
    struct vec t; double a, b;
    FUN_0044fbc4(&t, p);
    a = FUN_0045eff8(*FUN_0045da50(&t, 0));
    b = FUN_0045eff8(*FUN_0045da50(&t, 1));
    b = a + b;
    return FUN_004679a0(b);
}

/* roll, pitch and heading from a rotation matrix */
__attribute__((pcs("aapcs-vfp"))) extern double FUN_0032753c(double, double);
__attribute__((pcs("aapcs-vfp"))) extern double FUN_003284d4(double);
__attribute__((optimize("O1", "no-cprop-registers")))
int FUN_0043e74c(const double *m, double *a)
{
    a[0] = FUN_0032753c(m[8], m[9]);
    a[1] = -FUN_003284d4(m[7]);
    a[2] = FUN_0032753c(m[4], m[1]);
    return 0;
}

/* true unless flag bit 1 is set with bits 7 and 9 both clear */
__attribute__((optimize("Og")))
int FUN_00464184(unsigned *p)
{
    unsigned f = *p;
    if (!(f & 2)) goto yes;
    if (f & 0x80) goto yes;
    f &= 0x200;
    if (!f) goto out;
yes:
    KEEP_BRANCH();
    f = 1;
out:
    KEEP_BRANCH();
    return f;
}

extern __attribute__((pcs("aapcs-vfp"))) double FUN_0045eff8(double);
extern __attribute__((pcs("aapcs-vfp"))) double FUN_00467998(double);
/* length of a 3-vector */
__attribute__((optimize("no-cprop-registers", "no-tree-forwprop", "no-tree-vrp")))
__attribute__((pcs("aapcs-vfp"))) double FUN_00468b08(double *v)
{
    double s = FUN_0045eff8(v[0]), t;
    s = s + FUN_0045eff8(v[1]);
    t = FUN_0045eff8(v[2]);
    return FUN_00467998(s + t);
}

/* True for 1..3. */
int FUN_0050a510(int v) { if ((unsigned int)(v - 1) <= 2) { KEEP_BRANCH(); return 1; } return 0; }

/* Advance the position by n bits, first clamping it to the end when it would overrun. */
struct bits_0050a7ec { int data; int end; int pos; };
__attribute__((optimize("no-tree-coalesce-vars", "no-tree-ter", "rename-registers")))
void FUN_0050a7ec(struct bits_0050a7ec *b, int n) { int step = n; int end = b->end, next = b->pos; next += step; if (end < next) { KEEP_BRANCH(); b->pos = end; } int cur = b->pos; b->pos = step + cur; }

/* Set the limit when it is positive. */
void FUN_0050a810(int *self, int n) { if (n > 0) { KEEP_BRANCH(); self[2] = n; } KEEP_BRANCH(); }

/* Advance the position by n bits, first clamping it to the end when it would overrun. */
struct bits_0050a840 { int data; int end; int pos; };
__attribute__((optimize("no-tree-coalesce-vars", "no-tree-ter", "rename-registers")))
void FUN_0050a840(struct bits_0050a840 *b, int n) { int step = n; int end = b->end, next = b->pos; next += step; if (end < next) { KEEP_BRANCH(); b->pos = end; } int cur = b->pos; b->pos = step + cur; }

/* Square root of the double at +0xea0. */
extern __attribute__((pcs("aapcs-vfp"))) double FUN_00467998(double v);
struct block_0050ab80 { double pad[84]; double v; };
__attribute__((pcs("aapcs-vfp"))) double FUN_0050ab80(char *self) { struct block_0050ab80 *b = (struct block_0050ab80 *)(self + 0xc00); return FUN_00467998(b->v); }

/* forward to the function at 0x514b14 on the member at +0x18ec80 */
extern int FUN_00514b14(void *) __asm__("0x514b14");
int FUN_0050ad8c(char *obj) { return FUN_00514b14(obj + 0x18ec80); }

/* store x at +0x20, raised to 1.0 when it is not positive; returns the object */
__attribute__((pcs("aapcs-vfp"))) void *FUN_0036b73c(char *obj, double x)
{
    if (!(x > 0.0)) { KEEP_BRANCH(); x = 1.0; }
    *(double *)(obj + 0x20) = x;
    return obj;
}
