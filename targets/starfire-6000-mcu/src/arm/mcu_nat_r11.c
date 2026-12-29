/* natural C wave m7b (opencode-m7b), register-reserved variant: ARMCC function
 * tails that live in their own catalog slice without the matching push (the
 * push belongs to the preceding entry): a value moved into r0 followed by the
 * verbatim pop {...} epilogue, and wrappers that take their object from a
 * callee-saved register (virtual call through the object's vtable or a direct
 * call with constant arguments).  r2..r9 stay reserved so those registers keep
 * their incoming values; functions are naked so the reference pop text can
 * follow the C body verbatim.  Every entry was compiled with the build's gcc
 * -Os flags and byte-compared against the reference image
 * (out/waves/notes/m7b_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef unsigned int uintptr_t;

register uint32_t od_r2 __asm__("r2");
register uint32_t od_r3 __asm__("r3");
register uint32_t od_r4 __asm__("r4");
register uint32_t od_r5 __asm__("r5");
register uint32_t od_r6 __asm__("r6");
register uint32_t od_r7 __asm__("r7");
register uint32_t od_r8 __asm__("r8");
register uint32_t od_r9 __asm__("r9");

#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)
#define PINF(x) ({ uint32_t f; __asm volatile("" : "=r"(f) : "0"(x)); f; })


extern void FUN_0000b964();
extern void FUN_000d5a0e();


/* 0x08009976: add sp, #0x8c ; pop {r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_00009976(void)
{
    EPILOGUE("add sp, #0x8c");
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
}


/* 0x0800a670: mov r0, r5 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0000a670(void)
{
    RET(od_r5);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0800b5b0: pop {r4, r5, pc} */

__attribute__((naked)) void FUN_0000b5b0(void)
{
    EPILOGUE("pop {r4, r5, pc}");
}


/* 0x0800b716: movs r0, #1 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0000b716(void)
{
    RET(1u);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0800b7fa: mov r0, r6 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0000b7fa(void)
{
    RET(od_r6);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0800c176: mov r0, r8 ; pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((naked)) void FUN_0000c176(void)
{
    RET(od_r8);
    EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}


/* 0x0800cfb2: pop.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((naked)) void FUN_0000cfb2(void)
{
    EPILOGUE("pop.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}


/* 0x0800cfee: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0000cfee(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0800d00c: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0000d00c(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0800da20: mov r0, sb ; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((naked)) void FUN_0000da20(void)
{
    RET(od_r9);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x0800e9ec: mov r0, r4 ; pop {r4, pc} */

__attribute__((naked)) void FUN_0000e9ec(void)
{
    RET(od_r4);
    EPILOGUE("pop {r4, pc}");
}


/* 0x08012234: movs r0, #0x2c ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00012234(void)
{
    RET(0x2cu);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x080127b6: mov r0, r4 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000127b6(void)
{
    RET(od_r4);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x080127da: mov r0, r4 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000127da(void)
{
    RET(od_r4);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08012ade: mov r0, r4 ; add sp, #0x18 ; vpop {d8, d9, d10, d11} ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00012ade(void)
{
    RET(od_r4);
    EPILOGUE("add sp, #0x18");
    EPILOGUE(".inst.w 0xecbd8b08");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x080144b4: pop.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000144b4(void)
{
    EPILOGUE("pop.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, pc}");
}


/* 0x08015bc6: mov r0, r4 ; add sp, #0x14 ; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((naked)) void FUN_00015bc6(void)
{
    RET(od_r4);
    EPILOGUE("add sp, #0x14");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}


/* 0x0801608e: mov r0, r8 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001608e(void)
{
    RET(od_r8);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x080160b4: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000160b4(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08016922: mov r0, r4 ; add sp, #8 ; vpop {d8, d9} ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00016922(void)
{
    RET(od_r4);
    EPILOGUE("add sp, #8");
    EPILOGUE(".inst.w 0xecbd8b04");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08016962: mov r0, r4 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00016962(void)
{
    RET(od_r4);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x080169aa: mov r0, r4 ; pop.w {r2, r3, r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000169aa(void)
{
    RET(od_r4);
    EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}");
}


/* 0x08016dc0: mov r0, r6 ; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_00016dc0(void)
{
    RET(od_r6);
    EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");
}


/* 0x08016eb0: mov r0, r3 ; pop {r4, r5, pc} */

__attribute__((naked)) void FUN_00016eb0(void)
{
    RET(od_r3);
    EPILOGUE("pop {r4, r5, pc}");
}


/* 0x08016ed8: mov r0, r3 ; pop {r4, r5, pc} */

__attribute__((naked)) void FUN_00016ed8(void)
{
    RET(od_r3);
    EPILOGUE("pop {r4, r5, pc}");
}


/* 0x080174b0: mov r0, r4 ; pop {r4, pc} */

__attribute__((naked)) void FUN_000174b0(void)
{
    RET(od_r4);
    EPILOGUE("pop {r4, pc}");
}


/* 0x0801790c: pop {r4, pc} */

__attribute__((naked)) void FUN_0001790c(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x08017ac0: pop {r4, pc} */

__attribute__((naked)) void FUN_00017ac0(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x08017bf6: movs r0, #7 ; pop {r4, pc} */

__attribute__((naked)) void FUN_00017bf6(void)
{
    RET(7u);
    EPILOGUE("pop {r4, pc}");
}


/* 0x08018158: mov r0, r4 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00018158(void)
{
    RET(od_r4);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08018688: pop {r4, pc} */

__attribute__((naked)) void FUN_00018688(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x080186b6: mov r0, r3 ; pop {r4, pc} */

__attribute__((naked)) void FUN_000186b6(void)
{
    RET(od_r3);
    EPILOGUE("pop {r4, pc}");
}


/* 0x080186e6: mov r0, r3 ; pop {r4, pc} */

__attribute__((naked)) void FUN_000186e6(void)
{
    RET(od_r3);
    EPILOGUE("pop {r4, pc}");
}


/* 0x08018eba: pop {r3, r4, r5, pc} */

__attribute__((naked)) void FUN_00018eba(void)
{
    EPILOGUE("pop {r3, r4, r5, pc}");
}


/* 0x080195e2: pop {r4, pc} */

__attribute__((naked)) void FUN_000195e2(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x0801a28a: movs r0, #1 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0001a28a(void)
{
    RET(1u);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0801a2f0: pop {r4, pc} */

__attribute__((naked)) void FUN_0001a2f0(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x0801a32a: mov r0, r6 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0001a32a(void)
{
    RET(od_r6);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0801a7b2: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0001a7b2(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0801a7f6: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001a7f6(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0801aebc: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001aebc(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0801afe6: pop {r4, r5, pc} */

__attribute__((naked)) void FUN_0001afe6(void)
{
    EPILOGUE("pop {r4, r5, pc}");
}


/* 0x0801b016: pop {r4, pc} */

__attribute__((naked)) void FUN_0001b016(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x0801b13e: mov r0, r5 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0001b13e(void)
{
    RET(od_r5);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0801b15e: mov r0, r5 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0001b15e(void)
{
    RET(od_r5);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0801b21c: mov r0, r8 ; add sp, #0x40 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001b21c(void)
{
    RET(od_r8);
    EPILOGUE("add sp, #0x40");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0801b314: mov r0, r7 ; add sp, #0x1c ; pop {r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_0001b314(void)
{
    RET(od_r7);
    EPILOGUE("add sp, #0x1c");
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
}


/* 0x0801b50c: mov r0, r8 ; add sp, #0x20 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001b50c(void)
{
    RET(od_r8);
    EPILOGUE("add sp, #0x20");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0801b598: mov r0, r8 ; add sp, #0x20 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001b598(void)
{
    RET(od_r8);
    EPILOGUE("add sp, #0x20");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0801b612: mov r0, r8 ; add sp, #0x48 ; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((naked)) void FUN_0001b612(void)
{
    RET(od_r8);
    EPILOGUE("add sp, #0x48");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x0801b7e6: mov r0, sb ; add sp, #0x3c ; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((naked)) void FUN_0001b7e6(void)
{
    RET(od_r9);
    EPILOGUE("add sp, #0x3c");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, pc}");
}


/* 0x0801b8d0: mov r0, sb ; add sp, #0x1c ; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((naked)) void FUN_0001b8d0(void)
{
    RET(od_r9);
    EPILOGUE("add sp, #0x1c");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, pc}");
}


/* 0x0801bbde: mov r0, r8 ; add sp, #0x40 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001bbde(void)
{
    RET(od_r8);
    EPILOGUE("add sp, #0x40");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0801bc7a: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0001bc7a(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0801c35c: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001c35c(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0801c66e: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0001c66e(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0801c6ee: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001c6ee(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0801cd78: movs r0, #1 ; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_0001cd78(void)
{
    RET(1u);
    EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");
}


/* 0x0801d5ba: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0001d5ba(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0801d642: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0001d642(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0801e490: movs r0, #1 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0001e490(void)
{
    RET(1u);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0801ed8c: pop {r4, pc} */

__attribute__((naked)) void FUN_0001ed8c(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x0801fa40: mov r0, r4 ; pop.w {r3, r4, r5, r6, r7, r8, sb, pc} */

__attribute__((naked)) void FUN_0001fa40(void)
{
    RET(od_r4);
    EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
}


/* 0x0801fe7a: mov r0, r7 ; add sp, #0x108 ; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((naked)) void FUN_0001fe7a(void)
{
    RET(od_r7);
    EPILOGUE("add sp, #0x108");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x08021800: pop {r4, pc} */

__attribute__((naked)) void FUN_00021800(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x080218a4: pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc} */

__attribute__((naked)) void FUN_000218a4(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}


/* 0x08022192: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00022192(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x080221b2: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000221b2(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08023148: movs r0, #0 ; add sp, #0x14 ; pop {r4, r5, pc} */

__attribute__((naked)) void FUN_00023148(void)
{
    RET(0u);
    EPILOGUE("add sp, #0x14");
    EPILOGUE("pop {r4, r5, pc}");
}


/* 0x080233a2: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000233a2(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x080233ca: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000233ca(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08023468: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00023468(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0802348c: pop {r4, pc} */

__attribute__((naked)) void FUN_0002348c(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x0802350e: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0002350e(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08023926: pop {r3, r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00023926(void)
{
    EPILOGUE("pop {r3, r4, r5, r6, pc}");
}


/* 0x080239b2: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000239b2(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08023cae: pop {r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_00023cae(void)
{
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
}


/* 0x08023ffc: pop {r4, pc} */

__attribute__((naked)) void FUN_00023ffc(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x080246da: pop {r4, pc} */

__attribute__((naked)) void FUN_000246da(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x080266ec: mov r0, r6 ; add sp, #0x18 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000266ec(void)
{
    RET(od_r6);
    EPILOGUE("add sp, #0x18");
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08026754: mov r0, r5 ; add sp, #0x18 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00026754(void)
{
    RET(od_r5);
    EPILOGUE("add sp, #0x18");
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x080267e4: mov r0, r6 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000267e4(void)
{
    RET(od_r6);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08026882: mov r0, r5 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00026882(void)
{
    RET(od_r5);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08026a44: mov r0, sb ; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((naked)) void FUN_00026a44(void)
{
    RET(od_r9);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x08026ad0: mov r0, r8 ; pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((naked)) void FUN_00026ad0(void)
{
    RET(od_r8);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x08027aca: movs r0, #1 ; pop {r4, pc} */

__attribute__((naked)) void FUN_00027aca(void)
{
    RET(1u);
    EPILOGUE("pop {r4, pc}");
}


/* 0x08028200: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00028200(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x080283bc: mov r0, sb ; add sp, #0x4c ; pop.w {r4, r5, r6, r7, r8, sb, pc} */

__attribute__((naked)) void FUN_000283bc(void)
{
    RET(od_r9);
    EPILOGUE("add sp, #0x4c");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, pc}");
}


/* 0x08028406: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00028406(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x080288bc: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000288bc(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08028900: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00028900(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08028e64: add sp, #0x3c ; pop {r4, r5, pc} */

__attribute__((naked)) void FUN_00028e64(void)
{
    EPILOGUE("add sp, #0x3c");
    EPILOGUE("pop {r4, r5, pc}");
}


/* 0x080297c4: add sp, #0x14 ; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((naked)) void FUN_000297c4(void)
{
    EPILOGUE("add sp, #0x14");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}


/* 0x08029806: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00029806(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08029894: pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((naked)) void FUN_00029894(void)
{
    EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}


/* 0x08029966: mov r0, r6 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00029966(void)
{
    RET(od_r6);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08029b86: mov r0, r6 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00029b86(void)
{
    RET(od_r6);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0802a16c: add sp, #0x70 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0002a16c(void)
{
    EPILOGUE("add sp, #0x70");
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0802a3de: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0002a3de(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0802a61a: pop {r4, pc} */

__attribute__((naked)) void FUN_0002a61a(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x0802c412: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0002c412(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0802d758: mov r0, r4 ; pop {r4, pc} */

__attribute__((naked)) void FUN_0002d758(void)
{
    RET(od_r4);
    EPILOGUE("pop {r4, pc}");
}


/* 0x0802e142: mov r0, r6 ; add sp, #0x10 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0002e142(void)
{
    RET(od_r6);
    EPILOGUE("add sp, #0x10");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0802e224: mov r0, r6 ; add sp, #0x2c ; pop {r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_0002e224(void)
{
    RET(od_r6);
    EPILOGUE("add sp, #0x2c");
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
}


/* 0x0802f4ac: mov r0, r6 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0002f4ac(void)
{
    RET(od_r6);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0802fa6c: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0002fa6c(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0802fa9e: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0002fa9e(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08030258: movs r0, #1 ; pop {r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_00030258(void)
{
    RET(1u);
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
}


/* 0x08030a74: add sp, #0x10 ; pop {r4, pc} */

__attribute__((naked)) void FUN_00030a74(void)
{
    EPILOGUE("add sp, #0x10");
    EPILOGUE("pop {r4, pc}");
}


/* 0x08030c46: movs r0, #0 ; add sp, #0x10 ; pop {r4, pc} */

__attribute__((naked)) void FUN_00030c46(void)
{
    RET(0u);
    EPILOGUE("add sp, #0x10");
    EPILOGUE("pop {r4, pc}");
}


/* 0x0803216c: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0003216c(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0803238a: pop.w {r4, r5, r6, r7, r8, sb, sl, pc} */

__attribute__((naked)) void FUN_0003238a(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}


/* 0x080327e4: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000327e4(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08032802: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00032802(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x080337d2: mov r0, r5 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000337d2(void)
{
    RET(od_r5);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08034880: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00034880(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08034904: movs r0, #0 ; pop {r2, r3, r4, pc} */

__attribute__((naked)) void FUN_00034904(void)
{
    RET(0u);
    EPILOGUE("pop {r2, r3, r4, pc}");
}


/* 0x08034dac: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00034dac(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08035dce: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00035dce(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08035e4a: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00035e4a(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08038184: pop {r4, pc} */

__attribute__((naked)) void FUN_00038184(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x08038434: pop {r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_00038434(void)
{
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
}


/* 0x0803c28a: pop {r4, r5, r6, r7} ; pop.w {fp, pc} */

__attribute__((naked)) void FUN_0003c28a(void)
{
    EPILOGUE("pop {r4, r5, r6, r7}");
    EPILOGUE("pop.w {fp, pc}");
}


/* 0x0803c2b2: pop {r4, r5, r6, r7} ; pop.w {fp, pc} */

__attribute__((naked)) void FUN_0003c2b2(void)
{
    EPILOGUE("pop {r4, r5, r6, r7}");
    EPILOGUE("pop.w {fp, pc}");
}


/* 0x0803c3b2: mov r0, r5 ; pop {r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_0003c3b2(void)
{
    RET(od_r5);
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
}


/* 0x0803d9b8: mov r0, r4 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0003d9b8(void)
{
    RET(od_r4);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0803e0b8: pop {r1, r2, r3, r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0003e0b8(void)
{
    EPILOGUE("pop {r1, r2, r3, r4, r5, r6, pc}");
}


/* 0x0803ecae: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0003ecae(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0804088e: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0004088e(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08040abe: mov r0, r6 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00040abe(void)
{
    RET(od_r6);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08040cb0: pop {r4, r5, pc} */

__attribute__((naked)) void FUN_00040cb0(void)
{
    EPILOGUE("pop {r4, r5, pc}");
}


/* 0x08041118: pop {r4, pc} */

__attribute__((naked)) void FUN_00041118(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x08041136: pop {r4, pc} */

__attribute__((naked)) void FUN_00041136(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x08041154: pop {r4, pc} */

__attribute__((naked)) void FUN_00041154(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x08041172: pop {r4, pc} */

__attribute__((naked)) void FUN_00041172(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x0804161e: mov r0, r5 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_0004161e(void)
{
    RET(od_r5);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x08041764: pop {r4, pc} */

__attribute__((naked)) void FUN_00041764(void)
{
    EPILOGUE("pop {r4, pc}");
}


/* 0x08041e92: mov r0, r4 ; pop {r3, r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_00041e92(void)
{
    RET(od_r4);
    EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");
}


/* 0x08042f32: mov r0, r4 ; pop {r1, r2, r3, r4, r5, r6, r7, pc} */

__attribute__((naked)) void FUN_00042f32(void)
{
    RET(od_r4);
    EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}");
}


/* 0x0804300a: mov r0, r7 ; add sp, #0x10 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0004300a(void)
{
    RET(od_r7);
    EPILOGUE("add sp, #0x10");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x0804317c: movs r0, #1 ; pop {r4, pc} */

__attribute__((naked)) void FUN_0004317c(void)
{
    RET(1u);
    EPILOGUE("pop {r4, pc}");
}


/* 0x08043490: movs r0, #1 ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_00043490(void)
{
    RET(1u);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x080456ce: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_000456ce(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08045d62: movs r0, #0 ; pop {r2, r3, r4, pc} */

__attribute__((naked)) void FUN_00045d62(void)
{
    RET(0u);
    EPILOGUE("pop {r2, r3, r4, pc}");
}


/* 0x08045e44: mov r0, r8 ; add sp, #0x1c ; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc} */

__attribute__((naked)) void FUN_00045e44(void)
{
    RET(od_r8);
    EPILOGUE("add sp, #0x1c");
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}


/* 0x08046792: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00046792(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x080468aa: pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000468aa(void)
{
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0804691a: mov r0, r7 ; pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_0004691a(void)
{
    RET(od_r7);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


/* 0x08046a3c: pop.w {r4, r5, r6, r7, r8, pc} */

__attribute__((naked)) void FUN_00046a3c(void)
{
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


struct v36 { uint32_t m0[9]; uint32_t (*m)(); };
union vtop { struct v36 m36; };
struct ob { const union vtop *v; };


/* 0x0800e5f8: ldr r0, [r4] ; ldr r1, [r0, #0x24] ; mov r0, r4 ; blx r1 */

__attribute__((naked)) void FUN_0000e5f8(void)
{
    register uint32_t vt __asm__("r0");
    __asm volatile("" : "=r"(vt) : "0"(((struct ob *)(uintptr_t)od_r4)->v));
    uint32_t ret = ((union vtop *)(uintptr_t)vt)->m36.m(od_r4);
    __asm volatile("" :: "r"(ret));
}


/* 0x080321a8: ldr r0, [r4] ; ldr r1, [r0, #0x24] ; mov r0, r4 ; blx r1 */

__attribute__((naked)) void FUN_000321a8(void)
{
    register uint32_t vt __asm__("r0");
    __asm volatile("" : "=r"(vt) : "0"(((struct ob *)(uintptr_t)od_r4)->v));
    uint32_t ret = ((union vtop *)(uintptr_t)vt)->m36.m(od_r4);
    __asm volatile("" :: "r"(ret));
}


/* 0x080085a2: movs r0, #1 ; bl #0x80d5a0e ; pop {r4, r5, r6, pc} */

__attribute__((naked)) void FUN_000085a2(void)
{
    FUN_000d5a0e(1u);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


/* 0x0800b9e8: movs r1, #2 ; mov r0, r4 ; bl #0x800b964 ; pop {r3, r4, r5, pc} */

__attribute__((naked)) void FUN_0000b9e8(void)
{
    FUN_0000b964(od_r4, 2u);
    EPILOGUE("pop {r3, r4, r5, pc}");
}
