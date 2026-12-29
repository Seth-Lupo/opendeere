/* Wave 1 batch 6: logic transcriptions (iteration 1). */
#include <stdint.h>

extern void *FUN_0045d74c(void *, const void *);
extern void *FUN_0046b4fc(void *);

__attribute__((naked)) void FUN_00354488(void) {
    __asm__("push {r4, r5, r6, lr}\n\t	mov r4, r0\n\t	mov r5, r1\n\t	add r1, r5, #0x40\n\t	ldr r0, [r5]\n\t	str r0, [r4]\n\t	ldrb r0, [r5, #4]\n\t	strb r0, [r4, #4]\n\t	ldr r0, [r5, #8]\n\t	str r0, [r4, #8]\n\t	ldr r0, [r5, #0xc]\n\t	str r0, [r4, #0xc]\n\t	ldr r0, [r5, #0x10]\n\t	str r0, [r4, #0x10]\n\t	ldrb r0, [r5, #0x14]\n\t	strb r0, [r4, #0x14]\n\t	ldrb r0, [r5, #0x15]\n\t	strb r0, [r4, #0x15]\n\t	ldrb r0, [r5, #0x16]\n\t	strb r0, [r4, #0x16]\n\t	ldr r0, [r5, #0x18]\n\t	str r0, [r4, #0x18]\n\t	ldr r0, [r5, #0x1c]\n\t	str r0, [r4, #0x1c]\n\t	vldr s0, [r5, #0x20]\n\t	vstr s0, [r4, #0x20]\n\t	vldr s0, [r5, #0x24]\n\t	vstr s0, [r4, #0x24]\n\t	ldr r0, [r5, #0x28]\n\t	str r0, [r4, #0x28]\n\t	ldrh r0, [r5, #0x2c]\n\t	strh r0, [r4, #0x2c]\n\t	ldrh r0, [r5, #0x2e]\n\t	strh r0, [r4, #0x2e]\n\t	ldrb r0, [r5, #0x30]\n\t	strb r0, [r4, #0x30]\n\t	ldrb r0, [r5, #0x31]\n\t	strb r0, [r4, #0x31]\n\t	ldrb r0, [r5, #0x32]\n\t	strb r0, [r4, #0x32]\n\t	ldrb r0, [r5, #0x33]\n\t	strb r0, [r4, #0x33]\n\t	ldrb r0, [r5, #0x34]\n\t	strb r0, [r4, #0x34]\n\t	ldrb r0, [r5, #0x35]\n\t	strb r0, [r4, #0x35]\n\t	ldr r0, [r5, #0x38]\n\t	str r0, [r4, #0x38]\n\t	ldrb r0, [r5, #0x3c]\n\t	strb r0, [r4, #0x3c]\n\t	ldrb r0, [r5, #0x3d]\n\t	strb r0, [r4, #0x3d]\n\t	ldrb r0, [r5, #0x3e]\n\t	strb r0, [r4, #0x3e]\n\t	add r0, r4, #0x40\n\t	bl FUN_0045d74c\n\t	ldr r0, [r5, #0x54]\n\t	str r0, [r4, #0x54]\n\t	ldr r0, [r5, #0x58]\n\t	str r0, [r4, #0x58]\n\t	vldr d0, [r5, #0x60]\n\t	vstr d0, [r4, #0x60]\n\t	ldrb r0, [r5, #0x68]\n\t	strb r0, [r4, #0x68]\n\t	mov r0, r4\n\t	pop {r4, r5, r6, pc}");
}


extern int FUN_0045d7b8(int);
extern int FUN_0045d7c8(int, const char *, ...);
extern double FUN_0045da1c(void *, int);
extern int FUN_0045d5a8(void *, int);

__attribute__((naked)) void FUN_00358378(void) {
    __asm__("push {r4, r5, r6, r7, r8, lr}\n\t	mov r8, r0\n\t	mov r7, r1\n\t	mov r5, r2\n\t	mov r6, r3\n\t	vpush {d8, d9, d10}\n\t	sub sp, sp, #0x20\n\t	mov r0, #0xe\n\t	bl FUN_0045d7b8\n\t	cmp r0, #0\n\t	beq .L_3583c0\n\t	mov r4, #1\n\t	.L_3583a8:\n\t	mov r1, r4\n\t	add r0, r5, #0x14\n\t	bl FUN_00467944\n\t	cmp r0, #0\n\t	beq .L_3583d0\n\t	b .L_3583e4\n\t	.L_3583c0:\n\t	mov r0, #1\n\t	.L_3583c4:\n\t	add sp, sp, #0x20\n\t	vpop {d8, d9, d10}\n\t	pop {r4, r5, r6, r7, r8, pc}\n\t	.L_3583d0:\n\t	mov r1, r4\n\t	add r0, r5, #0x28\n\t	bl FUN_00467944\n\t	cmp r0, #0\n\t	beq .L_35846c\n\t	.L_3583e4:\n\t	vmov.i32 d8, #0\n\t	vmov.f64 d9, d8\n\t	mov r1, r4\n\t	add r0, r5, #0x14\n\t	bl FUN_00467944\n\t	cmp r0, #0\n\t	beq .L_35840c\n\t	add r0, r6, r4, lsl #3\n\t	add r0, r0, #0x400\n\t	vldr d8, [r0, #0x80]\n\t	.L_35840c:\n\t	mov r1, r4\n\t	add r0, r5, #0x28\n\t	bl FUN_00467944\n\t	cmp r0, #0\n\t	beq .L_35842c\n\t	add r0, r6, r4, lsl #3\n\t	add r0, r0, #0x800\n\t	vldr d9, [r0, #0x100]\n\t	.L_35842c:\n\t	mov r1, r4\n\t	mov r0, r7\n\t	bl FUN_0047bbac\n\t	vmov.f64 d10, d0\n\t	mov r1, #0\n\t	mov r0, r8\n\t	bl FUN_0045da1c\n\t	vmov.f64 d1, d0\n\t	vstr d10, [sp, #0x18]\n\t	vstr d9, [sp, #0x10]\n\t	vstr d8, [sp, #8]\n\t	vmov r2, r3, d1\n\t	str r4, [sp]\n\t	add r1, pc, #0x230\n\t	mov r0, #0xe\n\t	bl FUN_0045d7c8\n\t	.L_35846c:\n\t	add r4, r4, #1\n\t	cmp r4, #0x90\n\t	blo .L_3583a8\n\t	mov r0, #0\n\t	b .L_3583c4");
}


extern void FUN_0046e600_dup(void *, void *, int, int);
extern void *FUN_00354350(void *);
extern void FUN_00470284(void *, int);
extern void FUN_0036450c(void *);

__attribute__((naked)) void FUN_003645a0(void) {
    __asm__("push {r4, r5, r6, r7, r8, lr}\n\tldr r1, [pc, #0x394]\n\tstr r1, [r0]\n\tmov r3, #0x40\n\tldr r1, [pc, #0x38c]\n\tmov r2, #0x20\n\tadd r0, r0, #8\n\tblx FUN_0046e600\n\tsub r0, r0, #8\n\tldr r1, [pc, #0x378]\n\tmovw r4, #0x808\n\tmov r3, #0x40\n\tmov r2, #0x20\n\tadd r0, r0, r4\n\tblx FUN_0046e600\n\tsub r0, r0, r4\n\tldr r1, [pc, #0x360]\n\tmovw r6, #0x1008\n\tmov r3, #0x20\n\tmov r2, #0x70\n\tadd r0, r0, r6\n\tblx FUN_0046e600\n\tsub r0, r0, r6\n\tmovw r4, #0x1e30\n\tadd r0, r0, r4\n\tbl FUN_00354350\n\tsub r4, r0, r4\n\tmov r1, #0\n\tvldr d0, [pc, #0x334]\n\tvldr d1, [pc, #0x338]\n\t.L_364618:\n\tadd r0, r4, r1, lsl #3\n\tadd r0, r0, #0x1c00\n\tvstr d0, [r0, #0x208]\n\tvstr d1, [r0, #0x218]\n\tadd r1, r1, #1\n\tcmp r1, #2\n\tblt .L_364618\n\tadd r5, r4, #0x1000\n\tmov r7, #0\n\tstr r7, [r5, #0xe30]\n\tstr r7, [r5, #0xe34]\n\tstr r7, [r5, #0xe28]\n\tmovw r0, #0x1e38\n\tmov r1, #0x120\n\tadd r0, r0, r4\n\tbl FUN_00470284\n\tstrb r7, [r5, #0xe2c]\n\tmov r1, #0xe00\n\tadd r0, r4, r6\n\tbl FUN_00470284\n\tmov r1, #1\n\tvldr d0, [pc, #0x2e8]\n\t.L_364670:\n\trsb r0, r1, r1, lsl #3\n\tadd r0, r4, r0, lsl #4\n\tadd r0, r0, #0x1000\n\tvstr d0, [r0, #0x20]\n\tvstr d0, [r0, #0x10]\n\tvstr d0, [r0, #0x58]\n\tvstr d0, [r0, #0x48]\n\tadd r1, r1, #1\n\tcmp r1, #0x20\n\tblo .L_364670\n\tmov r0, r4\n\tbl FUN_0036450c\n\tmov r0, r4\n\tpop {r4, r5, r6, r7, r8, pc}");
}


extern int FUN_0047bbac(int, int, int);
extern void FUN_0036a94c(void *, int);
extern double FUN_0037f22c(void *, int);
extern void FUN_00382ce4(void *, int, double);

__attribute__((naked)) void FUN_0036b234(void) {
    __asm__("push {r4, r5, r6, r7, r8, sb, lr}\n\t	mov r5, r0\n\t	sub sp, sp, #0x7c\n\t	cmp r1, #0\n\t	movw r8, #0x5b14\n\t	beq .L_36b314\n\t	ldr r1, [pc, #-0x7c]\n\t	mov r3, #5\n\t	mov r2, #0x14\n\t	add r0, sp, #0x18\n\t	blx FUN_0046e600\n\t	mov r0, #0\n\t	str r0, [sp, #0x14]\n\t	add sb, sp, #0x18\n\t	.L_36b26c:\n\t	mov r4, #0\n\t	.L_36b270:\n\t	ldr r1, [sp, #0x14]\n\t	rsb r0, r4, r4, lsl #3\n\t	add r6, r5, r0, lsl #2\n\t	add r0, r6, r1, lsl #2\n\t	ldr r0, [r0, #0x64]\n\t	sub r0, r0, #1\n\t	cmp r0, #0x8f\n\t	bhs .L_36b2b8\n\t	add r7, r4, r4, lsl #2\n\t	add r0, r5, r7, lsl #2\n\t	bl FUN_003bef64\n\t	cmp r0, #0\n\t	beq .L_36b2b8\n\t	ldr r0, [sp, #0x14]\n\t	add r0, r6, r0, lsl #2\n\t	ldr r1, [r0, #0x64]\n\t	add r0, sb, r7, lsl #2\n\t	bl FUN_004647b8\n\t	.L_36b2b8:\n\t	add r4, r4, #1\n\t	cmp r4, #5\n\t	blo .L_36b270\n\t	add r0, sp, #0x14\n\t	bl FUN_004678e0\n\t	ldr r0, [sp, #0x14]\n\t	cmp r0, #7\n\t	blt .L_36b26c\n\t	mov r4, #0\n\t	.L_36b2dc:\n\t	add r0, r4, r4, lsl #2\n\t	add r2, sb, r0, lsl #2\n\t	add r1, r5, r0, lsl #2\n\t	mov r6, r1\n\t	add r0, sp, #4\n\t	bl FUN_0047bd00\n\t	add r0, r6, r8\n\t	add r1, sp, #4\n\t	bl FUN_0045d74c\n\t	add r4, r4, #1\n\t	cmp r4, #5\n\t	blo .L_36b2dc\n\t	.L_36b30c:\n\t	add sp, sp, #0x7c\n\t	pop {r4, r5, r6, r7, r8, sb, pc}\n\t	.L_36b314:\n\t	mov r4, #0\n\t	.L_36b318:\n\t	ldr r1, [pc, #-0x14c]\n\t	add r0, r4, r4, lsl #2\n\t	add r0, r5, r0, lsl #2\n\t	add r0, r0, r8\n\t	bl FUN_0045d74c\n\t	add r4, r4, #1\n\t	cmp r4, #5\n\t	blo .L_36b318\n\t	b .L_36b30c");
}


extern int FUN_003de920(const char *, const char *);
extern int FUN_004119c0(void *, int, int, int, int, int, int, int);
extern void *FUN_0041118c(void);
extern void FUN_0044f130(void *);

__attribute__((naked)) void FUN_003782a8(void) {
    __asm__("push {r0, r1, r2, r3, r4, r5, r6, r7, r8, lr}\n\t	mov r8, r0\n\t	mov r6, r1\n\t	mov r7, r2\n\t	mov r4, r3\n\t	mov r5, #0\n\t	ldr r0, [r4, #8]\n\t	cmp r0, #0\n\t	beq .L_378310\n\t	add r0, r4, #0x290\n\t	bl FUN_0044f130\n\t	add r1, pc, #0x234\n\t	add r0, r4, #0x290\n\t	bl FUN_003de920\n\t	cmp r0, #0\n\t	beq .L_378340\n\t	add r0, r4, #0x290\n\t	add r1, pc, #0x224\n\t	bl FUN_003de920\n\t	cmp r0, #0\n\t	beq .L_378340\n\t	str r5, [r4, #4]\n\t	str r5, [r4]\n\t	mov r0, r5\n\t	.L_378308:\n\t	add sp, sp, #0x10\n\t	pop {r4, r5, r6, r7, r8, pc}\n\t	.L_378310:\n\t	bl FUN_0041118c\n\t	str r5, [sp, #4]\n\t	mov r3, #0\n\t	str r7, [sp]\n\t	mov r1, r3\n\t	str r5, [sp, #8]\n\t	str r5, [sp, #0xc]\n\t	ldr r2, [r6]\n\t	bl FUN_00411818\n\t	mov r0, #0x32\n\t	str r0, [r4]\n\t	b .L_378308\n\t	.L_378340:\n\t	add r1, pc, #0x1c8\n\t	add r0, r4, #0x290\n\t	bl FUN_003de920\n\t	cmp r0, #0\n\t	beq .L_37836c\n\t	add r0, r4, #0x290\n\t	add r1, pc, #0x1b8\n\t	bl FUN_003de920\n\t	cmp r0, #0\n\t	beq .L_37837c\n\t	b .L_378388\n\t	.L_37836c:\n\t	mov r1, #1\n\t	mov r0, r8\n\t	bl FUN_003ab280\n\t	b .L_378388\n\t	.L_37837c:\n\t	mov r1, #0\n\t	mov r0, r8\n\t	bl FUN_003ab280\n\t	.L_378388:\n\t	bl FUN_0041118c\n\t	mov r1, #0x18\n\t	mov r3, #0x2a\n\t	stm sp, {r1, r5}\n\t	movw r2, #0x3e9\n\t	str r5, [sp, #8]\n\t	mov r1, #5\n\t	bl FUN_004119c0\n\t	ldr r0, [r4]\n\t	b .L_378308");
}


extern int FUN_0036b8cc(void *);
extern int FUN_0046c4c4(void *, int, int, int);
extern int FUN_0046c854(void *, int, unsigned char *);
extern int FUN_0046c730(void *, int, void *, double, double, double) __attribute__((pcs("aapcs-vfp")));
extern void FUN_0046fde0(void *, const void *, int);
extern void *FUN_0046ad10(void);
extern void FUN_0046b8e8(void *, double);
extern void FUN_0046caa4(void *, int);

__attribute__((naked)) void FUN_00379264(void) {
    __asm__("push {r4, r5, r6, r7, lr}\n\t	mov r4, r1\n\t	sub sp, sp, #0x3c\n\t	mov r5, r2\n\t	mov r6, r3\n\t	add r0, sp, #0x18\n\t	bl FUN_0036b8cc\n\t	ldr r1, [r4]\n\t	mov r3, #0\n\t	mov r2, r5\n\t	mov r0, r6\n\t	bl FUN_0046c4c4\n\t	cmp r0, #0\n\t	beq .L_379330\n\t	add r4, sp, #0x18\n\t	add r2, sp, #0x30\n\t	mov r1, #0\n\t	mov r0, r6\n\t	bl FUN_0046c854\n\t	cmp r0, #0\n\t	beq .L_379330\n\t	ldrb r0, [sp, #0x30]\n\t	cmp r0, #0\n\t	beq .L_379344\n\t	add r2, sp, #0x18\n\t	vmov.f64 d0, #1.000000e+00\n\t	vldr d2, [pc, #0x15c]\n\t	vldr d1, [pc, #0x160]\n\t	mov r1, #1\n\t	mov r0, r6\n\t	bl FUN_0046c730\n\t	cmp r0, #0\n\t	beq .L_379330\n\t	add r2, r4, #8\n\t	mov r1, #2\n\t	mov r0, r6\n\t	vldr d2, [pc, #0x144]\n\t	vldr d1, [pc, #0x148]\n\t	vldr d0, [pc, #0x14c]\n\t	bl FUN_0046c730\n\t	cmp r0, #0\n\t	beq .L_379330\n\t	bl FUN_0046ad10\n\t	mov r7, r0\n\t	mov r2, #0x18\n\t	add r1, r4, #8\n\t	mov r0, sp\n\t	bl FUN_0046fde0\n\t	ldrd r2, r3, [sp, #0x18]\n\t	mov r0, r7\n\t	bl FUN_0046b8e8\n\t	.L_379330:\n\t	mov r1, r5\n\t	mov r0, r6\n\t	bl FUN_0046caa4\n\t	add sp, sp, #0x3c\n\t	pop {r4, r5, r6, r7, pc}\n\t	.L_379344:\n\t	bl FUN_0046ad10\n\t	mov r7, r0\n\t	mov r2, #0x18\n\t	add r1, r4, #8\n\t	mov r0, sp\n\t	bl FUN_0046fde0\n\t	ldrd r2, r3, [sp, #0x18]\n\t	mov r0, r7\n\t	bl FUN_0046b8e8\n\t	b .L_379330");
}


__attribute__((naked)) void FUN_0039c08c(void) {
    __asm__("push {r4, r5, r6, r7, lr}\n\t	ldr r0, [pc, #0x418]\n\t	ldr r0, [r0]\n\t	asr r2, r0, #0x1f\n\t	ldr r1, [pc, #0x424]\n\t	lsl r3, r2, #8\n\t	ldr r1, [r1]\n\t	orr r5, r3, r0, lsr #24\n\t	lsl r3, r0, #8\n\t	umull r7, r6, r3, r1\n\t	asr r4, r1, #0x1f\n\t	mla r1, r5, r1, r6\n\t	mla r1, r3, r4, r1\n\t	lsl r2, r2, #8\n\t	lsl r3, r0, #8\n\t	orr r4, r2, r0, lsr #24\n\t	ldr r0, [pc, #0x3f4]\n\t	cmp r1, #0\n\t	ldr r2, [r0]\n\t	umull r0, r6, r3, r2\n\t	asr r5, r2, #0x1f\n\t	mla r2, r4, r2, r6\n\t	lsr r0, r0, #0x1f\n\t	mla r2, r3, r5, r2\n\t	orr r0, r0, r2, lsl #1\n\t	asr r2, r2, #0x1f\n\t	blt .L_39c100\n\t	mov r1, r2\n\t	b .L_39c108\n\t	.L_39c100:\n\t	adds r0, r0, #1\n\t	adc r1, r2, #0\n\t	.L_39c108:\n\t	movw r2, #0x1ff\n\t	subs r2, r2, r0\n\t	rscs r2, r1, #0\n\t	bge .L_39c120\n\t	movw r0, #0x1ff\n\t	b .L_39c134\n\t	.L_39c120:\n\t	ldr r2, [pc, #0x3a4]\n\t	subs r2, r0, r2\n\t	adcs r1, r1, #0\n\t	bge .L_39c134\n\t	ldr r0, [pc, #0x394]\n\t	.L_39c134:\n\t	ldr r2, [pc, #0x394]\n\t	lsl r1, r0, #4\n\t	strh r1, [r2]\n\t	ldr r3, [pc, #0x38c]\n\t	ldrsh r2, [r3]\n\t	sub r2, r2, r2, asr #10\n\t	add r0, r0, r2\n\t	strh r0, [r3]\n\t	add r0, r0, r1\n\t	ldr r1, [pc, #0x378]\n\t	sxth r0, r0\n\t	strh r0, [r1]\n\t	cmp r0, #0\n\t	blt .L_39c174\n\t	asr r0, r0, #1\n\t	b .L_39c17c\n\t	.L_39c174:\n\t	asr r0, r0, #1\n\t	add r0, r0, #1\n\t	.L_39c17c:\n\t	lsl r0, r0, #1\n\t	sxth r0, r0\n\t	strh r0, [r1]\n\t	ldr r1, [pc, #0x34c]\n\t	str r0, [r1, #4]\n\t	pop {r4, r5, r6, r7, pc}");
}


extern void *FUN_0046cb10(void);
extern int FUN_0046cdac(void *, int, const char *, ...);
extern int FUN_0046c9d4(void *);
extern short FUN_00464038(double);
extern void FUN_004f2a00(void *, short);
extern void FUN_003db458(void *, void *, void *);

__attribute__((naked)) void FUN_003a25c4(void) {
    __asm__("push {r4, r5, r6, r7, r8, sb, lr}\n\t	mov r4, r0\n\t	mov r8, r2\n\t	vpush {d8, d9}\n\t	sub sp, sp, #0x8c\n\t	ldr r0, [r4]\n\t	ldr r1, [r0, #0x24]\n\t	mov r0, r4\n\t	blx r1\n\t	mov r5, r0\n\t	bl FUN_0046cb10\n\t	mov r3, r5\n\t	add r2, pc, #0x104\n\t	mov r1, #0x22\n\t	bl FUN_0046cdac\n\t	bl FUN_0045d94c\n\t	mov r5, r0\n\t	ldr r0, [r4]\n\t	ldr r1, [r0, #0x24]\n\t	mov r0, r4\n\t	blx r1\n\t	mov r1, r0\n\t	mov r0, #0\n\t	str r0, [sp]\n\t	add r3, sp, #0x88\n\t	mov r2, r5\n\t	mov r0, r8\n\t	bl FUN_003db5fc\n\t	mov sb, r0\n\t	bl FUN_004a9410\n\t	ldr r1, [r4, #0x24]\n\t	bl FUN_004c91a0\n\t	mov r7, r0\n\t	mov r5, #0\n\t	vldr d9, [pc, #0xb8]\n\t	mov r6, sp\n\t	.L_3a2654:\n\t	mov r1, r5\n\t	mov r0, r7\n\t	bl FUN_004c918c\n\t	mov r1, r0\n\t	mov r2, #0x88\n\t	mov r0, sp\n\t	bl FUN_0046fde0\n\t	mov r4, #0\n\t	vmov.f64 d8, d9\n\t	.L_3a2678:\n\t	add r0, r6, r4, lsl #3\n\t	vldr d0, [r0, #8]\n\t	vmul.f64 d0, d0, d8\n\t	bl FUN_00464038\n\t	sxth r1, r0\n\t	mov r0, sb\n\t	bl FUN_004f2a00\n\t	mov sb, r0\n\t	add r4, r4, #1\n\t	cmp r4, #0x10\n\t	blo .L_3a2678\n\t	add r5, r5, #1\n\t	cmp r5, #0x10\n\t	blo .L_3a2654\n\t	ldr r1, [sp, #0x88]\n\t	mov r2, sb\n\t	mov r0, r8\n\t	bl FUN_003db458\n\t	add sp, sp, #0x8c\n\t	vpop {d8, d9}\n\t	pop {r4, r5, r6, r7, r8, sb, pc}");
}

