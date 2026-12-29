/* natural C batch 3 (opencode-m2b): 57 raw entries from mcu_auto020.c..mcu_auto028.c
 * whose reference bytes are empty bodies, constant returns, 64-bit pack
 * arithmetic or register-block stores, rewritten as ordinary C. Every entry was
 * compiled with the build's gcc -Os flags and byte-compared against the
 * reference image before being moved here (see out/waves/notes/m2b_nat.md);
 * each still lands at its catalog address through its .text.<name> section.
 *
 * Getters, argument copies, struct returns and every other ARMCC idiom gcc -Os
 * does not reproduce keep their raw halfword transcription in mcu_auto02*.c.
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;

/* register blocks addressed by byte offset */
struct b { volatile uint8_t b[0x100]; };
struct w { volatile uint32_t w[32]; };

/* 0x080d5152: bx lr */
void FUN_000d5152(void) {}

/* 0x080dc24c: bx lr */
void FUN_000dc24c(void) {}

/* 0x080e0d00: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_000e0d00(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x080e0df8: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_000e0df8(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x080f5faa: bx lr */
void FUN_000f5faa(void) {}

/* 0x080f70ae: bx lr */
void FUN_000f70ae(void) {}

/* 0x080f7e78: bx lr */
void FUN_000f7e78(void) {}

/* 0x080f7f14: movs r0, #1; bx lr */
uint32_t FUN_000f7f14(void)
{
    return 1;
}

/* 0x080f7f18: movs r0, #1; bx lr */
uint32_t FUN_000f7f18(void)
{
    return 1;
}

/* 0x080f7f1c: mov r1, r0; movs r0, #1; bx lr */
uint64_t FUN_000f7f1c(uint32_t x)
{
    return ((uint64_t)x << 32) | 1u;
}

/* 0x080fba6e: movs r0, #0; bx lr */
uint32_t FUN_000fba6e(void)
{
    return 0;
}

/* 0x081075f8: bx lr */
void FUN_001075f8(void) {}

/* 0x0810e0e8: strb r1, [r0, #8]; bx lr */
void FUN_0010e0e8(struct b *p, uint8_t v)
{
    p->b[8] = v;;
}

/* 0x08110eb4: mov r1, r0; movs r0, #1; bx lr */
uint64_t FUN_00110eb4(uint32_t x)
{
    return ((uint64_t)x << 32) | 1u;
}

/* 0x08110fee: mov r1, r0; movs r0, #1; bx lr */
uint64_t FUN_00110fee(uint32_t x)
{
    return ((uint64_t)x << 32) | 1u;
}

/* 0x08111a38: bx lr */
void FUN_00111a38(void) {}

/* 0x0811f168: movs r0, #0x80; bx lr */
uint32_t FUN_0011f168(void)
{
    return 0x80;
}

/* 0x0812372c: bx lr */
void FUN_0012372c(void) {}

/* 0x08123786: mov r1, r0; movs r0, #0xf; bx lr */
uint64_t FUN_00123786(uint32_t x)
{
    return ((uint64_t)x << 32) | 15u;
}

/* 0x0812378c: str r1, [r0, #0x18]; bx lr */
void FUN_0012378c(struct w *p, uint32_t v)
{
    p->w[6] = v;;
}

/* 0x08123834: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123834(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123850: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123850(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x081238ac: bx lr */
void FUN_001238ac(void) {}

/* 0x081238ca: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_001238ca(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x081238d0: bx lr */
void FUN_001238d0(void) {}

/* 0x081238d2: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_001238d2(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123902: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123902(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x0812391e: bx lr */
void FUN_0012391e(void) {}

/* 0x08123920: bx lr */
void FUN_00123920(void) {}

/* 0x08123922: bx lr */
void FUN_00123922(void) {}

/* 0x08123962: str r1, [r0, #0x14]; bx lr */
void FUN_00123962(struct w *p, uint32_t v)
{
    p->w[5] = v;;
}

/* 0x08123a6a: strb r1, [r0, #0x14]; bx lr */
void FUN_00123a6a(struct b *p, uint8_t v)
{
    p->b[20] = v;;
}

/* 0x08123a74: strb r1, [r0, #0xe]; bx lr */
void FUN_00123a74(struct b *p, uint8_t v)
{
    p->b[14] = v;;
}

/* 0x08123a8e: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123a8e(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123a94: bx lr */
void FUN_00123a94(void) {}

/* 0x08123a96: bx lr */
void FUN_00123a96(void) {}

/* 0x08123a98: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123a98(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123a9e: bx lr */
void FUN_00123a9e(void) {}

/* 0x08123aa0: bx lr */
void FUN_00123aa0(void) {}

/* 0x08123ab4: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123ab4(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123aba: bx lr */
void FUN_00123aba(void) {}

/* 0x08123ad4: strb r1, [r0, #0x1c]; bx lr */
void FUN_00123ad4(struct b *p, uint8_t v)
{
    p->b[28] = v;;
}

/* 0x08123ae0: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123ae0(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123ae6: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123ae6(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123aec: bx lr */
void FUN_00123aec(void) {}

/* 0x08123b18: bx lr */
void FUN_00123b18(void) {}

/* 0x08123b1a: bx lr */
void FUN_00123b1a(void) {}

/* 0x08123c70: mov r1, r0; mvn r0, #1; bx lr */
uint64_t FUN_00123c70(uint32_t x)
{
    return ((uint64_t)x << 32) | 0xfffffffeu;
}

/* 0x08123c78: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123c78(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123c7e: bx lr */
void FUN_00123c7e(void) {}

/* 0x08123c86: bx lr */
void FUN_00123c86(void) {}

/* 0x08123c88: bx lr */
void FUN_00123c88(void) {}

/* 0x08123c8a: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123c8a(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123c90: bx lr */
void FUN_00123c90(void) {}

/* 0x08123c92: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_00123c92(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x08123c98: bx lr */
void FUN_00123c98(void) {}

/* 0x08123c9a: bx lr */
void FUN_00123c9a(void) {}
