/* natural C wave m7c (opencode-m7c): plain C conversions of ARMCC tail-call
 * thunks and two-entry wrapper pairs. Both halves of a pair share the
 * .text.FUN_<first> section so the pair stays contiguous. Every entry was
 * compiled with the build's gcc -Os flags and byte-compared against the
 * reference image (out/waves/notes/m7c_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

#define PIN1(x) ({ register uint32_t _q __asm__("r1"); __asm volatile("" : "=r"(_q) : "0"(x)); _q; })
#define PIN2(x) ({ register uint32_t _q __asm__("r2"); __asm volatile("" : "=r"(_q) : "0"(x)); _q; })



__attribute__((section(".text.FUN_00049aa8"))) void FUN_00049aa8(void)
{
}

__attribute__((section(".text.FUN_00049aa8"))) void FUN_00049aa8_p1(void)
{
}

__attribute__((section(".text.FUN_00051f90"), noinline)) uint32_t FUN_00051f90(uint32_t p)
{
    PIN2(p);
    return 0u;
}

__attribute__((section(".text.FUN_00051f90"))) void FUN_00051f90_p1(void)
{
}

__attribute__((section(".text.FUN_000553ee"), noinline)) uint32_t FUN_000553ee(uint32_t p)
{
    PIN1(p);
    return 0u;
}

__attribute__((section(".text.FUN_000553ee"), noinline)) uint32_t FUN_000553ee_p1(uint32_t p)
{
    PIN1(p);
    return 0u;
}

__attribute__((section(".text.FUN_0005cbc4"))) void FUN_0005cbc4(void)
{
}

__attribute__((section(".text.FUN_0005cbc4"))) void FUN_0005cbc4_p1(void)
{
}


__attribute__((section(".text.FUN_0008ef42"))) void FUN_0008ef42(uint32_t p, uint32_t v)
{
    *(uint32_t *)(p + 0x30) = v;
}

__attribute__((section(".text.FUN_0008ef42"), noinline)) uint32_t FUN_0008ef42_p1(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint32_t *)(q + 0x30u);
}

__attribute__((section(".text.FUN_0008ef50"), noinline)) uint32_t FUN_0008ef50(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint32_t *)(q + 0x34u);
}

__attribute__((section(".text.FUN_0008ef5c"), noinline)) uint32_t FUN_0008ef5c(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint8_t *)(q + 0x38u);
}

__attribute__((section(".text.FUN_0008ef5c"), noinline)) uint32_t FUN_0008ef5c_p1(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint32_t *)(q + 0x3cu);
}

__attribute__((section(".text.FUN_000912e4"), noinline)) uint32_t FUN_000912e4(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint32_t *)(q + 0x8u);
}

__attribute__((section(".text.FUN_00091310"), noinline)) uint32_t FUN_00091310(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint32_t *)(q + 0x10u);
}

__attribute__((section(".text.FUN_00091310"))) void FUN_00091310_p1(uint32_t p, uint32_t v)
{
    *(uint32_t *)(p + 0x10) = v;
}

__attribute__((section(".text.FUN_00091310"), noinline)) uint32_t FUN_00091310_p2(uint32_t p)
{
    uint32_t q = PIN1(p);
    return *(uint8_t *)(q + 0x14u);
}



__attribute__((section(".text.FUN_0004a6b4"), noinline, used)) static uint32_t FUN_0004a6b4_s(uint32_t p)
{
    return p;
}
uint32_t FUN_0004a6b4(uint32_t p) __attribute__((alias("FUN_0004a6b4_s")));

__attribute__((section(".text.FUN_0004a6b4"), noinline, used)) static uint32_t FUN_0004a6b4_p1(uint32_t p)
{
    return FUN_0004a6b4_s(0x0u);
}





__attribute__((section(".text.FUN_0006e8fa"), noinline, used)) static uint32_t FUN_0006e8fa_s(uint32_t p)
{
    return p;
}
uint32_t FUN_0006e8fa(uint32_t p) __attribute__((alias("FUN_0006e8fa_s")));

__attribute__((section(".text.FUN_0006e8fa"), noinline, used)) static uint32_t FUN_0006e8fa_p1(uint32_t p)
{
    return FUN_0006e8fa_s(0x0u);
}

__attribute__((section(".text.FUN_00077570"), noinline, used)) static uint32_t FUN_00077570_s(uint32_t p)
{
    return p;
}
uint32_t FUN_00077570(uint32_t p) __attribute__((alias("FUN_00077570_s")));

__attribute__((section(".text.FUN_00077570"), noinline, used)) static uint32_t FUN_00077570_p1(uint32_t p)
{
    return FUN_00077570_s(0x0u);
}

__attribute__((section(".text.FUN_00093054"), noinline, used)) static uint32_t FUN_00093054_s(uint32_t p)
{
    return p;
}
uint32_t FUN_00093054(uint32_t p) __attribute__((alias("FUN_00093054_s")));

__attribute__((section(".text.FUN_00093054"), noinline, used)) static uint32_t FUN_00093054_p1(uint32_t p)
{
    return FUN_00093054_s(0x26u);
}
