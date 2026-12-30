/* natural C wave m11c (opencode-m11c), register-reserved variant: pool-load
 * store whose source operand is a callee-saved register (r2..r11 reserved
 * file-wide, same scheme as mcu_nat_r24.c). Function is naked so the
 * reference tail text follows the C body verbatim. Only functions
 * re-verified under this header live here (out/waves/notes/m11c_nat.md). */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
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

#define PIN(r, x) ({ register uint32_t __pin_v __asm__(r); __asm volatile("" : "=r"(__pin_v) : "0"(x)); __pin_v; })
#define POOL(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p)); __pool_p; })
#define POOLNV(reg, s) ({ register uint32_t __pool_p __asm__(reg); __asm(s : "=r"(__pool_p)); __pool_p; })
#define POOLD(reg, s, dep) ({ register uint32_t __pool_p __asm__(reg); __asm volatile(s : "=r"(__pool_p) : "r"(dep)); __pool_p; })
#define EPILOGUE(s) __asm volatile(s)

/* 0x080e6004 (32 bytes): ldr r0, [pc, #0x58]; str r5, [r0, #0x10]; bl #0xa7778; ldr r1, [pc, #0x50]; str r0, [r1, #0x14]; movs r0, #1; pop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}; movs r0, r0; ldrb r0, [r7, #0x13]; strb r5, [r3, #5]; adds r2, #0x25; cmp r6, #0x75; adds r0, #0x25; strb r3, [r6, #0x14] */

__attribute__((naked)) void FUN_000e6004(void) { register uint32_t p = POOL("r0", "ldr r0, [pc, #0x58]"); *(uint32_t *)(p + 16u) = od_r5; EPILOGUE("bl FUN_000a7778\n\tldr r1, [pc, #0x50]\n\tstr r0, [r1, #0x14]\n\tmovs r0, #1\n\tpop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\n\tmovs r0, r0\n\tldrb r0, [r7, #0x13]\n\tstrb r5, [r3, #5]\n\tadds r2, #0x25\n\tcmp r6, #0x75\n\tadds r0, #0x25\n\tstrb r3, [r6, #0x14]"); }
