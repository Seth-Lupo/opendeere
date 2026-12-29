/* natural C batch 2 (opencode-m2a): 40 of the smallest entries of the head
 * image (sizes 2-20 bytes) claimed from mcu_auto010.c..mcu_auto019.c; the 23
 * whose reference bytes are plain register-block stores, constant returns,
 * 64-bit pack arithmetic or interrupt-mask changes are written here as
 * ordinary C that gcc -Os (see build/in_container.sh) compiles to the exact
 * reference bytes. Each function still lands at its catalog address through
 * its .text.<name> section.
 *
 * The remaining 17 stay as raw halfword transcription: gcc -Os never picks
 * r1/r2 as the scratch register (it uses r3), inserts uxtb before every
 * narrowed byte store, rewrites `bl X; return` wrappers as tail calls and
 * emits cmp/ite for the branchy constant selections.
 */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;

/* register blocks addressed by byte offset */
struct b { volatile uint8_t b[0x100]; };
struct w { volatile uint32_t w[32]; };

/* 0x080a1fe8: bx lr */
void FUN_000a1fe8(void)
{
}

/* 0x080b2d38: bx lr */
void FUN_000b2d38(void)
{
}

/* 0x080c1c1c: bx lr */
void FUN_000c1c1c(void)
{
}

/* 0x08048996: movs r0, #1; bx lr */
uint32_t FUN_00048996(void)
{
    return 1;
}

/* 0x0804899a: movs r0, #0; bx lr */
uint32_t FUN_0004899a(void)
{
    return 0;
}

/* 0x080ab162: movs r0, #8; bx lr */
uint32_t FUN_000ab162(void)
{
    return 8;
}

/* 0x080beb8a: movs r0, #0x58; bx lr */
uint32_t FUN_000beb8a(void)
{
    return 0x58;
}

/* 0x080beb8e: movs r0, #0x94; bx lr */
uint32_t FUN_000beb8e(void)
{
    return 0x94;
}

/* 0x080beb92: movs r0, #0x5c; bx lr */
uint32_t FUN_000beb92(void)
{
    return 0x5c;
}

/* 0x080beb96: movs r0, #0x68; bx lr */
uint32_t FUN_000beb96(void)
{
    return 0x68;
}

/* 0x080beb9a: movs r0, #0x40; bx lr */
uint32_t FUN_000beb9a(void)
{
    return 0x40;
}

/* 0x080b8448: mov.w r0, #0x102; bx lr */
uint32_t FUN_000b8448(void)
{
    return 0x102;
}

/* 0x080cf08e: movs r0, #1; bx lr */
uint32_t FUN_000cf08e(void)
{
    return 1;
}

/* 0x080489b4: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_000489b4(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x0805520c: mov r1, r0; movs r0, #0; bx lr */
uint64_t FUN_0005520c(uint32_t x)
{
    return (uint64_t)x << 32;
}

/* 0x0807ee64: mov r1, r0; movs r0, #3; bx lr */
uint64_t FUN_0007ee64(uint32_t x)
{
    return ((uint64_t)x << 32) | 3;
}

/* 0x080c2706: mov r1, r0; mov.w r0, #0x200; bx lr */
uint64_t FUN_000c2706(uint32_t x)
{
    return ((uint64_t)x << 32) | 0x200;
}

/* 0x0804a218: strb r1, [r0]; bx lr */
void FUN_0004a218(struct b *p, uint8_t v)
{
    p->b[0] = v;
}

/* 0x080828ec: str r1, [r0, #0x14]; bx lr */
void FUN_000828ec(struct w *p, uint32_t v)
{
    p->w[5] = v;
}

/* 0x0808ef4c: str r1, [r0, #0x34]; bx lr */
void FUN_0008ef4c(struct w *p, uint32_t v)
{
    p->w[13] = v;
}

/* 0x0808ef56: strb.w r1, [r0, #0x38]; bx lr */
void FUN_0008ef56(struct b *p, uint8_t v)
{
    p->b[0x38] = v;
}

/* 0x080a204c: cpsid i; bx lr */
void FUN_000a204c(void)
{
    __asm volatile ("cpsid i" : : : "memory");
}

/* 0x080a2050: cpsie i; bx lr */
void FUN_000a2050(void)
{
    __asm volatile ("cpsie i" : : : "memory");
}
