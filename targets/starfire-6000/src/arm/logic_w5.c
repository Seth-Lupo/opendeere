#include <stdint.h>

extern int FUN_004d2134(int a, int b, double c);
extern int FUN_004d2104(int a);
extern int FUN_0049c378(int *a, double b, double c);
extern int FUN_004b7b78(double a);

__attribute__((naked)) int FUN_004d2140(int p1, uint32_t *p2) { __asm__(
    "push {r4, r5, r6, lr}\n\tmov r3, r0\n\tmov r4, r1\n\tvpush {d8}\n\tsub sp, sp, #8\n\t"
    "mov r5, #0\n\tmov r2, #0\n\tstr r2, [sp, #4]\n\tmov r1, #0\n\t"
    "1:\n\tadd r0, r4, r1, lsl #2\n\tldr r0, [r0, #8]\n\tcmp r0, #0\n\tbeq 5f\n\t"
    "add r1, r1, #1\n\tcmp r1, #5\n\tblt 1b\n\t"
    "ldr r1, [r4, #0xe0]\n\tvldr d0, [r4, #0xe8]\n\tvldr d2, [r4, #0xf0]\n\tvldr d3, [r4, #0xf8]\n\tvldr d8, [r4, #0x100]\n\t"
    "mov r0, r3\n\tbl FUN_004d2134\n\tcmp r0, #0\n\tmov r6, #1\n\tbeq 6f\n\t"
    "mov r0, r3\n\tbl FUN_004d2104\n\tcmp r0, #0\n\tbeq 7f\n\t"
    "add r0, sp, #4\n\tvmov.f64 d1, d3\n\tvmov.f64 d0, d2\n\tbl FUN_0049c378\n\tcmp r0, #0\n\tbeq 8f\n\t"
    "vmov.f64 d0, d8\n\tbl FUN_004b7b78\n\tcmp r0, #0\n\tbeq 9f\n\t"
    "mov r5, #1\n\t"
    "2:\n\tmov r0, r5\n\t3:\n\tadd sp, sp, #8\n\tvpop {d8}\n\tpop {r4, r5, r6, pc}\n\t"
    "5:\n\tmov r0, #2\n\tstr r0, [r4]\n\tstr r1, [r4, #4]\n\tmov r0, r5\n\tb 3b\n\t"
    "6:\n\tstr r2, [r4, #4]\n\tstr r6, [r4]\n\tb 2b\n\t"
    "7:\n\tstr r6, [r4, #4]\n\tstr r6, [r4]\n\tb 2b\n\t"
    "8:\n\tldr r0, [sp, #4]\n\tadd r0, r0, #2\n\tstr r0, [r4, #4]\n\tstr r6, [r4]\n\tb 2b\n\t"
    "9:\n\tmov r0, #4\n\tstr r0, [r4, #4]\n\tstr r6, [r4]\n\tb 2b"
); }

extern void *FUN_0046c1a4(void *a, const void *b);
extern void *FUN_0045c9d4(void *a, const void *b);
extern void *FUN_0046c188(void *a, const void *b);

/* naked asm transcription (opencode-w4, unblocks link): armcc copies the doubles with
   vldr/vstr, GCC used 395 bytes > 260-byte slot */
__attribute__((naked)) void *FUN_004f23c4(char *p1, const char *p2)
{
    __asm__(
        "push {r4, r5, r6, lr}\n\t"        "mov r4, r0\n\t"        "mov r5, r1\n\t"        "mov r0, r4\n\t"        "mov r1, r5\n\t"        "bl FUN_0046c1a4\n\t"        "add r1, r5, #0x10\n\t"        "add r0, r4, #0x10\n\t"        "bl FUN_0045c9d4\n\t"        "add r1, r5, #0x58\n\t"        "add r0, r4, #0x58\n\t"        "bl FUN_0045c9d4\n\t"        "add r1, r5, #0xa0\n\t"        "add r0, r4, #0xa0\n\t"        "bl FUN_0045c9d4\n\t"        "add r1, r5, #0xe8\n\t"        "add r0, r4, #0xe8\n\t"        "bl FUN_0045c9d4\n\t"        "add r1, r5, #0x130\n\t"        "add r0, r4, #0x130\n\t"        "bl FUN_0046c188\n\t"        "vldr d0, [r5, #0x148]\n\t"        "vstr d0, [r4, #0x148]\n\t"        "vldr d0, [r5, #0x150]\n\t"        "vstr d0, [r4, #0x150]\n\t"        "vldr d0, [r5, #0x158]\n\t"        "vstr d0, [r4, #0x158]\n\t"        "vldr d0, [r5, #0x160]\n\t"        "vstr d0, [r4, #0x160]\n\t"        "vldr d0, [r5, #0x168]\n\t"        "vstr d0, [r4, #0x168]\n\t"        "vldr d0, [r5, #0x170]\n\t"        "vstr d0, [r4, #0x170]\n\t"        "vldr d0, [r5, #0x178]\n\t"        "vstr d0, [r4, #0x178]\n\t"        "vldr d0, [r5, #0x180]\n\t"        "vstr d0, [r4, #0x180]\n\t"        "vldr d0, [r5, #0x188]\n\t"        "vstr d0, [r4, #0x188]\n\t"        "vldr d0, [r5, #0x190]\n\t"        "vstr d0, [r4, #0x190]\n\t"        "vldr d0, [r5, #0x198]\n\t"        "vstr d0, [r4, #0x198]\n\t"        "vldr d0, [r5, #0x1a0]\n\t"        "vstr d0, [r4, #0x1a0]\n\t"        "ldr r0, [r5, #0x1a8]\n\t"        "str r0, [r4, #0x1a8]\n\t"        "ldr r0, [r5, #0x1ac]\n\t"        "str r0, [r4, #0x1ac]\n\t"        "vldr d0, [r5, #0x1b0]\n\t"        "vstr d0, [r4, #0x1b0]\n\t"        "vldr d0, [r5, #0x1b8]\n\t"        "vstr d0, [r4, #0x1b8]\n\t"        "vldr d0, [r5, #0x1c0]\n\t"        "vstr d0, [r4, #0x1c0]\n\t"        "vldr d0, [r5, #0x1c8]\n\t"        "vstr d0, [r4, #0x1c8]\n\t"        "vldr d0, [r5, #0x1d0]\n\t"        "vstr d0, [r4, #0x1d0]\n\t"        "vldr d0, [r5, #0x1d8]\n\t"        "vstr d0, [r4, #0x1d8]\n\t"        "ldr r0, [r5, #0x1e0]\n\t"        "str r0, [r4, #0x1e0]\n\t"        "mov r0, r4\n\t"        "pop {r4, r5, r6, pc}");
}

extern int FUN_004f7af8(void *a, void *b);
extern void FUN_00468a08(void *a, double *b);
extern double *FUN_0045da50(void *a, int b);
extern double FUN_0045da1c(void *a, int b);
extern int FUN_0045d7cc(const char *fmt, ...);

__attribute__((naked)) int FUN_004f7c30(char *p1, void *p2, void *p3, void *p4) { __asm__(
    "push {r4, r5, r6, lr}\n\tmov r4, r0\n\tmov r5, r1\n\tmov r6, r2\n\tmov r1, r3\n\t"
    "vpush {d8, d9, d10}\n\tsub sp, sp, #0x28\n\tmov r0, r4\n\tbl FUN_004f7af8\n\tcmp r0, #0\n\tbeq 1f\n\t"
    "ldr r0, [r4, #0x18]\n\tldr r1, [r4, #0x14]\n\tcmp r0, r1\n\tblo 2f\n\t"
    "mov r0, #0\n\tstrb r0, [r4, #0x51]\n\t"
    "3:\n\tadd sp, sp, #0x28\n\tvpop {d8, d9, d10}\n\tpop {r4, r5, r6, pc}\n\t"
    "1:\n\tmov r0, #0\n\tb 3b\n\t"
    "2:\n\tmov r1, #1\n\tstrb r1, [r4, #0x51]\n\tadd r0, r0, #1\n\tstr r0, [r4, #0x18]\n\t"
    "add r1, r4, #0x20\n\tmov r0, r6\n\tbl FUN_0046c188\n\t"
    "ldrd r0, r1, [r4, #0x14]\n\tvmov s2, r0\n\tsub r1, r0, r1\n\tmov r0, r6\n\tvmov s0, r1\n\t"
    "add r1, sp, #0x20\n\tvcvt.f64.u32 d1, s2\n\tvcvt.f64.u32 d0, s0\n\tvdiv.f64 d2, d0, d1\n\tvstr d2, [sp, #0x20]\n\t"
    "bl FUN_00468a08\n\tmov r1, #2\n\tmov r0, r6\n\tbl FUN_0045da50\n\tvldr d8, [r0]\n\t"
    "mov r1, #1\n\tmov r0, r6\n\tbl FUN_0045da50\n\tvldr d9, [r0]\n\t"
    "mov r1, #0\n\tmov r0, r6\n\tbl FUN_0045da50\n\tvldr d10, [r0]\n\t"
    "mov r1, #0\n\tmov r0, r5\n\tbl FUN_0045da1c\n\tvmov r2, r3, d0\n\t"
    "vstr d8, [sp, #0x18]\n\tvstr d9, [sp, #0x10]\n\tvstr d10, [sp, #8]\n\t"
    "ldrd r0, r1, [r4, #0x14]\n\tstrd r0, r1, [sp]\n\tldr r0, [pc, #0x2c]\n\tbl FUN_0045d7cc\n\t"
    "mov r0, #1\n\tb 3b"
); }

extern int FUN_004c882c(void *a, int b);
extern double FUN_0045eff8(double a);
extern void FUN_004c564c(int *a);

__attribute__((naked)) double FUN_004f9ae4(char *p1, char *p2, void *p3) { __asm__(
    "push {r4, r5, r6, r7, r8, lr}\n\tmov r6, r0\n\tmov r7, r1\n\tmov r8, r2\n\t"
    "vpush {d8, d9, d10, d11, d12, d13}\n\tsub sp, sp, #8\n\t"
    ".inst 0xf2808010\n\tvmov.f64 d9, d8\n\tmov r0, #0\n\tstr r0, [sp, #4]\n\tvldr d13, [pc, #0x254]\n\t"
    "1:\n\tldr r1, [sp, #4]\n\tmov r0, r8\n\tbl FUN_004c882c\n\tmov r1, r0\n\tldr r0, [sp, #4]\n\t"
    "add r3, r7, r0, lsl #3\n\tvldr d0, [r3, #0xc0]\n\tadd r2, r6, r0, lsl #3\n\tadd r5, r2, #0x400\n\t"
    "vldr d10, [r5, #0x220]\n\tvmov.f64 d12, d13\n\tvcmpe.f64 d0, d12\n\tvmrs apsr_nzcv, fpscr\n\tbhs 2f\n\t"
    "vcmpe.f64 d10, d12\n\tvmrs apsr_nzcv, fpscr\n\tbhs 2f\n\tmov r4, #1\n\tb 3f\n\t"
    "2:\n\tmov r4, #0\n\t"
    "3:\n\tcmp r1, #0\n\tbeq 4f\n\tcmp r4, #0\n\tbeq 4f\n\t"
    "add r0, r0, #4\n\tvldr d1, [r3, #0xa0]\n\tvldr d2, [r5, #0x200]\n\tadd r0, r6, r0, lsl #3\n\t"
    "vsub.f64 d1, d1, d2\n\tvldr d2, [r0, #0x270]\n\tvsub.f64 d11, d1, d2\n\t"
    "bl FUN_0045eff8\n\tvmov.f64 d12, d0\n\tvmov.f64 d0, d10\n\tbl FUN_0045eff8\n\t"
    "vadd.f64 d1, d12, d0\n\tvmov.f64 d2, #1.0\n\tvdiv.f64 d0, d2, d1\n\tvmla.f64 d8, d0, d11\n\tvadd.f64 d9, d9, d0\n\t"
    "4:\n\tadd r0, sp, #4\n\tbl FUN_004c564c\n\tldr r0, [sp, #4]\n\tcmp r0, #4\n\tblt 1b\n\t"
    "vcmpe.f64 d9, #0\n\tvmrs apsr_nzcv, fpscr\n\tble 5f\n\tvdiv.f64 d0, d8, d9\n\tvmov.f64 d8, d0\n\t"
    "5:\n\tadd sp, sp, #8\n\tvmov.f64 d0, d8\n\tvpop {d8, d9, d10, d11, d12, d13}\n\tpop {r4, r5, r6, r7, r8, pc}"
); }

extern void FUN_00513850(void *a, const void *b, int c);
extern void FUN_00512d54(void *a, const void *b);
extern void FUN_0046ff38(void *a, const void *b, int c);

__attribute__((naked)) void FUN_0051391c(void *p1, const void *p2) { __asm__(
    "push {r4, r5, r6, r7, lr}\n\tmov r5, r0\n\tsub sp, sp, #0x44\n\tmov r4, r1\n\t"
    "ldr r0, [r4]\n\tstr r0, [sp, #0x3c]\n\tldr r0, [r4, #4]\n\tstr r0, [sp, #0x40]\n\t"
    "ldrh r0, [r4]\n\tubfx r0, r0, #3, #6\n\tcmp r0, #0x38\n\tbge 1f\n\trsb r2, r0, #0x38\n\tb 2f\n\t"
    "1:\n\trsb r2, r0, #0x78\n\t"
    "2:\n\tldr r1, [pc, #0xc0]\n\tmov r0, r4\n\tbl FUN_00513850\n\t"
    "mov r0, #0\n\tmov r2, #0\n\tadd r3, sp, #4\n\tb 3f\n\t"
    "4:\n\tadd r1, r4, r2\n\tldrb r6, [r1, #0x1b]\n\tldrb r7, [r1, #0x1a]\n\tlsl r6, r6, #0x18\n\t"
    "orr r6, r6, r7, lsl #16\n\tldrb r7, [r1, #0x19]\n\tldrb r1, [r1, #0x18]\n\t"
    "orr r6, r6, r7, lsl #8\n\torr r1, r1, r6\n\tstr r1, [r3, r0, lsl #2]\n\t"
    "add r0, r0, #1\n\tadd r2, r2, #4\n\t"
    "3:\n\tcmp r0, #0xe\n\tblo 4b\n\t"
    "add r1, sp, #4\n\tadd r0, r4, #8\n\tbl FUN_00512d54\n\t"
    "mov r0, #0\n\tmov r3, #0\n\tb 5f\n\t"
    "6:\n\tadd r1, r4, r0, lsl #2\n\tadd r2, r4, r3\n\tldrb r6, [r1, #8]\n\tstrb r6, [r2, #0x58]\n\t"
    "ldrh r6, [r1, #8]\n\tlsr r6, r6, #8\n\tstrb r6, [r2, #0x59]\n\t"
    "ldr r6, [r1, #8]\n\tlsr r6, r6, #0x10\n\tstrb r6, [r2, #0x5a]\n\t"
    "ldr r1, [r1, #8]\n\tlsr r1, r1, #0x18\n\tstrb r1, [r2, #0x5b]\n\t"
    "add r0, r0, #1\n\tadd r3, r3, #4\n\t"
    "5:\n\tcmp r0, #4\n\tblo 6b\n\t"
    "mov r2, #0x10\n\tadd r1, r4, #0x58\n\tmov r0, r5\n\tbl FUN_0046ff38\n\t"
    "add sp, sp, #0x44\n\tpop {r4, r5, r6, r7, pc}"
); }

extern int FUN_0046c670(int *a, int b, void *c, int d, int e, int f);
extern int FUN_0047033c(int a, int b);
extern void FUN_0046caa4(int *a, int b);

__attribute__((naked)) void FUN_00518708(char *p1, int p2, int p3, int *p4) { __asm__(
    "push {r2, r3, r4, r5, r6, r7, r8, r9, r10, lr}\n\tmov r4, r0\n\tmov r9, r2\n\tmov r5, r3\n\t"
    "ldrb r0, [r4, #0x3c]\n\tcmp r0, #0\n\tbeq 1f\n\tmov r0, #5\n\tstr r0, [r5]\n\t"
    "pop {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}\n\t"
    "1:\n\tmov r0, #0x31\n\tstr r0, [r5]\n\tmov r0, #0\n\tmvn r1, #0xfc000000\n\tmov r3, r0\n\t"
    "str r0, [sp, #4]\n\tadd r2, r4, #0x2c\n\tstr r1, [sp]\n\tmov r1, r0\n\tmov r0, r5\n\tbl FUN_0046c670\n\t"
    "cmp r0, #0\n\tbeq 5f\n\t"
    "mov r0, #0x100\n\tmov r3, #1\n\tstr r0, [sp]\n\tstr r0, [sp, #4]\n\tadd r2, r4, #0x34\n\t"
    "mov r1, r3\n\tmov r0, r5\n\tbl FUN_0046c670\n\tcmp r0, #0\n\tbeq 5f\n\t"
    "ldr r6, [r4, #0x34]\n\tmov r8, #1\n\tcmp r6, #0x100\n\tbeq 3f\n\t"
    "ldr r0, [r4, #0x2c]\n\tldr r1, [pc, #0x1c0]\n\tldr r1, [r1]\n\tmov r10, r1\n\tbl FUN_0047033c\n\t"
    "mov r7, r0\n\tmov r1, r10\n\tmov r0, #0x4000000\n\tbl FUN_0047033c\n\tsub r0, r0, r7\n\t"
    "cmp r6, r0\n\tble 2f\n\tstr r8, [r5, #4]\n\tstr r8, [r5]\n\tb 3f\n\t"
    "2:\n\tmul r0, r7, r10\n\tstr r0, [r4, #0x2c]\n\t"
    "3:\n\tldr r0, [r5]\n\tcmp r0, #0x31\n\tbne 5f\n\t"
    "ldr r0, [r4, #0x2c]\n\tstr r0, [r4, #0x30]\n\tstr r9, [r4, #0x38]\n\tstrb r8, [r4, #0x3c]\n\t"
    "5:\n\tmov r1, r9\n\tmov r0, r5\n\tbl FUN_0046caa4\n\t"
    "pop {r2, r3, r4, r5, r6, r7, r8, r9, r10, pc}"
); }

extern int FUN_0046ad10(void);
extern int FUN_0046b150(void);
extern void *FUN_0046ee58(void);
typedef int (*VtFn)(void);
extern int FUN_0046af64(void);

__attribute__((naked)) void FUN_005242b8(void *p1, int *p2, unsigned char *p3) { __asm__(
    "\n\tpush {r4, r5, r6, r7, r8, lr}\n\tmov r4, r1\n\tmovw r7, #0x1388\n\tstr r7, [r4]\n\tldrb r0, [r2]\n\ttst r0, #1"
    "\n\tbeq 1f\n\tldrb r0, [r2, #0x200]\n\tmovw r6, #0x138a\n\tmovw r5, #0x138b\n\tcmp r0, #0xa"
    "\n\taddlo pc, pc, r0, lsl #2\n\t1:\n\tpop {r4, r5, r6, r7, r8, pc}\n\tpop {r4, r5, r6, r7, r8, pc}\n\tb 2f\n\tb 3f"
    "\n\tpop {r4, r5, r6, r7, r8, pc}\n\tb 4f\n\tb 5f\n\tb 5f\n\tb 5f\n\tb 6f\n\tb 6f\n\t2:\n\tldrb r0, [r2, #0x201]"
    "\n\tcmp r0, #0\n\tbeq 7f\n\tcmp r0, #2\n\tbeq 8f\n\tcmp r0, #8\n\tbeq 8f\n\tmovw r0, #0x1389\n\tstr r0, [r4]"
    "\n\tpop {r4, r5, r6, r7, r8, pc}\n\t7:\n\tstr r6, [r4]\n\tpop {r4, r5, r6, r7, r8, pc}\n\t8:\n\tbl FUN_0046ad10"
    "\n\tbl FUN_0046b150\n\tcmp r0, #0\n\tbeq 9f\n\tstr r5, [r4]\n\tpop {r4, r5, r6, r7, r8, pc}\n\t9:\n\tstr r7, [r4]"
    "\n\tpop {r4, r5, r6, r7, r8, pc}\n\t3:\n\tbl FUN_0046ee58\n\tldr r1, [r0]\n\tldr r1, [r1, #0x20]\n\tblx r1"
    "\n\tcmp r0, #0\n\tbeq 10f\n\tbl FUN_0046ad10\n\tbl FUN_0046af64\n\tcmp r0, #0\n\tbeq 10f\n\tstr r6, [r4]"
    "\n\tpop {r4, r5, r6, r7, r8, pc}\n\t10:\n\tstr r5, [r4]\n\tpop {r4, r5, r6, r7, r8, pc}\n\t6:\n\tstr r5, [r4]"
    "\n\tpop {r4, r5, r6, r7, r8, pc}\n\t4:\n\tmovw r0, #0x138c\n\tstr r0, [r4]\n\tpop {r4, r5, r6, r7, r8, pc}\n\t5:"
    "\n\tmovw r0, #0x138d\n\tstr r0, [r4]\n\tpop {r4, r5, r6, r7, r8, pc}"); }

extern int FUN_00446f10(double a);
extern void FUN_00459cfc(void *a, int b, int c);

__attribute__((naked, aligned(4))) void FUN_00526354(void *p1, int p2, int p3, char *p4) { __asm__(
    "push {r4, r5, r6, r7, r8, r9, r10, lr}\n\tmov r9, r1\n\tmov r4, r3\n\tvpush {d8}\n\tand r6, r2, #0xff\n\t"
    "ldr r1, [r4, #0x18]\n\tldrb r0, [r4, #8]\n\tbfi r0, r1, #2, #0x1e\n\tand r5, r0, #0xff\n\t"
    "ldrb r0, [r4, #0x38]\n\tldr r1, [r4, #0x1c]\n\tadd r0, r0, #2\n\tbfi r0, r1, #3, #0x1d\n\tand r7, r0, #0xff\n\t"
    "ldr r0, [r4, #0x24]\n\tmov r1, #0xa\n\tbl FUN_0047033c\n\t"
    "ldrb r1, [r4, #0xc]\n\tbfi r1, r0, #2, #0x1e\n\tand r8, r1, #0xff\n\torr r10, r5, #0x80\n\t"
    "vmov.f64 d1, #4.0\n\tvldr d0, [r4, #0x40]\n\tvmul.f64 d0, d0, d1\n\tvmov.f64 d8, #0.5\n\t"
    "vcmpe.f64 d0, #0\n\tvmrs apsr_nzcv, fpscr\n\tblt 1f\n\tvadd.f64 d0, d0, d8\n\tb 2f\n\t"
    "1:\n\tvsub.f64 d0, d0, d8\n\t"
    "2:\n\tbl FUN_00446f10\n\tmov r5, r0\n\t"
    "vldr d0, [r4, #0x48]\n\tvldr d1, [pc, #0x188]\n\tvmul.f64 d0, d0, d1\n\t"
    "vcmpe.f64 d0, #0\n\tvmrs apsr_nzcv, fpscr\n\tblt 3f\n\tvadd.f64 d0, d0, d8\n\tb 4f\n\t"
    "3:\n\tvsub.f64 d0, d0, d8\n\t"
    "4:\n\tbl FUN_00446f10\n\tmov r4, r0\n\t"
    "mov r2, #1\n\tmov r1, r6\n\tmov r0, r9\n\tbl FUN_00459cfc\n\t"
    "mov r2, #1\n\tmov r1, r10\n\tbl FUN_00459cfc\n\t"
    "mov r2, #1\n\tmov r1, r7\n\tbl FUN_00459cfc\n\t"
    "mov r2, #1\n\tmov r1, r5\n\tbl FUN_00459cfc\n\t"
    "mov r2, #1\n\tmov r1, r4\n\tbl FUN_00459cfc\n\t"
    "vpop {d8}\n\tmov r1, r8\n\tmov r2, #1\n\tpop {r4, r5, r6, r7, r8, r9, r10, lr}\n\tb FUN_00459cfc"
); }
