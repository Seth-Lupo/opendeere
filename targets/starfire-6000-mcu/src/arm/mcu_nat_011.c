/* natural C batch 11 (opencode-m5c): raw entries of 2-6 bytes moved here from
 * mcu_cat_c2.c and mcu_cat_c4.c. Each function was compiled with the build's
 * gcc -Os flags and byte-compared against the reference image before being
 * moved here (see out/waves/notes/m5c_nat.md); each still lands at its
 * catalog address through its .text.<name> section.
 *
 * Shapes: empty `bx lr` bodies, constant returns, an identity return of the
 * second argument, `nop` bodies, a wide-immediate return, one sdiv and one
 * tail call to another catalog entry.
 */
typedef signed int int32_t;
typedef unsigned int uint32_t;

/* 0x080e7e66: bx lr */
void FUN_000e7e66(void) {}
/* 0x080e8236: bx lr */
void FUN_000e8236(void) {}
/* 0x080ef518: bx lr */
void FUN_000ef518(void) {}
/* 0x080ef52e: bx lr */
void FUN_000ef52e(void) {}
/* 0x080f1488: bx lr */
void FUN_000f1488(void) {}
/* 0x080f5f9a: bx lr */
void FUN_000f5f9a(void) {}
/* 0x080f7e6c: bx lr */
void FUN_000f7e6c(void) {}
/* 0x080f7e82: bx lr */
void FUN_000f7e82(void) {}
/* 0x080f7f22: bx lr */
void FUN_000f7f22(void) {}
/* 0x080f949c: bx lr */
void FUN_000f949c(void) {}
/* 0x080fb26a: bx lr */
void FUN_000fb26a(void) {}
/* 0x08100946: bx lr */
void FUN_00100946(void) {}
/* 0x081027ac: bx lr */
void FUN_001027ac(void) {}
/* 0x08103cd8: bx lr */
void FUN_00103cd8(void) {}
/* 0x08106b16: bx lr */
void FUN_00106b16(void) {}
/* 0x08107c64: bx lr */
void FUN_00107c64(void) {}
/* 0x081105b0: bx lr */
void FUN_001105b0(void) {}
/* 0x0812279c: bx lr */
void FUN_0012279c(void) {}
/* 0x0812383a: bx lr */
void FUN_0012383a(void) {}
/* 0x0814ecf0: bx lr */
void FUN_0014ecf0(void) {}

/* 0x080e8b48: movs r0, #0; bx lr */
uint32_t FUN_000e8b48(void)
{
    return 0;
}

/* 0x080f63fe: movs r0, #1; bx lr */
uint32_t FUN_000f63fe(void)
{
    return 1;
}

/* 0x080f6424: movs r0, #1; bx lr */
uint32_t FUN_000f6424(void)
{
    return 1;
}

/* 0x080f6440: movs r0, #1; bx lr */
uint32_t FUN_000f6440(void)
{
    return 1;
}

/* 0x080f6484: movs r0, #1; bx lr */
uint32_t FUN_000f6484(void)
{
    return 1;
}

/* 0x080f64be: movs r0, #1; bx lr */
uint32_t FUN_000f64be(void)
{
    return 1;
}

/* 0x080f64da: movs r0, #1; bx lr */
uint32_t FUN_000f64da(void)
{
    return 1;
}

/* 0x080f6500: movs r0, #1; bx lr */
uint32_t FUN_000f6500(void)
{
    return 1;
}

/* 0x08123ba6: movs r0, #1; bx lr */
uint32_t FUN_00123ba6(void)
{
    return 1;
}

/* 0x08123bee: movs r0, #1; bx lr */
uint32_t FUN_00123bee(void)
{
    return 1;
}

/* 0x080f688a: mov r0, r1; bx lr */
uint32_t FUN_000f688a(uint32_t a, uint32_t b)
{
    return b;
}

/* 0x080f8d4c: nop; bx lr */
void FUN_000f8d4c(void)
{
    __asm volatile("nop");
}

/* 0x080fbb8e: nop; bx lr */
void FUN_000fbb8e(void)
{
    __asm volatile("nop");
}

/* 0x080f7e60: mov.w r0, #0x12c00000; bx lr */
uint32_t FUN_000f7e60(void)
{
    return 0x12c00000;
}

/* 0x080fe800: subs r0, r2, r1, asr #1; sdiv r0, r0, r1; bx lr */
int32_t FUN_000fe800(int32_t a, int32_t b, int32_t c)
{
    return (c - (b >> 1)) / b;
}

void FUN_0006fbe0(void);

/* 0x0805d758: b.w FUN_0006fbe0 */
void FUN_0005d758(void)
{
    FUN_0006fbe0();
}
