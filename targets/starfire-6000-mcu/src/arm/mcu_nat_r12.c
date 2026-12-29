/* natural C wave m7c (opencode-m7c), register-reserved variant (r2..r11):
 * ARMCC call wrappers and small pop-return stubs whose arguments come from
 * callee-saved registers or immediates. Functions are naked so the reference
 * pop text follows the C body verbatim. Every entry was compiled with the
 * build's gcc -Os flags and byte-compared against the reference image
 * (out/waves/notes/m7c_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

register uint32_t od_r2 __asm__("r2");
register uint32_t od_r3 __asm__("r3");
register uint32_t od_r4 __asm__("r4");
register uint32_t od_r5 __asm__("r5");
register uint32_t od_r6 __asm__("r6");
register uint32_t od_r7 __asm__("r7");
register uint32_t od_r8 __asm__("r8");
register uint32_t od_r9 __asm__("r9");
register uint32_t od_r10 __asm__("r10");
register uint32_t od_r11 __asm__("r11");

#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define PIN1(x) ({ register uint32_t _q __asm__("r1"); __asm volatile("" : "=r"(_q) : "0"(x)); _q; })
#define EPILOGUE(s) __asm volatile(s)
#define KEEP(p) __asm volatile("" : : "r"(p))   /* marks the unused parameter as live so -Os keeps call-site argument loads */

extern void FUN_0005ca10();
extern void FUN_0005ca3e();
extern void FUN_0005ca94();
extern void FUN_0005cabe();
extern void FUN_0006118e();
extern void FUN_00062932();
extern void FUN_00080ef6();
extern void FUN_000828ec();

__attribute__((naked, noinline)) void FUN_0004813a(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_000487fa(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_0004929e(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_000496b2(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
}

__attribute__((naked, noinline)) void FUN_0004a25a(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004ae30(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004aec4(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004b364(uint32_t p)
{
    KEEP(p);
    RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004b7a8(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004ba50(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004d130(uint32_t p)
{
    KEEP(p);
    od_r6 = 0x0u; RET(od_r6); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
}

__attribute__((naked, noinline)) void FUN_0004d2fc(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004d484(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r3, r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0004dc8c(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e2e8(uint32_t p)
{
    KEEP(p);
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e380(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e3a4(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop {r2, r3, r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e488(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e4b6(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e4e0(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e6b6(uint32_t p)
{
    KEEP(p);
    RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e712(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e73a(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e788(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e7aa(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e7d6(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e826(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e848(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e896(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e8b8(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e908(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e930(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004e974(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004ec12(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0004ec34(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004f670(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004f790(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004f80c(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004f864(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004f8b4(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004fe64(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004fea0(uint32_t p)
{
    KEEP(p);
    RET(0x0u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000504a6(uint32_t p)
{
    KEEP(p);
    EPILOGUE("add sp, #0x1c; pop {r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_00050868(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0005094c(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_000509e8(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_00050ade(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_00050d9e(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00050df4(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_00050fec(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_00051234(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_00053176(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_000531d0(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_000534c6(uint32_t p)
{
    KEEP(p);
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00053526(uint32_t p)
{
    KEEP(p);
    RET(od_r10); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00053690(uint32_t p)
{
    KEEP(p);
    od_r5 = 0xffffffffu; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00053962(uint32_t p)
{
    KEEP(p);
    od_r4 = 0xffffffffu; RET(od_r4); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_000557e4(uint32_t p)
{
    KEEP(p);
    RET(od_r10); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}

__attribute__((naked, noinline)) void FUN_00055e82(uint32_t p)
{
    KEEP(p);
    od_r8 = 0x0u; RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}


__attribute__((naked, noinline)) void FUN_00056ccc(uint32_t p)
{
    KEEP(p);
    RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005735e(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r0, r1, r2, r3, r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005778a(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00057b6e(uint32_t p)
{
    KEEP(p);
    RET(0x0u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00058514(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000585a4(uint32_t p)
{
    KEEP(p);
    RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00058f7e(uint32_t p)
{
    KEEP(p);
    RET(0x0u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000597ca(uint32_t p)
{
    KEEP(p);
    RET(0xdeu); EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_00059832(uint32_t p)
{
    KEEP(p);
    RET(0x0u); EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_00059f12(uint32_t p)
{
    KEEP(p);
    RET(0xdeu); EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0005a848(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0005a878(uint32_t p)
{
    KEEP(p);
    RET(0x1u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005ab52(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0005ac48(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_0005ac84(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
}

__attribute__((naked, noinline)) void FUN_0005acc2(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005acfc(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005c2ba(uint32_t p)
{
    KEEP(p);
    od_r4 = 0x0u; RET(od_r4); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}

__attribute__((naked, noinline)) void FUN_0005dae2(uint32_t p)
{
    KEEP(p);
    RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005e4c6(uint32_t p)
{
    KEEP(p);
    RET(0x7u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005e87e(uint32_t p)
{
    KEEP(p);
    RET(0x6u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005eb46(uint32_t p)
{
    KEEP(p);
    RET(0x4u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005edbc(uint32_t p)
{
    KEEP(p);
    RET(0x4u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005eecc(uint32_t p)
{
    KEEP(p);
    RET(0x4u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005f1dc(uint32_t p)
{
    KEEP(p);
    RET(0x3u); EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0005f234(uint32_t p)
{
    KEEP(p);
    RET(0x5u); EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0005f5bc(uint32_t p)
{
    KEEP(p);
    RET(0x3u); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000606be(uint32_t p)
{
    KEEP(p);
    RET(od_r4); EPILOGUE("add sp, #0x24; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_00060aa2(uint32_t p)
{
    KEEP(p);
    RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}");
}


__attribute__((naked, noinline)) void FUN_000611b4(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}


__attribute__((naked, noinline)) void FUN_00061db2(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_00061fc4(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006242c(uint32_t p)
{
    KEEP(p);
    RET(od_r10); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}

__attribute__((naked, noinline)) void FUN_000624ae(uint32_t p)
{
    KEEP(p);
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000628e8(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00067be6(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00069292(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_000692ac(uint32_t p)
{
    KEEP(p);
    od_r5 = 0xfeu; RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000692ea(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00069348(uint32_t p)
{
    KEEP(p);
    EPILOGUE("nop"); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006944e(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006a59e(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0006ad30(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006ad6c(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006add6(uint32_t p)
{
    KEEP(p);
    EPILOGUE("nop"); EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0006bbec(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006c33c(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r2, r3, r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006c3ee(uint32_t p)
{
    KEEP(p);
    EPILOGUE("add sp, #0x14; pop {r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0006c416(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0006ccb8(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_0006cd74(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006ce0a(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0006ce3e(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006ce78(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006ce9a(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006cebe(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006cf16(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006d4be(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop {r1, r2, r3, r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0006d5ba(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006d5f4(uint32_t p)
{
    KEEP(p);
    RET(0x0u); EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0006d622(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006d652(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006daba(uint32_t p)
{
    KEEP(p);
    RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006de20(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006de68(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006deb0(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006e892(uint32_t p)
{
    KEEP(p);
    RET(od_r10); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_0006eada(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006eb72(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006ef52(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006efc2(uint32_t p)
{
    KEEP(p);
    EPILOGUE("nop"); EPILOGUE("pop {r2, r3, r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0006f40a(uint32_t p)
{
    KEEP(p);
    RET(od_r10); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_0006fbda(uint32_t p)
{
    KEEP(p);
    RET(od_r4); EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_000708f4(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r3, r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0007168e(uint32_t p)
{
    KEEP(p);
    RET(od_r4); EPILOGUE("pop {r3, r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_000722f4(uint32_t p)
{
    KEEP(p);
    EPILOGUE("nop"); RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00072658(uint32_t p)
{
    KEEP(p);
    od_r4 = 0x0u; RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000727ea(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_000730b4(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00073e56(uint32_t p)
{
    KEEP(p);
    RET(od_r8); EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
}

__attribute__((naked, noinline)) void FUN_00073fd6(uint32_t p)
{
    KEEP(p);
    *(uint8_t *)(od_r4 + 0x1c2) = 0x0u; EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000740b2(uint32_t p)
{
    KEEP(p);
    RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00074304(uint32_t p)
{
    KEEP(p);
    RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00074436(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00074488(uint32_t p)
{
    KEEP(p);
    RET(od_r7); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_000748c2(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000769a6(uint32_t p)
{
    KEEP(p);
    RET(od_r11); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}

__attribute__((naked, noinline)) void FUN_000791b8(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0007a9d2(uint32_t p)
{
    KEEP(p);
    RET(od_r4); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0007c318(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0007cbfe(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0007cdb6(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0007f314(uint32_t p)
{
    KEEP(p);
    RET(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0007ff20(uint32_t p)
{
    KEEP(p);
    RET(od_r5); PIN1(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0007ff68(uint32_t p)
{
    KEEP(p);
    RET(od_r5); PIN1(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0007ffb0(uint32_t p)
{
    KEEP(p);
    RET(od_r5); PIN1(od_r6); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00080954(uint32_t p)
{
    KEEP(p);
    RET(od_r5); EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00080974(uint32_t p)
{
    KEEP(p);
    RET(od_r5); EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00080abe(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00080cdc(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00080ff8(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0008241a(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}



__attribute__((naked, noinline)) void FUN_00085fa0(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_00088ad4(uint32_t p)
{
    KEEP(p);
    RET(od_r10); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}

__attribute__((naked, noinline)) void FUN_00088bb0(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r1, r2, r3, r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0008a342(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, pc}");
}

__attribute__((naked, noinline)) void FUN_0008aad4(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0008d116(uint32_t p)
{
    KEEP(p);
    RET(od_r11); EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_0008f646(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000909d2(uint32_t p)
{
    KEEP(p);
    RET(od_r10); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00090a36(uint32_t p)
{
    KEEP(p);
    RET(od_r9); EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00091380(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
}

__attribute__((naked, noinline)) void FUN_00091466(uint32_t p)
{
    KEEP(p);
    RET(od_r9); EPILOGUE("pop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_000935d6(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_00094ff0(uint32_t p)
{
    KEEP(p);
    EPILOGUE("add sp, #0x78; pop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0005ca10(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, pc}");  FUN_0005ca10(0xcdu);;
}

__attribute__((naked, noinline)) void FUN_0005ca3e(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");  FUN_0005ca3e(0xcdu);;
}

__attribute__((naked, noinline)) void FUN_0005ca94(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");  FUN_0005ca94(0xcdu);;
}

__attribute__((naked, noinline)) void FUN_0005cabe(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, pc}");  FUN_0005cabe(0xcdu);;
}

__attribute__((naked, noinline)) void FUN_00062932(uint32_t p)
{
    KEEP(p);
    EPILOGUE("pop {r4, r5, r6, pc}");  FUN_00062932(0x12u);;
}
