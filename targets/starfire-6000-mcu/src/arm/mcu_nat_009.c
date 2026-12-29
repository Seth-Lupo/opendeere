/* natural C wave m5a (opencode-m5a): small ARMCC "call wrapper" functions from
 * mcu_auto001.c..mcu_auto007.c rewritten as ordinary C. ARMCC parks the first
 * argument in callee-saved registers (mov r4,r0 / mov r5,r4) and keeps a dead
 * copy of the callee result after the call; the PIN4/PIN5 statement-expression
 * asms below reproduce those register copies, and the KEEP4/KEEP46 clobbers
 * force the push/pop frame that suppresses gcc's tail call. Every entry was
 * compiled with the build's gcc -Os flags and byte-compared against the
 * reference image (bl/b encodings masked, see out/waves/notes/m5a_nat.md).
 * The per-function empty asm carries a unique constant so gcc's identical-code
 * folding cannot merge two wrappers that happen to share a callee.
 *
 * Only functions re-verified under this header may live here.
 */
typedef unsigned int uint32_t;
#define PIN4(x) ({ register uint32_t v __asm__("r4"); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define PIN5(x) ({ register uint32_t v __asm__("r5"); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define KEEP4() __asm volatile("" ::: "r4")
#define KEEP46() __asm volatile("" ::: "r4", "r6")

extern uint32_t FUN_0001ae5a();
extern uint32_t FUN_00026c7e();
extern uint32_t FUN_0002a486();
extern uint32_t FUN_0002a5fa();
extern uint32_t FUN_0002b9fa();
extern uint32_t FUN_0002bcb2();
extern uint32_t FUN_0003048a();
extern uint32_t FUN_0003c31c();
extern uint32_t FUN_0003c32c();
extern void FUN_0000075a();
extern void FUN_00014a00();
extern void FUN_00015926();
extern void FUN_000167a8();
extern void FUN_0002553a();
extern void FUN_00027d96();
extern void FUN_000304d8();
extern void FUN_000312c2();
extern void FUN_00039b90();
extern void FUN_0003c62c();
extern void FUN_0003c6e2();
void FUN_00000788(uint32_t x) { __asm volatile("" :: "i"(0x788)); FUN_0000075a(x); KEEP4(); }
void FUN_0000234a(uint32_t x) { __asm volatile("" :: "i"(0x234a)); uint32_t v = PIN4(x); FUN_00015926((void *)(v + 28)); KEEP4(); }
uint32_t FUN_00014a0e(uint32_t x) { __asm volatile("" :: "i"(0x14a0e)); FUN_00014a00(x); KEEP4(); return 0; }
void FUN_000167d8(uint32_t x) { __asm volatile("" :: "i"(0x167d8)); FUN_000167a8(PIN5(PIN4(x))); KEEP46(); }
void FUN_0001c262(uint32_t x) { __asm volatile("" :: "i"(0x1c262)); uint32_t v = PIN4(x); FUN_00027d96((void *)(v + 4088)); KEEP4(); }
uint32_t FUN_0001c562(uint32_t x) { __asm volatile("" :: "i"(0x1c562)); uint32_t v = PIN4(x); uint32_t r = FUN_0002a486(v); return PIN4(r); }
void FUN_0001e000(void *a, uint32_t b) { uint32_t w = PIN5((uint32_t)a); uint32_t v = PIN4(b); FUN_000304d8(v); KEEP46(); }
uint32_t FUN_0001e33c(uint32_t x) { __asm volatile("" :: "i"(0x1e33c)); uint32_t v = PIN4(x); uint32_t r = FUN_0002a5fa(v); return PIN4(r); }
uint32_t FUN_0001f27c(uint32_t x) { __asm volatile("" :: "i"(0x1f27c)); uint32_t v = PIN4(x); uint32_t r = FUN_0002b9fa(v); return PIN4(r); }
uint32_t FUN_00022652(uint32_t x) { __asm volatile("" :: "i"(0x22652)); uint32_t v = PIN4(x); uint32_t r = FUN_0002bcb2(v); return PIN4(r); }
uint32_t FUN_00024dbc(uint32_t x) { __asm volatile("" :: "i"(0x24dbc)); uint32_t v = PIN4(x); uint32_t r = FUN_0003c32c(v); uint32_t w = PIN4(r); return r; }
uint32_t FUN_00024dca(uint32_t x) { __asm volatile("" :: "i"(0x24dca)); uint32_t v = PIN4(x); uint32_t r = FUN_0003c31c(v); uint32_t w = PIN4(r); return r; }
uint32_t FUN_00024dd8(uint32_t x) { __asm volatile("" :: "i"(0x24dd8)); uint32_t v = PIN4(x); uint32_t r = FUN_0003c31c(v); uint32_t w = PIN4(r); return r; }
uint32_t FUN_00024df4(uint32_t x) { __asm volatile("" :: "i"(0x24df4)); uint32_t v = PIN4(x); uint32_t r = FUN_0003c32c(v); uint32_t w = PIN4(r); return r; }
void FUN_00027b9a(uint32_t x) { __asm volatile("" :: "i"(0x27b9a)); uint32_t v = PIN4(x); FUN_0003c6e2((void *)(v + 8)); KEEP4(); }
void FUN_00027c74(uint32_t x) { __asm volatile("" :: "i"(0x27c74)); uint32_t v = PIN4(x); FUN_0003c62c((void *)(v + 8)); KEEP4(); }
uint32_t FUN_00027d36(uint32_t x) { __asm volatile("" :: "i"(0x27d36)); uint32_t v = PIN4(x); uint32_t r = FUN_0003048a(v); return PIN4(r); }
uint32_t FUN_0002882c(uint32_t x) { __asm volatile("" :: "i"(0x2882c)); uint32_t v = PIN4(x); uint32_t r = FUN_0001ae5a(v); return PIN4(r); }
void FUN_0002ea66(uint32_t x) { __asm volatile("" :: "i"(0x2ea66)); FUN_0002553a(x); KEEP4(); }
uint32_t FUN_000312de(uint32_t x) { __asm volatile("" :: "i"(0x312de)); uint32_t v = PIN4(x); FUN_000312c2(v); return v; }
void FUN_00039bc6(uint32_t x) { __asm volatile("" :: "i"(0x39bc6)); uint32_t v = PIN4(x); FUN_00039b90(v); KEEP4(); }
uint32_t FUN_0003c2f4(uint32_t x) { __asm volatile("" :: "i"(0x3c2f4)); uint32_t v = PIN4(x); uint32_t r = FUN_00026c7e(v); return PIN4(r); }
uint32_t FUN_0003c31c(uint32_t x) { __asm volatile("" :: "i"(0x3c31c)); uint32_t v = PIN4(x); uint32_t r = FUN_0003c32c(v); uint32_t w = PIN4(r); return r; }
