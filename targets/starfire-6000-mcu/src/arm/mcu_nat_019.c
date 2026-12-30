/* natural C wave m7b (opencode-m7b), plain variant: catalog entries that hold
 * two consecutive ARMCC functions (a tail fragment followed by a tiny function
 * that returns a constant by branching back to the fragment).  Both halves are
 * placed in the entry's section so the layout tool sees a single block.
 */

typedef unsigned int uint32_t;

#define EPILOGUE(s) __asm volatile(s)


/* 0x0800cefa: bx lr ; movs r0, #0 ; b #0x800cefa */

static __attribute__((noinline, noipa, section(".text.FUN_0000cefa"))) void FUN_0000cefa(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0000cefa"))) void FUN_0800cefc(void)
{
    FUN_0000cefa(0u);
}


/* 0x08017696: pop {r4, pc} ; movs r0, #0 ; b #0x8017696 */

static __attribute__((noinline, noipa, section(".text.FUN_00017696"))) void FUN_00017696(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00017696"))) void FUN_08017698(void)
{
    FUN_00017696(0u);
}


/* 0x08019ac6: bx lr ; movs r0, #0 ; b #0x8019ac6 */

static __attribute__((noinline, noipa, section(".text.FUN_00019ac6"))) void FUN_00019ac6(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_00019ac6"))) void FUN_08019ac8(void)
{
    FUN_00019ac6(0u);
}


/* 0x08019c64: pop.w {r4, r5, r6, r7, r8, pc} ; movs r0, #0 ; b #0x8019c64 */

static __attribute__((noinline, noipa, section(".text.FUN_00019c64"))) void FUN_00019c64(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00019c64"))) void FUN_08019c68(void)
{
    FUN_00019c64(0u);
}


/* 0x08019e50: bx lr ; movs r0, #0 ; b #0x8019e50 */

static __attribute__((noinline, noipa, section(".text.FUN_00019e50"))) void FUN_00019e50(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_00019e50"))) void FUN_08019e52(void)
{
    FUN_00019e50(0u);
}


/* 0x0801a1f4: bx lr ; movs r0, #0 ; b #0x801a1f4 */

static __attribute__((noinline, noipa, section(".text.FUN_0001a1f4"))) void FUN_0001a1f4(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0001a1f4"))) void FUN_0801a1f6(void)
{
    FUN_0001a1f4(0u);
}


/* 0x0801a260: bx lr ; movs r0, #0 ; b #0x801a260 */

static __attribute__((noinline, noipa, section(".text.FUN_0001a260"))) void FUN_0001a260(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0001a260"))) void FUN_0801a262(void)
{
    FUN_0001a260(0u);
}


/* 0x0801a448: pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x801a448 */

static __attribute__((noinline, noipa, section(".text.FUN_0001a448"))) void FUN_0001a448(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0001a448"))) void FUN_0801a44a(void)
{
    FUN_0001a448(0u);
}


/* 0x0801a462: pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x801a462 */

static __attribute__((noinline, noipa, section(".text.FUN_0001a462"))) void FUN_0001a462(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0001a462"))) void FUN_0801a464(void)
{
    FUN_0001a462(0u);
}


/* 0x0801d292: add sp, #0x10 ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x801d292 */

static __attribute__((noinline, noipa, section(".text.FUN_0001d292"))) void FUN_0001d292(uint32_t unused)
{
    (void)unused;
    EPILOGUE("add sp, #0x10; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0001d292"))) void FUN_0801d296(void)
{
    FUN_0001d292(0u);
}


/* 0x0801dc24: add sp, #0x10 ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x801dc24 */

static __attribute__((noinline, noipa, section(".text.FUN_0001dc24"))) void FUN_0001dc24(uint32_t unused)
{
    (void)unused;
    EPILOGUE("add sp, #0x10; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0001dc24"))) void FUN_0801dc28(void)
{
    FUN_0001dc24(0u);
}


/* 0x0801e144: pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc} ; movs r0, #0 ; b #0x801e144 */

static __attribute__((noinline, noipa, section(".text.FUN_0001e144"))) void FUN_0001e144(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0001e144"))) void FUN_0801e148(void)
{
    FUN_0001e144(0u);
}


/* 0x0801fe24: bx lr ; movs r0, #0 ; b #0x801fe24 */

static __attribute__((noinline, noipa, section(".text.FUN_0001fe24"))) void FUN_0001fe24(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0001fe24"))) void FUN_0801fe26(void)
{
    FUN_0001fe24(0u);
}


/* 0x08020c08: pop {r4, pc} ; movs r0, #0 ; b #0x8020c08 */

static __attribute__((noinline, noipa, section(".text.FUN_00020c08"))) void FUN_00020c08(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00020c08"))) void FUN_08020c0a(void)
{
    FUN_00020c08(0u);
}


/* 0x08020c54: pop {r4, pc} ; movs r0, #0 ; b #0x8020c54 */

static __attribute__((noinline, noipa, section(".text.FUN_00020c54"))) void FUN_00020c54(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00020c54"))) void FUN_08020c56(void)
{
    FUN_00020c54(0u);
}


/* 0x08020d1a: pop {r4, pc} ; movs r0, #0 ; b #0x8020d1a */

static __attribute__((noinline, noipa, section(".text.FUN_00020d1a"))) void FUN_00020d1a(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00020d1a"))) void FUN_08020d1c(void)
{
    FUN_00020d1a(0u);
}


/* 0x08020d3a: pop {r4, pc} ; movs r0, #0 ; b #0x8020d3a */

static __attribute__((noinline, noipa, section(".text.FUN_00020d3a"))) void FUN_00020d3a(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00020d3a"))) void FUN_08020d3c(void)
{
    FUN_00020d3a(0u);
}


/* 0x08021dd6: pop {r4, pc} ; movs r0, #0 ; b #0x8021dd6 */

static __attribute__((noinline, noipa, section(".text.FUN_00021dd6"))) void FUN_00021dd6(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00021dd6"))) void FUN_08021dd8(void)
{
    FUN_00021dd6(0u);
}


/* 0x0802329e: add sp, #0x10 ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x802329e */

static __attribute__((noinline, noipa, section(".text.FUN_0002329e"))) void FUN_0002329e(uint32_t unused)
{
    (void)unused;
    EPILOGUE("add sp, #0x10; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0002329e"))) void FUN_080232a2(void)
{
    FUN_0002329e(0u);
}


/* 0x08024d68: bx lr ; movs r0, #0 ; b #0x8024d68 */

static __attribute__((noinline, noipa, section(".text.FUN_00024d68"))) void FUN_00024d68(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_00024d68"))) void FUN_08024d6a(void)
{
    FUN_00024d68(0u);
}


/* 0x08024d7c: bx lr ; movs r0, #0 ; b #0x8024d7c */

static __attribute__((noinline, noipa, section(".text.FUN_00024d7c"))) void FUN_00024d7c(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_00024d7c"))) void FUN_08024d7e(void)
{
    FUN_00024d7c(0u);
}


/* 0x08024f60: bx lr ; movs r0, #0 ; b #0x8024f60 */

static __attribute__((noinline, noipa, section(".text.FUN_00024f60"))) void FUN_00024f60(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_00024f60"))) void FUN_08024f62(void)
{
    FUN_00024f60(0u);
}


/* 0x08026e32: pop.w {r4, r5, r6, r7, r8, sb, sl, pc} ; movs r0, #0 ; b #0x8026e32 */

static __attribute__((noinline, noipa, section(".text.FUN_00026e32"))) void FUN_00026e32(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00026e32"))) void FUN_08026e36(void)
{
    FUN_00026e32(0u);
}


/* 0x080281d8: pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x80281d8 */

static __attribute__((noinline, noipa, section(".text.FUN_000281d8"))) void FUN_000281d8(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_000281d8"))) void FUN_080281da(void)
{
    FUN_000281d8(0u);
}


/* 0x08029344: pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x8029344 */

static __attribute__((noinline, noipa, section(".text.FUN_00029344"))) void FUN_00029344(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00029344"))) void FUN_08029346(void)
{
    FUN_00029344(0u);
}


/* 0x0802941a: pop {r4, pc} ; movs r0, #0 ; b #0x802941a */

static __attribute__((noinline, noipa, section(".text.FUN_0002941a"))) void FUN_0002941a(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0002941a"))) void FUN_0802941c(void)
{
    FUN_0002941a(0u);
}


/* 0x0802cd38: bx lr ; movs r0, #0 ; b #0x802cd38 */

static __attribute__((noinline, noipa, section(".text.FUN_0002cd38"))) void FUN_0002cd38(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0002cd38"))) void FUN_0802cd3a(void)
{
    FUN_0002cd38(0u);
}


/* 0x0802cd4a: bx lr ; movs r0, #0 ; b #0x802cd4a */

static __attribute__((noinline, noipa, section(".text.FUN_0002cd4a"))) void FUN_0002cd4a(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0002cd4a"))) void FUN_0802cd4c(void)
{
    FUN_0002cd4a(0u);
}


/* 0x0802cd5c: bx lr ; movs r0, #0 ; b #0x802cd5c */

static __attribute__((noinline, noipa, section(".text.FUN_0002cd5c"))) void FUN_0002cd5c(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0002cd5c"))) void FUN_0802cd5e(void)
{
    FUN_0002cd5c(0u);
}


/* 0x0802d392: pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x802d392 */

static __attribute__((noinline, noipa, section(".text.FUN_0002d392"))) void FUN_0002d392(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0002d392"))) void FUN_0802d394(void)
{
    FUN_0002d392(0u);
}


/* 0x0802d3ae: pop {r4, pc} ; movs r0, #0 ; b #0x802d3ae */

static __attribute__((noinline, noipa, section(".text.FUN_0002d3ae"))) void FUN_0002d3ae(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0002d3ae"))) void FUN_0802d3b0(void)
{
    FUN_0002d3ae(0u);
}


/* 0x0802d7c0: pop.w {r4, r5, r6, r7, r8, pc} ; movs r0, #0 ; b #0x802d7c0 */

static __attribute__((noinline, noipa, section(".text.FUN_0002d7c0"))) void FUN_0002d7c0(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop.w {r4, r5, r6, r7, r8, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0002d7c0"))) void FUN_0802d7c4(void)
{
    FUN_0002d7c0(0u);
}


/* 0x080305e6: pop {r3, pc} ; movs r0, #0 ; b #0x80305e6 */

static __attribute__((noinline, noipa, section(".text.FUN_000305e6"))) void FUN_000305e6(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r3, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_000305e6"))) void FUN_080305e8(void)
{
    FUN_000305e6(0u);
}


/* 0x080311ea: pop {r3, pc} ; movs r0, #0 ; b #0x80311ea */

static __attribute__((noinline, noipa, section(".text.FUN_000311ea"))) void FUN_000311ea(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r3, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_000311ea"))) void FUN_080311ec(void)
{
    FUN_000311ea(0u);
}


/* 0x0803226c: bx lr ; movs r0, #0 ; b #0x803226c */

static __attribute__((noinline, noipa, section(".text.FUN_0003226c"))) void FUN_0003226c(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0003226c"))) void FUN_0803226e(void)
{
    FUN_0003226c(0u);
}


/* 0x080326a4: bx lr ; movs r0, #0 ; b #0x80326a4 */

static __attribute__((noinline, noipa, section(".text.FUN_000326a4"))) void FUN_000326a4(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_000326a4"))) void FUN_080326a6(void)
{
    FUN_000326a4(0u);
}


/* 0x080326b6: bx lr ; movs r0, #0 ; b #0x80326b6 */

static __attribute__((noinline, noipa, section(".text.FUN_000326b6"))) void FUN_000326b6(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_000326b6"))) void FUN_080326b8(void)
{
    FUN_000326b6(0u);
}


/* 0x08032866: bx lr ; movs r0, #0 ; b #0x8032866 */

static __attribute__((noinline, noipa, section(".text.FUN_00032866"))) void FUN_00032866(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_00032866"))) void FUN_08032868(void)
{
    FUN_00032866(0u);
}


/* 0x08034924: pop {r2, r3, pc} ; movs r0, #0 ; b #0x8034924 */

static __attribute__((noinline, noipa, section(".text.FUN_00034924"))) void FUN_00034924(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r2, r3, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00034924"))) void FUN_08034926(void)
{
    FUN_00034924(0u);
}


/* 0x08039962: pop {r3, r4, r5, pc} ; movs r0, #0 ; b #0x8039962 */

static __attribute__((noinline, noipa, section(".text.FUN_00039962"))) void FUN_00039962(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r3, r4, r5, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00039962"))) void FUN_08039964(void)
{
    FUN_00039962(0u);
}


/* 0x0803c63e: bx lr ; movs r0, #0 ; b #0x803c63e */

static __attribute__((noinline, noipa, section(".text.FUN_0003c63e"))) void FUN_0003c63e(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0003c63e"))) void FUN_0803c640(void)
{
    FUN_0003c63e(0u);
}


/* 0x0803c6f4: bx lr ; movs r0, #0 ; b #0x803c6f4 */

static __attribute__((noinline, noipa, section(".text.FUN_0003c6f4"))) void FUN_0003c6f4(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_0003c6f4"))) void FUN_0803c6f6(void)
{
    FUN_0003c6f4(0u);
}


/* 0x0803ce3e: vpop {d8, d9, d10} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803ce3e */

static __attribute__((noinline, noipa, section(".text.FUN_0003ce3e"))) void FUN_0003ce3e(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9, d10}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003ce3e"))) void FUN_0803ce44(void)
{
    FUN_0003ce3e(0u);
}


/* 0x0803ce9a: vpop {d8, d9, d10} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803ce9a */

static __attribute__((noinline, noipa, section(".text.FUN_0003ce9a"))) void FUN_0003ce9a(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9, d10}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003ce9a"))) void FUN_0803cea0(void)
{
    FUN_0003ce9a(0u);
}


/* 0x0803cf30: vpop {d8, d9, d10} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803cf30 */

static __attribute__((noinline, noipa, section(".text.FUN_0003cf30"))) void FUN_0003cf30(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9, d10}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003cf30"))) void FUN_0803cf36(void)
{
    FUN_0003cf30(0u);
}


/* 0x0803cf8c: vpop {d8, d9, d10} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803cf8c */

static __attribute__((noinline, noipa, section(".text.FUN_0003cf8c"))) void FUN_0003cf8c(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9, d10}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003cf8c"))) void FUN_0803cf92(void)
{
    FUN_0003cf8c(0u);
}


/* 0x0803cffc: vpop {d8, d9, d10} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803cffc */

static __attribute__((noinline, noipa, section(".text.FUN_0003cffc"))) void FUN_0003cffc(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9, d10}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003cffc"))) void FUN_0803d002(void)
{
    FUN_0003cffc(0u);
}


/* 0x0803d06c: vpop {d8, d9, d10} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803d06c */

static __attribute__((noinline, noipa, section(".text.FUN_0003d06c"))) void FUN_0003d06c(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9, d10}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003d06c"))) void FUN_0803d072(void)
{
    FUN_0003d06c(0u);
}


/* 0x0803d0c6: vpop {d8, d9} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803d0c6 */

static __attribute__((noinline, noipa, section(".text.FUN_0003d0c6"))) void FUN_0003d0c6(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003d0c6"))) void FUN_0803d0cc(void)
{
    FUN_0003d0c6(0u);
}


/* 0x0803d120: vpop {d8, d9} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803d120 */

static __attribute__((noinline, noipa, section(".text.FUN_0003d120"))) void FUN_0003d120(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003d120"))) void FUN_0803d126(void)
{
    FUN_0003d120(0u);
}


/* 0x0803d17a: vpop {d8, d9} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803d17a */

static __attribute__((noinline, noipa, section(".text.FUN_0003d17a"))) void FUN_0003d17a(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003d17a"))) void FUN_0803d180(void)
{
    FUN_0003d17a(0u);
}


/* 0x0803d1d4: vpop {d8, d9} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803d1d4 */

static __attribute__((noinline, noipa, section(".text.FUN_0003d1d4"))) void FUN_0003d1d4(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003d1d4"))) void FUN_0803d1da(void)
{
    FUN_0003d1d4(0u);
}


/* 0x0803d242: vpop {d8, d9} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803d242 */

static __attribute__((noinline, noipa, section(".text.FUN_0003d242"))) void FUN_0003d242(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003d242"))) void FUN_0803d248(void)
{
    FUN_0003d242(0u);
}


/* 0x0803d2b0: vpop {d8, d9} ; pop {r4, r5, r6, pc} ; movs r0, #0 ; b #0x803d2b0 */

static __attribute__((noinline, noipa, section(".text.FUN_0003d2b0"))) void FUN_0003d2b0(uint32_t unused)
{
    (void)unused;
    EPILOGUE(".fpu fpv4-sp-d16\nvpop {d8, d9}; pop {r4, r5, r6, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_0003d2b0"))) void FUN_0803d2b6(void)
{
    FUN_0003d2b0(0u);
}


/* 0x08040856: pop {r4, pc} ; movs r0, #0 ; b #0x8040856 */

static __attribute__((noinline, noipa, section(".text.FUN_00040856"))) void FUN_00040856(uint32_t unused)
{
    (void)unused;
    EPILOGUE("pop {r4, pc}");
    __builtin_unreachable();
}


__attribute__((section(".text.FUN_00040856"))) void FUN_08040858(void)
{
    FUN_00040856(0u);
}


/* 0x08040fee: bx lr ; movs r0, #0 ; b #0x8040fee */

static __attribute__((noinline, noipa, section(".text.FUN_00040fee"))) void FUN_00040fee(uint32_t unused)
{
    (void)unused;
}


__attribute__((section(".text.FUN_00040fee"))) void FUN_08040ff0(void)
{
    FUN_00040fee(0u);
}
