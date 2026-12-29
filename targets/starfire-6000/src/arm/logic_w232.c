/* Worker opencode-w232 — one-wave reconstruction (ARM mode).
 *
 * FUN_003e5ea8 / FUN_00425704 / FUN_00425710 are fixed in place in
 * accessors_a2n.c (rule 1); FUN_00458420 / FUN_00458430 keep their
 * accessors_a2.c definitions — their own bytes already match.
 *
 * Both of those slots extend into FUN_0045848c, which has no body yet
 * (only a zero-size weak callee stub at 0x45848c).  FUN_0045846c's slot
 * transcription in accessors_a2n.c already supplies 0x45848c..0x458498;
 * the rest of FUN_0045848c is emitted here into a section that rides
 * FUN_0045846c's output section (gen_layout: *(.text.FUN_0045846c.*)),
 * so it lands at 0x458498 without a check.toml mark and without
 * overlapping the stub.  A future real reconstruction of FUN_0045848c
 * (marked + placed at 0x45848c) should delete this tail. */
__attribute__((naked, section(".text.FUN_0045846c.w232tail"), target("arm")))
void FUN_0045848c_tail_w232(void)
{
    __asm__(
        ".word 0xe1a07000\n\t"
        ".word 0xe1a00006\n\t"
        ".word 0xeb01c271\n\t"
        ".word 0xe3500000\n\t"
        ".word 0x0a000039\n\t"
        ".word 0xe1a00006\n\t"
        ".word 0xebfffedc\n\t"
        ".word 0xe3500000\n\t"
        ".word 0x0a000035\n\t"
        ".word 0xe1a00007\n\t"
        ".word 0xeb01c1a0\n\t"
        ".word 0xe3500000\n\t"
        ".word 0x0a000006\n\t"
        ".word 0xe3a02000\n\t"
        ".word 0xe3a01004\n\t"
        ".word 0xe1a00006\n\t"
        ".word 0xebffff0a\n\t"
        ".word 0xe3a01000\n\t"
        ".word 0xe1a00007\n\t"
        ".word 0xeb0159aa\n\t"
        ".word 0xe1a00007\n\t"
        ".word 0xeb01c197\n\t"
        ".word 0xe3500000\n\t"
        ".word 0x0a000013\n\t"
        ".word 0xeb005a0b\n\t"
        ".word 0xe5901000\n\t"
        ".word 0xe5911008\n\t"
        ".word 0xe12fff31\n\t"
        ".word 0xe1a04000\n\t"
        ".word 0xe1a05001\n\t"
        ".word 0xe1a00007\n\t"
        ".word 0xeb01c187\n\t"
        ".word 0xe0540000\n\t"
        ".word 0xe0c51001\n\t"
        ".word 0xe2500efa\n\t"
        ".word 0xe2d10000\n\t"
        ".word 0x3a000006\n\t"
        ".word 0xe3a02000\n\t"
        ".word 0xe3a01004\n\t"
        ".word 0xe1a00006\n\t"
        ".word 0xebfffef2\n\t"
        ".word 0xe3a01000\n\t"
        ".word 0xe1a00007\n\t"
        ".word 0xeb015994\n\t"
        ".word 0xe1a00006\n\t"
        ".word 0xeb01c24f\n\t"
        ".word 0xe3500000\n\t"
        ".word 0x0a00000d\n\t"
        ".word 0xe3a00000\n\t"
        ".word 0xe58d0000\n\t"
        ".word 0xe1a00006\n\t"
        ".word 0xeb01c25b\n\t"
        ".word 0xe1a0200d\n\t"
        ".word 0xe3a01011\n\t"
        ".word 0xe1a00006\n\t"
        ".word 0xebffff2f\n\t"
        ".word 0xe59d0000\n\t"
        ".word 0xe350001e\n\t"
        ".word 0xda000002\n\t"
        ".word 0xe3a01011\n\t"
        ".word 0xe1a00007\n\t"
        ".word 0xeb0177d2\n\t"
        ".word 0xe8bd80f8\n\t"
        ".word 0xe1a00007\n\t"
        ".word 0xeb01790b\n\t"
        ".word 0xe8bd80f8\n\t"
    );
}
