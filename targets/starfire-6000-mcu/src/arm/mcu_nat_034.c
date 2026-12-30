/* natural C wave m10b (opencode-m10b): the raw halfword blocks that earlier
 * waves (m8c, m9c) left in mcu_cat_c2.c because they contain `bl` calls whose
 * callee has no definition in src, or an outward tail branch. Each function is
 * a naked body carrying the reference instruction text (m8c/m9d recipe); a
 * `bl`/tail branch whose target is not a defined function is written pc-relative
 * (`bl .+N`, N = target - (instruction address + 4)). Every entry was compiled
 * with the build's gcc -Os flags and byte-compared against the reference image
 * (out/waves/notes/m10b_nat.md).
 */
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

#define ICF(a) __asm volatile("" :: "i"(a))
#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define RET(x) ({ register uint32_t rv __asm__("r0"); __asm volatile("" : "=r"(rv) : "0"(x)); })
#define EPILOGUE(s) __asm volatile(s)

extern void FUN_00072026(void);

__attribute__((naked, noinline)) void FUN_000479a4(void)
{
    __asm volatile("tst.w r0, #1\nbeq.n .+0x10\nmovs r2, #0\naddw r1, r1, #0x8f8\nadd.w r0, r1, #8\nbl .+0x62300");
}

__attribute__((naked, noinline)) void FUN_00047bba(void)
{
    __asm volatile("movs r1, #1\nldr r0, [pc, #0x1dc]\nstr.w r1, [r0, #0x924]\nldrb.w r0, [r0, #0x920]\ntst.w r0, #1\nbne .+0x10\nldr r0, [pc, #0x1cc]\nldr.w r0, [r0, #0x90c]\ncbnz r0, .+0x14\nbl FUN_000476fa\nb .+0xe\nmovs r2, #0\nldr r1, [pc, #0x1b8]\nadd.w r0, r1, #8\nbl FUN_000a9cb4\nmovs r4, #0\nldr r0, [pc, #0x1ac]\nbl FUN_000a98b2\nmov r0, r4\npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_00047e94(void)
{
    __asm volatile("mov r2, sb\nmov r1, r5\nldr r0, [r4, #0x14]\nbl FUN_00053454\nmov r8, r0\ncmp.w sl, #1\nbne .+0xc\naddw r1, r4, #0x29e\nldr r0, [r4, #0x14]\nbl FUN_000535ee\ncmp.w r8, #0\nbeq .+0x1c\nstr.w r8, [r4, #0x18]\nldrh.w r0, [r4, #0x98]\norr r0, r0, #0xc00\nstrh.w r0, [r4, #0x98]\nmov r0, r4\nbl FUN_00047c22\nmov r6, r0\nb .+0x4\nldr r6, [pc, #0x2cc]\nmov r0, r6\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}

__attribute__((naked, noinline)) void FUN_00047ff0(void)
{
    __asm volatile("and r5, r5, #1\nstrh.w r5, [r4, #0x98]\nmov r0, r4\nbl .-0xa6c\nldr r0, [pc, #0x1c0]\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000482ac(void)
{
    __asm volatile("cmp r1, #0x52\nbne .+0xa\nmovs r4, #1\nstrb.w r4, [r2, #0x3e6]\nb .+0xc\ncmp r1, #0x50\nbne .+0x6\nldr r0, [pc, #0x3d0]\nb .+0x4\nldr r0, [pc, #0x3d0]\npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004854a(void)
{
    __asm volatile(".inst.n 0x1d39\nadds r0, r5, r1\nadr r1, .+0x15c\nbl FUN_000ac0e8\nmov r4, r5\nmov r0, r4\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00048926(void)
{
    __asm volatile("nop \ncmp r4, #0x22\nbne .+0x4\nmovs r4, #0\nuxtb r0, r4\npop.w {r4, r5, r6, r7, r8, pc}\ncmp r4, r0\nlsrs r3, r2, #0x20");
}

__attribute__((naked, noinline)) void FUN_00048afe(void)
{
    __asm volatile("ldrh r0, [r4, #2]\ncmp r0, #2\nbne .+0x12\nmov r2, r7\nldr r0, [pc, #0x6c]\nldrb r1, [r0]\nmov r0, r6\nbl .+0x13f4e\nmov r8, r0\nb .+0x6\nmovs r0, #0\nstr r0, [r5]\nmov r0, r8\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004900e(void)
{
    __asm volatile("ldrb r0, [r4, #0xf]\ncmp r0, #0xa8\nbne .+0x16\nldrb r0, [r4, #0x15]\nlsls r5, r0, #0x18\nldrb r0, [r4, #0x16]\norr.w r5, r5, r0, lsl #16\nldrb r0, [r4, #0x17]\norr.w r5, r5, r0, lsl #8\nldrb r0, [r4, #0x18]\norrs r5, r0\nldr r0, [pc, #0x3f8]\nstrb r7, [r0, #0x13]\nldr r1, [r4, #8]\nstr r1, [r0, #0x14]\nldrb r0, [r4, #0xc]\nasrs r1, r0, #7\nldr r0, [pc, #0x3ec]\nstrb r1, [r0, #0x18]\nmovs r1, #1\nstrb r1, [r0, #0x1d]\nstr.w sb, [r0, #0x1e]\nstr.w r8, [r0, #0x22]\nldr.w r0, [r0, #0x3b]\nmuls r0, r5, r0\nldr r1, [pc, #0x3d8]\nstr.w r0, [r1, #0x19]\nmovs r1, #0\nldr r0, [pc, #0x3d0]\nstr.w r1, [r0, #0x26]\nmovs r1, #1\nstrb.w r1, [r0, #0x2a]\nstr.w r6, [r0, #0x2b]\nstr.w r5, [r0, #0x2f]\nadds r0, #0x13\nbl FUN_00048b8c\nmov sl, r0\nmov r0, sl\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_000490b4(void)
{
    __asm volatile("ldrb r0, [r4, #0xf]\ncmp r0, #0xaa\nbne.n .+0x16\nldrb r0, [r4, #0x15]\nlsls r5, r0, #0x18\nldrb r0, [r4, #0x16]\norr.w r5, r5, r0, lsl #16\nldrb r0, [r4, #0x17]\norr.w r5, r5, r0, lsl #8\nldrb r0, [r4, #0x18]\norrs r5, r0\nldrb.w r0, [sp]\nldr r1, [pc, #0x350]\nstrb r0, [r1, #0x13]\nldr r1, [r4, #8]\nldr r0, [pc, #0x348]\nstr r1, [r0, #0x14]\nldrb r0, [r4, #0xc]\nasrs r1, r0, #7\nldr r0, [pc, #0x340]\nstrb r1, [r0, #0x18]\nmovs r1, #0\nstrb r1, [r0, #0x1d]\nstr.w r8, [r0, #0x1e]\nstr.w r7, [r0, #0x22]\nstr.w r1, [r0, #0x26]\nmovs r2, #0\nmovs r1, #2\nmov r0, sp\nbl .-0x94f0\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000494a6(void)
{
    __asm volatile("ldr r0, [pc, #0x280]\nldr r1, [pc, #0x280]\nstr r0, [r1]\nmovs r2, #4\nmov r0, r1\nldr r1, [r0]\nadd r0, sp, #0x10\nbl .-0xe0f0\nmovs r2, #8\nldr r0, [pc, #0x270]\nldr r1, [r0]\n.inst.n 0x1d09\nadd r0, sp, #8\nbl .-0xe0fe\nldr r0, [pc, #0x25c]\nldrb r0, [r0, #0x12]\ncbz r0, .+0x20");
}

__attribute__((naked, noinline)) void FUN_00049908(void)
{
    __asm volatile("mov r2, sb\nmov r1, r7\nmov r0, r4\nbl .+0x137b6\ncbz r7, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00049982(void)
{
    __asm volatile("movs r1, #0\nstr.w r1, [sl]\nmov r2, fp\nmov r1, r7\nmov r0, r4\nbl .+0x13736\nmov r1, r0\ncbz r7, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00049b08(void)
{
    __asm volatile(".inst.w 0xf7ffffc6\nstr r5, [r0]\nmov r7, r0\n.inst.n 0x1df0\nbic r0, r0, #7");
}

__attribute__((naked, noinline)) void FUN_00049b60(void)
{
    __asm volatile("movs r0, #1\ncmp r0, r5\nble .+0x8\nsub.w r7, r0, r5\nb .+0x4\nmovs r7, #0\nldr r1, [r4, #0x18]\nadd.w r2, r7, r5\nadd.w r0, r2, sb\nsub.w r0, r1, r0\nstr r0, [r4, #0x18]\nldrb r0, [r4]\nlsls r0, r0, #0x1b\nbmi .+0x8\nmov r0, r4\nbl FUN_000db9de\nmovs r6, #0\nb .+0x14\nldrd r2, r1, [r4, #4]\nldrb.w r0, [sl, r6]\nblx r2\nldr r0, [r4, #0x20]\n.inst.n 0x1c40\n.inst.n 0x1c76\nstr r0, [r4, #0x20]\n.inst.n 0x454e\nblt .-0x14\nldrb r0, [r4]\nlsls r0, r0, #0x1b\nbpl .+0x18\nmov r0, r4\nbl FUN_000db9de\nb .+0x10\nldrd r2, r1, [r4, #4]\nmovs r0, #0x30\nblx r2\nldr r0, [r4, #0x20]\n.inst.n 0x1c40\nstr r0, [r4, #0x20]\n.inst.n 0x1e38\nsub.w r7, r7, #1\nbgt .-0x14\nb .+0x12\nldrd r2, r1, [r4, #4]\nldrb.w r0, [r8, r5]\nblx r2\nldr r0, [r4, #0x20]\n.inst.n 0x1c40\nstr r0, [r4, #0x20]\n.inst.n 0x1e28\nsub.w r5, r5, #1\nbgt .-0x16\nmov r0, r4\nbl FUN_000dba0c\nldrb r0, [r4]\nlsls r0, r0, #0x18\nbpl .+0x8\nmovs r0, #2\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nmovs r0, #1\nb .-0x6");
}

__attribute__((naked, noinline)) void FUN_00049f44(void)
{
    __asm volatile("adr r0, .+0xf8\nmovs r6, #1\nldrd r1, r2, [r0]\nldr r0, [r0, #8]\nstr r1, [sp]\nstrd r2, r0, [sp, #4]\nldr r1, [r5, #0x18]\nldr r0, [sp, #0x18]\n.inst.n 0x1c64\nblx r1");
}

__attribute__((naked, noinline)) void FUN_0004a2ca(void)
{
    __asm volatile("ldr r0, [sp]\ncmp r0, #0xff\nblt .+0x20\nmovs r0, #2\nbl FUN_0010ab6e\n.inst.w 0xec532b19\n.inst.w 0xec510b18\nbl FUN_000cab3a\nite hi\n.inst.w 0xed9f8a0a\n.inst.w 0xed9f8a0a\nb .+0xe\n.inst.w 0xec510b18\nbl FUN_000f5bdc\n.inst.w 0xee080a10\n.inst.w 0xed848a00\nadd sp, #8\n.inst.w 0xecbd8b04\npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0004a390(void)
{
    __asm volatile("add sp, #8\n.inst.w 0xec510b10\npop {r4, pc}\n.inst.w 0xed9d0b00\nb .-0xc");
}

__attribute__((naked, noinline)) void FUN_0004a650(void)
{
    __asm volatile("add.w r2, r1, #0x6c\nmov.w r0, #0x870\nstr r2, [r0, r4]\nmovw r0, #0x878\nldr r0, [r0, r4]\n.inst.n 0x1e40\nmovw r1, #0x878\nstr r0, [r1, r4]\nmovs r0, #1\nb.n .-0x3e");
}

__attribute__((naked, noinline)) void FUN_0004a794(void)
{
    __asm volatile("cmp.w r3, #-1\nit hs\norrshs.w ip, r0, r1, lsl #11\nand r1, r1, #0x80000000\nmov.w r0, #0\nitt hi\norrhi r1, r1, #0x3f000000\norrhi r1, r1, #0xf00000\nbx lr");
}

__attribute__((naked, noinline)) void FUN_0004adc0(void)
{
    __asm volatile("add.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x3f8]\nadd.w r0, r1, r0, lsl #3\n.inst.n 0x1d02\nmov r1, r4\n.inst.n 0xa0fd\nbl .+0x9022\nadd.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x3e4]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #0x10]\ncmp r0, #1\nbeq.n .+0xe\ncmp r0, #2\nbne.n .+0x12\nadr r0, .+0x3e8\nbl .+0x9008\nb.n .+0xc\nadr r0, .+0x3f0\nbl .+0x9000\nb.n .+0x4\nnop \nnop \nadd.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x3bc]\nldr.w r0, [r1, r0, lsl #3]\ncbz r0, .+0x14");
}

__attribute__((naked, noinline)) void FUN_0004afd0(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, pc}\nadd.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x1e4]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #0x10]\ncmp r0, #9\nbhs .+0x30\ntbb [pc, r0]\nlsls r6, r2, #0x14\nasrs r7, r2, #0x14\nasrs r7, r0, #0x14\nasrs r5, r2, #0x14\nmovs r6, r1\nmovs r5, #0\nb .+0x26\nadd.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x1c4]\nadd.w r0, r1, r0, lsl #3\nldr r5, [r0, #0x20]\nb .+0x18\nadd.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x1b4]\nadd.w r0, r1, r0, lsl #3\nldr r5, [r0, #0x20]\nb .+0xa\nnop \nnop \nmovs r5, #0\nnop \nnop \nadd.w r1, r4, r4, lsl #2\nldr r2, [pc, #0x19c]\nadd.w r1, r2, r1, lsl #3\nldr r0, [r1, #0x24]\nbl FUN_0004af9a\nmov r7, r0\nmov r2, r5\nmov r1, r7\nmov r0, r4\nbl FUN_0007790c\nmov r6, r0\nmov r0, r6\nb .-0x6c");
}

__attribute__((naked, noinline)) void FUN_0004b068(void)
{
    __asm volatile("movs r6, #1\nmovs r4, #0\nb.n .+0xfc\nadd.w r1, r4, r4, lsl #2\nldr r2, [pc, #0x14c]\nadd.w r1, r2, r1, lsl #3\n.inst.n 0x1d08\nmov r1, r8\nbl .+0x76a9c\ncmp r0, #0\nbne.n .+0xe4\ntst.w r5, #0x10\nbeq.n .+0x8\nmovs r0, #1\nbl .+0x8cfe\nadd.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x128]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #0x10]\ncmp r0, #1\nbeq.n .+0x48\ncmp r0, #2\nbeq.n .+0xc\ncmp r0, #4\nbeq.n .+0x64\ncmp r0, #8\nbne.n .+0xa8\nb.n .+0x82\nadd.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x10c]\nadd.w r0, r1, r0, lsl #3\nldr r0, [r0, #0x20]\nstr r0, [sp]\nadd.w r0, r4, r4, lsl #2\nmov ip, r1\nadd.w r0, ip, r0, lsl #3\nldr r3, [r0, #0x1c]\nadd.w r0, r4, r4, lsl #2\nadd.w r0, ip, r0, lsl #3\nldr r2, [r0, #0x18]\nadd.w r0, r4, r4, lsl #2\nadd.w r0, ip, r0, lsl #3\nldr r1, [r0, #0x14]\nmov r0, r4\nbl .+0x2c62e\nmov r6, r0\nb.n .+0x70\nbl .+0x2c268\nadd.w r0, r4, r4, lsl #2\nldr r3, [pc, #0xd0]\nadd.w r0, r3, r0, lsl #3\nldr r2, [r0, #0x18]\nadd.w r0, r4, r4, lsl #2\nadd.w r0, r3, r0, lsl #3\nldr r1, [r0, #0x14]\nmov r0, r4\nbl .+0x2c55c\nmov r6, r0\nb.n .+0x4c\nbl .+0x2c244\nadd.w r0, r4, r4, lsl #2\nldr r3, [pc, #0xac]\nadd.w r0, r3, r0, lsl #3\nldr r2, [r0, #0x18]\nadd.w r0, r4, r4, lsl #2\nadd.w r0, r3, r0, lsl #3\nldr r1, [r0, #0x14]\nmov r0, r4\nbl .+0x2c538\nmov r6, r0\nb.n .+0x28\nbl .+0x2c220\nadd.w r0, r4, r4, lsl #2\nldr r3, [pc, #0x88]\nadd.w r0, r3, r0, lsl #3\nldr r2, [r0, #0x1c]\nadd.w r0, r4, r4, lsl #2\nadd.w r0, r3, r0, lsl #3\nldr r1, [r0, #0x14]\nmov r0, r4\nbl .+0x2d7b4\nmov r6, r0\nb.n .+0x4\nnop \nnop \ntst.w r5, #0x10\nbeq.n .+0x8\nmovs r0, #0\nbl .+0x8c2c\nb.n .+0x10\nb.n .+0x2\n.inst.n 0x1c64\nldr r0, [pc, #0xa0]\nldr r0, [r0]\ncmp r4, r0\nblt.w .-0x100\nnop \ncbz r6, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0004b396(void)
{
    __asm volatile("nop \nldr r0, [pc, #0xa4]\nldr r0, [r0]\ncmp r4, r0\nblo.n .+0x6\nmovs r0, #0\nb.n .-0x2c\nbl .+0x2c1d2\nmov r7, r0\nmov.w r1, #0x100\nadd r0, sp, #4\nbl .+0x2c75e\nmov r0, r6\nbl .+0x2c5ea\nmov r5, r0\nmov r0, r7\nbl .+0x2c1e8\nadd r0, sp, #4\nbl .+0x2c5dc\ncbz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0004b55a(void)
{
    __asm volatile("pop {r4, r5, r6, pc}\ncmp.w r4, #0x200\nbhi .+0x8\nldr r0, [pc, #0x2c0]\nldr r0, [r0]\nb .-0xc\ncmp.w r4, #0x1000\nbhi .+0x8\nldr r0, [pc, #0x2c8]\nldr r0, [r0]\nb .-0x18\ncmp.w r4, #0x10000\nbhi .+0x8\nldr r0, [pc, #0x2cc]\nldr r0, [r0]\nb .-0x24\nmov.w r0, #-1\nb .-0x2a");
}

__attribute__((naked, noinline)) void FUN_0004ba66(void)
{
    __asm volatile("bl FUN_00072026\nldr r0, [r6, #0x34]\nldr r0, [r0, #0x10]\nadd.w r1, r4, r4, lsl #1\nadd.w r5, r0, r1, lsl #3\nldrb r0, [r5]\ntst.w r0, #1\nbne .+0x6\nbl .+0x265ae\nldrsh.w r0, [r5, #0x10]\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004bb08(void)
{
    __asm volatile("nop \nnop \nnop \nnop \nnop \nmsr basepri, r2\nisb sy\nnop \nnop \nnop \nnop \nnop \npop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0004be64(void)
{
    __asm volatile("ldrd r1, r2, [r4, #0x38]\nldr r0, [r4, #0x34]\nadd r3, sp, #0xc\nstm r3!, {r0, r1, r2}\nldrh r0, [r4, #0x32]\nand r8, r0, #0x204\nldrb.w r0, [r4, #0x30]\ntst.w r0, #2\nbne.n .+0x6\norr r8, r8, #0x800\nldr r0, [sp, #0x2c]\nldr r0, [r0, #4]\nstr r0, [sp, #0x10]\nldr r0, [sp, #0x2c]\nldrh r0, [r0, #2]\nstrh.w r0, [sp, #0xc]\nldr r0, [r4, #0x3c]\ncbnz r0, .+0x44");
}

__attribute__((naked, noinline)) void FUN_0004bf52(void)
{
    __asm volatile("ldrh.w r0, [r4, #0x4e]\ntst.w r0, #0x100\nbeq.n .+0x8\nmovs r6, #3\norr r5, r5, #0xc0\nmovs r0, #0x44\nldrb r0, [r0, r4]\ncmp r0, #6\nbne.n .+0x28\nldrh.w r0, [r4, #0x324]\ntst.w r0, #0x100\nbeq.n .+0xa\norr r6, r6, #4\norr r5, r5, #0x8000\nldrb.w r0, [r4, #0x324]\nand r0, r0, #0x22\ncmp r0, #0x22\nbne.n .+0xa\norr r6, r6, #1\norr r5, r5, #4\ncbz r6, .+0xe");
}

__attribute__((naked, noinline)) void FUN_0004c014(void)
{
    __asm volatile("movs r0, #0\nstr r0, [sp]\nadd r3, sp, #8\nldr r2, [sp]\nldr r1, [sp, #0x44]\nldr r0, [sp, #0xc]\nbl .+0xec4\nmov r4, r0\nldr r0, [sp, #0x10]\ncbz r0, .+0x1c");
}

__attribute__((naked, noinline)) void FUN_0004c7d2(void)
{
    __asm volatile("cmp r4, #0x40\nbls.n .+0xa\nldr r1, [pc, #0x3e4]\n.inst.n 0xa0f4\nbl .+0x5582a\nlsls r6, r4, #2\nmov r0, r6\nbl .+0x5d632\nldr r1, [pc, #0x3d8]\nstr.w r0, [r1, #0x660]\nmov r0, r1\nldr.w r0, [r0, #0x660]\ncbnz r0, .+0xe");
}

__attribute__((naked, noinline)) void FUN_0004cf02(void)
{
    __asm volatile("movs r1, #1\nldr r0, [pc, #0x1d8]\nbl .+0x5c898\nmov sl, r5\nldr r0, [pc, #0x1a0]\nldr.w r0, [r0, #0x660]\nldr.w r4, [r0, sl, lsl #2]\ncbnz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0004cf96(void)
{
    __asm volatile("mov sl, r5\nmovs r1, #1\nldr r0, [pc, #0x144]\nbl .+0x5c802\nldr r0, [pc, #0x10c]\nldr.w r0, [r0, #0x660]\nldr.w r4, [r0, sl, lsl #2]\ncbnz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0004d02c(void)
{
    __asm volatile(".inst.n 0x462e\n.inst.n 0x2101\n.inst.n 0x482b\n.inst.w 0xf05cfbb4\n.inst.n 0x481e\n.inst.w 0xf8d00660\n.inst.w 0xf8504026\n.inst.n 0xb904");
}

__attribute__((naked, noinline)) void FUN_0004d222(void)
{
    __asm volatile("cmp r5, r6\nbeq.n .+0x4\nb.n .+0x12\nmov.w r8, #0\nldr r0, [pc, #0x358]\nldr.w r6, [r0, #0x680]\n.inst.n 0x1c7f\ncmp r7, #2\nblt.n .-0x2c\nnop \nmovs r1, #1\nadd.w r0, r4, #0x14\nbl .+0x5c55e\ncmp r5, r6\nbeq.n .+0x3e\n.inst.n 0x1c68\nldr r1, [pc, #0x33c]\nstr.w r0, [r1, #0x680]\nmov r0, r1\nldr.w r1, [r0, #0x680]\nldr.w r0, [r0, #0x668]\ncmp r1, r0\nbne.n .+0xa\nmovs r1, #0\nldr r0, [pc, #0x324]\nstr.w r1, [r0, #0x680]\nldr r0, [pc, #0x320]\nldr.w r0, [r0, #0x660]\nstr.w r4, [r0, r5, lsl #2]\nstr.w r5, [r4, #0xf4]\nldrh r0, [r4, #0x30]\norr r0, r0, #1\nstrh r0, [r4, #0x30]\nldr r0, [r4, #0x2c]\n.inst.n 0x1c40\nstr r0, [r4, #0x2c]\nb.n .+0x6\nmovw r5, #0xffff\nldr r0, [pc, #0x2f8]\nbl .+0x5c628\nmov r0, r5\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0004d578(void)
{
    __asm volatile("ldr r0, [pc, #8]\nbl FUN_000a98b2\npop.w {r4, r5, r6, r7, r8, pc}\nmovs r0, r0\nldrb r4, [r3, #9]\nstrb r6, [r3, #5]\nstrb r0, [r3, #0xf]\nstrb r6, [r3, #5]\nldc2 p0, c7, [r4, #-0x2d4]!");
}

__attribute__((naked, noinline)) void FUN_0004daea(void)
{
    __asm volatile("movs r0, #1\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrb r0, [r1, #9]\nmovs r0, #0\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstr r0, [r1, #0xc]\nmovs r6, #0\nb .+0x18\nadd.w r0, r8, r4, lsl #5\nadds r0, #0x10\nldrb r0, [r0, r6]\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrb r0, [r1, r6]\n.inst.n 0x1c70\nuxtb r6, r0\ncmp r6, #8\nblt .-0x18\nadd.w r0, r8, r4, lsl #5\nldrb r0, [r0, #0x17]\nand r1, r0, #0xf\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nstrb r1, [r0, #0x1a]\nadd.w r0, r8, r4, lsl #5\nldrb r0, [r0, #0x14]\nand r1, r0, #7\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nstrb r1, [r0, #0x1b]\nadd.w r0, r8, r4, lsl #5\nldrb r0, [r0, #0x14]\nlsrs r1, r0, #3\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nstrb r1, [r0, #0x1c]\nmovs r6, #0\nb .+0x1a\nadd.w r0, sb, r4, lsl #5\nadds r0, #0x10\nldrb r1, [r0, r6]\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nadds r0, #0x16\nstrb r1, [r0, r6]\n.inst.n 0x1c70\nuxtb r6, r0\ncmp r6, #3\nblt .-0x1a\nmovs r1, #0\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nadds r0, #0x16\nstrb r1, [r0, r6]\nmovs r0, #0xa\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrb r0, [r1, #0x1d]\nmovs r0, #0\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrh r0, [r1, #0x1e]\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrb.w r0, [r1, #0x20]\n.inst.n 0x1c60\nuxtb r4, r0");
}

__attribute__((naked, noinline)) void FUN_0004e272(void)
{
    __asm volatile("ldrb r3, [r2, #3]\nadd.w r4, r1, r1, lsl #2\nldr r5, [pc, #0x3e0]\nadd.w r4, r5, r4, lsl #1\nldrb r4, [r4, #3]\ncmp r3, r4\nbne.n .+0x5e\nldrb r3, [r2, #4]\nadd.w r4, r1, r1, lsl #2\nadd.w r4, r5, r4, lsl #1\nldrb r4, [r4, #4]\ncmp r3, r4\nbne.n .+0x4e\nldrb r3, [r2, #5]\nadd.w r4, r1, r1, lsl #2\nadd.w r4, r5, r4, lsl #1\nldrb r4, [r4, #5]\ncmp r3, r4\nbne.n .+0x3e\nldrb r3, [r2, #6]\nadd.w r4, r1, r1, lsl #2\nadd.w r4, r5, r4, lsl #1\nldrb r4, [r4, #6]\ncmp r3, r4\nbne.n .+0x2e\nldrb r3, [r2, #2]\nadd.w r4, r1, r1, lsl #2\nadd.w r4, r5, r4, lsl #1\nldrb r4, [r4, #2]\neors r3, r4\ntst.w r3, #0xe0\nbne.n .+0x1a\nldrb r3, [r2, #7]\nadd.w r4, r1, r1, lsl #2\nadd.w r4, r5, r4, lsl #1\nldrb r4, [r4, #7]\neors r3, r4\ntst.w r3, #0x7f\nbne.n .+0x6\nmov r0, r1\nb.n .+0xa\n.inst.n 0x1c4b\nuxtb r1, r3");
}

__attribute__((naked, noinline)) void FUN_0004f2ec(void)
{
    __asm volatile("strb r0, [r1, #6]\nldrb r0, [r6, #7]\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrb r0, [r1, #7]\nldrb r0, [r6, #0xc]\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrb r0, [r1, #8]\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nldrb r0, [r0, #7]\nand r1, r0, #0xf\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nstrb r1, [r0, #0x1a]\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nldrb r0, [r0, #4]\nand r1, r0, #7\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nstrb r1, [r0, #0x1b]\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nldrb r0, [r0, #4]\nlsrs r1, r0, #3\nadd.w r0, r4, r4, lsl #3\nadd.w r0, r5, r0, lsl #2\nstrb r1, [r0, #0x1c]\nmovs r0, #0\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrh r0, [r1, #0x10]\nldrh.w r0, [sp]\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrh r0, [r1, #0x12]\nmovs r0, #0xd\nadd.w r1, r4, r4, lsl #3\nadd.w r1, r5, r1, lsl #2\nstrb r0, [r1, #0x14]\nmov r0, sb\nbl FUN_000a775a\npop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_0004f47c(void)
{
    __asm volatile("movs r0, #4\nstrb r0, [r4, #8]\nbl FUN_0006dce6\nuxtb r0, r0\nadd.w r0, r0, r0, lsl #1\nlsls r0, r0, #1\nmovs r1, #0xa\nsdiv r0, r0, r1\nldrh r1, [r4, #0xa]\nadd r0, r1\nsxth r0, r0\nstrh r0, [r4, #0xc]\nldr r0, [r5]\nbl FUN_000e9eb8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0004f580(void)
{
    __asm volatile("nop \nb.n .-0x7e\nldrb r2, [r0, #0xb]\nadd.w r2, r2, r2, lsl #1\nldr r3, [pc, #0x1e0]\nldr.w r1, [r3, r2, lsl #3]\nldrb r2, [r0, #0xd]\nadd.w r2, r2, r2, lsl #3\nadd.w r2, r1, r2, lsl #2\nldrb r2, [r2, #0x1d]\ncmp r2, #2\nbne.n .+0x48\nldrb r2, [r0]\nldrb r3, [r0, #0xd]\nadd.w r3, r3, r3, lsl #3\nadd.w r3, r1, r3, lsl #2\nstrb r2, [r3, #0x16]\nldrb r3, [r0, #1]\nldrb r2, [r0, #0xd]\nadd.w r2, r2, r2, lsl #3\nadd.w r2, r1, r2, lsl #2\nstrb r3, [r2, #0x17]\nldrb r3, [r0, #2]\nldrb r2, [r0, #0xd]\nadd.w r2, r2, r2, lsl #3\nadd.w r2, r1, r2, lsl #2\nstrb r3, [r2, #0x18]\nmovs r3, #0\nldrb r2, [r0, #0xd]\nadd.w r2, r2, r2, lsl #3\nadd.w r2, r1, r2, lsl #2\nstrb r3, [r2, #0x19]\nmovs r2, #4\nldrb r3, [r0, #0xd]\nadd.w r3, r3, r3, lsl #3\nadd.w r3, r1, r3, lsl #2\nstrb r2, [r3, #0x1d]\nbx lr");
}

__attribute__((naked, noinline)) void FUN_0004f698(void)
{
    __asm volatile("mov r0, r7\npop.w {r4, r5, r6, r7, r8, pc}\nmov r1, r0\nadd.w r0, r1, r1, lsl #1\nldr r2, [pc, #0xc4]\nadd.w r0, r2, r0, lsl #3\nldrb r0, [r0, #0x17]\nbx lr");
}

__attribute__((naked, noinline)) void FUN_0004f7c4(void)
{
    __asm volatile("add.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x3b8]\nadd.w r0, r1, r0, lsl #3\nldrb r7, [r0, #0x14]\nmov r0, r7\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_000505e4(void)
{
    __asm volatile("mov r3, r4\nmovs r2, #2\nmov r1, r5\nmovs r0, #0x24\nbl .+0x559f0\ncbz r6, .+0xa");
}

__attribute__((naked, noinline)) void FUN_000506c2(void)
{
    __asm volatile("mov r3, r4\nmovs r2, #2\nmov r1, r5\nmovs r0, #0x23\nbl .+0x55912\ncbz r6, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00050808(void)
{
    __asm volatile("movs r0, #0\nldr r1, [pc, #0x258]\nstrb r0, [r1, r4]\nldr r1, [pc, #0x258]\nstrb r0, [r1, r4]\nmovs r1, #1\nmov r0, r4\nbl .-0x2cf5c\nldr r1, [pc, #0x260]\nldrb r1, [r1, r4]\n.inst.n 0x1c48\nadd.w r1, r0, r0, lsr #31\nasrs r1, r1, #1\nsub.w r1, r0, r1, lsl #1\nldr r2, [pc, #0x250]\nstrb r1, [r2, r4]\nldrb r2, [r2, r4]\ncbnz r2, .+0x6");
}

__attribute__((naked, noinline)) void FUN_000508c6(void)
{
    __asm volatile("mov r0, r4\nbl FUN_00024644\nmovs r1, #1\nmov r0, r4\nbl FUN_000238ba\nsubw r2, pc, #0x8c5\nmovs r1, #4\nmov r0, r4\nbl FUN_00023fe4\nsubw r2, pc, #0x439\nmovs r1, #0\nmov r0, r4\nbl FUN_00023fe4\nsubw r2, pc, #0x397\nmovs r1, #2\nmov r0, r4\nbl FUN_00023fe4\nsubw r2, pc, #0x407\nmovs r1, #1\nmov r0, r4\nbl FUN_00023fe4\nsubw r2, pc, #0x2ed\nmovs r1, #6\nmov r0, r4\nbl FUN_00023fe4\nsubw r2, pc, #0x239\nmovs r1, #5\nmov r0, r4\nbl FUN_00023fe4\nsubw r2, pc, #0x1eb\nmovs r1, #8\nmov r0, r4\nbl FUN_00023fe4\nsubw r2, pc, #0x1f7\nmovs r1, #7\nmov r0, r4\nbl FUN_00023fe4\nmovs r0, #1\nldr r1, [pc, #0x140]\nstrb.w r0, [r1, r4, lsl #2]\nmovs r0, #0\nadd.w r1, r1, r4, lsl #2\nstrh r0, [r1, #2]\n.inst.n 0x1c60\nuxtb r4, r0");
}

__attribute__((naked, noinline)) void FUN_00050954(void)
{
    __asm volatile("movs r3, #0\nmovs r2, #0\nb .+0x78\nrsb r4, r1, r1, lsl #3\nldr r5, [pc, #0x150]\nadd.w r4, r5, r4, lsl #3\nldr r4, [r4, #0x24]\nrsb r5, r2, r2, lsl #3\nadd.w r0, r4, r5, lsl #2\nadd.w r4, r2, #0xc\nstrb r4, [r0, #0x10]\nrsb r4, r1, r1, lsl #3\nldr r5, [pc, #0x134]\nadd.w r4, r5, r4, lsl #3\nldr r4, [r4, #0x34]\nadd.w r5, r3, r3, lsl #1\nadd.w r4, r4, r5, lsl #2\nstr r4, [r0]\nldr r4, [r0]\nstr r4, [r0, #4]\nldr r4, [r0]\nstr r4, [r0, #8]\nmovs r4, #0\nstrb r4, [r0, #0x11]\nstrb r4, [r0, #0x18]\nstrh r4, [r0, #0x14]\nstrh r4, [r0, #0x16]\nrsb r4, r1, r1, lsl #3\nldr r5, [pc, #0x10c]\nadd.w r4, r5, r4, lsl #3\nldr r4, [r4, #0x2c]\nldrb r4, [r4, r2]\nstrb r4, [r0, #0x12]\nldrb r5, [r0, #0x12]\nadd.w r5, r5, r5, lsl #1\nldr r4, [r0, #8]\nadd.w r4, r4, r5, lsl #2\nstr r4, [r0, #0xc]\nrsb r4, r1, r1, lsl #3\nldr r5, [pc, #0xf0]\nadd.w r4, r5, r4, lsl #3\nldr r4, [r4, #0x2c]\nldrb r4, [r4, r2]\nadd r4, r3\nuxtb r3, r4\n.inst.n 0x1c54\nuxtb r2, r4\nrsb r4, r1, r1, lsl #3\nldr r5, [pc, #0xd8]\nadd.w r4, r5, r4, lsl #3\nldrh r4, [r4, #0x20]\ncmp r4, r2\nbgt .-0x84\n.inst.n 0x1c4c\nuxtb r1, r4");
}

__attribute__((naked, noinline)) void FUN_00050b26(void)
{
    __asm volatile("mov r7, r6\nrsb r0, r7, r7, lsl #3\nldr r1, [pc, #0x38c]\nadd.w r0, r1, r0, lsl #3\nldr r0, [r0, #4]\nldr r1, [r5]\nubfx r1, r1, #0x1a, #3\nldrb.w r0, [r0, r1, lsl #2]\nrsb r0, r0, r0, lsl #3\nrsb r1, r7, r7, lsl #3\nldr r2, [pc, #0x374]\nadd.w r1, r2, r1, lsl #3\nldr r1, [r1, #0x24]\nadd.w r4, r1, r0, lsl #2\nmovs r0, #4\nbl FUN_000a7714\nuxth.w sl, r0\nldrb r0, [r4, #0x11]\nldrb r1, [r4, #0x12]\ncmp r0, r1\nbge .+0x8a\nldr r0, [r4]\nstr r5, [r0]\nldr r0, [pc, #0x360]\n.inst.n 0x4580\nbne .+0x12\nldr.w r8, [pc, #0x360]\nldrb r2, [r5, #0xd]\nmov r3, r6\nmovs r1, #0\nmovs r0, #0x2d\nbl FUN_000a5fdc\nldr r0, [r4]\nstr.w r8, [r0, #4]\nldrb r0, [r5, #0xd]\nldr r1, [r4]\nstrb r0, [r1, #8]\nldr r0, [r4]\nstrb.w fp, [r0, #9]\nldr r0, [r4]\nstrb r6, [r0, #0xa]\nldr r0, [r4]\nadds r0, #0xc\nstr r0, [r4]\nldr r1, [r4, #0xc]\ncmp r0, r1\nblo .+0x6\nldr r0, [r4, #8]\nstr r0, [r4]\nldrb r0, [r4, #0x11]\n.inst.n 0x1c40\nstrb r0, [r4, #0x11]\nldrb r0, [r4, #0x11]\nldrb r1, [r4, #0x18]\ncmp r0, r1\nble .+0x6\nldrb r0, [r4, #0x11]\nstrb r0, [r4, #0x18]\nldrb r0, [r4, #0x11]\ncmp r0, #1\nbne .+0x5c\nldr r0, [pc, #0x314]\nldrb.w r0, [r0, r6, lsl #2]\ncmp r0, #1\nble .+0x14\nmovs r0, #0xfa\nldr r1, [pc, #0x308]\nadd.w r1, r1, r6, lsl #2\nstrh r0, [r1, #2]\nmovs r0, #3\nldr r1, [pc, #0x300]\nstrb.w r0, [r1, r6, lsl #2]\nldrb r0, [r5, #0xc]\nlsrs r0, r0, #4\nstr r0, [sp]\nldr r2, [r5]\nldrb r1, [r4, #0x10]\n.inst.n 0x1d2b\nmov r0, r7\nbl FUN_00023ca2\nb .+0x2c\nmovs r0, #0\nstr r0, [sp, #4]\nldrh r0, [r4, #0x16]\n.inst.n 0x1c40\nstrh r0, [r4, #0x16]\nrsb r0, r7, r7, lsl #3\nldr r2, [pc, #0x2c0]\nadd.w r0, r2, r0, lsl #3\nldr r0, [r0, #4]\nldr r2, [r5]\nubfx r2, r2, #0x1a, #3\nldrb.w r1, [r0, r2, lsl #2]\nmov r3, r7\nmovs r2, #2\nmovs r0, #0x29\nbl FUN_000a5fdc\nmov r0, sl\nbl FUN_000a775a\nldr r0, [sp, #4]\npop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}

__attribute__((naked, noinline)) void FUN_00050d5c(void)
{
    __asm volatile("movs r1, #0xf9\nmovs r0, #2\nbl FUN_000a60c8\nldr r0, [sp, #4]\npop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}\nbx lr");
}

__attribute__((naked, noinline)) void FUN_00050f30(void)
{
    __asm volatile("mov r0, r4\nbl FUN_000507a4\nldr r0, [pc, #0x3d8]\nldrb.w r0, [r0, r4, lsl #2]\ncmp r0, #3\nbne .+0x88\nldr r0, [pc, #0x3cc]\nadd.w r0, r0, r4, lsl #2\nldrh r0, [r0, #2]\ncmp r0, #0x96\nbeq .+0x1a\nldr r0, [pc, #0x3c0]\nadd.w r0, r0, r4, lsl #2\nldrh r0, [r0, #2]\ncmp r0, #0x64\nbeq .+0xe\nldr r0, [pc, #0x3b4]\nadd.w r0, r0, r4, lsl #2\nldrh r0, [r0, #2]\ncmp r0, #0x32\nbne .+0x10\nldr r0, [pc, #0x3a8]\nadd.w r0, r0, r4, lsl #2\nldrh r1, [r0, #2]\nmovs r0, #0x22\nbl FUN_000a60c8\nldr r0, [pc, #0x39c]\nadd.w r0, r0, r4, lsl #2\nldrh r0, [r0, #2]\nldr r1, [pc, #0x390]\nldrh r1, [r1]\ncmp r0, r1\nblt .+0x1a\nldr r0, [pc, #0x38c]\nadd.w r0, r0, r4, lsl #2\nldrh r0, [r0, #2]\nldr r1, [pc, #0x380]\nldrh r1, [r1]\nsubs r0, r0, r1\nldr r1, [pc, #0x37c]\nadd.w r1, r1, r4, lsl #2\nstrh r0, [r1, #2]\nb .+0x4c\nmovs r0, #0\nldr r1, [pc, #0x370]\nadd.w r1, r1, r4, lsl #2\nstrh r0, [r1, #2]\nmov r0, r4\nbl FUN_00050e0e\nldr r0, [pc, #0x368]\nldrh r0, [r0]\n.inst.n 0x1c40\nuxth r0, r0\nldr r2, [pc, #0x360]\nstrh r0, [r2]\nmov r1, r0\nmovs r0, #0x21\nbl FUN_000a60c8\nmov r0, r4\nbl FUN_0004fdf2\nb .+0x20\nldr r0, [pc, #0x348]\nldrb.w r0, [r0, r4, lsl #2]\ncbnz r0, .+0x18\nmovs r0, #0\nldr r1, [pc, #0x33c]\nadd.w r1, r1, r4, lsl #2\nstrh r0, [r1, #2]\nmov r0, r4\nbl FUN_00050e0e\nmov r0, r4\nbl FUN_0004fdf2\n.inst.n 0x1c60\nuxtb r4, r0");
}

__attribute__((naked, noinline)) void FUN_0005112a(void)
{
    __asm volatile("rsb r4, r1, r1, lsl #3\nldr r5, [pc, #0x1e8]\nadd.w r4, r5, r4, lsl #3\nldr r3, [r4, #0x14]\nrsb r4, r1, r1, lsl #3\nadd.w r4, r5, r4, lsl #3\nldr r2, [r4, #0xc]\nmovs r0, #0\nb .+0x30\nmovs r4, #0\nrsb r5, r0, r0, lsl #3\nadd.w r5, r2, r5, lsl #2\nstrb r4, [r5, #0x18]\nrsb r5, r0, r0, lsl #3\nadd.w r5, r2, r5, lsl #2\nstrh r4, [r5, #0x14]\nrsb r5, r0, r0, lsl #3\nadd.w r5, r2, r5, lsl #2\nstrh r4, [r5, #0x16]\nrsb r5, r0, r0, lsl #3\nadd.w r5, r2, r5, lsl #2\nstrh r4, [r5, #0x12]\n.inst.n 0x1c44\nuxtb r0, r4\nldrb r4, [r3, r0]\ncmp r4, #0\nbne .-0x32\nldr r5, [pc, #0x1a4]\nstrh.w r4, [r5, r1, lsl #1]\n.inst.n 0x1c4c\nuxtb r1, r4");
}

__attribute__((naked, noinline)) void FUN_00051abe(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nmov r4, r7\nmovs r6, #0\nb .+0x14\nadd.w r0, r4, #0x54\nldr.w r1, [r0, r6, lsl #2]\nmov r0, r4\nbl FUN_0003aa1c\n.inst.n 0x1c70\nuxtb r6, r0\nldrb r0, [r4, #0x14]\ncmp r0, r6\nbgt .-0x16\nbl FUN_0004b76c\nldr r5, [r4, #4]\nb .+0xe\nldr.w r8, [r5]\nmov r0, r5\nbl FUN_0004b894\nmov r5, r8\ncmp r5, #0\nbne .-0xe\nmovs r0, #0\nstr r0, [r4, #4]\nbl FUN_0004b7aa\nmovs r0, #0\nb .-0x44");
}

__attribute__((naked, noinline)) void FUN_00051b28(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\ncmp r6, #0\nble.n .+0x6\ncmp r6, #6\nblt.n .+0x6\nmovs r0, #0xc7\nb.n .-0xe\nadd.w r1, r8, #0xf\nmovw r2, #0xfffc\nand.w r0, r1, r2\nbl .-0x62cc\nmov r4, r0\ncbnz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00051c12(void)
{
    __asm volatile("ldr r1, [pc, #0x164]\nadd r0, sp, #8\nbl .+0x78dde\nstr r4, [sp, #8]\nmovs r0, #0\nstrb.w r0, [sp, #0x27]\nldrb r0, [r4, #0xc]\nstrb.w r0, [sp, #0x28]\nadd.w r2, r4, #0x1c\nadd r1, sp, #8\nldr r0, [r4, #8]\nbl .+0x5a6\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0005234c(void)
{
    __asm volatile("mov r0, r6\nldr r1, [r5]\nbl .-0x9e\nmov r4, r0\ncbnz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_000523b2(void)
{
    __asm volatile("mov r5, r4\nmovs r0, #0\nstrb.w r0, [r5, #0x23]\nldr r0, [sp]\nldrb.w r0, [r0, #0x40]\nmovs r1, #1\nbic.w r0, r1, r0, lsr #7");
}

__attribute__((naked, noinline)) void FUN_00052746(void)
{
    __asm volatile("ldr r4, [r5, #0x3c]\nb .+0x6\nldr r0, [r5, #4]\nadd r4, r0\nldr r0, [sp]\n.inst.n 0x1cc0\ncmp r4, r0\nbhs .+0xa\nldr.w r0, [r8]\ncmp r0, r4\nbhi .-0x12\nldr.w r0, [r8]\ncmp r0, r4\nbhi .+0x6\nldr r6, [r5, #0x3c]\nb .+0x4\nmov r6, r4\nldr.w r7, [r8, #0x20]\nadd.w r7, r7, r6, lsl #2\nmovs r4, #0\nb .+0x36\nldr.w sl, [fp, r4, lsl #2]\nstr.w r7, [sl, #0x28]\nldr r0, [r7]\nstr.w r0, [sl]\norr r0, sl, #4\nstr r0, [r7]\nldr r0, [r5, #4]\nadd r6, r0\nldr.w r0, [r8]\ncmp r0, r6\nbls .+0xa\nldr r0, [r5, #4]\nadd.w r7, r7, r0, lsl #2\nb .+0xc\nldr r6, [r5, #0x3c]\nldr.w r7, [r8, #0x20]\nadd.w r7, r7, r6, lsl #2\n.inst.n 0x1c64\nldr r0, [sp, #0x10]\ncmp r4, r0\nblo .-0x38\nbl FUN_0004b7aa\nmovs r0, #0\nadd sp, #0x14\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_000527ee(void)
{
    __asm volatile("ldr.w r0, [sb, #0x10]\nstr r0, [sp, #0x2c]\nldr.w r8, [sb, #8]\nmovs r0, #1\nstr r0, [sp, #0x20]\nldrh r0, [r4, #8]\nldrb.w r1, [r4, #0x21]\nmuls r0, r1, r0\nldr r1, [sp, #0x2c]\nudiv r2, r1, r0\nmls r0, r0, r2, r1\ncbz r0, .+0x14");
}

__attribute__((naked, noinline)) void FUN_00052a52(void)
{
    __asm volatile("ldr.w fp, [r7, #0x10]\nldr.w sl, [r7, #8]\nmovs r0, #1\nstr r0, [sp, #0x18]\nldrh r0, [r5, #8]\nudiv r1, fp, r0\nmls r0, r0, r1, fp\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00052c20(void)
{
    __asm volatile("mov r2, sb\nmov r1, r7\nmov r0, r6\nbl .-0x202\nmov r4, r0\ncbz r4, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00052f4c(void)
{
    __asm volatile("movs r0, #0x99\npop.w {r4, r5, r6, r7, r8, pc}\n.inst.n 0x1e60\nldr r1, [pc, #0x1d8]\nstrb r0, [r1]\nbl .-0x50\nmovs r2, #0\nmovs r1, #0x60\nldr r0, [pc, #0x1dc]\nbl FUN_00040714\nmov r1, r5\nmov r0, r6\nbl FUN_0003f91e\nb .-0x20");
}

__attribute__((naked, noinline)) void FUN_00052ff6(void)
{
    __asm volatile("ldrb r0, [r5]\nmov r2, r7\nmov r1, r4\nbl .-0x134fa\nmov r6, r0\ncbz r4, .+0xe");
}

__attribute__((naked, noinline)) void FUN_0005302e(void)
{
    __asm volatile("tst.w r1, #0x10\nbeq .+0xe\ncmp r3, #7\nbge .+0xa\nldr r0, [pc, #0x100]\nldrb r0, [r0, r3]\nstrb r0, [r2]\nb .+0x6\nmovs r0, #0x82\npop {r4, r5, pc}\nmovs r0, #0\nb .-0x4");
}

__attribute__((naked, noinline)) void FUN_0005389c(void)
{
    __asm volatile("cmp.w sl, #1\nbne .+0x20\nmovs r4, #2\nmov r3, r7\nmov r2, r4\nmovs r1, #1\nsubw r0, pc, #0x14\nbl FUN_00077f7c\nmov sb, r0\n.inst.n 0x45a1\nbeq .+0xa\n.inst.n 0x1ee5\nb .+0x6\nmov.w r5, #-1\nmov r0, r5\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_000539bc(void)
{
    __asm volatile(".inst.n 0x280a\n.inst.n 0xdb05\n.inst.n 0x2231\n.inst.w 0xf1000c26\n.inst.w 0xf00c04ff\n.inst.n 0xe004\n.inst.n 0x2230\n.inst.w 0xf1000c30\n.inst.w 0xf00c04ff\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803200c\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803400c\n.inst.w 0xf04f092d\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803900c\n.inst.w 0xf005001f\n.inst.n 0x281f\n.inst.n 0xdd04\n.inst.w 0xf04f0c3f\n.inst.n 0x4664\n.inst.n 0x4662\n.inst.n 0xe01c\n.inst.n 0x281e\n.inst.n 0xdb05\n.inst.n 0x2233\n.inst.w 0xf1000c12\n.inst.w 0xf00c04ff\n.inst.n 0xe014\n.inst.n 0x2814\n.inst.n 0xdb05\n.inst.n 0x2232\n.inst.w 0xf1000c1c\n.inst.w 0xf00c04ff\n.inst.n 0xe00c\n.inst.n 0x280a\n.inst.n 0xdb05\n.inst.n 0x2231\n.inst.w 0xf1000c26\n.inst.w 0xf00c04ff\n.inst.n 0xe004\n.inst.n 0x2230\n.inst.w 0xf1000c30\n.inst.w 0xf00c04ff\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803200c\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803400c\n.inst.w 0xf04f092d\n.inst.n 0x4688\n.inst.n 0x1c49\n.inst.w 0xf8039008\n.inst.w 0xf2407cbc\n.inst.w 0xeb0c2055\n.inst.w 0xf04f0c64\n.inst.w 0xfb90f8fc\n.inst.w 0xfb0c0c18\n.inst.w 0xfa1ff08c\n.inst.w 0xf04f0c0a\n.inst.w 0xfb90fcfc\n.inst.w 0xf10c0c30\n.inst.w 0xf00c02ff\n.inst.w 0xf04f0c0a\n.inst.w 0xfb90f8fc\n.inst.w 0xfb0c0c18\n.inst.w 0xf10c0c30\n.inst.w 0xf00c04ff\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803200c\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803400c\n.inst.w 0xf04f0920\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803900c\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803900c\n.inst.n 0x0af0\n.inst.n 0x2818\n.inst.n 0xdd04\n.inst.w 0xf04f0c3f\n.inst.n 0x4664\n.inst.n 0x4662\n.inst.n 0xe019\n.inst.n 0x280c\n.inst.n 0xdb07\n.inst.n 0x2701\n.inst.n 0x280c\n.inst.n 0xd007\n.inst.w 0xf1a00c0c\n.inst.w 0xfa1ff08c\n.inst.n 0xe002\n.inst.n 0x2700\n.inst.n 0xb900\n.inst.n 0x200c\n.inst.n 0x280a\n.inst.n 0xdb05\n.inst.n 0x2231\n.inst.w 0xf1000c26\n.inst.w 0xf00c04ff\n.inst.n 0xe004\n.inst.n 0x2230\n.inst.w 0xf1000c30\n.inst.w 0xf00c04ff\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803200c\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803400c\n.inst.w 0xf04f093a\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803900c\n.inst.w 0xf3c61045\n.inst.n 0x283c\n.inst.n 0xdd04\n.inst.w 0xf04f0c3f\n.inst.n 0x4664\n.inst.n 0x4662\n.inst.n 0xe02c\n.inst.n 0x2832\n.inst.n 0xdb05\n.inst.n 0x2235\n.inst.w 0xf1a00c02\n.inst.w 0xf00c04ff\n.inst.n 0xe024\n.inst.n 0x2828\n.inst.n 0xdb05\n.inst.n 0x2234\n.inst.w 0xf1000c08\n.inst.w 0xf00c04ff\n.inst.n 0xe01c\n.inst.n 0x281e\n.inst.n 0xdb05\n.inst.n 0x2233\n.inst.w 0xf1000c12\n.inst.w 0xf00c04ff\n.inst.n 0xe014\n.inst.n 0x2814\n.inst.n 0xdb05\n.inst.n 0x2232\n.inst.w 0xf1000c1c\n.inst.w 0xf00c04ff\n.inst.n 0xe00c\n.inst.n 0x280a\n.inst.n 0xdb05\n.inst.n 0x2231\n.inst.w 0xf1000c26\n.inst.w 0xf00c04ff\n.inst.n 0xe004\n.inst.n 0x2230\n.inst.w 0xf1000c30\n.inst.w 0xf00c04ff\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803200c\n.inst.n 0x468c\n.inst.n 0x1c49\n.inst.w 0xf803400c\n.inst.n 0xb117");
}

__attribute__((naked, noinline)) void FUN_00053dd0(void)
{
    __asm volatile("cbz r4, .+0x8\nmov r0, r4\nbl .+0x53110\nnop \nb.n .-0x26");
}

__attribute__((naked, noinline)) void FUN_00053e4e(void)
{
    __asm volatile("movs r0, #0\nstr r0, [sp, #4]\nmovs r1, #0\nmov r0, r7\nldr r2, [r4, #0x14]\nbl .-0xb2\nmov r0, r4\nbl .-0xce\nldrb.w r0, [r4, #0xa0]\ncbz r0, .+0xe");
}

__attribute__((naked, noinline)) void FUN_00053eb4(void)
{
    __asm volatile("add sp, #0x14\npop {pc}\nmov r1, sp\nmovs r0, #2\nbl FUN_000a6cb4\nldr r0, [sp, #8]\ncmp r0, #1\nbeq .+0x4\nb .-0x12\nmovs r0, #1\nldr r1, [pc, #0x2bc]\nstr r0, [r1, #8]\nmovs r0, #2\nstr r0, [r1, #0xc]\nmovs r0, #1\nstr r0, [r1, #0x10]\nmovs r0, #2\nstr r0, [r1, #0x14]\nmovs r0, #1\nstr r0, [r1, #0x18]\nmovs r0, #2\nstr r0, [r1, #0x1c]\nmovs r0, #1\nldr r1, [pc, #0x29c]\nstr r0, [r1]\nnop \nb .-0x36");
}

__attribute__((naked, noinline)) void FUN_00054252(void)
{
    __asm volatile("movs r0, #0\nstr r0, [sp, #4]\nmovs r1, #0\nmov r0, r7\nldr r2, [r4, #0x14]\nbl .-0x4b6\nmov r0, r4\nbl .-0x4d2\nldrb.w r0, [r4, #0xa0]\ncbz r0, .+0xe");
}

__attribute__((naked, noinline)) void FUN_0005494e(void)
{
    __asm volatile("mov.w sl, #0xd1\nnop \nmovs r3, #0\nmov r2, sl\nmov r1, r8\nmov r0, r4\nbl FUN_0004d138\nmov fp, r0\nmov r0, fp\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}

__attribute__((naked, noinline)) void FUN_00054b16(void)
{
    __asm volatile("movs r0, #0x44\nldrb.w fp, [r0, r4]\nldrb.w r0, [r4, #0x30]\ntst.w r0, #4\nbne.n .+0xe\ncmp.w fp, #6\nbeq.n .+0x8\nmovw sl, #0x101\nb.n .+0x242\ntst.w r7, #0xc0\nbne.n .+0xc\nldrb.w r0, [r4, #0x30]\nand r0, r0, #0x80\norrs r7, r0\ncmp.w fp, #6\nbne.n .+0x22\nldrb.w r0, [sb, #0x324]\nand r0, r0, #0x22\ncmp r0, #0x22\nbeq.n .+0xc\nldrh.w r0, [sb, #0x324]\ntst.w r0, #0x100\nbeq.n .+0xc\nmovs r1, #2\nldr.w r0, [sb, #0x314]\nbl .+0x33482\nldr r5, [r4, #0x78]\nb.n .+0x6e\nldrh.w sl, [r4, #0x104]\ncmp.w sl, #0\nbeq.n .+0xa\nmovs r0, #0\nstrh.w r0, [r4, #0x104]\nb.n .+0x1e2\ncmp.w fp, #6\nbne.n .+0x12\nmov r0, sb\nbl .+0x2338\nmov sl, r0\ncmp.w sl, #0\nbeq.n .+0x4\nb.n .+0x1cc\ntst.w r7, #0x80\nbne.n .+0x3a\nadd.w r1, r4, #0x14\nadd.w r0, r4, #0xb8\nbl .+0x54eea\nmov sl, r0\ncmp.w fp, #6\nbne.n .+0x22\nldrb.w r0, [sb, #0x324]\nand r0, r0, #0x22\ncmp r0, #0x22\nbeq.n .+0xc\nldrh.w r0, [sb, #0x324]\ntst.w r0, #0x100\nbeq.n .+0xc\nmovs r1, #2\nldr.w r0, [sb, #0x314]\nbl .+0x3341c\nldr r5, [r4, #0x78]\nb.n .+0x8\nmov.w sl, #0xeb\nb.n .+0x19c\ncmp r5, #0\nbeq.n .-0x6e\ncmp.w fp, #6\nbne.n .+0xa0\nldrh.w r0, [sb, #0x2fc]\ntst.w r0, #0x400\nbeq.n .+0xe\nldr r0, [r5, #8]\ncmp r0, r6\nbls.n .+0x8\nmov.w sl, #0xf0\nb.n .+0x17c\nldr r0, [r4, #0x74]\ncbz r0, .+0x10");
}

__attribute__((naked, noinline)) void FUN_00054d9a(void)
{
    __asm volatile("ldr r0, [sp, #0x10]\nstr.w r8, [r0]\ncmp.w r8, #0\nbeq .+0xa\nldr.w r1, [r8, #4]\nldr r0, [sp, #0x14]\nstr r1, [r0]\nmov r2, sl\nmov r0, r4\nldrd r3, r1, [sp, #8]\nbl FUN_0004d138\nadd sp, #0x1c\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\nstrb r3, [r6, #9]\nldrb r3, [r4, r1]\nstrb r1, [r2, #0x15]\nstr r1, [r4, #0x44]\nstr r6, [r5, #0x54]\nldrb r4, [r6, r1]\nldr r3, [r6, #0x74]\nstrb r5, [r6, #9]\nstr r3, [r4, #0x54]\nstrb r4, [r3, #0xd]\nstr r7, [r5, #0x34]\nstr r3, [r5, #0x14]\nldr r0, [r6, #0x14]\nstrb r4, [r3, #0x11]\nldrb r2, [r6, #9]\nstr r2, [r6, #0x54]\nstrb r3, [r4, #0x19]\nstr r6, [r5, #0x30]");
}

__attribute__((naked, noinline)) void FUN_00055274(void)
{
    __asm volatile("ldrh.w r0, [r4, #0x244]\ntst.w r0, #0x200\nbeq.n .+0x58\nldrb.w r0, [r4, #0x230]\ntst.w r0, #2\nbeq.n .+0x4e\nldrb r0, [r5]\nldrb.w r1, [r4, #0x218]\ncmp r0, r1\nbne.n .+0x44\nldrb r1, [r5, #1]\nmovw r0, #0x219\nldrb r0, [r0, r4]\ncmp r1, r0\nbne.n .+0x38\nldrb r1, [r5, #2]\nmovw r0, #0x21a\nldrb r0, [r0, r4]\ncmp r1, r0\nbne.n .+0x2c\nldrb r1, [r5, #3]\nmovw r0, #0x21b\nldrb r0, [r0, r4]\ncmp r1, r0\nbne.n .+0x20\nldrb r1, [r5, #4]\nmov.w r0, #0x21c\nldrb r0, [r0, r4]\ncmp r1, r0\nbne.n .+0x14\nldrb r1, [r5, #5]\nmovw r0, #0x21d\nldrb r0, [r0, r4]\ncmp r1, r0\nbne.n .+0x8\nmov.w r8, #1\nb.n .+0xa\nldr r4, [r4, #4]\n.inst.n 0x1c76");
}

__attribute__((naked, noinline)) void FUN_00055434(void)
{
    __asm volatile("movs r0, #0xd8\nldr r0, [r0, r4]\n.inst.n 0x1c40\nmovs r1, #0xd8\nstr r0, [r1, r4]\nldr r0, [pc, #0x170]\nldr.w r0, [r0, #0x95c]\n.inst.n 0x1c40\nldr r1, [pc, #0x168]\nstr.w r0, [r1, #0x95c]\nmovs r1, #0\nmov r0, r5\nbl FUN_000aa42c\nmov.w sb, #0xf3\nnop \nnop \nmov r0, sb\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nmov r1, r0\nmovs r0, #0\nbx lr");
}

__attribute__((naked, noinline)) void FUN_00055598(void)
{
    __asm volatile("adr r1, .+0xb4\n.inst.n 0xa01c\nbl FUN_000a1ff2\nldr r0, [sp, #0x1c]\nadd sp, #0x20\npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_00055734(void)
{
    __asm volatile("ldr r1, [pc, #0x3a0]\nldr r0, [sp]\nstr r0, [r1, #0xc]\nldr r0, [pc, #0x3e8]\nstr.w r4, [r0, r6, lsl #2]\nmovs r6, #0\nldr.w r0, [r0, r6, lsl #2]\n.inst.n 0x1d04\nmovs r5, #0\nadd.w r4, r4, r5, lsl #2\nmov r0, r1\nldr r1, [r0, #0xc]\n.inst.n 0x1ca8\nrsb r5, r0, r1, lsr #2\nstr r5, [r4, #-0x4]\nstr.w r5, [r4, r5, lsl #2]\nmov r0, r4\nbl FUN_000556e4\nldr r0, [pc, #0x3bc]\nldr r0, [r0]\npop {r3, r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_00055810(void)
{
    __asm volatile("tst.w r5, #3\nbeq .+0x8\n.inst.n 0x1ce8\nbic r5, r0, #3\nlsrs r4, r5, #2\n.inst.n 0x1ca7\nmovw r0, #0x401\ncmp r4, r0\nbls .+0xc\nmov.w fp, #1\nldr r0, [pc, #0x2a8]\nstr r0, [sp, #4]\nb .+0xc\nmov.w fp, #2\nldr r0, [pc, #0x2a0]\n.inst.n 0x1d00\nstr r0, [sp, #4]\nmovs r0, #0\nstr r0, [sp]\nb .+0x48\nmov r1, r4\nldr r0, [sp, #4]\nbl FUN_0005576c\nmov sb, r0\ncmp.w sb, #0\nbeq .+0x2e\nsub.w r8, sb, #4\nldr.w r6, [r8]\ncmp r6, r7\nbls .+0x20\nsubs r6, r6, r7\nstr.w r4, [r8]\nadd.w r0, r8, r4, lsl #2\nstr r4, [r0, #4]\nadd.w sl, sb, r7, lsl #2\nstr r6, [sl, #-0x4]\nstr.w r6, [sl, r6, lsl #2]\nmov r0, sl\nbl FUN_000556e4\nb .+0x12\nldr r0, [pc, #0x258]\nstr r0, [sp, #4]\nldr r0, [sp]\n.inst.n 0x1c40\nstr r0, [sp]\nldr r0, [sp]\n.inst.n 0x4558\nblt .-0x4a\nnop \ncmp.w r8, #0\nbeq .+0x38\nldr r0, [pc, #0x240]\nldr r1, [r0, #8]\nldr.w r0, [r8]\n.inst.n 0x1c80\nadd r0, r1\nldr r1, [pc, #0x234]\nstr r0, [r1, #8]\nmov r0, r1\nldr r1, [r0, #8]\nldr r0, [r0, #0xc]\ncmp.w r1, r0, lsr #2\nbls .+0x2e\n.inst.n 0xa39d\nmov.w r2, #0x1ae\nadr r1, .+0x290\nldr r0, [pc, #0x2b0]\nbl FUN_000ac180\nldr r1, [pc, #0x2a8]\n.inst.n 0xa0bc\nbl FUN_000a1ff2\nnop \nb .+0x0\nldr r0, [pc, #0x208]\nldr r0, [r0, #0xc]\ncmp.w r7, r0, lsr #2\nbls .+0xa\n.inst.n 0xa1bb\nadr r0, .+0x2cc\nbl FUN_000a1ff2\nnop \nldr r0, [pc, #0x1f4]\nadds r0, #0x10\nbl FUN_000a98b2\nmov r0, sb\npop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}");
}

__attribute__((naked, noinline)) void FUN_00055de8(void)
{
    __asm volatile("cmp r5, #0x33\nbne .+0xa\nstrb.w sl, [r7, #0x30c]\nmovs r4, #0\nb .+0x6\nadd.w r4, r5, #0x95\nmov r0, r4\npop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_000562e0(void)
{
    __asm volatile("tst.w r7, #0x40\nbeq .+0x16\nmovw r0, #0x101\nstrh r0, [r4]\nmovs r0, #4\nstrb r0, [r4, #2]\nmovs r0, #2\nstrb r0, [r4, #3]\n.inst.n 0x1d24\n.inst.n 0x1d28\nuxth r5, r0\ntst.w r7, #0x100\nbeq .+0x12\nmov r1, r4\nmov r0, r6\nbl FUN_00056230\nadds r4, #0xc\nadd.w r0, r5, #0xc\nuxth r5, r0\nmov r0, r5\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_0005639e(void)
{
    __asm volatile("movs r5, #0\nldrh.w r0, [r4, #0x2fc]\ntst.w r0, #0x8000\nbne.n .+0x6\nldrh.w r5, [r4, #0x2f0]\ncmp r5, #0x44\nbge.n .+0x1a\nldr.w sb, [r7, #0x24]\nmov.w fp, #0x28\nldrh.w r5, [sb, #0xa4]\nsub.w r0, r5, fp\nuxth r5, r0\ncmp r5, #0x44\nbge.n .+0x4\nmovs r5, #0x44\nldrh.w r6, [r4, #0x2f2]\ncbz r6, .+0xe");
}

__attribute__((naked, noinline)) void FUN_00056c2c(void)
{
    __asm volatile("ldrh.w r0, [r4, #0x2fe]\ntst.w r0, #0x200\nbne .+0x66\nldr.w r0, [r4, #0x2c8]\nsub.w r1, r0, #0x100\nsubs r1, #9\nbeq .+0xa\nldr.w r0, [r4, #0x2c8]\ncmp r0, #0xff\nbne .+0xe\nmov r0, r4\nldr.w r1, [r4, #0x2c8]\nbl FUN_00055dfe\nb .+0x46\nldrb.w r0, [r4, #0x300]\ntst.w r0, #1\nbne .+0x3c\nldrb.w r0, [r4, #0x302]\ntst.w r0, #4\nbeq .+0x32\nldrh.w r0, [r4, #0x2fe]\norr r0, r0, #0x100\nstrh.w r0, [r4, #0x2fe]\nadd.w r0, r4, #0x248\nldr.w r1, [r4, #0x168]\nbl FUN_00071558\nldrh.w r0, [r4, #0x2fe]\norr r0, r0, #0x200\nstrh.w r0, [r4, #0x2fe]\nldrh.w r0, [r4, #0x2fe]\nbic r0, r0, #0x100\nstrh.w r0, [r4, #0x2fe]\npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_00056de6(void)
{
    __asm volatile("bge .+0xa\nldr r0, [pc, #0x8c]\nldr r0, [r0]\nstr.w r0, [r4, #0x158]\nldr.w r1, [r4, #0x154]\nldr.w r0, [r4, #0x158]\nadd.w r7, r0, r1, lsr #3\nldr.w r0, [r4, #0x160]\ncmp r0, r7\nbls .+0x8\nldr.w r7, [r4, #0x160]\nb .+0xe\nldr.w r0, [r4, #0x164]\ncmp r0, r7\nbhs .+0x6\nldr.w r7, [r4, #0x164]\nstr.w r7, [r4, #0x168]\nmovs r0, #0\nstr.w r0, [r4, #0x2d0]\nldrb.w r0, [r4, #0x2fc]\ntst.w r0, #0x10\nbeq .+0x14\nldrb.w r0, [r4, #0x302]\ntst.w r0, #2\nbeq .+0xa\nadd.w r0, r4, #0x220\nbl FUN_000715ce\nmovs r0, #0\nstr.w r0, [r4, #0x2c8]\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00056e5e(void)
{
    __asm volatile("mov r2, r7\nmovs r1, #0\nmov r0, r6\nbl .-0x10c4\nmov r5, r0\ncbnz r5, .+0x4e");
}

__attribute__((naked, noinline)) void FUN_00057390(void)
{
    __asm volatile("movs r6, #0x40\nmuls r5, r6, r5\nldr.w r0, [r4, #0x170]\ncmp r0, r5\nbls .+0x8\nldr.w r5, [r4, #0x170]\nb .+0xe\nldr.w r0, [r4, #0x174]\ncmp r0, r5\nbhs .+0x6\nldr.w r5, [r4, #0x174]\nmov.w sb, #0\nldr.w r0, [r4, #0x2d4]\ncmp r0, r7\nbgt .+0x34\nbl FUN_000a204c\nldr r0, [pc, #0x210]\nldr.w r8, [r0]\nbl FUN_000a2050\nldr.w r0, [r4, #0x1d4]\nsub.w r8, r8, r0\n.inst.n 0x45a8\nblo .+0x12\nldrb.w r0, [r4, #0x2fc]\ntst.w r0, #0x20\nbne .+0x8\nmov.w sb, #1\nb .+0xa\nldr.w r0, [r4, #0x2d4]\nstr.w r0, [r4, #0x2d0]\nmov r1, r5\nadd.w r0, r4, #0x248\nbl FUN_00071558\nmov r0, sb\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_000577d2(void)
{
    __asm volatile("ldr r5, [r2, #4]\nldr r4, [r1, #0x20]\ncmp r5, r4\nbeq.n .+0x22\nldr r5, [r2, #4]\nldr r4, [r1, #0x20]\ncmp r5, r4\nbls.n .+0x6\nmovs r5, #1\nb.n .+0x4\nmovs r5, #0\nldr r6, [r2, #4]\nldr r4, [r1, #0x20]\ncmp r6, r4\nbhs.n .+0x6\nmovs r4, #1\nb.n .+0x4\nmovs r4, #0\nsubs r4, r5, r4\nb.n .+0x20\nldr r5, [r2, #8]\nldr r4, [r1, #0x24]\ncmp r5, r4\nbls.n .+0x6\nmovs r5, #1\nb.n .+0x4\nmovs r5, #0\nldr r6, [r2, #8]\nldr r4, [r1, #0x24]\ncmp r6, r4\nbhs.n .+0x6\nmovs r4, #1\nb.n .+0x4\nmovs r4, #0\nsubs r4, r5, r4\nmov r0, r4\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00057bcc(void)
{
    __asm volatile("movs r0, #0x14\nmov r3, r4\nmovs r2, #0\nmov r1, r5\nstr r0, [sp]\nmov r0, r8\nbl FUN_000565c8\nmovs r0, #0\npop.w {r3, r4, r5, r6, r7, r8, sb, pc}");
}

__attribute__((naked, noinline)) void FUN_000583a8(void)
{
    __asm volatile("mov.w sb, #0\nmov r8, sb\nb .+0x78\nldr r0, [r4, #8]\nsubs r0, r0, r5\nbmi .+0x28\nldr r0, [r4, #0xc]\nsubs r0, r0, r6\ncmp r0, #0\nbgt .+0x20\ncmp.w sb, #0\nbeq .+0xc\nldrd r1, r0, [r4, #8]\nsubs r0, r0, r1\nsub.w r8, r8, r0\nmov r2, r7\nmov r1, r4\nmov r0, sl\nbl FUN_0005834e\nmov r4, r0\nb .+0x4c\nldr r0, [r4, #0xc]\nsubs r0, r5, r0\ncmp r0, #0\nbgt .+0x42\nldr r0, [r4, #8]\nsubs r0, r6, r0\nbmi .+0x3c\nldr r0, [r4, #8]\nsubs r0, r5, r0\ncmp r0, #0\nble .+0x18\nldr r0, [r4, #0xc]\nsubs r0, r6, r0\nbpl .+0x12\nb .+0x8\nmovs r0, r0\nstrb r0, [r3, #0xf]\nstrb r6, [r3, #5]\nadr r1, .+0x3bc\n.inst.n 0xa0f6\nbl FUN_000a2004\nldr r0, [r4, #8]\nsubs r0, r5, r0\ncmp r0, #0\nbgt .+0x6\nstr r6, [r4, #8]\nb .+0x12\nldr r0, [r4, #0xc]\nsubs r0, r6, r0\nbmi .+0xc\n.inst.n 0xa1f6\nadr r0, .+0x3c0\nbl FUN_000a2004\nstr r5, [r4, #0xc]\nldr r4, [r4]\ncmp r4, #0\nbne .-0x78\ncmp r7, #1\nbne .+0xe\nmov r3, r8\nmov r2, r6\nmov r1, r5\nmov r0, sl\nbl FUN_000582be\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_000584a2(void)
{
    __asm volatile("ldrh r0, [r4, #8]\nsub.w r0, sb, r0\nuxth.w sb, r0\nldr r4, [r4]\ncmp r4, #0\nbne.n .-0x5e\nnop \nldr r0, [r5, #0xc]\ncbnz r0, .+0x10");
}

__attribute__((naked, noinline)) void FUN_000585d8(void)
{
    __asm volatile("mov.w sb, #0\nmov sl, sb\nb.n .+0x68\nldr r0, [r4, #0xc]\nsubs r0, r7, r0\ncmp r0, #0\nbgt.n .+0x5e\nldr r0, [r4, #8]\nsubs.w r0, r8, r0\nbmi.n .+0x56\ncmp.w sb, #0\nbeq.n .+0xa\nldr.w fp, [r4, #8]\nldr r0, [r4, #0xc]\nstr r0, [sp]\nldr r0, [r4, #8]\nsubs r0, r7, r0\ncmp r0, #0\nble.n .+0xc\ncmp.w sb, #0\nbeq.n .+0x4\nmov fp, r7\nldr r7, [r4, #8]\nldr r0, [r4, #0xc]\nsubs.w r0, r8, r0\nbpl.n .+0x10\ncmp.w sb, #0\nbeq.n .+0x6\nstr.w r8, [sp]\nldr.w r8, [r4, #0xc]\ncmp.w sb, #0\nbeq.n .+0xc\nldr r0, [sp]\nsub.w r0, r0, fp\nsub.w sl, sl, r0\nmov r2, r5\nmov r1, r4\nmov r0, r6\nbl .-0x2ee\nmov r4, r0\nb.n .+0x4\nldr r4, [r4]\ncmp r4, #0\nbne.n .-0x68\nmovs r0, #0x10\nbl .+0x517f0\nmov r4, r0\ncbz r4, .+0x34");
}

__attribute__((naked, noinline)) void FUN_00058b2a(void)
{
    __asm volatile("mov r0, r5\nbl .-0x21ee\nldr.w r0, [r4, #0x150]\ncbz r0, .+0x32");
}

__attribute__((naked, noinline)) void FUN_00058f18(void)
{
    __asm volatile("ldrb.w r0, [r4, #0x2fc]\ntst.w r0, #2\nbne .+0xa\nmovw r0, #0x105\nstr.w r0, [r4, #0x2cc]\nmovs r1, #1\nmov r0, r5\nbl FUN_000aa42c\nmov r0, r8\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nmov r3, r0\nmovs r0, #0xfe\nstr.w r0, [r3, #0x2cc]\nmovs r0, #0\nbx lr");
}

__attribute__((naked, noinline)) void FUN_00058fac(void)
{
    __asm volatile("add.w r0, r0, #0x1bc\nstr r3, [r0]\nstr r1, [r0, #8]\nstr r2, [r0, #0xc]\nldrd r5, r4, [r0]\nsub.w r0, r0, #0x1bc\ncmp r4, r5\nbhs .+0xa\nldr.w r4, [r0, #0x1bc]\nstr.w r4, [r0, #0x1c0]\nldrh.w r4, [r0, #0x2fe]\norr r4, r4, #0x2000\nstrh.w r4, [r0, #0x2fe]\npop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_00059032(void)
{
    __asm volatile("ldr.w r0, [r5, #0x80]\nstr r0, [sp, #0x2c]\nldr r0, [sp, #0x2c]\ncbz r0, .+0x22");
}

__attribute__((naked, noinline)) void FUN_00059a72(void)
{
    __asm volatile("str r4, [sp, #0xc]\nmov r5, r4\nldr r0, [r5, #0x2c]\n.inst.n 0x1c40\nstr r0, [r5, #0x2c]\nmovs r1, #1\nldr.w r0, [r4, #0x170]\nstrd r0, r1, [sp, #4]\nldr r0, [sp, #0xc]\nmov r3, r0\nldr r2, [pc, #0x3f8]\nldr r1, [pc, #0x3f8]\nstr r0, [sp]\nadd.w r0, r4, #0x248\nbl FUN_00071340\nldrh.w r0, [r4, #0x302]\norr r0, r0, #4\nstrh.w r0, [r4, #0x302]\nldrh.w r0, [r4, #0x300]\norr r0, r0, #1\nstrh.w r0, [r4, #0x300]\nmovs r0, #0\nstr.w r0, [r4, #0x2d0]\nmov r0, r4\nbl FUN_00057360\npop {r0, r1, r2, r3, r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0005a8b2(void)
{
    __asm volatile("add r2, sp, #4\nmovs r1, #6\nmovw r0, #0x8de\nbl FUN_000a226a\npop {r1, r2, r3, r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_0005a900(void)
{
    __asm volatile("ldrh.w r0, [sp, #4]\ncmp.w r0, #0xfb00\nbhs .+0xc\nmovs r2, #2\nadd r1, sp, #4\nadd r0, sp, #0xc\nbl FUN_000a21e4\nadd r2, sp, #8\nmovs r1, #6\nmovw r0, #0x8de\nbl FUN_000a226a\npop {r0, r1, r2, r3, r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0005ae70(void)
{
    __asm volatile("mov r0, r4\nbl .+0x3f0a8\nmov r5, r0\nmov r0, r5\nbl .+0x4a104\nbl .+0x3f146\ncbz r0, .+0x6a");
}

__attribute__((naked, noinline)) void FUN_0005b366(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, pc}\nmov r5, r4\nstr r6, [r5, #0x20]\nstr r7, [r5, #0x24]\nbl FUN_0004b7aa\nmovs r0, #0\nb .-0x10");
}

__attribute__((naked, noinline)) void FUN_0005b69c(void)
{
    __asm volatile("add sp, #0x34\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\nmov r5, r6\nldr r0, [r5, #0x18]\ncmp r0, #9\nbhs.n .+0xa\nbl .-0xff00\nmovs r0, #0xc0\nb.n .-0x14\nldr.w sb, [r5, #0x1c]\nmov r2, fp\nmov r1, r8\nmov r0, sp\nbl .-0x208d0\nldrb r0, [r4]\ntst.w r0, #0x80\nbeq.n .+0x10\nstr r7, [sp, #8]\nldrb r0, [r4, #7]\nldrb r1, [r4, #6]\nbfi r1, r0, #8, #0x18\nstr r1, [sp, #0x10]\nb.n .+0xe\nstr r7, [sp, #4]\nldrb r0, [r4, #7]\nldrb r1, [r4, #6]\nbfi r1, r0, #8, #0x18");
}

__attribute__((naked, noinline)) void FUN_0005b716(void)
{
    __asm volatile("bl .-0xffaa\nmov r1, r4\nmov r0, sb\nbl .-0x9876\nmov r6, r0\ncbz r6, .+0xa");
}

__attribute__((naked, noinline)) void FUN_0005b7bc(void)
{
    __asm volatile("ldrh r1, [r4, #6]\nldr r0, [r5]\ncmp r0, r1\nbls .+0x6\nldrh r0, [r4, #6]\nstr r0, [r5]\nldr r3, [r5]\nmovs r1, #0\nldrb.w r0, [sp]\nldr r2, [r7]\nbl FUN_00042fe0\nldrb r0, [r4]\nand r0, r0, #0x80\ncmp r0, #0x80\nbne .+0xe\nmovs r3, #0\nmov r2, r3\nmov r1, r3\nmov r0, sp\nbl FUN_0003ff84\npop.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0005ba38(void)
{
    __asm volatile("ldrb r0, [r4]\nand r0, r0, #3\ncmp r0, #1\nbne .+0x22\nldrb r7, [r4, #4]\nldrb.w r0, [sp, #0x10]\ncmp r0, #1\nbne .+0xc\ncmp r7, #0\nble .+0x8\nmov.w sb, #0xcd\nb .+0x5c\nmovs r0, #0\nldr r1, [pc, #0x1a0]\nstrh r0, [r1]\nmovs r0, #2\nstr r0, [r5]\nb .+0x50\nldrb r0, [r4]\nand r0, r0, #3\ncmp r0, #2\nbne .+0x46\nldrb.w r0, [sp, #0x10]\ncmp r0, #1\nbne .+0xe\ncmp.w r8, #0\nble .+0x8\nmov.w sb, #0xcd\nb .+0x32\nldrb r0, [r4, #4]\norr r8, r0, #0x10\nadd r2, sp, #0xc\nmov r1, r8\nadd r0, sp, #0x1c\nbl FUN_00053014\nmov sb, r0\nldrb.w r0, [sp, #0xc]\nldr r1, [pc, #0x164]\nstrh r0, [r1]\nmov r0, r1\nldrb r0, [r0]\nand r0, r0, #1\nstrh r0, [r1]\nmov r0, r1\nldrh r0, [r0]\nstrh r0, [r1]\nmovs r0, #2\nstr r0, [r5]\nnop \nldr r0, [pc, #0x148]\nstr r0, [r6]\nmov r0, sb\nadd sp, #0x2c\npop.w {r4, r5, r6, r7, r8, sb, pc}");
}

__attribute__((naked, noinline)) void FUN_0005bcba(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, pc}\nmovs r0, #1\nstr r0, [r6]\nldrb r1, [r4, #4]\nldr r2, [pc, #0xa4]\nmov r0, r7\n.inst.w 0xf000f8f0\nmov r8, r0\nldr r0, [pc, #0x9c]\nstr r0, [r5]\nmov r0, r8\nb .-0x1a");
}

__attribute__((naked, noinline)) void FUN_0005bcf2(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, pc}\nldrb r2, [r4, #2]\nldrb r1, [r4, #4]\nmov r0, r6\nbl .+0x1c4\nmov r7, r0\nmovs r0, #0\nb .-0x12");
}

__attribute__((naked, noinline)) void FUN_0005bda0(void)
{
    __asm volatile(".inst.n 0xb011\n.inst.w 0xe8bd8ff0\n.inst.n 0xbf00\n.inst.n 0x2220\n.inst.n 0x4967\n.inst.n 0xa804\n.inst.w 0xf06efe21\n.inst.w 0xf8dfa198\n.inst.w 0xf8dfb198\n.inst.n 0xe00a\n.inst.n 0xbf00\n.inst.n 0x2220\n.inst.n 0x4964\n.inst.n 0xa804\n.inst.w 0xf06efe16\n.inst.w 0xf8dfa18c\n.inst.w 0xf8dfb18c\n.inst.n 0xbf00\n.inst.n 0xbf00\n.inst.n 0x2c03\n.inst.n 0xd157\n.inst.w 0xf1b90f00\n.inst.n 0xd106\n.inst.n 0x9804\n.inst.n 0x6028\n.inst.w 0xf89d0014\n.inst.w 0xf8c80000\n.inst.n 0xe05d\n.inst.n 0x2600\n.inst.n 0x2001\n.inst.n 0x9003\n.inst.n 0xe00c\n.inst.w 0xeb060146\n.inst.n 0xa806\n.inst.w 0xf8300021\n.inst.n 0x4548\n.inst.n 0xd103\n.inst.n 0x2f04\n.inst.n 0xda00\n.inst.n 0x9703\n.inst.n 0xe003\n.inst.n 0x1c70\n.inst.n 0xb2c6\n.inst.n 0x2e01\n.inst.n 0xdbf0\n.inst.n 0xbf00\n.inst.w 0xeb060146\n.inst.n 0xa806\n.inst.w 0xeb000081\n.inst.n 0x6841\n.inst.n 0x9803\n.inst.w 0xf8510020\n.inst.n 0x6028\n.inst.w 0xeb060146\n.inst.n 0xa806\n.inst.w 0xeb000081\n.inst.n 0x6881\n.inst.n 0x9803\n.inst.n 0x5c08\n.inst.w 0xf8c80000\n.inst.n 0x2f03\n.inst.n 0xd122\n.inst.n 0x211e\n.inst.n 0x4847\n.inst.w 0xf7c3f9e9\n.inst.n 0x4946\n.inst.n 0x6008\n.inst.n 0x4608\n.inst.n 0x6800\n.inst.n 0x1e40\n.inst.n 0x9002\n.inst.w 0xf8d80000\n.inst.n 0x1e80\n.inst.n 0x9001\n.inst.n 0xe00e\n.inst.n 0x4940\n.inst.n 0x9802\n.inst.n 0x5c09\n.inst.n 0x682a\n.inst.n 0x9801\n.inst.n 0x5411\n.inst.n 0x9802\n.inst.n 0xb900\n.inst.n 0xe008\n.inst.n 0x9802\n.inst.n 0x1e40\n.inst.n 0x9002\n.inst.n 0x9801\n.inst.n 0x1e80\n.inst.n 0x9001\n.inst.n 0x9801\n.inst.n 0x2802\n.inst.n 0xdaed\n.inst.n 0xbf00\n.inst.n 0xbf00\n.inst.n 0xe00f\n.inst.n 0x2c08\n.inst.n 0xda0b\n.inst.w 0xf85a0024\n.inst.n 0x6028\n.inst.n 0x6828\n.inst.n 0xb908\n.inst.n 0x20cd\n.inst.n 0xe782\n.inst.w 0xf85b0024\n.inst.w 0xf8c80000\n.inst.n 0xe001\n.inst.n 0x20cd\n.inst.n 0xe77b\n.inst.n 0x2000\n.inst.n 0xe779");
}

__attribute__((naked, noinline)) void FUN_0005c1fa(void)
{
    __asm volatile("b.n .+0x4\n.inst.n 0x1c64\nldrb r0, [r5, r4]\ncmp r0, #0x20\nbeq.n .-0x6\nldrb.w sb, [r5, r4]\nb.n .+0x1e\nsub.w r0, sb, #0x30\nand sb, r0, #0xff\nadd.w r0, r7, r7, lsl #2\nadd.w r0, sb, r0, lsl #1\nuxth r7, r0\nadd.w fp, fp, #1\n.inst.n 0x1c64\nldrb.w sb, [r5, r4]\nbl .+0x6e6d6\nldr r0, [r0]\nldrb.w r0, [r0, sb]\ncmp r0, #0x20\nbeq.n .-0x28\nb.n .+0x4\n.inst.n 0x1c64\nldrb r0, [r5, r4]\ncmp r0, #0x20\nbeq.n .-0x6\ncmp.w fp, #0\nbeq.n .+0x4a\ncmp r7, #0xff\nbgt.n .+0x46\ncmp r6, #4\nbhs.n .+0x20\nldrb r0, [r5, r4]\ncmp r0, #0x2c\nbne.n .+0x14\nuxtb r0, r7\nstrb.w r0, [sp, r6]\nmov.w fp, #0\n.inst.n 0x1c76\nmovs r7, #0\n.inst.n 0x1c64\nb.n .+0x2e\nmov.w sl, #0xde\nb.n .+0x28\ncmp r6, #4\nbne.n .+0xe\nldrb r0, [r5, r4]\ncmp r0, #0x2c\nbeq.n .+0x8\nmov.w sl, #0xde\nb.n .+0x18\n.inst.n 0x1f30\nadd r2, sp, #4\nstrb r7, [r2, r0]\nmov.w fp, #0\n.inst.n 0x1c76\nmovs r7, #0\n.inst.n 0x1c64\nb.n .+0x6\nmov.w sl, #0xde");
}

__attribute__((naked, noinline)) void FUN_0005c2d4(void)
{
    __asm volatile("cmp r3, #4\nbhs.n .+0x6\nldrb r1, [r6, r3]\nb.n .+0xa\nsub.w ip, r3, #4\nldrb.w r1, [r7, ip]\ncmp r1, #0x64\nblt.n .+0x32\nmov.w ip, #0x64\nsdiv r5, r1, ip\nsdiv r8, r1, ip\nmls r1, ip, r8, r1\nldr.w ip, [pc, #0x70]\nldrb.w ip, [ip, r5]\nstrb.w ip, [r2, r0]\n.inst.n 0x1c40\ncmp r1, #0xa\nbge.n .+0x10\nldr.w ip, [pc, #0x60]\nldrb.w ip, [ip]\nstrb.w ip, [r2, r0]\n.inst.n 0x1c40\ncmp r1, #0xa\nblt.n .+0x20\nmov.w ip, #0xa\nsdiv r5, r1, ip\nsdiv r8, r1, ip\nmls r1, ip, r8, r1\nldr.w ip, [pc, #0x3c]\nldrb.w ip, [ip, r5]\nstrb.w ip, [r2, r0]\n.inst.n 0x1c40\nldr.w ip, [pc, #0x30]\nldrb.w ip, [ip, r1]\nstrb.w ip, [r2, r0]\n.inst.n 0x1c40\n.inst.n 0x1c5b\ncmp r3, #6\nbeq.n .+0x10\nmov.w sb, #0x2c\nmov ip, r0\n.inst.n 0x1c40\nstrb.w sb, [r2, ip]\nb.n .+0xa\nmov.w ip, #0\nstrb.w ip, [r2, r0]");
}

__attribute__((naked, noinline)) void FUN_0005c7ac(void)
{
    __asm volatile("add.w sl, r1, #4\nmov.w fp, #7\nudiv lr, sl, fp\nmls sl, fp, lr, sl\nstr.w sl, [r2, #0x1c]\nldr.w sl, [pc, #0x21c]\nadd r1, sl\nldr.w sl, [pc, #0x21c]\nudiv sb, r1, sl\nmls r1, sb, sl, r1\nmovw sl, #0x8eac\nudiv sl, r1, sl\nldr.w fp, [pc, #0x208]\nsub.w fp, fp, #1\nudiv fp, r1, fp\nsub.w r8, sl, fp\nmovw sl, #0x23ab\nmul sl, r8, sl\nsub.w r1, r1, sl, lsl #2\nmovw sl, #0x5b5\nudiv ip, r1, sl\nmls r1, ip, sl, r1\nmovw sl, #0x16d\nudiv sl, r1, sl\nmovw fp, #0x5b4\nudiv fp, r1, fp\nsub.w r7, sl, fp\nmovw sl, #0x16d\nmls r1, r7, sl, r1\nmov r5, r1\nadd.w sl, r1, r1, lsl #4\nrsb sl, sl, r1, lsl #7\nadd.w sl, sl, #0x29\nmovw fp, #0xd43\nudiv r1, sl, fp\nadd.w sl, r1, #1\nrsb sl, sl, sl, lsl #3\nmov.w fp, #0xc\nudiv sl, sl, fp\nmov.w fp, #0x1e\nmls fp, fp, r1, r5\nsub.w sl, fp, sl\nadd.w r5, sl, #1\n.inst.n 0x1cc9\nadd.w sl, r1, #0xb\nmov.w fp, #0xc\nudiv lr, sl, fp\nmls r6, fp, lr, sl\nmov.w sl, #0xd\nudiv fp, r1, sl\nmov.w sl, #0x190\nmul sl, sb, sl\nmov.w lr, #0x64\nmla sl, lr, r8, sl\nmov.w lr, #4\nmla sl, lr, ip, sl\nadd sl, r7\nadd.w r3, fp, sl\nsubw sl, r3, #0x76c\nstr.w sl, [r2, #0x18]\nstr r6, [r2, #0x14]\nstr r5, [r2, #0x10]\ncmp r6, #2\nblt .+0x32\ntst.w r3, #3\nbne .+0x2c\nmov.w sl, #0x64\nudiv fp, r3, sl\nmls sl, sl, fp, r3\ncmp.w sl, #0\nbne .+0x14\nmov.w sl, #0x190\nudiv fp, r3, sl\nmls sl, sl, fp, r3\ncmp.w sl, #0\nbne .+0x8\nmov.w fp, #1\nb .+0x6\nmov.w fp, #0\nsub.w sl, r5, #1\nldr.w lr, [pc, #0x110]\nldrh.w lr, [lr, r6, lsl #1]\nadd sl, lr\nadd sl, fp\nstr.w sl, [r2, #0x20]");
}

__attribute__((naked, noinline)) void FUN_0005cc94(void)
{
    __asm volatile("lsr.w sb, r0, #0x16\ncmp.w sb, #1\nble.n .+0x4\nmov sb, r7\nldr r0, [sp, #0x28]\norrs.w r0, r0, sl, lsl #1\nbeq.n .+0x20\nmovw r0, #0x4d10\nsubw r5, r5, #0x3ff\nmuls r5, r0, r5\nasrs r7, r5, #0x10\ncmp.w r8, #0\nbeq.n .+0x40\nrsbs r5, r6, #0\n.inst.n 0x1e29\nble.n .+0x40\nrsb.w r2, sb, #0\nb.n .+0x3c\ncmp.w r8, #1\nmov.w r0, #0\nbeq.n .+0x6\nmovs r1, #0x30\nb.n .+0xa\nmvns r2, r6\nb.n .+0xe\nstrb r1, [r4, r0]\n.inst.n 0x1c40\ncmp r0, r6\nblt.n .-0x6\nmov r0, r6\nmovs r2, #0\nmovs r1, #0\nstrb r1, [r4, r0]\nldr r1, [sp, #0x2c]\nstr.w r8, [r1, #8]\nstrd r2, r0, [r1]\nadd sp, #0x3c\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\nsubs r5, r7, r6\n.inst.n 0x1c6d\nb.n .-0x40\nmov r2, sb\nbge.n .+0x4\nrsbs r1, r5, #0\nadd r0, sp, #0x18\nbl .+0x87a\nadd r3, sp, #0x18\nldm r3!, {r0, r1, r2}\nadd r3, sp, #0xc\nstm r3!, {r0, r1, r2}\nmov r0, sl\nldr r1, [sp, #0x28]\nbl .+0x132d6\nstm.w sp, {r0, r1, r2}\nsub.w r0, r0, #0x2000\nsubs r0, #0x1f\nstr r0, [sp]\nldr r0, [sp, #0xc]\ncmp r5, #0\nble.n .+0x16\nmovw r1, #0x201f\nmov r2, sb\nadd r0, r1\nadd r1, sp, #0xc\nstr r0, [sp, #0xc]\nmov r0, sp\nbl .+0x13628\nb.n .+0x14\nsub.w r0, r0, #0x2000\nmov r2, sb\nsubs r0, #0x1f\nadd r1, sp, #0xc\nstr r0, [sp, #0xc]\nmov r0, sp\nbl .+0x1363c\nstm.w sp, {r0, r1, r2}\nlsls r0, r0, #0x10\nlsrs r0, r0, #0x10\nbeq.n .+0xa\nmov.w r0, #-1\nlsrs r1, r0, #1\nb.n .+0x4\nmov r0, r2\ncmp.w r8, #0\nbeq.n .+0xa\nmovs r2, #0\nstr r2, [sp]\nmov r5, r2\nb.n .+0x42\n.inst.n 0x1e75\nbmi.n .+0x10\nbl .-0x1b0\nadd.w r2, r2, #0x30\nstrb r2, [r4, r5]\n.inst.n 0x1e6d\nbpl.n .-0xc\nmov fp, r6\nmovs r2, #1\norrs r0, r1\nbeq.n .+0x8\nmovs r2, #0\n.inst.n 0x1c7f\nb.n .+0xc\nldrb r0, [r4]\ncmp r0, #0x30\nbne.n .+0x6\nmovs r2, #0\n.inst.n 0x1e7f\ncmp r2, #0\nstr r7, [sp, #0x24]\nbeq.n .-0xee\nb.n .+0x3e\ncmp r5, #0x11\nbge.n .+0x12\nbl .-0x1e2\nadds r2, #0x30\nstrb r2, [r4, r5]\n.inst.n 0x1c6d\norrs.w r2, r0, r1\nbne.n .-0x12\norrs r0, r1\nbne.n .+0x22\nmovs r1, #0\n.inst.n 0x1e68\nb.n .+0xe\nldrb r3, [r4, r0]\nldrb r2, [r4, r1]\nstrb r3, [r4, r1]\n.inst.n 0x1c49\nstrb r2, [r4, r0]\n.inst.n 0x1e40\ncmp r1, r0\nblt.n .-0xe\nmov fp, r5\nsubs r0, r5, r6\n.inst.n 0x1e40\nstr r0, [sp, #0x24]\nb.n .+0x6\nldr r0, [sp]\ncbz r0, .+0x16\nmovs r0, #0\nstrb.w r0, [r4, fp]\nldr r0, [sp, #0x2c]\nldr r2, [sp, #0x24]\nstr.w r8, [r0, #8]\nstrd r2, fp, [r0]\nb.n .-0x102");
}

__attribute__((naked, noinline)) void FUN_0005d0e0(void)
{
    __asm volatile("ldrb r0, [r4], #1\nmovs r7, #1\ncmp r0, #0x78\nbeq.n .+0xa\ncmp r0, #0x58\nbeq.n .+0x6\ncbz r5, .+0x14\nb.n .+0x18\ncbz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0005d5cc(void)
{
    __asm volatile("movs r0, #0\nldr.w sl, [pc, #0x90]\nmov r8, r0\nmovs r7, #0\nadd sl, pc\nsub.w sl, sl, #0xc6\nb .+0x1e\nlsls r0, r4, #0x1f\nbeq .+0x16\nmov r2, r6\nmov r0, sp\nadd.w r1, r7, r7, lsl #1\nadd.w r1, sl, r1, lsl #2\nbl FUN_0007038a\nstm.w sp, {r0, r1, r2}\nasrs r4, r4, #1\n.inst.n 0x1c7f\ncmp r4, #0\nbne .-0x1e\nldr r7, [pc, #0x60]\nadd r7, pc\nsubs r7, #0xb4\nb .+0x32\nlsls r0, r5, #0x1f\nbeq .+0x2a\nadd.w r0, r7, r4, lsl #4\nadd.w sl, sp, #0x18\nldm.w r0, {r1, r2, r3}\nstm.w sl!, {r1, r2, r3}\nldr r0, [r0, #0xc]\ncmn r0, r6\nbne .+0x6\nadds r0, r3, r6\nstr r0, [sp, #0x20]\nmov r2, r6\nadd r1, sp, #0x18\nadd r0, sp, #0xc\nbl FUN_0007038a\nadd r3, sp, #0xc\nstm r3!, {r0, r1, r2}\nasrs r5, r5, #1\n.inst.n 0x1c64\ncmp r5, #0\nbne .-0x32\nmov r2, r6\nmov r1, sp\ncmp.w r8, #0\nadd r0, sp, #0xc\nbeq .+0x8\nbl FUN_00070362\nb .+0x6\nbl FUN_0007038a\nstrd r0, r1, [sb]\nstr.w r2, [sb, #8]\nadd sp, #0x28\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nmovs r0, r0\nadds r1, #0x14\nmovs r6, r1");
}

__attribute__((naked, noinline)) void FUN_0005da38(void)
{
    __asm volatile("movs r0, #4\npop.w {r4, r5, r6, r7, r8, pc}\ncmp r0, #2\nitt lo\nmovlo r0, #2\npoplo.w {r4, r5, r6, r7, r8, pc}\nmovs r2, #0xaa\nmovs r1, #0x64\nmov r0, r4\nbl FUN_000d4fb4\nldr r1, [pc, #0x140]\nadd.w r0, r1, #0x100\nldrd r5, r6, [r1, #0x110]\nldm.w r0, {r0, r2, r3, ip}\nldrd r7, r1, [r1, #0x118]\nstm.w r4, {r0, r2, r3, ip}\nmovs r0, #0\nstr r0, [r4, #0x60]\nstrd r7, r1, [r4, #0x18]\nstrd r5, r6, [r4, #0x10]\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0005e9cc(void)
{
    __asm volatile("ldr r0, [pc, #0x1f4]\nldrb r0, [r0, #1]\ntst.w r0, #2\nbeq .+0x6\nmovs r0, #4\nbx lr\nldr r0, [pc, #0x1e8]\nldrb r0, [r0, #1]\norr r0, r0, #2\nldr r2, [pc, #0x1e0]\nstrb r0, [r2, #1]\nmov r0, r1\nb .-0x10");
}

__attribute__((naked, noinline)) void FUN_0005f04e(void)
{
    __asm volatile("beq.n .+0x6\nmovs r0, #3\npop {r4, r5, r6, r7, pc}\nldr r0, [pc, #0x390]\ncmp r3, r0\nble.n .+0x6\nmovs r0, #0x21\nb.n .-0xa\ncbz r5, .+0x22");
}

__attribute__((naked, noinline)) void FUN_0005f292(void)
{
    __asm volatile("movs r0, #3\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nldr r0, [pc, #0x14c]\ncmp r3, r0\nble.n .+0x6\nmovs r0, #0x21\nb.n .-0xc\ncbz r7, .+0x22");
}

__attribute__((naked, noinline)) void FUN_0005f926(void)
{
    __asm volatile("movw r0, #0x7a12\ncmp r3, r0\nblt.n .+0xa\nmovw r0, #0x9897\ncmp r3, r0\nble.n .+0x6\nmovs r0, #0x31\nb.n .-0x14\nmov r0, r3\nbl .-0xf52\nmov r5, r0\ncmp r5, #0x5b\nbge.n .+0x6\nmov r0, r5\nb.n .-0x24\nldr r0, [pc, #0x1fc]\nldrb r0, [r0, #5]\nbic r0, r0, #0x20");
}

__attribute__((naked, noinline)) void FUN_0005f99e(void)
{
    __asm volatile("bl .-0x1de2\nmov r5, r0\ncmp r5, #8\nbeq.n .+0x10\ncmp r5, #7\nbeq.n .+0xc\ncmp r5, #5\nbeq.n .+0x8\nmovs r0, #1\npop.w {r4, r5, r6, r7, r8, sb, pc}\nldr r0, [pc, #0x1a8]\nldr r1, [r0, #0x44]\nldr r0, [pc, #0x1a8]\nsdiv r8, sb, r0\nldr r0, [pc, #0x19c]\nldr r7, [r0, #0x44]\nldr r0, [pc, #0x1a0]\nands r7, r0\nmov.w r0, #0xf000000\nand.w r0, r0, r8, lsl #24\nmov.w ip, #0xf00000\nand.w ip, ip, r8, lsl #20\norr.w r0, r0, ip\nmov.w ip, #0xf0000\nand.w ip, ip, r8, lsl #16\norr.w r0, r0, ip\norrs r7, r0\nldr r0, [pc, #0x174]\nstr r7, [r0, #0x44]\nldr r0, [r0, #0x44]\nubfx r0, r0, #0x18, #4\n.inst.n 0x1c40\nudiv r2, sb, r0\nldr r0, [pc, #0x170]\ncmp r2, r0\nblt.n .+0x8\nlsls r0, r0, #1\ncmp r2, r0\nble.n .+0xa\nldr r0, [pc, #0x158]\nstr r1, [r0, #0x44]\nmovs r0, #3\nb.n .-0x5a\ncbnz r4, .+0x22");
}

__attribute__((naked, noinline)) void FUN_0005fcd8(void)
{
    __asm volatile("ldrh.w r0, [r4, #0x106]\nstr r0, [sp, #0x14]\nldr r0, [sp, #0x14]\ncbz r0, .+0xa");
}

__attribute__((naked, noinline)) void FUN_00060308(void)
{
    __asm volatile("ldr r0, [sp]\n.inst.n 0x1c41\nstr r1, [sp]\nldrb.w sb, [fp, r0]\ncmp.w sb, #0x2b\nblt.n .+0x8\ncmp.w sb, #0x7b\nblt.n .+0x20\ncmp.w sb, #0xa\nbeq.n .+0xe\ncmp.w sb, #0xd\nbeq.n .+0x8\ncmp.w sb, #0x20\nbne.n .+0xc\nldr r0, [sp, #0x28]\ncmp r0, #1\nbne.n .+0x6\n.inst.n 0x1e64\nb.n .+0x6e\nb.n .+0x72\nsub.w r0, sb, #0x2b\nldr r1, [pc, #0x194]\nldrb.w sl, [r1, r0]\ncmp.w sl, #0xff\nbne.n .+0x4\nb.n .+0x60\ncmp.w r8, #6\nbge.n .+0x30\n.inst.n 0x1e76\nmov r1, r7\n.inst.n 0x1c7f\nadds r0, r1, r5\nldrb r1, [r0]\nrsb.w r2, r8, #6\nasr.w r2, sl, r2\norrs r1, r2\nstrb r1, [r0]\nldrb r0, [r5, r7]\nadd.w r1, r8, #2\nlsl.w r1, sl, r1\norrs r0, r1\nstrb r0, [r5, r7]\nadd.w r0, r8, #2\nand r8, r0, #0xff\nb.n .+0x22\nsub.w r0, r8, #6\nand r8, r0, #0xff\nldrb r0, [r5, r7]\nlsl.w r1, sl, r8\norrs r0, r1\nstrb r0, [r5, r7]\ncmp.w r8, #0\nbne.n .+0xa\n.inst.n 0x1c7f\n.inst.n 0x1e76\nmov.w r8, #8\n.inst.n 0x1e64\nnop ");
}

__attribute__((naked, noinline)) void FUN_000603f2(void)
{
    __asm volatile("ldrb.w r8, [ip, r2]\norr.w r1, r8, r1, lsl #8\ncbz r7, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00060546(void)
{
    __asm volatile("mov r0, r5\nbl .-0x50\nmov r8, r0\ncmp.w r8, #0\nbeq.n .+0x4\nb.n .+0x160\nldrh r0, [r5, #0x38]\nstr r0, [sp, #4]\nldr r0, [sp, #0x58]\ncbnz r0, .+0xa");
}

__attribute__((naked, noinline)) void FUN_000605f8(void)
{
    __asm volatile("strb r0, [r1]\nbl FUN_000ac0e8\nstr.w r5, [r4, #0x90]\nldr r0, [sp, #4]\nstrh.w r0, [r4, #0x244]\nldrb.w r0, [r5, #0x54]\nstrb.w r0, [r4, #0x249]\nldr r0, [sp, #0x1c]\nstr r0, [r4, #0x10]\nldr r0, [sp, #0x20]\nstr r0, [r4, #0x14]\nldr r0, [sp, #0x48]\nstr r0, [r4, #0x18]\nldr r0, [sp, #0x4c]\nstr r0, [r4, #0x20]\nldr r0, [sp, #0x50]\nstr r0, [r4, #0x24]\nldr r0, [sp, #0x54]\nstr r0, [r4, #0x28]\nldr r0, [sp, #0x58]\nstr r0, [r4, #0x34]\nldrh.w r0, [r5, #0x52]\nstrh.w r0, [r4, #0x232]\nmovs r0, #4\nstrb.w r0, [r4, #0x24a]\nmovs r0, #6\nstrb.w r0, [r4, #0x24b]\n.inst.n 0x1fc0\nstr.w r0, [r4, #0x1f8]\nstr.w r0, [r4, #0x200]\nldrh.w r0, [r4, #0x244]\ntst.w r0, #0x4000\nbeq .+0x8\nmovs r0, #2\nstrh.w r0, [r4, #0x238]\nmovs r0, #0x2a\nstrh.w r0, [r4, #0x23c]\nmovs r0, #0\nstr.w r0, [r4, #0xac]\nmovs r0, #1\nstr.w r0, [r4, #0x250]\nmovs r0, #0xf\nstr.w r0, [r4, #0x254]\nldr r0, [pc, #0x288]\nldr.w r0, [r0, #0xb98]\n.inst.n 0x1c40\nldr r1, [pc, #0x280]\nstr.w r0, [r1, #0xb98]\nldr r0, [sp, #8]\nstr.w r0, [r4, #0x208]\nadd.w r0, r1, #0x200\nldr r1, [sp, #8]\nstr.w r4, [r0, r1, lsl #2]\nadd.w r0, r4, #0x1bc\nbl FUN_000a20c0\nmov r1, r4\nldr r0, [pc, #0x25c]\nsubs r0, #0x20\nbl FUN_000aea16\nldr r0, [pc, #0x254]\nsubs r0, #0x20\nstr r0, [r4, #8]\nnop \nldr r0, [pc, #0x24c]\nsubs r0, #8\nbl FUN_000a98b2\nnop ");
}

__attribute__((naked, noinline)) void FUN_000610c8(void)
{
    __asm volatile("cmp r4, #2\nbne .+0xe\nuxth r1, r5\nmov r0, r6\nbl FUN_0006106c\nmov r7, r0\nb .+0x6\nmovs r7, #0xf7\nnop \nnop \nmov r0, r7\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00061250(void)
{
    __asm volatile("uxth r1, r6\nmovs r2, #2\nmov r0, r4\nbl FUN_00060e34\n.inst.n 0x1e76\ncmp r6, #0\nbge .-0xe\nldr.w r0, [r4, #0x90]\nldr r1, [r0, #4]\nmov r0, r4\nblx r1");
}

__attribute__((naked, noinline)) void FUN_00061b0a(void)
{
    __asm volatile("movs r7, #0xce\nmov r0, r4\nbl FUN_0006118e\nmov r0, r7\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00061ed2(void)
{
    __asm volatile("mov.w r8, #0xe0\nmovs r4, #0\nnop \nldr r0, [pc, #0x2bc]\nadds r0, #0x54\nbl FUN_000a98b2\nstr.w r8, [r7]\nmov r0, r4\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00062002(void)
{
    __asm volatile("ldr r5, [r5]\ncmp r4, r5\nbhs.n .+0x6\nmovs r4, #1\nb.n .+0x4\nmovs r4, #0\nsubs r3, r3, r4\nb.n .+0x52\nldr r3, [r1, #4]\nldr r4, [sp, #4]\nldr r4, [r4, #4]\ncmp r3, r4\nbeq.n .+0x26\nldr r3, [r1, #4]\nldr r4, [sp, #4]\nldr r4, [r4, #4]\ncmp r3, r4\nbls.n .+0x6\nmovs r3, #1\nb.n .+0x4\nmovs r3, #0\nldr r4, [r1, #4]\nldr r5, [sp, #4]\nldr r5, [r5, #4]\ncmp r4, r5\nbhs.n .+0x6\nmovs r4, #1\nb.n .+0x4\nmovs r4, #0\nsubs r3, r3, r4\nb.n .+0x24\nldr r3, [r1, #8]\nldr r4, [sp, #4]\nldr r4, [r4, #8]\ncmp r3, r4\nbls.n .+0x6\nmovs r3, #1\nb.n .+0x4\nmovs r3, #0\nldr r4, [r1, #8]\nldr r5, [sp, #4]\nldr r5, [r5, #8]\ncmp r4, r5\nbhs.n .+0x6\nmovs r4, #1\nb.n .+0x4\nmovs r4, #0\nsubs r3, r3, r4\nmov r0, r3\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00062094(void)
{
    __asm volatile("ldr r0, [r4, #0x48]\nstr r0, [sp, #8]\nldr r7, [pc, #0x194]\nldrb.w r0, [sp]\nadd.w r1, r0, r0, lsl #1\nldr r0, [pc, #0xf4]\nadd.w r8, r0, r1, lsl #2\nmov r1, r7\nmov r0, r8\nldr r2, [sp, #8]\nbl .+0x4ca70\nmov r6, r0\ncbnz r6, .+0x14");
}

__attribute__((naked, noinline)) void FUN_000624d4(void)
{
    __asm volatile("mov r3, r7\nmov r2, r6\nmov r1, r4\nmov r0, r5\nbl .-0xaa\nmov r4, r0\ncbz r4, .+0x12");
}

__attribute__((naked, noinline)) void FUN_00062654(void)
{
    __asm volatile("tst.w r6, #0x800\nbeq .+0x14\nmov r2, r6\nmov r1, sl\nmov r0, r4\nbl FUN_00062326\nmov r5, r0\ncbz r5, .+0x12\nmovs r7, #0\nb .+0xe\nmov r2, r6\nmov r1, sl\nmov r0, r4\nbl FUN_000620ce\nmov r7, r0\nmov r0, r7\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_000629c4(void)
{
    __asm volatile("movs r1, #1\nmov r0, sl\nbl .+0x1fc08\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\nmovw r0, #0xc69\nmuls r0, r4, r0\nldr r1, [pc, #0x2e0]\nadd.w r8, r1, r0, lsl #6\nadd.w r0, sl, #0x618\nadd.w fp, r0, r4, lsl #8\nmov r1, r8\nmov r0, sl\nbl .+0x1fa34\nmov sb, r0\ncmp.w sb, #0\nbeq.n .+0xc\nmov r1, sb\nmov r0, sl\nbl .+0x1fbd8\nb.n .-0x30\nmovs r1, #0\nmov r0, r8\nbl .+0x1e5f8\ncbz r0, .+0x14");
}

__attribute__((naked, noinline)) void FUN_00062be6(void)
{
    __asm volatile("nop \nmovs r0, #0\nb.n .+0xc\nldrb r5, [r4], #1\nstrb r5, [r3], #1\n.inst.n 0x1c40\ncmp r0, r1\nblt.n .-0xc\nmovs r5, #3\nmov r0, r5\nmov r1, r5\nb.n .+0x10\n.inst.n 0x1e45\nldrb r5, [r2, r5]\ncmp r5, #0x20\nbeq.n .+0x4\nb.n .+0xa\n.inst.n 0x1e40\n.inst.n 0x1e49\ncmp r0, #0\nbne.n .-0x10\nnop \ncbz r1, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00062e7a(void)
{
    __asm volatile("movw r0, #0x3cd\nmuls r0, r4, r0\nldr r1, [pc, #0x3e4]\nadd.w r0, r1, r0, lsl #4\nmovw r1, #0x1c64\nldrb r0, [r0, r1]\ncbnz r0, .+0x34");
}

__attribute__((naked, noinline)) void FUN_00062f90(void)
{
    __asm volatile(".inst.w 0xf505302a\n.inst.n 0x30f4\n.inst.w 0xf24701e4\n.inst.n 0x4408\n.inst.w 0xf8507024\n.inst.n 0xb907");
}

__attribute__((naked, noinline)) void FUN_000631dc(void)
{
    __asm volatile("lsls r6, r6, #5\ncmp.w r8, #0\nbeq.n .+0x12\ncmp.w r8, #1\nbne.n .+0xe\nldrd r0, r1, [r4, #0xc]\nadd r0, r1\nadd r6, r0\nb.n .+0x8\nb.n .+0x6\nmovs r0, #0xb\nb.n .-0x38\nnop \nldr r0, [r4, #4]\ncbz r0, .+0x3c");
}

__attribute__((naked, noinline)) void FUN_00063452(void)
{
    __asm volatile("ldr r0, [r5, #0x10]\nubfx r2, r0, #5, #0x10\nmovw r0, #0x1c2c\nadd r0, r5\nmov r3, r7\nldr r1, [r0, #0xc]\nmov r0, r4\nbl .+0x2fb4c\nmov r6, r0\ncbz r6, .+0x6");
}

__attribute__((naked, noinline)) void FUN_000635ac(void)
{
    __asm volatile("mov r2, r6\nmov r1, sp\nmov r0, r8\nbl .-0x134\nmov r4, r0\ncbz r4, .+0xe");
}

__attribute__((naked, noinline)) void FUN_0006360c(void)
{
    __asm volatile("movs r2, #0\nmov r1, r6\nmov r0, r8\nbl .-0x13a\nb.n .-0xa6");
}

__attribute__((naked, noinline)) void FUN_000637e2(void)
{
    __asm volatile("ldrb r0, [r1]\nuxtb r4, r0\nldrb r0, [r2]\ncmp r0, #0x61\nblt.n .+0xe\nldrb r0, [r2]\ncmp r0, #0x7a\nbgt.n .+0x8\nldrb r0, [r2]\nsubs r0, #0x20\nb.n .+0x4\nldrb r0, [r2]\nuxtb r3, r0\ncbnz r4, .+0x8");
}

__attribute__((naked, noinline)) void FUN_000639f0(void)
{
    __asm volatile("cmp r1, #0x2e\nbeq.n .+0x6\nmovs r0, #0\nb.n .-0xe\nb.n .-0x18");
}

__attribute__((naked, noinline)) void FUN_00063a48(void)
{
    __asm volatile("mov r1, r7\nadd r0, sp, #0x218\nbl .-0x96\nmov r7, r0\nldr r0, [r6]\ncbnz r0, .+0x1c");
}

__attribute__((naked, noinline)) void FUN_00063b78(void)
{
    __asm volatile("movw r0, #0xc69\nmuls r0, r7, r0\nldr r1, [pc, #0x3dc]\nadd.w r8, r1, r0, lsl #6\nadd.w r0, sl, #0x618\nadd.w fp, r0, r7, lsl #8\nmov r1, r8\nmov r0, sl\nbl .+0x1e88c\nmov sb, r0\ncmp.w sb, #0\nbeq.n .+0xc\nmov r1, sb\nmov r0, sl\nbl .+0x1ea30\nb.n .-0x3e\nmovs r1, #0\nmov r0, r8\nbl .+0x1d450\ncbz r0, .+0x14");
}

__attribute__((naked, noinline)) void FUN_00063caa(void)
{
    __asm volatile("movs r5, #0\nb.n .+0xe\nldr r0, [sp, #8]\nldrb r1, [r0, r5]\nadd.w r0, r4, #0x100\nstrb r1, [r0, r5]\n.inst.n 0x1c6d\ncmp r5, #8\nblt.n .-0xe\nmovs r5, #0\nb.n .+0x10\nldr r0, [sp, #8]\nadds r0, #8\nldrb r1, [r0, r5]\nadd.w r0, r4, #0x108\nstrb r1, [r0, r5]\n.inst.n 0x1c6d\ncmp r5, #3\nblt.n .-0x10\nmov.w r2, #0x100\nadd r1, sp, #0x10\nmov r0, r4\nbl .+0x66d18\nldr r0, [sp, #8]\nldrb r0, [r0, #0xb]\nadd.w r4, r4, #0x10c\nstrb r0, [r4, #-0x1]\nldr r0, [sp, #8]\nadd.w r0, r0, #0x18\nbl .+0x1d1f6\nstrh r0, [r4, #2]\nldr r0, [sp, #8]\nadds r0, #0x16\nbl .+0x1d1ec\nstrh r0, [r4]\nldr r0, [sp, #8]\nadds r0, #0x1c\nbl .+0x1d1f8\nstr r0, [r4, #4]\nldrd r1, r0, [sp, #8]\nbl .+0x1f930\nstr r0, [r4, #8]\nldr r1, [r4, #0xc]\nsub.w r4, r4, #0x10c\nadd.w r2, r4, #0x31c\nadd r0, sp, #4\nbl .+0x21b96\ncbz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00063df0(void)
{
    __asm volatile("movs r1, #1\nadd r0, sp, #0x108\nbl .-0x14bc\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0006475e(void)
{
    __asm volatile(".inst.n 0x1e68\nadd.w r1, r0, r0, lsl #2\nadd.w r6, r1, r0, lsl #3\nmovs r1, #0x20\nmov r0, r4\nbl .+0x5d368\ncmp.w sb, #1\nbne.n .+0xa\nadd.w r0, r5, #0x40\nstrb r0, [r4]\nb.n .+0x4\nstrb r5, [r4]\nmov.w sb, #0\nldrb.w r0, [sp, #0x14a]\nstrb r0, [r4, #0xd]\nldr r0, [sp, #0x150]\ncmp r0, r6\nblo.n .+0xc\nadd.w r0, r7, #0x104\nldrb r0, [r0, r6]\nstrb r0, [r4, #1]\nb.n .+0x8\nmovs r0, #0xff\nstrb r0, [r4, #2]\nstrb r0, [r4, #1]\n.inst.n 0x1c70\nldr r1, [sp, #0x150]\ncmp r1, r0\nblo.n .+0xe\nadd.w r0, r7, #0x104\n.inst.n 0x1c71\nldrb r0, [r0, r1]\nstrb r0, [r4, #3]\nb.n .+0x8\nmovs r0, #0xff\nstrb r0, [r4, #4]\nstrb r0, [r4, #3]\n.inst.n 0x1cb0\nldr r1, [sp, #0x150]\ncmp r1, r0\nblo.n .+0xe\nadd.w r0, r7, #0x104\n.inst.n 0x1cb1\nldrb r0, [r0, r1]\nstrb r0, [r4, #5]\nb.n .+0x8\nmovs r0, #0xff\nstrb r0, [r4, #6]\nstrb r0, [r4, #5]\n.inst.n 0x1cf0\nldr r1, [sp, #0x150]\ncmp r1, r0\nblo.n .+0xe\nadd.w r0, r7, #0x104\n.inst.n 0x1cf1\nldrb r0, [r0, r1]\nstrb r0, [r4, #7]\nb.n .+0x8\nmovs r0, #0xff\nstrb r0, [r4, #8]\nstrb r0, [r4, #7]\n.inst.n 0x1d30\nldr r1, [sp, #0x150]\ncmp r1, r0\nblo.n .+0xe\nadd.w r0, r7, #0x104\n.inst.n 0x1d31\nldrb r0, [r0, r1]\nstrb r0, [r4, #9]\nb.n .+0x8\nmovs r0, #0xff\nstrb r0, [r4, #0xa]\nstrb r0, [r4, #9]\n.inst.n 0x1d70\nldr r1, [sp, #0x150]\ncmp r1, r0\nblo.n .+0xe\nadd.w r0, r7, #0x104\n.inst.n 0x1d71\nldrb r0, [r0, r1]\nstrb r0, [r4, #0xe]\nb.n .+0x8\nmovs r0, #0xff\nstrb r0, [r4, #0xf]\nstrb r0, [r4, #0xe]\n.inst.n 0x1db0\nldr r1, [sp, #0x150]\ncmp r1, r0\nblo.n .+0xe\nadd.w r0, r7, #0x104\n.inst.n 0x1db1\nldrb r0, [r0, r1]\nstrb r0, [r4, #0x10]\nb.n .+0x8\nmovs r0, #0xff\nstrb r0, [r4, #0x11]\nstrb r0, [r4, #0x10]\n.inst.n 0x1df0\nldr r1, [sp, #0x150]\ncmp r1, r0\nblo.n .+0xe\nadd.w r0, r7, #0x104");
}

__attribute__((naked, noinline)) void FUN_00064aa2(void)
{
    __asm volatile("addw r2, sp, #0x6b4\naddw r1, sp, #0x45c\nldr.w r0, [sp, #0x668]\nbl .-0x108a\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00065102(void)
{
    __asm volatile("add r2, sp, #0x230\nadd r1, sp, #0x10\nldr r0, [sp, #0xc]\nbl .-0x16e4\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0006546e(void)
{
    __asm volatile("add r2, sp, #0x210\nadd r0, sp, #4\nldr r1, [sp, #8]\nbl .+0x20444\ncbz r0, .+0xe");
}

__attribute__((naked, noinline)) void FUN_00065ed4(void)
{
    __asm volatile("add r2, sp, #0x210\nadd r1, sp, #8\nldr r0, [sp, #4]\nbl .-0x24b6\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000660a4(void)
{
    __asm volatile("add r2, sp, #0x228\nadd r1, sp, #8\nldr r0, [sp, #4]\nbl .-0x2686\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000662ca(void)
{
    __asm volatile("add r2, sp, #0x214\nadd r1, sp, #0xc\nldr r0, [sp, #8]\nbl .-0x28ac\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000663fc(void)
{
    __asm volatile("add r2, sp, #0x248\nadd r1, sp, #0x28\nldr r0, [sp, #0x24]\nbl .-0x29de\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000665d8(void)
{
    __asm volatile("add r2, sp, #0x20\nmov r1, sl\nmov r0, sb\nbl .+0x1be7c\nmov r5, r0\ncbz r5, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0006670c(void)
{
    __asm volatile("movs r6, #0\nmov r7, r6\nb.n .+0x24\nldrb.w r0, [sb, r7]\ncmp r0, #0x61\nblt.n .+0xc\ncmp r0, #0x7a\nbgt.n .+0x8\nsub.w r1, r0, #0x20\nuxtb r0, r1\ncmp r0, #0x20\nblt.n .+0x6\n.inst.n 0x1c7f\nb.n .+0x4\nmovs r0, #0x20\nadd r1, sp, #0x248\nstrb r0, [r1, r6]\n.inst.n 0x1c76\ncmp r6, #0xb\nblt.n .-0x24\nmovs r2, #0\nmov r1, r8\nldr r0, [sp, #0x244]\nbl .-0x386e\nmov r5, r0\ncbnz r5, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00066d30(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x40\ncmp r4, #0x4b\nbge .+0x3c\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x3bc]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #8]\norr r2, r0, #8\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x3a0]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nstrb r2, [r0, #8]\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00066d9e(void)
{
    __asm volatile("add.w r0, r4, r4, lsl #1\nldr r1, [pc, #0x35c]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #0x14]\ncmp r0, r6\nbne.n .+0x60\nstrb r4, [r5, #6]\nb.n .+0x54\nadd.w r0, r4, r4, lsl #1\nldr r1, [pc, #0x348]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #0x14]\ncmp r0, r6\nbne.n .+0x3e\nadd.w r0, r4, r4, lsl #1\nadd.w r0, r1, r0, lsl #3\nldrh r0, [r0, #4]\nadd.w r1, r4, r4, lsl #2\nldr r2, [pc, #0x324]\nadd.w r1, r2, r1, lsl #1\nstrh r0, [r1, #4]\nmovs r0, #0\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r2, r1, lsl #1\nstrb r0, [r1, #8]\nadd.w r0, r4, r4, lsl #1\nldr r1, [pc, #0x314]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #2]\ncmp r0, #4\nbne.n .+0xe\nuxtb r0, r4\nmov r1, r6\nbl .-0xf0\nb.n .+0x4\nb.n .+0xa\n.inst.n 0x1c60\nuxth r4, r0\ncmp r4, #0x46\nblt.n .-0x54\nnop \nb.n .+0xa\n.inst.n 0x1c60\nuxth r4, r0");
}

__attribute__((naked, noinline)) void FUN_00066e9c(void)
{
    __asm volatile("add.w r0, r4, r4, lsl #1\nldr r1, [pc, #0x25c]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #0x14]\ncmp r0, r6\nbne.n .+0x6e\nmovs r0, #0\nadd.w r1, r4, r4, lsl #2\nldr r2, [pc, #0x244]\nstrh.w r0, [r2, r1, lsl #1]\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r2, r1, lsl #1\nstrb r0, [r1, #2]\nadd.w r0, r4, r4, lsl #1\nldr r1, [pc, #0x238]\nadd.w r0, r1, r0, lsl #3\nldrh r0, [r0, #4]\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r2, r1, lsl #1\nstrh r0, [r1, #4]\nmovs r0, #0\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r2, r1, lsl #1\nstrh r0, [r1, #6]\nadd.w r0, r4, r4, lsl #2\nmov r1, r2\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #8]\nand r0, r0, #0x20\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r2, r1, lsl #1\nstrb r0, [r1, #8]\nadd.w r0, r4, r4, lsl #1\nldr r1, [pc, #0x1fc]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #2]\ncmp r0, #4\nbne.n .+0xe\nuxtb r0, r4\nmov r1, r6\nbl .-0x20a\nb.n .+0x4\nb.n .+0xa\n.inst.n 0x1c60\nuxth r4, r0");
}

__attribute__((naked, noinline)) void FUN_00066fe8(void)
{
    __asm volatile("nop \nadd.w r5, r7, #8\nmovs r4, #0\nb .+0x2c\nmovs r0, #0\nstrh r0, [r5, #6]\nadd.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x100]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #2]\ncmp r0, #4\nbne .+0xe\nadd.w r1, r4, #0x47\nuxtb r0, r1\nmov r1, r6\nbl FUN_00066d08\nadds r5, #0xa\n.inst.n 0x1c60\nuxth r4, r0\ncmp r4, #4\nblt .-0x2c\npop.w {r4, r5, r6, r7, r8, pc}\nmovs r0, #0\nb .+0x2a\nadd.w r1, r0, r0, lsl #1\nldr r2, [pc, #0xd0]\nadd.w r1, r2, r1, lsl #3\nldrh r1, [r1, #4]\nadd.w r2, r0, r0, lsl #2\nldr r3, [pc, #0xbc]\nadd.w r2, r3, r2, lsl #1\nstrh r1, [r2, #4]\nmovs r1, #0\nadd.w r2, r0, r0, lsl #2\nadd.w r2, r3, r2, lsl #1\nstrh r1, [r2, #6]\n.inst.n 0x1c41\nuxth r0, r1\ncmp r0, #0x46\nblt .-0x2a\nmovs r0, #0\nb .+0x14\nmovs r1, #1\nadd.w r2, r0, r0, lsl #1\nldr r3, [pc, #0x9c]\nadd.w r2, r3, r2, lsl #4\nstrb r1, [r2, #1]\n.inst.n 0x1c41\nuxth r0, r1\ncmp r0, #2\nblt .-0x14\nbx lr");
}

__attribute__((naked, noinline)) void FUN_000671ec(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x30\ncmp r4, #0x4b\nbge .+0x2c\nbl FUN_000a4902\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x34c]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nadd.w r5, r0, #8\nldrb r0, [r0, #8]\nand r0, r0, #0xdf\nstrb r0, [r5]\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00067260(void)
{
    __asm volatile("nop \nmovs r4, #0x47\nb .+0xc\nuxtb r0, r4\nbl FUN_000671c6\n.inst.n 0x1c60\nuxth r4, r0\ncmp r4, #0x4b\nblt .-0xc\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000672b0(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x30\ncmp r4, #0x4b\nbge .+0x2c\nbl FUN_000a4902\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x288]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nadd.w r5, r0, #8\nldrb r0, [r0, #8]\nand r0, r0, #0xf7\nstrb r0, [r5]\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00067314(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x40\ncmp r4, #0x4b\nbge .+0x3c\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x228]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #8]\norr r2, r0, #0x42\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x20c]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nstrb r2, [r0, #8]\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00067388(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x40\ncmp r4, #0x4b\nbge .+0x3c\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x1b4]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #8]\norr r2, r0, #0x40\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x198]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nstrb r2, [r0, #8]\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00067592(void)
{
    __asm volatile("b .+0x58\ncmp r1, #0x46\nbge .+0x22\nadd.w r5, r1, r1, lsl #1\nldr r6, [pc, #0x3e8]\nadd.w r5, r6, r5, lsl #3\nldrb r5, [r5, #0x14]\ncmp r5, r3\nbne .+0xe\nadd.w r5, r1, r1, lsl #2\nldr r6, [pc, #0x3dc]\nadd.w r4, r6, r5, lsl #1\nb .+0x2a\nmovs r4, #0\nb .+0x26\ncmp r1, #0x46\nbeq .+0x20\ncmp r1, #0x4b\nbge .+0x1c\nadd.w r5, r3, r3, lsl #1\nldr r6, [pc, #0x3c8]\nadd.w r6, r6, r5, lsl #4\nadds r6, #8\nsub.w r5, r1, #0x47\nadd.w r5, r5, r5, lsl #2\nadd.w r4, r6, r5, lsl #1\nb .+0x4\nmovs r4, #0\ncbz r4, .+0xa\nldrb r5, [r4, #2]\ncmp r5, #1\nbne .+0x4\nmov r0, r1\n.inst.n 0x1c4d\nuxtb r1, r5\ncmp r0, #0x4b\nbne .+0x6\ncmp r1, #0x4b\nblt .-0x5c\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006775e(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x24\ncmp r4, #0x4b\nbge .+0x20\nmovs r2, #1\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x220]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nstrb r2, [r0, #2]\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000677b4(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x30\ncmp r4, #0x4b\nbge .+0x2c\nbl FUN_000a4902\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x1c8]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nadd.w r5, r0, #8\nldrb r0, [r0, #8]\nand r0, r0, #0xfd\nstrb r0, [r5]\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006780c(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x2a\ncmp r4, #0x4b\nbge .+0x26\nbl FUN_000a4902\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x170]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #8]\nand r5, r0, #2\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\nmov r0, r5\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006786c(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x40\ncmp r4, #0x4b\nbge .+0x3c\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x114]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #8]\norr r2, r0, #4\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0xf8]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nstrb r2, [r0, #8]\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_000678de(void)
{
    __asm volatile("cmp r4, #0x46\nbeq .+0x30\ncmp r4, #0x4b\nbge .+0x2c\nbl FUN_000a4902\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0xa0]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r4, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nadd.w r5, r0, #8\nldrb r0, [r0, #8]\nand r0, r0, #0xfb\nstrb r0, [r5]\nb .+0xa\nmov r1, r4\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00067952(void)
{
    __asm volatile("nop \nmovs r4, #0x47\nb .+0xc\nuxtb r0, r4\nbl FUN_000678b8\n.inst.n 0x1c60\nuxth r4, r0\ncmp r4, #0x4b\nblt .-0xc\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00067ace(void)
{
    __asm volatile("movs r5, #0\nmovs r0, #0\nstrh r0, [r4]\nadd.w r0, r6, r6, lsl #1\nldr r1, [pc, #0x2b0]\nadd.w r0, r1, r0, lsl #3\nldrb r0, [r0, #2]\ncbz r0, .+0x10");
}

__attribute__((naked, noinline)) void FUN_00067bfe(void)
{
    __asm volatile("add.w r5, r0, r0, lsl #1\nldr r6, [pc, #0x188]\nadd.w r5, r6, r5, lsl #3\nldrb r5, [r5, #0x14]\ncmp r5, r3\nbne.n .+0x3e\nadd.w r5, r0, r0, lsl #2\nldr r6, [pc, #0x188]\nadd.w r5, r6, r5, lsl #1\nldrh r5, [r5, #4]\ncmp r5, r2\nble.n .+0x1e\nadd.w r5, r0, r0, lsl #2\nadd.w r5, r6, r5, lsl #1\nldrh r5, [r5, #4]\nsubs r5, r5, r2\nadd.w r6, r0, r0, lsl #2\nldr r7, [pc, #0x16c]\nadd.w r6, r7, r6, lsl #1\nstrh r5, [r6, #4]\nmovs r4, #1\nb.n .+0x14\nmovs r5, #0\nadd.w r6, r0, r0, lsl #2\nldr r7, [pc, #0x158]\nadd.w r6, r7, r6, lsl #1\nstrh r5, [r6, #4]\nb.n .+0x4\nb.n .+0xa\n.inst.n 0x1c45\nuxth r0, r5");
}

__attribute__((naked, noinline)) void FUN_00067de8(void)
{
    __asm volatile("nop \nmovs r4, #0x47\nb.n .+0x1e\nsub.w r0, r4, #0x47\nadd.w r2, r0, r0, lsl #2\nadd.w r0, r6, #8\nadd.w r1, r0, r2, lsl #1\nmov r2, r5\nmov r0, r4\nbl .-0x23e\n.inst.n 0x1c60\nuxth r4, r0\ncmp r4, #0x4b\nblt.n .-0x1e\nldrb r0, [r6]\ncbz r0, .+0xa");
}

__attribute__((naked, noinline)) void FUN_00067e46(void)
{
    __asm volatile("cmp r5, #0x46\nbeq.n .+0x20\ncmp r5, #0x4b\nbge.n .+0x1c\nadd.w r0, r6, r6, lsl #1\nldr r1, [pc, #0x32c]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r5, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r4, r1, r0, lsl #1\nb.n .+0xc\nmov r1, r5\nmovs r0, #0x16\nbl .+0x3e25c\npop {r4, r5, r6, pc}\nldrb r0, [r4, #2]\ncbz r0, .+0xe");
}

__attribute__((naked, noinline)) void FUN_00067ebc(void)
{
    __asm volatile("cmp r5, #0x46\nbeq .+0x24\ncmp r5, #0x4b\nbge .+0x20\nbl FUN_000a4902\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x2b0]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nsub.w r0, r5, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r4, r1, r0, lsl #1\nb .+0xc\nmov r1, r5\nmovs r0, #0x16\nbl FUN_000a60c8\npop {r4, r5, r6, pc}\nmovs r0, #0\nstrb r0, [r4, #2]\nstrh r0, [r4]\nstrh r0, [r4, #6]\nldrb r0, [r4, #8]\nand r0, r0, #0xbf\nstrb r0, [r4, #8]\nldrb r0, [r4, #8]\norr r0, r0, #0x20\nstrb r0, [r4, #8]\nnop \nb .-0x1c");
}

__attribute__((naked, noinline)) void FUN_00067f9c(void)
{
    __asm volatile("ldr r0, [pc, #0x1ec]\nldrh r0, [r0, #2]\ncmp r0, #0x46\nbeq .+0x2a\nldr r0, [pc, #0x1e4]\nldrh r0, [r0, #2]\ncmp r0, #0x4b\nbge .+0x22\nldr r0, [pc, #0x1dc]\nldrb r0, [r0, #0xe]\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x1c8]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nldr r0, [pc, #0x1cc]\nldrh r0, [r0, #2]\nsubs r0, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r6, r1, r0, lsl #1\nb .+0x4\nmovs r6, #0\nldr r0, [pc, #0x1bc]\nldrb r0, [r0, #8]\ncmp r0, #7\nbhs .+0xfc\ntbb [pc, r0]\nldrb r4, [r0, #0x1c]\nbkpt #0xa0\nldc2l p0, c0, [sp], #0x3ec\nmovw r0, #0xffff\nldr r1, [pc, #0x1a4]\nstrh r0, [r1, #0xa]\nldrb r3, [r1, #0xe]\nldrb r0, [r1, #2]\nmov r2, sp\nadds r1, #0xa\nbl FUN_000d1ce4\nldr r0, [pc, #0x194]\nldrh r0, [r0, #0xa]\nsub.w r1, r0, #0xff00\nsubs r1, #0xff\nbeq .+0x22\nmovs r4, #0\nb .+0x16\nldr r0, [pc, #0x184]\nldrh r0, [r0, #0xa]\nldr r1, [pc, #0x184]\nldrh.w r1, [r1, r4, lsl #1]\nadd r0, r1\nldr r1, [pc, #0x178]\nstrh r0, [r1, #0xa]\n.inst.n 0x1c60\nuxtb r4, r0\nldr r0, [pc, #0x170]\nldrb r0, [r0, #0xe]\ncmp r0, r4\nbgt .-0x1a\nldr r0, [pc, #0x168]\nldrh r0, [r0, #2]\ncmp r0, #0x4b\nbeq .+0xaa\nldr r0, [pc, #0x160]\nldrh r0, [r0, #0xc]\n.inst.n 0x1c40\nldr r1, [pc, #0x158]\nstrh r0, [r1, #0xc]\nmov r0, r1\nldrh r0, [r0, #0xa]\nsub.w r1, r0, #0xff00\nsubs r1, #0xff\nbeq .+0x46\nldr r0, [pc, #0x148]\nldrh r2, [r0, #0xa]\nadr r1, .+0x150\nldr r0, [pc, #0x158]\nbl FUN_000ac180\nmovs r4, #0xc\nldr r0, [pc, #0x13c]\nldrh r0, [r0, #2]\nldr r1, [pc, #0x150]\nldr.w r5, [r1, r0, lsl #2]\nb .+0x10\nldrb r2, [r5], #1\nmov r0, r4\n.inst.n 0x1c61\nuxtb r4, r1\nldr r1, [pc, #0x138]\nstrb r2, [r1, r0]\nldrb r0, [r5]\ncbz r0, .+0x6\ncmp r4, #0xfe\nblt .-0x14\nmovs r2, #0xa\nmov r1, r4\n.inst.n 0x1c60\nuxtb r4, r0\nldr r0, [pc, #0x124]\nstrb r2, [r0, r1]\nmovs r0, #0\nldr r1, [pc, #0x120]\nstrb r0, [r1, r4]\nb .+0x3e\nldr r1, [pc, #0x120]\nldr r0, [pc, #0x118]\nbl FUN_000ac180\nmovs r4, #0xc\nldr r0, [pc, #0xfc]\nldrh r0, [r0, #2]\nldr r1, [pc, #0x110]\nldr.w r5, [r1, r0, lsl #2]\nb .+0x10\nldrb r2, [r5], #1\nmov r0, r4\n.inst.n 0x1c61\nuxtb r4, r1\nldr r1, [pc, #0xf8]\nstrb r2, [r1, r0]\nldrb r0, [r5]\ncbz r0, .+0x6\ncmp r4, #0xfe\nblt .-0x14\nmovs r2, #0xa\nmov r0, r4\n.inst.n 0x1c61\nuxtb r4, r1\nldr r1, [pc, #0xe4]\nstrb r2, [r1, r0]\nmovs r0, #0\nstrb r0, [r1, r4]\nldr r0, [pc, #0xdc]\nbl FUN_00039bfa\ncbz r0, .+0x10\nmovs r0, #1\nldr r1, [pc, #0xc0]\nstrb r0, [r1, #8]\nb .+0x8\nb .+0x25a\nmovs r0, #1\nstr r0, [sp, #8]\nb .+0x260\nmovs r2, #0x20\nmovs r1, #0xc\nldr r0, [pc, #0xc0]\nbl FUN_000d4fb4\nldr r0, [pc, #0xa8]\nldrh r0, [r0, #2]\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x98]\nadd.w r0, r1, r0, lsl #3\nldrb r3, [r0, #0x10]\nldr r0, [pc, #0x98]\nldrh r0, [r0, #2]\nadd.w r0, r0, r0, lsl #1\nadd.w r0, r1, r0, lsl #3\nldr r1, [pc, #0xac]\nldr r2, [r0, #0xc]\nldr r0, [pc, #0x9c]\nadds r0, #0xc\nbl FUN_000ac180\nldr r0, [pc, #0x94]\nbl FUN_00039bfa\ncbz r0, .+0x8\nmovs r0, #2\nldr r1, [pc, #0x74]\nstrb r0, [r1, #8]\nb .+0x21e\ncbz r6, .+0x12\nldrb r0, [r6, #2]\ncmp r0, #1\nbne .+0x6\n.inst.n 0xa023\nb .+0x4\n.inst.n 0xa024\nmov r8, r0\nb .+0x6\naddw r8, pc, #0x94\nmovs r2, #0x20\nmovs r1, #0xc\nldr r0, [pc, #0x68]\nbl FUN_000d4fb4\nmov r2, r8\nldr r1, [pc, #0x88]\nldr r0, [pc, #0x60]\nadds r0, #0xc\nbl FUN_000ac180\nldr r0, [pc, #0x58]\nbl FUN_00039bfa\ncbz r0, .+0x8\nmovs r0, #3\nldr r1, [pc, #0x38]\nstrb r0, [r1, #8]\nb .+0x1e2\nldr r0, [pc, #0x34]\nldrh r0, [r0, #0xa]\nsub.w r1, r0, #0xff00\nsubs r1, #0xff\nbeq .+0x76\nldr r1, [pc, #0x28]\nldrh r1, [r1, #0xa]\nadd.w r2, r1, r1, lsl #1\nldr r1, [pc, #0x60]\nadd.w r0, r1, r2, lsl #1\nbl .+0x69bec\ncbz r0, .+0x6\n.inst.n 0xa00e\nb .+0x4\n.inst.n 0xa00f\nmov r8, r0\nb .+0x5c\nmovs r3, #0xb0\nstrb r4, [r6, #5]\nstrh r0, [r1, #0x28]\nlsrs r3, r2, #0x20\nmovs r0, #0xf4\nstrb r4, [r6, #5]\nmovs r4, #0x10\nstrb r4, [r6, #5]\nmovs r1, #0xac\nstrb r6, [r6, #2]\nadd r1, r8\nstrh r4, [r0, r1]\nmovs r5, #0x20\nstrb r5, [r6, #0x14]\nmovs r0, #0x3a\nmovs r0, r0\nsubs r3, #0xec\nmovs r0, #0\ncmp r1, #0xec\nlsrs r3, r2, #0x20\ncmp r3, #0x18\nlsrs r3, r2, #0x20\ncmp r3, #0x25\nlsrs r3, r2, #0x20\nmuls r1, r0, r1\nldr r1, [pc, #0x150]\n.inst.n 0x4556\nmovs r0, r0\nldr r1, [r1, #0x64]\nstr r1, [r4, #0x34]\nldr r4, [r6, #0x14]\nstr r6, [r6, #0x54]\nmovs r0, r0\nmovs r0, r0\nmovs r7, r7\nmovs r0, r0\ncmp r3, #0x3c\nlsrs r3, r2, #0x20\nmovs r3, #0x92\nmovs r0, #0\nb .+0xea\nb .+0x96\nb .+0x2c\naddw r8, pc, #0x34c\nmovs r2, #0x20\nmovs r1, #0xc\nldr r0, [pc, #0x350]\nbl FUN_000d4fb4\nmov r2, r8\nldr r1, [pc, #0x34c]\nldr r0, [pc, #0x344]\nadds r0, #0xc\nbl FUN_000ac180\nldr r0, [pc, #0x33c]\nbl FUN_00039bfa\ncbz r0, .+0x8\nmovs r0, #4\nldr r1, [pc, #0x33c]\nstrb r0, [r1, #8]\nb .+0x138\nmovs r2, #0x20\nmovs r1, #0xc\nldr r0, [pc, #0x328]\nbl FUN_000d4fb4\nldr r0, [pc, #0x32c]\nldrh r0, [r0, #0xa]\nsub.w r1, r0, #0xff00\nsubs r1, #0xff\nbeq .+0x3a\nldr r1, [pc, #0x320]\nldrh r1, [r1, #0xa]\nadd.w r2, r1, r1, lsl #1\nldr r1, [pc, #0x31c]\nadd.w r0, r1, r2, lsl #1\nbl FUN_000d2002\nmov sb, r0\nmovs r0, #0x14\nudiv r1, sb, r0\nmls r0, r0, r1, sb\nadd.w sl, r0, r0, lsl #1\nmovs r0, #0x14\nudiv fp, sb, r0\nmov r3, sl\nmov r2, fp\nldr r1, [pc, #0x2fc]\nldr r0, [pc, #0x2e8]\nadds r0, #0xc\nbl FUN_000ac180\nb .+0xc\nldr r1, [pc, #0x2f4]\nldr r0, [pc, #0x2dc]\nadds r0, #0xc\nbl FUN_000ac180\nldr r0, [pc, #0x2d4]\nbl FUN_00039bfa\ncbz r0, .+0x8\nmovs r0, #5\nldr r1, [pc, #0x2d4]\nstrb r0, [r1, #8]\nb .+0xd0\nmovs r2, #0x20\nmovs r1, #0xc\nldr r0, [pc, #0x2c0]\nbl FUN_000d4fb4\nldr r0, [pc, #0x2c4]\nldrh r0, [r0, #0xa]\nsub.w r1, r0, #0xff00\nsubs r1, #0xff\nbeq .+0x24\nldr r1, [pc, #0x2b8]\nldrh r1, [r1, #0xa]\nadd.w r2, r1, r1, lsl #1\nldr r1, [pc, #0x2b4]\nadd.w r0, r1, r2, lsl #1\nbl FUN_000d230e\nmov sl, r0\nmov r2, sl\nldr r1, [pc, #0x2b0]\nldr r0, [pc, #0x298]\nadds r0, #0xc\nbl FUN_000ac180\nb .+0xc\nldr r1, [pc, #0x2a8]\nldr r0, [pc, #0x28c]\nadds r0, #0xc\nbl FUN_000ac180\nldr r0, [pc, #0x284]\nbl FUN_00039bfa\ncbz r0, .+0x8\nmovs r0, #6\nldr r1, [pc, #0x280]\nstrb r0, [r1, #8]\nb .+0x7e\nldr r0, [pc, #0x27c]\nldrh r0, [r0, #2]\ncmp r0, #0x46\nbge .+0x14\nldr r0, [pc, #0x274]\nldrh r0, [r0, #2]\nadd.w r0, r0, r0, lsl #2\nldr r1, [pc, #0x284]\nadd.w r0, r1, r0, lsl #1\nldrb r7, [r0, #8]\nb .+0x2e\nldr r0, [pc, #0x260]\nldrh r0, [r0, #2]\ncmp r0, #0x4b\nbge .+0x24\nldr r0, [pc, #0x258]\nldrb r0, [r0, #0xe]\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x26c]\nadd.w r1, r1, r0, lsl #4\nadds r1, #8\nldr r0, [pc, #0x248]\nldrh r0, [r0, #2]\nsubs r0, #0x47\nadd.w r0, r0, r0, lsl #2\nadd.w r0, r1, r0, lsl #1\nldrb r7, [r0, #8]\nb .+0x4\nmovs r7, #0xff\nmovs r2, #0x20\nmovs r1, #0xc\nldr r0, [pc, #0x228]\nbl FUN_000d4fb4\nmov r2, r7\nldr r1, [pc, #0x248]\nldr r0, [pc, #0x220]\nadds r0, #0xc\nbl FUN_000ac180\nldr r0, [pc, #0x218]\nbl FUN_00039bfa\ncbz r0, .+0xc\nmovs r0, #0\nldr r1, [pc, #0x214]\nstrb r0, [r1, #8]\nmovs r0, #1\nstr r0, [sp, #8]\nb .+0xe\nmovs r0, #0\nldr r1, [pc, #0x208]\nstrb r0, [r1, #8]\nmovs r0, #1\nstr r0, [sp, #8]\nnop \nnop \nldr r0, [sp, #8]\npop.w {r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_00068500(void)
{
    __asm volatile("bx lr\nb .+0x16\nmovs r0, #4\nldr r3, [pc, #0x30]\nstrb r0, [r3, #9]\nmovs r0, #0x4b\nstrh r0, [r3, #2]\nmovs r0, #0\nstrh r0, [r3, #4]\nstrh r0, [r3, #0xc]\nstrh r0, [r3, #0xa]\nstrb r0, [r3, #0xe]\nmovs r0, #2\nldr r3, [pc, #0x1c]\nstrb r0, [r3]\n.inst.n 0x1ec0\nb .-0x20");
}

__attribute__((naked, noinline)) void FUN_000685b2(void)
{
    __asm volatile(".inst.w 0xf64d23c0\n.inst.n 0x4353\n.inst.n 0x2406\n.inst.w 0xfbb3f3f4\n.inst.w 0xf603435f\n.inst.w 0xf44f747a\n.inst.w 0xfbb3f3f4\n.inst.n 0x4cee\n.inst.w 0xf6400523\n.inst.w 0xfb054303\n.inst.w 0xf60350ac\n.inst.w 0xf44f737a\n.inst.w 0xfbb0f0f3\n.inst.w 0xf44f737a\n.inst.w 0xfbb0f0f3\n.inst.n 0xb900");
}

__attribute__((naked, noinline)) void FUN_00068b12(void)
{
    __asm volatile("strd r7, sb, [sp]\nmov r2, r5\nmov r1, r6\nmov r0, sl\nldr r3, [r6, #4]\nbl FUN_000686fe\nstr r0, [sp, #0x10]\nldr r0, [sp, #0x10]\ncmp r0, #0x98\nbeq .+0xa\nldr r0, [sp, #0x10]\nadd sp, #0x24\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\n.inst.n 0x1c6d\nldr r0, [r6, #4]\ncmp r0, r5\nbls .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nldr r1, [sp, #0xc]\nldr r1, [r1]\ncmp r1, r5\nbls .+0x6\nmovs r1, #1\nb .+0x4\nmovs r1, #0\norrs r0, r1\nbne .-0x3e\nldr r4, [sp, #0x20]\nb .+0x20\nstrb.w r4, [r7, r8]\nadd.w r0, r8, #1\n.inst.n 0x1c63\nmov r2, r7\nmov r1, r6\nstrd fp, r0, [sp]\nstr.w sb, [sp, #8]\nmov r0, sl\nbl FUN_00068ae6\n.inst.n 0x1c64\n.inst.n 0x455c\nble .-0x20\nldr r0, [sp, #0x10]\nb .-0x4e");
}

__attribute__((naked, noinline)) void FUN_00069958(void)
{
    __asm volatile("ldrb r0, [r4, #0x14]\ncmp r0, #6\nbeq .+0x8\nldrb r0, [r4, #0x14]\ncmp r0, #7\nbne .+0x1e\nldrb r0, [r4, #0x14]\ncmp r0, #6\nbne .+0x6\nmovs r0, #4\nb .+0x4\nmovs r0, #0x20\nstrb r0, [r4, #0xf]\nmovs r0, #0\nstrb r0, [r4, #0x14]\nldr r0, [r4, #4]\ncbz r0, .+0x8\nmov r0, r4\nldr r1, [r4, #4]\nblx r1\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006a7e4(void)
{
    __asm volatile("ldrb r0, [r4, #0x12]\nldrb r1, [r5, #0xd]\ncmp r0, r1\nbne .+0x1e\nldrb r0, [r5, #0xa]\ncmp r0, #2\nbne .+0x18\nldrb r0, [r4, #0x19]\nldr r1, [pc, #0x3f8]\nldrb r0, [r1, r0]\nldrb r1, [r5, #0xb]\ncmp r0, r1\nbne .+0xc\nmov r1, r4\nmov r0, r5\nbl FUN_0006a5a0\nmov r6, r0\nb .+0x4\nnop \nnop \nmov r0, r6\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_0006c376(void)
{
    __asm volatile("add.w r0, r5, r5, lsl #2\nadd.w r0, r0, r5, lsl #3\nldr r1, [pc, #0x3f8]\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #9]\nldrb r1, [r4, #0xb]\ncmp r0, r1\nbne .+0x5c\nadd.w r0, r5, r5, lsl #2\nadd.w r0, r0, r5, lsl #3\nldr r1, [pc, #0x3e0]\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #8]\nldrb r1, [r4, #0xd]\ncmp r0, r1\nbne .+0x46\nstrb.w r5, [sp, #0xd]\nmovs r6, #0\nb .+0x3a\nmov r1, r6\nmov r0, r5\nbl FUN_0006ad34\nmovs r7, r0\nbeq .+0x2a\nldrb r0, [r4, #0xd]\nldrb.w r1, [sp, #0xd]\nadd.w r2, r1, r1, lsl #2\nadd.w r1, r2, r1, lsl #3\nldr r2, [pc, #0x3b0]\nadd.w r1, r2, r1, lsl #1\nstrb r0, [r1, #8]\nmov r0, r6\nbl FUN_000a4f7e\nadd r1, sp, #0xc\nmovs r0, #1\nldr r2, [r7]\nblx r2\nbl FUN_000a502a\n.inst.n 0x1c70\nuxtb r6, r0\ncmp r6, #2\nblt .-0x3a\n.inst.n 0x1c68\nuxtb r5, r0");
}

__attribute__((naked, noinline)) void FUN_0006cb7e(void)
{
    __asm volatile("add.w r0, r4, r4, lsl #2\nadd.w r0, r0, r4, lsl #3\nldr r1, [pc, #0x3f8]\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #9]\ncmp r0, r7\nbne .+0x88\nmovs r5, #0\nb .+0x32\nmov r1, r5\nmov r0, r4\nbl FUN_0006ad34\nmovs r6, r0\nbeq .+0x22\nmovs r0, #6\nstrb.w r0, [sp]\nstrb.w r4, [sp, #1]\nmovs r0, #0\nstr r0, [sp, #4]\nmov r0, r5\nbl FUN_000a4f7e\nmov r1, sp\nmovs r0, #1\nldr r2, [r6]\nblx r2\nbl FUN_000a502a\n.inst.n 0x1c68\nuxtb r5, r0\ncmp r5, #2\nblt .-0x32\nmovs r0, #0xfe\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r1, r4, lsl #3\nldr r2, [pc, #0x3a8]\nadd.w r1, r2, r1, lsl #1\nstrb r0, [r1, #8]\nmovs r0, #1\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r1, r4, lsl #3\nadd.w r1, r2, r1, lsl #1\nstrb r0, [r1, #9]\nmovs r0, #0xfe\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r1, r4, lsl #3\nstrb.w r0, [r2, r1, lsl #1]\nmovs r0, #0\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r1, r4, lsl #3\nadd.w r1, r2, r1, lsl #1\nstrb r0, [r1, #0x18]\nadd.w r1, r4, r4, lsl #2\nadd.w r1, r1, r4, lsl #3\nadd.w r1, r2, r1, lsl #1\nstrh r0, [r1, #0x16]\n.inst.n 0x1c60\nuxtb r4, r0");
}

__attribute__((naked, noinline)) void FUN_0006d47c(void)
{
    __asm volatile("add.w r0, r0, r5, lsl #3\nldr r1, [pc, #0x368]\nadd.w r0, r1, r0, lsl #1\nldrb r0, [r0, #8]\nstrb.w r0, [sp, #4]\nmov r0, r7\nstrb.w r0, [sp, #5]\nldr r0, [pc, #0x360]\nstr r0, [sp, #8]\nmov r0, sp\nldr r1, [r4, #8]\nbl .+0x445b0\nstr r0, [r4, #0xc]\nldr r0, [r4, #0xc]\nsub.w r4, r4, #0x24\ncbz r0, .+0x16");
}

__attribute__((naked, noinline)) void FUN_0006d510(void)
{
    __asm volatile("mov r0, r7\npop.w {r4, r5, r6, r7, r8, pc}\nmov r1, r0\nmovs r0, #0xff\ncmp r1, #3\nbge .+0x26\nadd.w r2, r1, r1, lsl #2\nadd.w r2, r2, r1, lsl #3\nldr r3, [pc, #0x2c4]\nadd.w r2, r3, r2, lsl #1\nldrb r2, [r2, #8]\ncmp r2, #0xfe\nbeq .+0x12\nadd.w r2, r1, r1, lsl #2\nadd.w r2, r2, r1, lsl #3\nadd.w r2, r3, r2, lsl #1\nldrb r2, [r2, #0xe]\nlsrs r0, r2, #3\nbx lr");
}

__attribute__((naked, noinline)) void FUN_0006d680(void)
{
    __asm volatile("add sp, #0x10\npop {r4, r5, r6, pc}\nmov r1, sp\nmov r0, r5\nbl FUN_0006cc24\nb .-0xc");
}

__attribute__((naked, noinline)) void FUN_0006dca0(void)
{
    __asm volatile("cmp r6, #1\nbne .+0xa\nldrh r7, [r4]\nadds r7, r7, r5\nbne .+0x4\nmovs r0, #1\npop {r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0006dcd8(void)
{
    __asm volatile("cmp r6, #1\nbne .+0xa\nldrh r7, [r4]\nadds r7, r7, r5\nbne .+0x4\nmovs r0, #1\npop {r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0006dd02(void)
{
    __asm volatile("pop {r4, r5, r6, pc}\nldr r6, [r4]\nasr.w r0, r6, r3\nsubs r0, r1, r0\nmla r0, r0, r2, r6\nstr r0, [r4]\nldr r0, [r4]\nasrs r0, r3\nb .-0x14");
}

__attribute__((naked, noinline)) void FUN_0006ddc2(void)
{
    __asm volatile("mov r0, r6\nbl .+0x43ac0\nmov r5, r0\ncbz r5, .+0xe");
}

__attribute__((naked, noinline)) void FUN_0006e490(void)
{
    __asm volatile("movs r0, #0\nldr r1, [r4]\nldr r1, [r1, #8]\nldr r1, [r1, #4]\nstrb r0, [r1]\nmovs r0, #0xff\nldr r1, [r4]\nldr r1, [r1, #8]\nldr r1, [r1, #4]\nstrb r0, [r1, #1]\nmovs r0, #2\nadd.w r0, r0, r5, lsl #2\nuxth r0, r0\nldr r1, [r4]\nstr r0, [r1]\nmov r2, r7\nldr r1, [pc, #0x130]\nmov r0, r4\nbl FUN_0006e2ae\nb .+0x2e\nbl FUN_000d23ae\nmov r5, r0\nldr r0, [r4]\nldr r0, [r0]\nmovs r1, #2\nadd.w r1, r1, r5, lsl #2\nuxth r1, r1\ncmp r0, r1\nbne .+0xe\nmov r2, r7\nldr r1, [pc, #0x10c]\nmov r0, r4\nbl FUN_0006e2ae\nb .+0x8\nmovs r0, #0x10\nldr r1, [r4]\nstrb r0, [r1, #0xf]\nb .+0x4\nnop \nnop \npop.w {r2, r3, r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0006e5fc(void)
{
    __asm volatile("movs r0, #0x10\nldr r1, [r4]\nstrb r0, [r1, #0xf]\nb.n .+0x4\nnop ");
}

__attribute__((naked, noinline)) void FUN_0006ef08(void)
{
    __asm volatile("rsb r0, r4, r4, lsl #3\nadd.w r0, r0, r0, lsl #2\nldr r1, [pc, #0x1cc]\nadd r0, r1\nldrb.w r0, [r0, #0x21]\ncbz r0, .+0x32");
}

__attribute__((naked, noinline)) void FUN_0006ef5a(void)
{
    __asm volatile("rsb r0, r4, r4, lsl #3\nadd.w r0, r0, r0, lsl #2\nldr r1, [pc, #0x17c]\nadd r0, r1\nldrb.w r0, [r0, #0x21]\ncbnz r0, .+0x50");
}

__attribute__((naked, noinline)) void FUN_0006f04c(void)
{
    __asm volatile("movs r0, #0\nbl .+0x43d1c\npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0006f2e2(void)
{
    __asm volatile("rsb r0, r4, r4, lsl #3\nadd.w r0, r0, r0, lsl #2\nldr r1, [pc, #0x234]\nadd r0, r1\nldrb.w r0, [r0, #0x21]\ncbz r0, .+0x46");
}

__attribute__((naked, noinline)) void FUN_0006fc08(void)
{
    __asm volatile(".inst.n 0x6820\n.inst.n 0x0781\n.inst.n 0xd501\n.inst.n 0x232b\n.inst.n 0xe002\n.inst.n 0x2120\n.inst.w 0xea0103c0\n.inst.w 0xf88d3020\n.inst.n 0xb2d8\n.inst.n 0xb100");
}

__attribute__((naked, noinline)) void FUN_0006ffa4(void)
{
    __asm volatile("adr r0, .+0x10\nbl FUN_0011063c\nmovs r0, #1\npop {r4, pc}\n.inst.n 0xa109\nb .-0xc");
}

__attribute__((naked, noinline)) void FUN_000702cc(void)
{
    __asm volatile("pop.w {r0, r3, r7, r8}\npop.w {fp, lr}\nadds r6, r6, r6\nadcs r2, r2\nadc.w r1, r1, r1\nsub.w r3, r3, #1\nbx lr");
}

__attribute__((naked, noinline)) void FUN_000704bc(void)
{
    __asm volatile("adds r6, r6, r6\nadcs r2, r2\nadc.w r1, r1, r1\nsub.w r3, r3, #1\npop.w {r0, r8, fp, pc}\nlsr.w r5, r4, #0x10\nlsr.w r7, r1, #0x10\nbic.w r6, r4, r5, lsl #16");
}

__attribute__((naked, noinline)) void FUN_00070760(void)
{
    __asm volatile("add sp, #0x14\n.inst.w 0xeeb00a48\n.inst.w 0xeef00a68\n.inst.w 0xecbd8b04\npop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_000707ae(void)
{
    __asm volatile("nop \nnop \norr.w r5, r2, r4, lsl #4\nlsls r3, r0, #0x1e\nlsrs r3, r3, #0x1b\nlsls r5, r3\ncmp r0, #0x10\nbge .+0xe\n.inst.n 0x1f03\nasrs r3, r3, #2\nldr r6, [pc, #0x1c8]\nadd.w r1, r6, r3, lsl #2\nb .+0xe\nsub.w r3, r0, #0x10\nasrs r3, r3, #2\nldr r6, [pc, #0x1c0]\nadd.w r1, r6, r3, lsl #2\nldr r3, [r1]\nlsls r6, r0, #0x1e\nlsrs r7, r6, #0x1b\nmovs r6, #0xff\nlsls r6, r7\nbics r3, r6");
}

__attribute__((naked, noinline)) void FUN_000708fc(void)
{
    __asm volatile("pop {r4, r5, pc}\nsubs r0, #0x10\nasrs r3, r0, #0x1f\nadd.w r3, r0, r3, lsr #27\nasrs r3, r3, #5\nmov.w r4, #-0x1fff2000\nadd.w r3, r4, r3, lsl #2\nldr.w r3, [r3, #0x100]\nmov r2, r0\nasrs r4, r0, #0x1f\nadd.w r4, r0, r4, lsr #27\nasrs r4, r4, #5\nsub.w r5, r0, r4, lsl #5\nmovs r4, #1\nlsls r4, r5\norrs r3, r4\nmov r1, r0\nasrs r4, r0, #0x1f\nadd.w r4, r0, r4, lsr #27\nasrs r4, r4, #5\nmov.w r5, #-0x1fff2000\nadd.w r4, r5, r4, lsl #2\nstr.w r3, [r4, #0x100]\nnop \nb .-0x44");
}

__attribute__((naked, noinline)) void FUN_00070948(void)
{
    __asm volatile("pop {r4, r5, pc}\nsubs r0, #0x10\nasrs r3, r0, #0x1f\nadd.w r3, r0, r3, lsr #27\nasrs r3, r3, #5\nmov.w r4, #-0x1fff2000\nadd.w r3, r4, r3, lsl #2\nldr.w r3, [r3, #0x180]\nmov r2, r0\nasrs r4, r0, #0x1f\nadd.w r4, r0, r4, lsr #27\nasrs r4, r4, #5\nsub.w r5, r0, r4, lsl #5\nmovs r4, #1\nlsls r4, r5\norrs r3, r4\nmov r1, r0\nasrs r4, r0, #0x1f\nadd.w r4, r0, r4, lsr #27\nasrs r4, r4, #5\nmov.w r5, #-0x1fff2000\nadd.w r4, r5, r4, lsl #2\nstr.w r3, [r4, #0x180]\nnop \nb .-0x44");
}

__attribute__((naked, noinline)) void FUN_00070a9c(void)
{
    __asm volatile("ldrb r0, [r5, r4]\ncmp r0, #0x28\nbne .+0x10\nmov.w sl, #1\nmovs r0, #0\nstr r0, [sp]\nstr r0, [sp, #4]\nstr r0, [sp, #8]\nb .+0x5e\nldrb r0, [r5, r4]\ncmp r0, #0x29\nbne .+0x32\ncmp.w sl, #0\nbeq .+0x2c\nmov.w sl, #0\nmov.w sb, #0\nmov r0, sp\nbl FUN_000dbb80\nmov r7, r0\ncmp r7, #0\nble .+0x16\ncmp r6, #0\nble .+0x10\ncmp r6, r7\nbge .+0x6\nmov r0, r6\nb .+0x4\nmov r0, r7\nmov r6, r0\nb .+0x4\nmov r6, r7\nb .+0x28\ncmp.w sl, #0\nbeq .+0x22\ncmp.w sb, #0xa\nblo .+0x10\nmov.w sl, #0\nmovs r0, #0\nstr r0, [sp]\nstr r0, [sp, #4]\nstr r0, [sp, #8]\nb .+0xe\nldrb r2, [r5, r4]\nmov r0, sb\nadd.w sb, sb, #1\nstrb.w r2, [sp, r0]\n.inst.n 0x1c64");
}

__attribute__((naked, noinline)) void FUN_00071006(void)
{
    __asm volatile("movs r1, #0\nmovw r0, #0xaf8\nldr r2, [r0, r4]\nadd.w r0, r4, #0xb00\nstrb r1, [r0, r2]\nmovw r0, #0xaf8\nldr r0, [r0, r4]\nmovw r1, #0xffff\ncmp r0, r1\nblo.n .+0x28\nadr r1, .+0x130\nmov r0, r4\nbl .-0x56622\nmov r0, r4\nbl .-0x86\nmovs r0, #1\nldr r1, [pc, #0x134]\nstrb r0, [r4, r1]\nbl .-0xbe\nmov r8, r0\nldr r0, [r0]\nmov r1, r4\nldr r2, [r0, #4]\nmov r0, r8\nblx r2\nb.n .+0x64\nldr r0, [pc, #0x120]\nldr r1, [r0]\nadd.w r0, r4, #0xb00\nbl .-0x9fc\ncbz r0, .+0x56");
}

__attribute__((naked, noinline)) void FUN_000710e6(void)
{
    __asm volatile("ldr r0, [r4]\nmov.w r2, #0x400\nmov r1, sp\nldr r3, [r0, #0x2c]\nmov r0, r4\nblx r3");
}

__attribute__((naked, noinline)) void FUN_0007124e(void)
{
    __asm volatile("ldrb.w r0, [r4, #0x30]\ntst.w r0, #0x20\nbeq.n .+0x2c\nldr r1, [sp, #0x20]\nldr r0, [r4, #0x3c]\ncmp r1, r0\nbeq.n .+0x6\nmovs r0, #1\nb.n .+0x4\nmovs r0, #0\nstr r0, [sp, #8]\nldrb.w r0, [r4, #0x32]\ntst.w r0, #4\nbeq.n .+0xc\nldrh r0, [r4, #0x36]\ncmp r0, r5\nbne.n .+0x6\nldr r0, [sp, #8]\ncbz r0, .+0x6\nmovs r0, #0xde\nstr r0, [sp, #0x10]\nb.n .+0x90\nldr r0, [sp, #0xc]\ncmp r0, #2\nbne.n .+0xa\nldr r0, [sp, #0x20]\ncbnz r0, .+0x6\nldr r1, [r4, #0x3c]\nstr r1, [sp, #0x20]\ncbz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00071394(void)
{
    __asm volatile("ldrb.w r0, [r4, #0x26]\ntst.w r0, #0x20\nbeq.n .+0x1c\n.inst.n 0xa3e6\nmov.w r2, #0x214\nadr r1, .+0x3b4\nldr r0, [pc, #0x3d4]\nbl .+0x3add8\nldr r1, [pc, #0x3cc]\n.inst.n 0xa0de\nbl .+0x30c42\nnop \nb.n .+0x0\norr r5, r5, #4\nmovs r0, #0\nstrb.w r0, [r4, #0x27]\ncbz r4, .+0x60");
}

__attribute__((naked, noinline)) void FUN_00071b86(void)
{
    __asm volatile("movs r2, #0\nstrb.w r2, [r0, #0x21]\nnop \nnop \nnop \nnop \nnop \nmsr basepri, r1\nisb sy\nnop \nnop \nnop \nnop \nnop \npop {r4, r5, pc}");
}

__attribute__((naked, noinline)) void FUN_00071c42(void)
{
    __asm volatile("movs r0, #0\nnop \nnop \nnop \nnop \nnop \nmsr basepri, r3\nisb sy\nnop \nnop \nnop \nnop \nnop \npop {r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_00071c84(void)
{
    __asm volatile("ldrsh.w r4, [r1, #8]\n.inst.n 0x1d03\nb.n .+0x4\nmov r3, r2\nldr r2, [r3]\ncbz r2, .+0xa");
}

__attribute__((naked, noinline)) void FUN_00072204(void)
{
    __asm volatile("add.w r0, r4, #0x54\nbl .+0x3c9b4\nldr r0, [r4, #0x30]\ncbz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00072d06(void)
{
    __asm volatile("sub.w r2, r3, ip\nmov r3, r6\nldr r1, [r4, #0x38]\nldr.w r0, [r4, #0x188]\nbl FUN_00054e20\nmov r5, r0\nmovs r1, #1\nadd.w r0, r4, #0x2c\nbl FUN_000a979e\ncmp r5, #0\nble .+0xc\nldr.w r0, [r4, #0x1a0]\nadd r0, r5\nstr.w r0, [r4, #0x1a0]\n.inst.n 0x1c68\nbne .+0x1a\nldr.w r0, [r4, #0x188]\nbl FUN_000709bc\nmov r7, r0\ncmp r7, #0xeb\nbne .+0x6\nmovs r7, #0xcd\nb .+0xc\nmovs r0, #0\nstr r0, [r4, #0x38]\nb .+0x6\nmovs r0, #0\nstr r0, [r4, #0x38]\nmov r0, r7\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_00073584(void)
{
    __asm volatile("cmp r7, #0x80\nbne.n .+0x18\nldr.w r0, [r4, #0x188]\nbl .-0x2f0e2\nmov r6, r0\ncmp r6, r5\nbhs.n .+0xa\nmov.w r8, #0xeb\nmovs r0, #0\nstr r0, [r4, #0x3c]\ncmp.w r8, #0\nbne.n .+0x3a\nadd.w r1, r4, #0x40\nmov r0, r5\nbl .-0x2f04e\nstr r0, [r4, #0x38]\nldr r0, [r4, #0x38]\ncbz r0, .+0x22");
}

__attribute__((naked, noinline)) void FUN_00073934(void)
{
    __asm volatile("mov.w r8, #0x80\nmovs r0, #0\nstr r0, [sp, #0x20]\nldr r0, [r5, #0x10]\nldr r6, [r0]\nldr.w fp, [r6, #0x74]\nmovs r0, #0\nstr r0, [sp, #0x14]\nstr.w r0, [r5, #0x1a0]\nnop \nldr r4, [r5, #0x50]\nldr r0, [r6, #0x30]\ncbz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00073ab2(void)
{
    __asm volatile("ldrb.w r0, [r4, #0x24]\ncmp r0, #1\nbne.n .+0x6a\nmovs r0, #0\nstrb.w r0, [r4, #0x24]\nldrh r3, [r4, #0x18]\nldr r0, [r4, #0x14]\nadds r2, r0, r3\nmov r3, fp\nmovs r0, #0\nldr r1, [r4, #4]\nbl .-0x2038c\nstrh r0, [r4, #8]\nldrh r0, [r4, #8]\nuxth.w r1, fp\ncmp r0, r1\nbge.n .+0x6\nmovs r0, #1\nstrb r0, [r4, #0xa]\nmovs r0, #0\nstrh r0, [r4, #0x1a]\nldrh r0, [r4, #0x18]\nldrh r1, [r4, #8]\nadd r0, r1\nstrh r0, [r4, #0x1c]\nldrh r0, [r4, #0x1c]\nldr r1, [r6, #0x30]\nldrh r1, [r1, #8]\nsubs r0, r0, r1\nstrh r0, [r4, #0x1e]\nmovs r0, #0\nldrh r2, [r4, #0x1c]\nldr r1, [r4, #0x14]\nstrb r0, [r1, r2]\nstrh r0, [r4, #0x18]\nadd.w r0, r4, #0x1e\nadd.w r1, r4, #0xc\n.inst.n 0x1d02\n.inst.n 0x1c83\nstrd r3, r2, [sp]\nstrd r1, r0, [sp, #8]\nldrh r3, [r4, #0x1c]\nldrh r2, [r4, #0x1a]\nmov r0, r6\nldr r1, [r4, #0x14]\nbl .-0x30a\nstr r0, [sp, #0x20]\nb.n .+0xaa\nldrb r0, [r4, #0x11]\ncbnz r0, .+0x2c");
}

__attribute__((naked, noinline)) void FUN_00073d64(void)
{
    __asm volatile("mov r6, r5\nmov r5, r6\nldr.w sl, [r6, #0xc]\nldr r0, [r6, #8]\ncmp r0, #6\nbhs.n .+0x24\ntbb [pc, r0]\nlsls r7, r1, #0xc\nlsrs r6, r0, #0xc\nlsrs r4, r0, #0x10\nnop \nstr r4, [sp, #4]\nb.n .+0x16\ncbnz r7, .+0x6\nldr r5, [r5, #4]\nb.n .+0x4a\nstr r7, [sp, #4]\nb.n .+0xc\nnop \nstr.w fp, [sp, #4]\nb.n .+0x4\nnop \nnop \nb.n .+0x1e\nldr r0, [sp, #4]\nldrb r1, [r0], #1\nstr r0, [sp, #4]\nldrb r2, [sl], #1\ncmp r1, r2\nbne.n .+0x8\nmovs r0, #1\nstr r0, [sp]\nb.n .+0x8\nmovs r0, #0\nstr r0, [sp]\nb.n .+0xa\nldrb.w r0, [sl]\ncmp r0, #0\nbne.n .-0x22\nnop \nldr r0, [sp]\ncmp r0, #1\nbne.n .+0x8\nldr r0, [r6, #8]\nstr r0, [sp, #8]\nb.n .+0x12\nldr r5, [r5, #4]\nnop \nadd.w sb, sb, #1");
}

__attribute__((naked, noinline)) void FUN_0007425c(void)
{
    __asm volatile(".inst.n 0x454d\nbhi .+0x6\nmovs r0, #0\nstrb r0, [r6, r5]\nmov r0, fp\npop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_000748ec(void)
{
    __asm volatile("ldr r0, [pc, #0x348]\nstr r0, [sp, #0x10]\nmovs r7, #0\nb.n .+0x16\nldr r0, [sp, #0x10]\nldrb r0, [r0, r7]\nldrb.w r1, [sb, r7]\norr r1, r1, #0x20\ncmp r0, r1\nbeq.n .+0x4\nb.n .+0x38a\n.inst.n 0x1c7f\nldr r0, [sp, #0x10]\nldrb r0, [r0, r7]\ncmp r0, #0\nbne.n .-0x1a\nldrb.w r0, [sb, r7]\ncmp r0, #0x20\nbeq.n .+0xc\nldrb.w r0, [sb, r7]\ncmp r0, #9\nbeq.n .+0x4\nb.n .+0x36e\nnop \n.inst.n 0x1c78\nmov r7, r0\nldrb.w r0, [sb, r0]\nstr r0, [sp, #0xc]\nldr r0, [sp, #0xc]\ncmp r0, #0x20\nbeq.n .-0xe\nldr r0, [sp, #0xc]\ncmp r0, #9\nbeq.n .-0x14\nldr r0, [r5, #0x18]\nbl .+0x37870\nadd.w r1, sb, r7\nstr r0, [sp, #4]\nldr r0, [r5, #0x18]\nldr r2, [sp, #4]\nbl .+0x81186\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00075298(void)
{
    __asm volatile("ldr r1, [r5, #0x2c]\nldr r0, [r4, #0x70]\nbl .+0x4c7fc\ncbz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0007545a(void)
{
    __asm volatile("nop \nstr r5, [r6]\ncmp r4, #2\nbge .+0x4\nmovs r4, #3\nmov r0, r4\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_0007572c(void)
{
    __asm volatile("nop \nstrb.w ip, [r4, #0x1bd]\nldr.w sb, [r4, #0x6c]\nsub.w sb, r2, sb\nstr.w sb, [r4, #0x174]\nsub.w sb, r7, r1\nstr.w sb, [r6]\nstr r1, [r5]\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_00075cfa(void)
{
    __asm volatile(".inst.n 0x4639\n.inst.n 0xe02f\n.inst.w 0xf8548031\n.inst.w 0xf1b80f00\n.inst.n 0xd126\n.inst.w 0xf8443031\n.inst.w 0xf8b25044\n.inst.w 0xeb0408c1\n.inst.w 0xf8a85004\n.inst.w 0xeb0408c1\n.inst.w 0xf8c38034\n.inst.w 0xea414805\n.inst.w 0xf8c38078\n.inst.w 0xf89381bc\n.inst.w 0xf0480802\n.inst.w 0xf88381bc\n.inst.n 0x2000\n.inst.w 0xf8b2807e\n.inst.w 0xf1080801\n.inst.w 0xf8a2807e\n.inst.w 0xf8b2807e\n.inst.w 0xf8b29078\n.inst.n 0x45c8\n.inst.n 0xdb02\n.inst.n 0x4680\n.inst.w 0xf8a2807e\n.inst.n 0xe005\n.inst.w 0xf1010801\n.inst.w 0xfa1ff188\n.inst.n 0x4561\n.inst.n 0xdbcd\n.inst.n 0xbf00\n.inst.n 0xb900");
}

__attribute__((naked, noinline)) void FUN_000768c8(void)
{
    __asm volatile("mov r0, r8\nbl .-0x42ac\nmov r6, r0\ncbnz r6, .+0x8");
}

__attribute__((naked, noinline)) void FUN_000769c6(void)
{
    __asm volatile("add r0, sp, #8\nmovs r3, #0\n.inst.n 0x1e5a\n.inst.n 0xa19b\nstrd r4, r0, [sp]\nmov r0, r8\nbl .-0x33f2\nldr r0, [sp, #8]\ncbnz r0, .+0x18");
}

__attribute__((naked, noinline)) void FUN_00076ace(void)
{
    __asm volatile("mov r1, r5\nldr r0, [r4, #0x4c]\nbl .+0x4afea\nmov r0, r4\nldr r1, [r4, #0x4c]\nbl .-0x2cf4\nmov r7, r0\ncbnz r7, .+0x34");
}

__attribute__((naked, noinline)) void FUN_00076dc2(void)
{
    __asm volatile("ldr r2, [pc, #0x2bc]\nldr.w r1, [r2, sl, lsl #2]\nldr r0, [r4, #0x6c]\nbl .+0x3531e\nldr r1, [pc, #0x2b4]\nldr r0, [r4, #0x6c]\nbl .+0x4acea\nldr.w r0, [r7, r5, lsl #2]\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00077372(void)
{
    __asm volatile("movw r0, #0x307\nmuls r0, r4, r0\nldr r1, [pc, #0x1d8]\nldr.w r0, [r1, r0, lsl #2]\ncmp r0, #0\nbne.n .+0xae\nmovs r1, #1\nmovw r0, #0x307\nmuls r0, r4, r0\nldr r2, [pc, #0x1c8]\nstr.w r1, [r2, r0, lsl #2]\nmovw r0, #0x307\nmuls r0, r4, r0\nmov r1, r2\nadd.w r0, r1, r0, lsl #2\nstr r5, [r0, #4]\nmovs r1, #0\nmovw r0, #0x307\nmuls r0, r4, r0\nadd.w r0, r2, r0, lsl #2\nstr r1, [r0, #0x10]\nmovw r0, #0x307\nmuls r0, r4, r0\nadd.w r0, r2, r0, lsl #2\nstr r1, [r0, #0xc]\nmovw r0, #0x307\nmuls r0, r4, r0\nadd.w r0, r2, r0, lsl #2\nstr r1, [r0, #8]\nmovw r0, #0x307\nmuls r0, r4, r0\nadd.w r0, r2, r0, lsl #2\nstr r1, [r0, #0x14]\nmovs r0, #0\nb.n .+0x1a\nmovs r2, #0\nmovw r1, #0x307\nmuls r1, r4, r1\nldr r3, [pc, #0x174]\nadd.w r1, r3, r1, lsl #2\nadds r1, #0x18\nadd.w r1, r1, r0, lsl #8\nstrb r2, [r1]\n.inst.n 0x1c40\ncmp r0, #6\nblt.n .-0x1a\nmovs r0, #0\nb.n .+0x1c\nmovs r2, #0\nmovw r1, #0x307\nmuls r1, r4, r1\nldr r3, [pc, #0x154]\nadd.w r1, r3, r1, lsl #2\nadd.w r1, r1, #0x618\nadd.w r1, r1, r0, lsl #8\nstrb r2, [r1]\n.inst.n 0x1c40\ncmp r0, #6\nblt.n .-0x1c\nmovs r1, #0\nmovw r0, #0x307\nmuls r0, r4, r0\nldr r2, [pc, #0x138]\nadd.w r0, r2, r0, lsl #2\nstr.w r1, [r0, #0xc18]\nldr r0, [pc, #0x134]\nbl .+0x35294\nmovs r0, #0\nb.n .-0xcc\n.inst.n 0x1c64");
}

__attribute__((naked, noinline)) void FUN_000774d4(void)
{
    __asm volatile("nop \nmovs r0, #0\nldr r1, [sp]\nstrb r0, [r5, r1]\ncbz r4, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000775c8(void)
{
    __asm volatile("ldr r0, [pc, #0x394]\nldr r2, [sp, #4]\nadd.w r0, r0, r2, lsl #4\nldr r1, [r0, #4]\nldr r0, [sp]\nbl .+0xc0e6\nmov r4, r0\ncbnz r4, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00077820(void)
{
    __asm volatile("movs r0, #0\nldr r1, [pc, #0x13c]\nldr r2, [sp, #4]\nadd.w r1, r1, r2, lsl #4\nstr r0, [r1, #8]\nldr r0, [pc, #0x130]\nldr r2, [sp, #4]\nadd.w r0, r0, r2, lsl #4\nldr r1, [r0, #4]\nldr r0, [sp]\nbl .+0xaf9c\nb.n .-0x30");
}

__attribute__((naked, noinline)) void FUN_00077964(void)
{
    __asm volatile("bl .+0x2fe44\nadd r1, sp, #8\nldr r0, [sp]\nbl .-0x4ee\nldr r0, [pc, #0x3f8]\nldr r2, [sp, #8]\nadd.w r0, r0, r2, lsl #4\nmov r3, r5\nldr r1, [r0, #4]\nldr r2, [sp, #0x10]\nldr r0, [sp, #4]\nbl .+0xb81e\nmov r4, r0\nb.n .+0x4\nmovs r4, #0\nb.n .+0xa\nmovs r4, #1\nldr r0, [sp, #4]\nstr r4, [r0, #0x14]\nnop \nnop \nldr r0, [sp, #4]\nbl .-0x796\nmov r0, r4\nb.n .-0x80");
}

__attribute__((naked, noinline)) void FUN_00077cc6(void)
{
    __asm volatile("mov r2, sp\nadd r1, sp, #0x338\nldr r0, [sp, #0x334]\nbl .-0x13f86\nmov r5, r0\ncbnz r5, .+0x4c");
}

__attribute__((naked, noinline)) void FUN_00077dc0(void)
{
    __asm volatile("mov.w r2, #0x204\nadd.w r1, r4, #0x10c\nadd r0, sp, #0x11c\nbl .+0x52c2a\nmovs r2, #0x18\nadd.w r1, r4, #0x310\nadd r0, sp, #0x320\nbl .+0x52c1e\nadd r1, sp, #4\nldr r0, [sp, #0x338]\nbl .-0x141e0\nmov r5, r0\ncbnz r5, .+0x46");
}

__attribute__((naked, noinline)) void FUN_000782b0(void)
{
    __asm volatile("ldr r1, [r5, #4]\nldr r0, [sp]\nbl .+0xceae\nmov r4, r0\nb.n .+0x16\nldr r1, [r5, #4]\nldr r0, [sp]\nbl .+0x2c32\nmov r4, r0\nb.n .+0xa\nmovs r4, #1\nldr r0, [sp]\nstr r4, [r0, #0x14]\nnop \nnop \nldr r0, [sp]\nbl .-0x10d2\nmov r0, r4\nb.n .-0x44");
}

__attribute__((naked, noinline)) void FUN_000787b8(void)
{
    __asm volatile("movs r4, #1\nldr r0, [sp]\nstr r4, [r0, #0x14]\nnop \nnop \nldr r0, [sp]\nbl .-0x15c2\nmov r0, r4\nb.n .-0x4c");
}

__attribute__((naked, noinline)) void FUN_000788ea(void)
{
    __asm volatile("movs r4, #0x24\nldr r0, [sp]\nstr r4, [r0, #0x14]\nnop \nnop \nldr r0, [sp]\nbl .-0x16f4\nmov r0, r4\nb.n .-0x2a");
}

__attribute__((naked, noinline)) void FUN_00078a42(void)
{
    __asm volatile("ldr r0, [r5, #0x14]\nldrh.w r6, [r0, r4, lsl #1]\nldr r0, [r5, #0x14]\nadd.w r1, r0, r4, lsl #1\nmovw r2, #0xfff2\nmov r0, r5\nbl .+0x4743a\nmov r4, r6\nb.n .-0x22");
}

__attribute__((naked, noinline)) void FUN_00078ac4(void)
{
    __asm volatile("ldr r0, [r5, #0x18]\nldrh.w r6, [r0, r4, lsl #1]\nldr r0, [r5, #0x14]\nadd.w r1, r0, r4, lsl #1\nmov r2, r6\nmov r0, r5\nbl .+0x473ba\nmov r4, r6\nb.n .-0x20");
}

__attribute__((naked, noinline)) void FUN_00078b00(void)
{
    __asm volatile("ldr r0, [r5, #0x18]\nldrh.w r6, [r0, r4, lsl #1]\nldr r0, [r5, #0x14]\nadd.w r1, r0, r4, lsl #1\nmov r2, r6\nmov r0, r5\nbl .+0x4737e\nmovw r0, #0xffff\nldr r1, [r5, #0x18]\nstrh.w r0, [r1, r4, lsl #1]\nmov r4, r6\nb.n .-0x2a");
}

__attribute__((naked, noinline)) void FUN_00078b34(void)
{
    __asm volatile("ldr r0, [r5, #0x18]\nldrh.w r6, [r0, r4, lsl #1]\nldr r0, [r5, #0x14]\nadd.w r1, r0, r4, lsl #1\nmovw r2, #0xfff2\nmov r0, r5\nbl .+0x47348\nmovw r0, #0xffff\nldr r1, [r5, #0x18]\nstrh.w r0, [r1, r4, lsl #1]\nmov r4, r6\nb.n .-0x2c");
}

__attribute__((naked, noinline)) void FUN_00078b66(void)
{
    __asm volatile("ldr r3, [r0, #0x18]\nldrh.w r2, [r3, r1, lsl #1]\nmovw r3, #0xffff\nldr r4, [r0, #0x18]\nstrh.w r3, [r4, r1, lsl #1]\nmov r1, r2\nb.n .-0x1c");
}

__attribute__((naked, noinline)) void FUN_00078d06(void)
{
    __asm volatile("ldrb r0, [r5]\ntst.w r0, #0x20\nbeq .+0x6\nmovs r6, #2\nb .+0x4\nmovs r6, #0\nldrb r0, [r5]\nbic r0, r0, #0x34");
}

__attribute__((naked, noinline)) void FUN_00078db0(void)
{
    __asm volatile(".inst.w 0xe8bd8ffe\n.inst.n 0x9602\n.inst.n 0x9e02\n.inst.w 0xf1a6000d\n.inst.n 0x9002\n.inst.n 0x2700\n.inst.n 0xe018\n.inst.w 0xf8db0024\n.inst.w 0xeb001447\n.inst.n 0x7820\n.inst.w 0xf0100f01\n.inst.n 0xd000\n.inst.n 0xe00e\n.inst.n 0x7820\n.inst.w 0xf0100f04\n.inst.n 0xd102\n.inst.n 0x9802\n.inst.n 0x380d\n.inst.n 0x9002\n.inst.n 0x7820\n.inst.w 0xf0100f08\n.inst.n 0xd102\n.inst.n 0x9802\n.inst.n 0x380d\n.inst.n 0x9002\n.inst.n 0xbf00\n.inst.n 0x1c7f\n.inst.n 0x9802\n.inst.n 0x2800\n.inst.n 0xdd0a\n.inst.w 0xf8db0020\n.inst.n 0xe005\n.inst.n 0x8210\n.inst.n 0x7173\n.inst.n 0xaf8e\n.inst.n 0x0812\n.inst.w 0xfd9c70b5\n.inst.n 0x42b8\n.inst.n 0xd8d8\n.inst.n 0x9802\n.inst.n 0x2800\n.inst.n 0xdd01\n.inst.n 0x2001\n.inst.n 0xe7ca\n.inst.n 0x4629\n.inst.n 0x4658\n.inst.w 0xf7ffff68\n.inst.n 0x4629\n.inst.n 0x4658\n.inst.w 0xf047fabd\n.inst.w 0xf04f0900\n.inst.n 0xe00b\n.inst.w 0xf8181b01\n.inst.n 0x1c68\n.inst.w 0xf8001009\n.inst.n 0xb106\n.inst.n 0x1e76\n.inst.n 0xb909\n.inst.n 0x2000\n.inst.n 0xe7b5\n.inst.w 0xf1090901\n.inst.w 0xf1b90f0d\n.inst.n 0xd3f0\n.inst.n 0xb90e");
}

__attribute__((naked, noinline)) void FUN_00079122(void)
{
    __asm volatile("movs r0, #1\nstr r0, [r4, #0x14]\npop.w {r4, r5, r6, r7, r8, pc}\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x24c]\nadd.w r0, r1, r0, lsl #3\nldr r6, [r0, #0x10]\ncbz r6, .+0x16");
}

__attribute__((naked, noinline)) void FUN_000791cc(void)
{
    __asm volatile("movs r0, #1\npop.w {r4, r5, r6, r7, r8, pc}\nadd.w r0, r5, r5, lsl #1\nldr r1, [pc, #0x1a4]\nadd.w r4, r1, r0, lsl #3\ncbz r6, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00079256(void)
{
    __asm volatile("nop \nmovs r0, #0\nstrb r0, [r7, r4]\nstr r0, [r5, #0x14]\nb.n .-0x2c");
}

__attribute__((naked, noinline)) void FUN_000793e0(void)
{
    __asm volatile(".inst.n 0x6a60\n.inst.w 0xeb001845\n.inst.w 0xf8980000\n.inst.w 0xf0100f01\n.inst.n 0xd100\n.inst.n 0xe026\n.inst.w 0xf8b80016\n.inst.n 0x4550\n.inst.n 0xd000\n.inst.n 0xe021\n.inst.n 0x4642\n.inst.n 0x4621\n.inst.n 0xa802\n.inst.w 0xf7fffc16\n.inst.n 0x2600\n.inst.n 0xbf00\n.inst.n 0xa902\n.inst.n 0x5d88\n.inst.w 0xf046ffbe\n.inst.n 0x4683\n.inst.w 0xf8190006\n.inst.w 0xf046ffb9\n.inst.n 0x9001\n.inst.n 0x9801\n.inst.n 0x4583\n.inst.n 0xd000\n.inst.n 0xe00a\n.inst.w 0xf1bb0f00\n.inst.n 0xd105\n.inst.n 0xb107\n.inst.n 0x803d\n.inst.n 0x2001\n.inst.n 0xb013\n.inst.w 0xe8bd8ff0\n.inst.n 0x1c76\n.inst.n 0xe7e6\n.inst.n 0xbf00\n.inst.n 0xbf00\n.inst.n 0x1c6d");
}

__attribute__((naked, noinline)) void FUN_000795b2(void)
{
    __asm volatile(".inst.n 0x1e64\nnop \n.inst.n 0x1d30\ncmp r4, r0\nbne.n .+0x4\nb.n .+0xe\n.inst.n 0x1e64\nldrb r0, [r4]\ncmp r0, #0x2f\nbne.n .-0xe\n.inst.n 0x1c64\nnop \nnop \nmovs r0, #0\nstrb r0, [r4]\nldrh.w r1, [r6, #0x204]\nldr.w r0, [r8, #0x24]\nadd.w r0, r0, r1, lsl #5\nldrh r0, [r0, #0x16]\nstrh.w r0, [r6, #0x204]\nldrb r0, [r5]\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000795f4(void)
{
    __asm volatile("cmp r5, r4\nbne.n .+0x8\nadd r5, r7\nadd r4, r7\nb.n .+0x18\nmov r0, r7\nb.n .+0xa\nldrb r1, [r5], #1\nstrb r1, [r4], #1\nmovs r1, r0\nsub.w r0, r0, #1\nbne.n .-0xe\nnop \nldrh.w r2, [r6, #0x204]\nadd r3, sp, #0x104\nadd r1, sp, #4\nmov r0, r8\nbl .-0x250\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_000796ca(void)
{
    __asm volatile("ldrb r0, [r1]\ncmp r0, #0x2e\nbne.n .+0x10\nldrb r0, [r1, #1]\ncmp r0, #0x2e\nbne.n .+0xa\nldrb r0, [r1, #2]\ncbnz r0, .+0x6\nmovs r0, #1\nb.n .-0x22\nnop \nldrb r2, [r1], #1\ncbnz r2, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0007977a(void)
{
    __asm volatile("ldr r0, [r5, #0x24]\nadd.w r4, r0, r7, lsl #5\nldrb r0, [r4]\ncbnz r0, .+0x4c");
}

__attribute__((naked, noinline)) void FUN_00079834(void)
{
    __asm volatile("pop.w {r3, r4, r5, r6, r7, r8, sb, pc}\nmovw r0, #0xfff0\ncmp r4, r0\nble .+0x6\nmovs r0, #1\nb .-0xe\nstr.w r8, [sp]\nldr r0, [r5]\nadd.w r0, r0, r0, lsl #1\nldr r1, [pc, #0x39c]\nadd.w r0, r1, r0, lsl #3\nmov r3, r7\nmov r2, r6\nmov r1, r4\nldr.w ip, [r0, #8]\nmov r0, r5\nblx ip");
}

__attribute__((naked, noinline)) void FUN_000798f6(void)
{
    __asm volatile("mov r2, sp\nmov r0, r4\nldr r1, [sp, #4]\nbl .-0x742\ncbz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_000799de(void)
{
    __asm volatile("ldr r0, [sp, #0x210]\nldr r0, [r0, #0x1c]\ntst.w r0, #0x2000000\nbeq.n .+0x8\nmovs r0, #0xd\nstr r0, [r4, #0x14]\nb.n .-0x66\nmovs r5, #0\nb.n .+0x24\nldr r0, [sp, #4]\nldr r0, [r0, #0x24]\nadd.w r1, r0, r5, lsl #5\nldrb r0, [r1]\ntst.w r0, #1\nbeq.n .+0x12\nldrh r0, [r1, #0x16]\nldrh.w r2, [sp, #0x214]\ncmp r0, r2\nbne.n .+0x8\nmovs r0, #0xe\nstr r0, [r4, #0x14]\nb.n .-0x8a\n.inst.n 0x1c6d\nldr r0, [sp, #4]\nldr r0, [r0, #0x20]\ncmp r0, r5\nbhi.n .-0x28\nldr r1, [sp, #0x210]\nldr r0, [sp, #4]\nbl .-0xd2e\nmovs r0, #0\nldr r1, [sp, #0x210]\nstrb r0, [r1]\nldr r1, [sp, #0x210]\nldr r0, [sp, #4]\nbl .+0x46976\nldr r0, [sp, #4]\nbl .-0xad4\nstr r0, [r4, #0x14]\nb.n .-0xb4");
}

__attribute__((naked, noinline)) void FUN_00079e4a(void)
{
    __asm volatile("movs r0, #0\nstr r0, [r4, #0x14]\nldr r0, [sp, #0x210]\nldr r0, [r0, #0x18]\nb.n .-0x5c");
}

__attribute__((naked, noinline)) void FUN_0007a452(void)
{
    __asm volatile("ldrb.w r0, [r4, #0x2c]\ntst.w r0, #2\nbeq.n .+0x8\nmovs r0, #8\nstr r0, [r5, #0x14]\nb.n .-0x3c\nmov r2, sp\nmov r0, r5\nldr r1, [r4, #0x14]\nbl .-0x12ae\ncbz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0007a5be(void)
{
    __asm volatile("ldrb.w r0, [r4, #0x2c]\ntst.w r0, #2\nbeq.n .+0xa\nmovs r0, #8\nstr r0, [r6, #0x14]\nmovs r0, #0\nb.n .-0x36\nldr r0, [sp, #0x18]\nmuls r5, r0, r5\ncmp r5, #0\nbgt.n .+0xa\nmovs r0, #0x1c\nstr r0, [r6, #0x14]\nmovs r0, #0\nb.n .-0x46\nadd r2, sp, #8\nmov r0, r6\nldr r1, [r4, #0x14]\nbl .-0x142c\ncbz r0, .+0xa");
}

__attribute__((naked, noinline)) void FUN_0007aee4(void)
{
    __asm volatile("nop \nnop \nmovs r0, #0\nstr r0, [r4, #0x10]\nmovs r0, #8\nstr r0, [r5, #0x14]\nb.n .-0xea");
}

__attribute__((naked, noinline)) void FUN_0007b0be(void)
{
    __asm volatile("movs r3, #0\nadd r2, sp, #0x210\nadd r1, sp, #8\nldr r0, [sp, #4]\nbl .-0x1a5c\ncbnz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0007b2f8(void)
{
    __asm volatile("ldrh.w r0, [r4, #0x318]\nstr r0, [sp]\nldrh.w r2, [r4, #0x314]\nadd r3, sp, #8\nadd.w r1, r4, #0x214\nldr r0, [sp, #4]\nbl .-0x1e38\ncbnz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0007b47a(void)
{
    __asm volatile("mov r1, r4\nmov r0, r5\nbl .-0x236\nb.n .-0xde");
}

__attribute__((naked, noinline)) void FUN_0007b574(void)
{
    __asm volatile("ldr r0, [sp, #0x20c]\nstr r5, [r0, #0x1c]\nldr r1, [sp, #0x20c]\nldr r0, [sp]\nbl .+0x44e28\nldr r0, [sp]\nbl .-0x2622\nstr r0, [r4, #0x14]\nb.n .-0x60");
}

__attribute__((naked, noinline)) void FUN_0007b9a4(void)
{
    __asm volatile("mov r2, sp\nmov r0, r5\nldr r1, [r4, #0x14]\nbl .-0x27f0\ncbz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0007ba40(void)
{
    __asm volatile("ldr r0, [r0, #0x18]\nldrh r1, [r4, #0x24]\nadd.w r0, r0, r1, lsl #1\nstr r0, [r4, #0x20]\nmovw r0, #0xfff0\nldr r1, [sp]\nldr r1, [r1, #0x18]\nldrh r2, [r4, #0x24]\nstrh.w r0, [r1, r2, lsl #1]\nmovw r0, #0xfff0\nstrh r0, [r4, #0x24]\nadd.w r0, r4, #0x24\nstr r0, [r4, #0x1c]\nmovs r0, #0\nstr r0, [r4, #0x30]\nmovs r0, #0\nstr r0, [r5, #0x14]\nb.n .-0xe2");
}

__attribute__((naked, noinline)) void FUN_0007bb32(void)
{
    __asm volatile("movs r3, #0\nadd r2, sp, #0x20c\nadd r1, sp, #4\nldr r0, [sp]\nbl .-0x24d0\ncbnz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0007bfd6(void)
{
    __asm volatile("bx lr\nadd.w r0, r1, r1, lsl #2\nldr r3, [pc, #0x54]\nadds r3, #0x8c\nadd r3, r2\nldrb.w r0, [r3, r0, lsl #2]\ncmp r0, #4\nbne .+0x6\nmovs r0, #0\nb .-0x16\nmovs r0, #1\nb .-0x1a");
}

__attribute__((naked, noinline)) void FUN_0007c6d4(void)
{
    __asm volatile("ldr r0, [sp, #4]\nuxtb r1, r0\nldr r0, [sp, #0x48]\nbl .-0x70c\ncbz r0, .+0x58");
}

__attribute__((naked, noinline)) void FUN_0007cb76(void)
{
    __asm volatile("mov r0, r5\nbl .-0x85e\nmov r7, r0\nadd.w r0, r4, r4, lsl #2\nldr r1, [pc, #0x340]\nadd r1, r5\nadd.w r0, r1, r0, lsl #2\nldr r6, [r0, #0xc]\ncbnz r7, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0007d098(void)
{
    __asm volatile("adr r0, .+0x38c\nbl FUN_0007bc3c\nmovw r0, #0x3988\nadds r1, r4, r0\nldrd r6, r3, [r1]\nmov r2, r6\n.inst.n 0xa0ee\nbl FUN_0007bc3c\nadd sp, #0x24\npop {r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_0007e028(void)
{
    __asm volatile("adr r0, .+0x220\nbl FUN_0007bc3c\nmov r0, r4\nadd sp, #0x14\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_0007e616(void)
{
    __asm volatile("mov r1, r7\nmov r0, r4\nbl .-0x724\ncbz r0, .+0x1a");
}

__attribute__((naked, noinline)) void FUN_0007e9e6(void)
{
    __asm volatile("movs r4, #0\nb.n .+0x34\nmovs r1, #0\nadd r2, sp, #0xb0\nadd.w r2, r2, r4, lsl #3\nstr r1, [r2]\nstr r1, [r2, #4]\nadd r2, sp, #0x80\nadd.w r2, r2, r4, lsl #3\nstr r1, [r2]\nstr r1, [r2, #4]\nadd r2, sp, #0x50\nadd.w r2, r2, r4, lsl #3\nstr r1, [r2]\nstr r1, [r2, #4]\nadd r2, sp, #0x20\nadd.w r2, r2, r4, lsl #3\nstr r1, [r2]\nstr r1, [r2, #4]\nmovs r0, #0\nadd r1, sp, #0x18\nstrb r0, [r1, r4]\n.inst.n 0x1c64\ncmp r4, #6\nblt.n .-0x34\nmov.w sl, #0\nb.n .+0xec\nand r1, sl, #0xff\nmov r0, fp\nbl .-0x2a5e\ncmp r0, #0\nbeq.n .+0xda\nadd.w r0, sl, sl, lsl #2\nldr r1, [pc, #0x194]\nadds r1, #0x90\nadd r1, fp\nadd.w r0, r1, r0, lsl #2\nldr r0, [r0, #0xc]\nstr r0, [sp, #0xec]\nadd.w r0, sl, sl, lsl #2\nldr r1, [pc, #0x184]\nadds r1, #0x90\nadd r1, fp\nadd.w r0, r1, r0, lsl #2\nldr r0, [r0, #4]\nstr r0, [sp, #0xe8]\nldr r0, [sp, #0xec]\nbl .+0x88b34\nmov r5, r0\nmov r6, r1\nldr r0, [sp, #0xec]\nbl .+0x88b34\nmov r7, r0\nmov r8, r1\nldr r0, [sp, #0xe8]");
}

__attribute__((naked, noinline)) void FUN_0007f29a(void)
{
    __asm volatile("movs r2, #0x28\n.inst.n 0xa1da\nldr r0, [pc, #0x2c0]\nbl FUN_000caa58\nnop \nnop \nldr r0, [pc, #0x2b4]\npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_0007fe40(void)
{
    __asm volatile("movw r0, #0x3988\nadd r0, r8\nldrd r1, r0, [r0]\nmovw r2, #0x3968\nadd r2, r5\nstrd r1, r0, [r2]\nmovw r0, #0x3968\nadd r0, r5\nldrd r6, r3, [r0]\nmov r2, r6\nadr r0, .+0x2fc\nbl FUN_0007bc3c\npop.w {r4, r5, r6, r7, r8, pc}");
}

__attribute__((naked, noinline)) void FUN_000802c0(void)
{
    __asm volatile("uxtb r1, r5\nmov r0, r4\nbl FUN_0007bfce\ncmp r0, #0\nbeq .+0x7c\nadd.w r0, r5, r5, lsl #2\nldr r1, [pc, #0x338]\nadds r1, #0x48\nadd r1, r4\nadd.w r0, r1, r0, lsl #2\nldr r6, [r0, #0xc]\nmov r0, r6\n.inst.w 0xf086ff50\nldr r1, [pc, #0x328]\nadds r1, #0xa8\nadd r1, r4\nldrb.w sb, [r1, r0]\nmov r0, r6\n.inst.w 0xf086ff48\nmov sl, r0\nmov r3, sl\nmov r2, r6\nmov r1, r5\n.inst.n 0xa0ef\nstr.w sb, [sp]\nbl FUN_0007bc3c\nmov r0, r6\n.inst.w 0xf086ff3c\nldr r1, [pc, #0x300]\nadds r1, #0xa8\nadd r1, r4\nldrb r0, [r1, r0]\ncmp r0, #2\nbeq .+0x14\nmov r0, r6\n.inst.w 0xf086ff33\nldr r1, [pc, #0x2ec]\nadds r1, #0xa8\nadd r1, r4\nldrb r0, [r1, r0]\ncmp r0, #3\nbne .+0x20\nadd.w r0, r5, r5, lsl #2\nldr r1, [pc, #0x2dc]\nadds r1, #0x48\nadd r1, r4\nadd.w r0, r1, r0, lsl #2\nldr r7, [r0, #4]\nmov r0, r7\nbl .+0x6062e\ncmp r0, #0\nble .+0x6\nmov.w r8, #1\n.inst.n 0x1c6d");
}

__attribute__((naked, noinline)) void FUN_00080c6c(void)
{
    __asm volatile("uxtb r1, r4\nmov r0, r5\nbl .-0x4ca2\ncbz r0, .+0x18");
}

__attribute__((naked, noinline)) void FUN_00080d5c(void)
{
    __asm volatile("mov r1, r6\nmov r0, r4\nbl .-0x4d92\ncbz r0, .+0x26");
}

__attribute__((naked, noinline)) void FUN_000811e8(void)
{
    __asm volatile("ldr r0, [r4]\ncmp r0, #3\nbne.n .+0x6\nmovs r0, #0x17\nb.n .-0x26\nmovs r6, #0\nb.n .+0x30\nldrh r0, [r4, #0x10]\nmla r1, r6, r0, r8\nmov r2, sb\nmov r0, r5\nbl .-0xd8\nmov sl, r0\ncmp.w sl, #0\nbeq.n .+0x14\nmovs r1, #0\nmov r0, r4\nbl .-0x216\ncmp r0, #0x10\nbne.n .+0x4\nb.n .-0x4e\nmov r0, sl\nb.n .-0x52\n.inst.n 0x1c76\nadd.w sb, sb, #1\ncmp r6, r7\nblt.n .-0x30\nmovs r0, #0\nb.n .-0x60");
}

__attribute__((naked, noinline)) void FUN_000812ae(void)
{
    __asm volatile("movs r7, #0\nb.n .+0x30\nldrh r0, [r5, #0x10]\nmla r1, r7, r0, r8\nmov r2, sb\nmov r0, r4\nbl .-0x144\nmov sl, r0\ncmp.w sl, #0\nbeq.n .+0x14\nmovs r1, #0\nmov r0, r5\nbl .-0x2d2\ncmp r0, #0x10\nbne.n .+0x4\nb.n .-0x44\nmov r0, sl\nb.n .-0x48\n.inst.n 0x1c7f\nadd.w sb, sb, #1\ncmp r7, r6\nblt.n .-0x30\nmovs r0, #0\nb.n .-0x56");
}

__attribute__((naked, noinline)) void FUN_000813f4(void)
{
    __asm volatile("mov r0, r4\nbl FUN_00081332\nmovw r1, #0xfff0\ncmp r0, r1\nbhs .+0xa\nmovs r1, #2\nldr r0, [pc, #0x3c4]\nstr r1, [r0, r4]\nb .+0x8\nmovs r1, #3\nldr r0, [pc, #0x3bc]\nstr r1, [r0, r4]\npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00081454(void)
{
    __asm volatile("ldr r0, [pc, #0x374]\nadds r0, #0x2e\nldrh r0, [r0, r4]\ncmp.w r0, #0x1000\nble.n .+0x6\nmovs r0, #0x1b\nb.n .-0x2e\nldr r0, [pc, #0x364]\nadds r0, #0x28\nldr r1, [r0, r4]\nldr r0, [pc, #0x360]\nadds r0, #0x1c\nstr r1, [r0, r4]\nldr r0, [r0, r4]\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00081626(void)
{
    __asm volatile("movs r0, #0x1a\nadd sp, #0x4c\nadd.w sp, sp, #0x1000\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\nmov.w fp, #0\nadd.w r0, sp, #0x1000\nldr r0, [r0, #0x40]\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00081860(void)
{
    __asm volatile("ldr r0, [pc, #0x3f0]\nadds r0, #0x2e\nldrh r0, [r0, r6]\nldrh r1, [r4, #0xc]\ncmp r0, r1\nbeq.n .+0xc\nmovs r1, #0\nldr r0, [pc, #0x3e4]\nstr r1, [r0, r6]\nmovs r0, #2\nb.n .-0x4e\nldrb r0, [r5], #1\nstrb r0, [r4, #0xe]\nmov r1, r5\nadd.w r0, r4, #0x10\nbl .-0x93c\nmov r5, r0\nldrb r0, [r5], #1\nstrb r0, [r4, #0x12]\nmov r1, r5\nadd.w r0, r4, #0x14\nbl .-0x94e\nmov r5, r0\nmov r1, r5\nadd.w r0, r4, #0x16\nbl .-0x95a\nmov r5, r0\nldrb r0, [r5], #1\nstrb r0, [r4, #0x18]\nmov r1, r5\nadd.w r0, r4, #0x1a\nbl .-0x96c\nmov r5, r0\nmov r1, r5\nadd.w r0, r4, #0x1c\nbl .-0x978\nmov r5, r0\nmov r1, r5\nadd.w r0, r4, #0x1e\nbl .-0x984\nmov r5, r0\nmov r1, r5\nadd.w r0, r4, #0x20\nbl .-0x97e\nmov r5, r0\nldr r0, [pc, #0x374]\nadds r0, #0x18\nldr r0, [r0, r6]\nldr r1, [r4, #0x20]\ncmp r1, r0\nbhs.n .+0xa\nldr r0, [pc, #0x368]\nadds r0, #0x18\nldr r0, [r0, r6]\nstr r0, [r4, #0x20]\nmov r1, r5\nadd.w r0, r4, #0x24\nbl .-0x99e\nmov r5, r0\nldrh r0, [r4, #0x1a]\ncbz r0, .+0xa");
}

__attribute__((naked, noinline)) void FUN_00081afe(void)
{
    __asm volatile("ldr r0, [r4, #0x20]\nadd.w r2, r0, r8\nmovs r3, #1\nadd.w r1, r5, #0x29800\nadds r1, #0xf4\nmov r0, r5\nbl .-0x954\nmov r7, r0\ncbz r7, .+0x8\nmov r0, r7\npop.w {r4, r5, r6, r7, r8, pc}\nadd.w r0, r8, #1\nuxth.w r8, r0\nldrh r0, [r4, #0x10]\n.inst.n 0x4540\nbgt.n .-0x2a\nmov r1, r6\nldr r0, [pc, #0x128]\nbl .-0xb72\nmov r6, r0\nmov r1, r6\nmov.w r0, #0x1e0\nbl .-0xbd0\nmov r6, r0\nmov r1, r6\nldr r0, [pc, #0x118]\nbl .-0xb88\nmov r6, r0\nmov r1, r6\nmov.w r0, #-1\nbl .-0xb94\nmov r6, r0\nmov r1, r6\nmov.w r0, #-1\nbl .-0xba0\nmov r6, r0\nmov r1, r6\nmovs r0, #0xc\nbl .-0xbfc\nmov r6, r0\nmov r1, r6\nldr r0, [pc, #0xf0]\nbl .-0xbb4\nmov r6, r0\nldrh r1, [r4, #0x34]\nldr r0, [r4, #0x20]\nadds r2, r0, r1\nmovs r3, #1\nadd.w r1, r5, #0x29800\nadds r1, #0xf4\nmov r0, r5\nbl .-0x9cc\nmov r7, r0\ncbz r7, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008246c(void)
{
    __asm volatile("movs r0, #1\npop.w {r3, r4, r5, r6, r7, r8, sb, pc}\nmovw r0, #0xc69\nmuls r0, r5, r0\nldr r1, [pc, #0x124]\nadd.w r4, r1, r0, lsl #6\nmov r1, r4\nmov r0, r8\nbl .-0x66\nmov r6, r0\ncbz r6, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00082632(void)
{
    __asm volatile("movs r0, #1\nldr r1, [r4]\nstr r0, [r1]\nmovs r1, #0\nmov r0, r8\nbl .-0x6c\nb.n .-0x52");
}

__attribute__((naked, noinline)) void FUN_000826a0(void)
{
    __asm volatile("ldr r0, [pc, #0x308]\nadds r0, #0x34\nadds r1, r4, r0\nadd.w r0, r4, #0x29800\nadds r0, #0xdc\nbl .+0x29faa\nmov r7, r0\ncbz r7, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0008270e(void)
{
    __asm volatile("movs r1, #1\nmov r0, r6\nbl FUN_000825d0\npop.w {r3, r4, r5, r6, r7, r8, sb, pc}\nmovw r0, #0xc69\nmuls r0, r4, r0\nldr r1, [pc, #0x28c]\nadd.w r5, r1, r0, lsl #6\nldr r0, [pc, #0x290]\nldr r0, [r0, r5]\norr r1, r0, #4\nldr r0, [pc, #0x288]\nstr r1, [r0, r5]\nmov r3, r7\nmov r2, r4\nmov r1, r6\nmov r0, r5\nstr.w r8, [sp]\nbl FUN_00082642\nb .-0x2c");
}

__attribute__((naked, noinline)) void FUN_00082758(void)
{
    __asm volatile("movs r1, #1\nmov r0, r7\nbl .-0x18c\npop.w {r3, r4, r5, r6, r7, r8, sb, pc}\nmovw r0, #0xc69\nmuls r0, r5, r0\nldr r1, [pc, #0x244]\nadd.w r6, r1, r0, lsl #6\nldr r0, [r6]\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000829e4(void)
{
    __asm volatile("movs r0, #0x1b\nb.n .-0x3e\nldr r0, [pc, #0x3e0]\nldrh r0, [r0, r5]\nstrh r0, [r4, #0xc]\nmovs r0, #2\nstrb r0, [r4, #0x12]\ncmp r6, #3\nbeq.n .+0x2e\nmovs r0, #1\nstrh r0, [r4, #0x10]\nldr r0, [pc, #0x3d0]\nsubs r0, #0x12\nldr r0, [r0, r5]\ncmp r0, #0x40\nbhi.n .+0x8\nmovs r0, #0x40\nstrh r0, [r4, #0x14]\nb.n .+0x22\nldr r0, [pc, #0x3c0]\nsubs r0, #0x12\nldr r0, [r0, r5]\ncmp r0, #0x80\nbhi.n .+0x8\nmovs r0, #0x80\nstrh r0, [r4, #0x14]\nb.n .+0x12\nmov.w r0, #0x200\nstrh r0, [r4, #0x14]\nb.n .+0xa\nmovs r0, #0x24\nstrh r0, [r4, #0x10]\nmovs r0, #0\nstrh r0, [r4, #0x14]\nldr r0, [pc, #0x3a0]\n.inst.n 0x1e80\nldrb r0, [r0, r5]\nstrb r0, [r4, #0x18]\nldr r0, [pc, #0x398]\nsubs r0, #0xc\nldrh r0, [r0, r5]\nstrh r0, [r4, #0x1c]\nldr r0, [pc, #0x390]\nsubs r0, #0xa\nldrh r0, [r0, r5]\nstrh r0, [r4, #0x1e]\nldr r0, [pc, #0x388]\nsubs r0, #0x16\nldr r0, [r0, r5]\nstr r0, [r4, #0x20]\nmovs r0, #0\nstrh.w r0, [r4, #0x44]\nmovs r0, #0x29\nstrb.w r0, [r4, #0x46]\nmovs r2, #0xb\nadr r1, .+0x378\nadd.w r0, r4, #0x4c\nbl .+0x47f96\nmovs r0, #0x55\nstrb.w r0, [r4, #0x5f]\nmovs r1, #0xaa\nmovs r0, #0x60\nstrb r1, [r0, r4]\nldr r2, [pc, #0x35c]\nsubs r2, #0x12\nldr r2, [r2, r5]\nldr r1, [r4, #0x48]\neor.w r0, r1, r2\nbl .+0x2e786\nstr r0, [r4, #0x48]\nldr r0, [pc, #0x348]\nsubs r0, #0x12\nldr r0, [r0, r5]\ncmp.w r0, #0x10000\nbhs.n .+0x14\ncmp r6, #3\nbeq.n .+0x10\nldr r0, [pc, #0x338]\nsubs r0, #0x12\nldrh r0, [r0, r5]\nstrh r0, [r4, #0x16]\nmovs r0, #0\nstr r0, [r4, #0x24]\nb.n .+0xe\nmovs r0, #0\nstrh r0, [r4, #0x16]\nldr r0, [pc, #0x328]\nsubs r0, #0x12\nldr r0, [r0, r5]\nstr r0, [r4, #0x24]\ncmp r6, #1\nbne.n .+0x34\nmovs r0, #1\nstrb r0, [r4, #0xe]\nb.n .+0x1e\nldr r0, [pc, #0x314]\nsubs r0, #0x12\nldr r0, [r0, r5]\nldrb r1, [r4, #0xe]\nudiv r0, r0, r1\ncmp.w r0, #0xff0\nbhs.n .+0x4\nb.n .+0x10\nldrb r0, [r4, #0xe]\nlsls r0, r0, #0x19\nlsrs r0, r0, #0x18\nstrb r0, [r4, #0xe]\nldrb r0, [r4, #0xe]\ncmp r0, #0\nbne.n .-0x20\nnop \nldrb r0, [r4, #0xe]\ncbnz r0, .+0x66\nmovs r0, #0x1a\nb.n .-0x136\ncmp r6, #2\nbne.n .+0x36\nmovs r0, #1\nstrb r0, [r4, #0xe]\nb.n .+0x20\nldr r0, [pc, #0x2e0]\nsubs r0, #0x12\nldr r0, [r0, r5]\nldrb r1, [r4, #0xe]\nudiv r0, r0, r1\nmovw r1, #0xfff0\ncmp r0, r1\nbhs.n .+0x4\nb.n .+0x10\nldrb r0, [r4, #0xe]\nlsls r0, r0, #0x19\nlsrs r0, r0, #0x18\nstrb r0, [r4, #0xe]\nldrb r0, [r4, #0xe]\ncmp r0, #0\nbne.n .-0x22\nnop \nldrb r0, [r4, #0xe]\ncbnz r0, .+0x2e\nmovs r0, #0x1a\nb.n .-0x16e\ncmp r6, #3\nbne.n .+0x28\nmovs r0, #0\nb.n .+0x4\n.inst.n 0x1c40\ncmp r0, #5\nbhs.n .+0x12\nldr r1, [pc, #0x2a4]\nsubs r1, #0x12\nldr r1, [r1, r5]\nldr r2, [pc, #0x2ac]\nldr.w r2, [r2, r0, lsl #3]\ncmp r1, r2\nbhi.n .-0x14\nldr r1, [pc, #0x2a4]\nadd.w r1, r1, r0, lsl #3\nldrb r1, [r1, #4]\nstrb r1, [r4, #0xe]\nb.n .+0x6\nmovs r0, #0x18\nb.n .-0x19c\nldrb r0, [r4, #0xe]\ncmp r0, #0\nbeq.n .+0xfe\nldrb r1, [r4, #0xe]\nldrb r3, [r4, #0x12]\nldrh.w ip, [r4, #0x14]\nlsl.w ip, ip, #5\nldr r0, [pc, #0x270]\nldrh r0, [r0, r5]\nudiv ip, ip, r0\ncmp r6, #1\nbne.n .+0x42\nldr r0, [pc, #0x264]\nsubs r0, #0x12\nldr r0, [r0, r5]\nldrh r7, [r4, #0x10]\nsubs r0, r0, r7\nsub.w r0, r0, ip\nmovs r7, #2\nmla r0, r7, r1, r0\nadd.w r2, r0, r0, lsl #1\nlsls r0, r1, #0xa\nmovs r7, #3\nmla r0, r7, r3, r0\n.inst.n 0x1e40\nadd r2, r0\nlsls r0, r1, #0xa\nmla r0, r7, r3, r0\nudiv r2, r2, r0\nstrh r2, [r4, #0x1a]\nldrh r0, [r4, #0x1a]\n.inst.n 0x1cc0\nstrh r0, [r4, #0x1a]\nldrh r0, [r4, #0x1a]\nbic r0, r0, #3\nstrh r0, [r4, #0x1a]\nb.n .+0x94\ncmp r6, #2\nbne.n .+0x3c\nldr r0, [pc, #0x220]\nsubs r0, #0x12\nldr r0, [r0, r5]\nldrh r7, [r4, #0x10]\nsubs r0, r0, r7\nsub.w r0, r0, ip\nmovs r7, #2\nmla r2, r7, r1, r0\nlsls r0, r6, #7\nmla r0, r0, r1, r3\n.inst.n 0x1e40\nadd r2, r0\nlsls r0, r6, #7\nmla r0, r0, r1, r3\nudiv r2, r2, r0\nstrh r2, [r4, #0x1a]\nldrh r0, [r4, #0x1a]\n.inst.n 0x1cc0\nstrh r0, [r4, #0x1a]\nldrh r0, [r4, #0x1a]\nbic r0, r0, #3\nstrh r0, [r4, #0x1a]\nb.n .+0x56\ncmp r6, #3\nbne.n .+0x52\nldr r0, [pc, #0x1e4]\nsubs r0, #0x12\nldr r0, [r0, r5]\nldrh r7, [r4, #0x10]\nsubs r0, r0, r7\nmovs r7, #2\nmla r2, r7, r1, r0\nmovs r0, #0x80\nmla r0, r0, r1, r3\n.inst.n 0x1e40\nadd r2, r0\nmovs r0, #0x80\nmla r0, r0, r1, r3\nudiv r2, r2, r0\nstr r2, [r4, #0x28]\nmovs r0, #0\nstrh r0, [r4, #0x1a]\nstrh r0, [r4, #0x2c]\nstrh r0, [r4, #0x2e]\nmovs r0, #2\nstr r0, [r4, #0x30]\nmovs r0, #1\nstrh r0, [r4, #0x34]\nmovs r0, #6\nstrh r0, [r4, #0x36]\nmovs r0, #0\nstr r0, [r4, #0x38]\nstr r0, [r4, #0x3c]\nstr r0, [r4, #0x40]\nldr r0, [r4, #0x28]\n.inst.n 0x1cc0\nstr r0, [r4, #0x28]\nldr r0, [r4, #0x28]\nbic r0, r0, #3\nstr r0, [r4, #0x28]\nldrb r0, [r4, #0xe]\nldrh.w sb, [r4, #0xc]\nmul r0, r0, sb\ncmp.w r0, #0x2000\nbhs.n .+0xa\nb.n .+0x4\nb.n .+0x6c\nmov.w r0, #0x2000\nldrh.w sb, [r4, #0xc]\nudiv r0, r0, sb\nldrh r7, [r4, #0x10]\nldr.w sb, [r4, #0x20]\nadd r7, sb\ncmp r6, #3\nbne.n .+0x12\nldr.w sb, [r4, #0x28]\nldrb.w sl, [r4, #0x12]\nmul sb, sb, sl\nadd r7, sb\nb.n .+0x24\nldrh.w sl, [r4, #0x1a]\nldrb.w fp, [r4, #0x12]\nmul sl, sl, fp\nldrh.w sb, [r4, #0x14]\nlsl.w sb, sb, #5\nldrh.w fp, [r4, #0xc]\nudiv sb, sb, fp\nadd r7, sl\nadd r7, sb\nnop \nudiv sb, r7, r0\nmls r8, sb, r0, r7\ncmp.w r8, #0\nbeq.n .+0x10\nsub.w r8, r0, r8\nldrh.w sb, [r4, #0x10]\nadd sb, r8\nstrh.w sb, [r4, #0x10]\nmovs r0, #0\nb.n .-0x30a\nmovs r0, #0x15\nb.n .-0x30e");
}

__attribute__((naked, noinline)) void FUN_00082e72(void)
{
    __asm volatile("pop {r4, r5, r6, pc}\nldr r0, [pc, #0x35c]\nsubs r0, #0x1c\nldr r0, [r0, r4]\ncmp r0, r6\nbeq.n .+0x6\nmovs r0, #0x19\nb.n .-0xe\nldr r0, [pc, #0x350]\nsubs r0, #0x1c\nldr r0, [r0, r4]\ncmp r0, #1\nbne.n .+0x12\n.inst.n 0xa1d2\nldr r2, [r1]\nstr.w r2, [r4, #0x5b]\nldr r1, [r1, #4]\nstr.w r1, [r4, #0x5f]\nb.n .+0x3a\nldr r0, [pc, #0x334]\nsubs r0, #0x1c\nldr r0, [r0, r4]\ncmp r0, #2\nbne.n .+0x12\nadr r1, .+0x340\nldr r2, [r1]\nstr.w r2, [r4, #0x5b]\nldr r1, [r1, #4]\nstr.w r1, [r4, #0x5f]\nb.n .+0x20\nldr r0, [pc, #0x31c]\nsubs r0, #0x1c\nldr r0, [r0, r4]\ncmp r0, #3\nbne.n .+0x12\n.inst.n 0xa1cb\nldr r2, [r1]\nstr.w r2, [r4, #0x5b]\nldr r1, [r1, #4]\nstr.w r1, [r4, #0x5f]\nb.n .+0x6\nmovs r0, #0x15\nb.n .-0x60\nmovs r1, #0\nldr r0, [pc, #0x324]\nstr r1, [r0, r4]\n.inst.n 0x1e48\nldr r1, [pc, #0x31c]\n.inst.n 0x1f09\nstr r0, [r4, r1]\nldr r1, [pc, #0x2f0]\nsubs r1, #0x28\nstr r0, [r4, r1]\nmov r0, r4\nbl .-0x232\nmov r5, r0\ncbz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00083152(void)
{
    __asm volatile("movs r0, #1\nldr r1, [sp]\nstr r0, [r1]\nmov r2, r5\nldr r1, [sp]\n.inst.n 0x1d09\nldr r0, [sp]\nbl .-0x7cc\nmov r4, r0\ncbz r4, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00083830(void)
{
    __asm volatile(".inst.n 0x1c68\nldr r1, [pc, #0x20c]\nsubs r1, #8\nstr r0, [r1, r4]\ncmp.w r8, #0\nbeq.n .+0x6\nstr.w r5, [r8]\nldr r0, [pc, #0x1fc]\nadds r0, #0x10\nldrb r0, [r0, r4]\ncbz r0, .+0x1c");
}

__attribute__((naked, noinline)) void FUN_00083a7e(void)
{
    __asm volatile("movw r0, #0x3cd\nmuls r0, r3, r0\nldr r5, [pc, #0x3e8]\nadd.w r1, r5, r0, lsl #4\nmovw r0, #0x1c64\nldrb r0, [r1, r0]\ncbz r0, .+0x32");
}

__attribute__((naked, noinline)) void FUN_00083ad6(void)
{
    __asm volatile("movw r0, #0x3cd\nmuls r0, r4, r0\nldr r6, [pc, #0x390]\nadd.w r1, r6, r0, lsl #4\nmovw r0, #0x1c64\nldrb r0, [r1, r0]\ncbz r0, .+0x48");
}

__attribute__((naked, noinline)) void FUN_00083bce(void)
{
    __asm volatile(".inst.n 0x1c6e\n.inst.n 0xe000\n.inst.n 0x1c76\n.inst.w 0xf241001c\n.inst.n 0x5900\n.inst.n 0x42b0\n.inst.n 0xdd18\n.inst.w 0xf241001c\n.inst.n 0x4420\n.inst.n 0x6881\n.inst.n 0x1e70\n.inst.w 0xeb000040\n.inst.w 0xeb0100c0\n.inst.n 0x68c0\n.inst.n 0x1c40\n.inst.w 0xf241011c\n.inst.n 0x4421\n.inst.n 0x6889\n.inst.w 0xeb060246\n.inst.w 0xeb0101c2\n.inst.n 0x68c9\n.inst.n 0x4288\n.inst.n 0xd102\n.inst.n 0x1b70\n.inst.n 0x28ff\n.inst.n 0xd9e0\n.inst.w 0xf241001c\n.inst.n 0x4420\n.inst.n 0x6880\n.inst.w 0xeb050c45\n.inst.w 0xeb0000cc\n.inst.n 0x68c2\n.inst.w 0xf241001c\n.inst.n 0x4420\n.inst.w 0xf8d0c004\n.inst.w 0xf8b80010\n.inst.w 0xfb05c100\n.inst.n 0x1b73\n.inst.n 0x4640\n.inst.w 0xf7fdfabf\n.inst.n 0x4607\n.inst.n 0xb107");
}

__attribute__((naked, noinline)) void FUN_00084044(void)
{
    __asm volatile(".inst.w 0xf641402c\n.inst.n 0x4420\n.inst.n 0x2301\n.inst.w 0xf1040118\n.inst.n 0x68c2\n.inst.n 0x4638\n.inst.w 0xf7fdf8b1\n.inst.n 0x4605\n.inst.n 0xb905");
}

__attribute__((naked, noinline)) void FUN_000840b2(void)
{
    __asm volatile("nop \nmovs r0, #0\nstr r0, [r4, #4]\nnop \nb.n .-0xe4");
}

__attribute__((naked, noinline)) void FUN_000841e6(void)
{
    __asm volatile("pop {r4, r5, pc}\nand.w r0, r1, r3\nmovw r4, #0x3cd\nmuls r0, r4, r0\nldr r4, [pc, #0x80]\nadd.w r2, r4, r0, lsl #4\nldr r0, [r2]\ncmp r0, r1\nbeq .+0x6\nmovs r0, #0\nb .-0x1a\nmov r0, r2\nb .-0x1e");
}

__attribute__((naked, noinline)) void FUN_00084280(void)
{
    __asm volatile("add r2, sp, #0x10\nmov r0, sb\nldr r1, [r4, #8]\nbl .-0x1e2c\nmov r5, r0\ncbz r5, .+0xe");
}

__attribute__((naked, noinline)) void FUN_000845b4(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nmovw r0, #0x1c5c\nldrb r0, [r4, r0]\ntst.w r0, #1\nbeq.n .+0xc\nmovs r1, #8\nmov r0, sb\nbl .-0x1ff8\nb.n .-0x18\nldr r0, [r4, #0x14]\nadd r0, r6\nldr r1, [r4, #0x14]\ncmp r0, r1\nbls.n .+0x8\nldr r0, [r4, #0x14]\nadds r0, r0, r6\nbne.n .+0xc\nmovs r1, #9\nmov r0, sb\nbl .-0x2012\nb.n .-0x32\nmov r1, r4\nmov r0, r7\nbl .-0x494\nmov r5, r0\ncbz r5, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0008474c(void)
{
    __asm volatile("movw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #4\nbeq.n .+0x32\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #2\nbeq.n .+0x28\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #5\nbeq.n .+0x1e\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #3\nbeq.n .+0x14\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #6\nbeq.n .+0xa\nmovs r0, #8\nadd sp, #0x1c\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\nldr r0, [r4, #0x14]\nsub.w sb, r5, r0\nldr r5, [r4, #0x14]\nldr r0, [sp, #0x40]\ncbnz r0, .+0x24");
}

__attribute__((naked, noinline)) void FUN_00084cca(void)
{
    __asm volatile("movw r0, #0x1c44\nadd r0, r4\nldr r0, [r0, #0x14]\nldr r1, [pc, #0x4c]\nadd r1, r7\nmovs r2, #0x20\nmla r5, r2, r0, r1\nmovw r0, #0x1c44\nadd r0, r4\nldr r1, [r0, #0xc]\nmov r0, r7\nbl .-0x2242e\nmov r6, r0\ncbz r6, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00084d24(void)
{
    __asm volatile("bl .-0x162c\nldrh.w r1, [sp]\nadd.w r0, r5, #0x18\nbl .-0x3e3a\nldrh.w r1, [sp, #4]\nadd.w r0, r5, #0x16\nbl .-0x3e46\nldrh.w r1, [sp]\nadd.w r0, r5, #0x12\nbl .-0x3e52\nmov r0, r7\nbl .-0x22462\nmov r6, r0\ncbz r6, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00084db2(void)
{
    __asm volatile("movw r0, #0x3cd\nmuls r0, r7, r0\nldr r1, [pc, #0x3e8]\nadd.w r4, r1, r0, lsl #4\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #0\nbeq .+0x92\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #8\nbeq .+0x88\nldr r0, [r4, #8]\n.inst.n 0x4540\nbne .+0x82\nmovw r0, #0x1c44\nadd r0, r4\nldr r0, [r0, #0x14]\nldr r1, [r5, #0x14]\ncmp r0, r1\nbne .+0x74\nmovw r0, #0x1c44\nadd r0, r4\nldr r0, [r0, #0xc]\nldr r1, [r5, #0xc]\ncmp r0, r1\nbne .+0x66\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #1\nbeq .+0x5c\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #3\nbeq .+0xc\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\ncmp r0, #6\nbne .+0x44\nmovw r0, #0x1c5c\nldrb r0, [r4, r0]\ntst.w r0, #1\nbne .+0x34\nmovw r0, #0x1c5c\nldr r0, [r4, r0]\norr r0, r0, #1\nmovw r1, #0x1c5c\nstr r0, [r4, r1]\nmovs r2, #0\nmov r1, r4\nmov r0, sb\nbl FUN_00083fc6\ncbz r0, .+0x18\nmovw r0, #0x1c64\nldrb r0, [r4, r0]\norr r0, r0, #0x40\nmovw r1, #0x1c64\nstrb r0, [r4, r1]\nmovs r0, #0\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nstr r4, [r6]\nb .+0x8\nmovs r0, #0xc\nb .-0xa\nnop \n.inst.n 0x1c7f");
}

__attribute__((naked, noinline)) void FUN_000850d8(void)
{
    __asm volatile("mov r1, r5\nmov r0, r4\nbl .-0x278\nmovs r0, #0\nmovw r1, #0x1c64\nstrb r0, [r4, r1]\nmov r1, r5\nmov r0, r6\nbl .-0x2b1c\nb.n .-0x12a");
}

__attribute__((naked, noinline)) void FUN_0008528a(void)
{
    __asm volatile("nop \nmovs r1, #8\nmov r0, r6\nbl .-0x2cc0\nb.n .-0x11a");
}

__attribute__((naked, noinline)) void FUN_000852fa(void)
{
    __asm volatile("add r2, sp, #8\nldr r1, [r4, #8]\nldr r0, [sp, #0x14]\nbl .-0x2ea6\nmov r6, r0\ncbz r6, .+0xe");
}

__attribute__((naked, noinline)) void FUN_00085684(void)
{
    __asm volatile("movs r1, #0\nmov r0, r6\nbl .-0x2d9c\nldrd r0, r1, [r4, #0xc]\nadd r0, r1\nb.n .-0x5a");
}

__attribute__((naked, noinline)) void FUN_000856c4(void)
{
    __asm volatile("movs r1, #9\nmov r0, r6\nbl .-0x30f8\nb.n .-0x20");
}

__attribute__((naked, noinline)) void FUN_000857c4(void)
{
    __asm volatile("movw r0, #0x1c5c\nldrb r0, [r4, r0]\ntst.w r0, #1\nbeq.n .+0xc\nmovs r1, #0xd\nmov r0, r7\nbl .-0x3204\nb.n .-0x3e\nmov r2, sp\nmov r0, r7\nldr r1, [r4, #8]\nbl .-0x3386\nmov r5, r0\ncbz r5, .+0xc");
}

__attribute__((naked, noinline)) void FUN_000858d0(void)
{
    __asm volatile("add.w r0, r2, #0x41\nstrb r0, [r1], #1\nmovs r0, #0x3a\nstrb r0, [r1], #1\nmovs r0, #0x2f\nstrb r0, [r1], #1\n.inst.n 0x1ee4\nldrb r0, [r3]\ncbz r0, .+0x2c");
}

__attribute__((naked, noinline)) void FUN_00085958(void)
{
    __asm volatile("movs r0, #0\nmovs r1, #0x17\nb .+0x1c\nadd.w r3, r1, r1, lsl #2\nldr r4, [pc, #0x3c8]\nldrh.w r3, [r4, r3, lsl #1]\ncmp r3, r2\nbne .+0xc\nadd.w r3, r1, r1, lsl #2\nadd.w r0, r4, r3, lsl #1\nb .+0x8\n.inst.n 0x1c49\ncmp r1, #0x40\nblo .-0x1c\nnop \npop {r4, pc}");
}

__attribute__((naked, noinline)) void FUN_00085c88(void)
{
    __asm volatile("ldr r0, [r6, #8]\nldr r5, [r0, #0x14]\nldrh.w r8, [r6, #0x190]\nmov r7, r4\nmovs r0, #0xb\nmov r4, r7\nstrb r0, [r7]\nmovs r0, #0\nstrb r0, [r7, #1]\nlsr.w r0, r8, #8\nstrb r0, [r7, #2]\nstrb.w r8, [r7, #3]\n.inst.n 0x1d24\nmovs r0, #0\nstrb r0, [r4], #1\nsub.w r0, r8, #3\nlsrs r0, r0, #8\nstrb r0, [r4], #1\nsub.w r0, r8, #3\nstrb r0, [r4], #1\nsub.w sb, sb, #7\nb.n .+0x3e\nldrh r0, [r5, #0x3a]\n.inst.n 0x1cc0\n.inst.n 0x4548\nbls.n .+0x8\nmov.w sl, #0xde\nb.n .+0x54\nmovs r0, #0\nstrb r0, [r4], #1\nldrh r0, [r5, #0x3a]\nasrs r0, r0, #8\nstrb r0, [r4], #1\nldrb.w r0, [r5, #0x3a]\nstrb r0, [r4], #1\nldrh r2, [r5, #0x3a]\nmov r0, r4\nldr r1, [r5, #8]\nbl .-0x26178\nldrh r0, [r5, #0x3a]\nadd r4, r0\nldrh r0, [r5, #0x3a]\n.inst.n 0x1cc0\nsub.w sb, sb, r0\nldr r5, [r5, #4]\ncmp r5, #0\nbne.n .-0x3e\nstr.w r4, [r6, #0x124]\nldrh.w r0, [r6, #0x186]\n.inst.n 0x1d00\nadd r0, r8\nstrh.w r0, [r6, #0x186]");
}

__attribute__((naked, noinline)) void FUN_00086266(void)
{
    __asm volatile("movs r0, #1\nstr r0, [sp, #0x14]\nldr.w r0, [r4, #0x140]\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_00086460(void)
{
    __asm volatile("asr.w r8, r0, #8\nstrb.w r8, [r1, #3]\nstrb r0, [r1, #4]\npop.w {r4, r5, r6, r7, r8, sb, pc}");
}

__attribute__((naked, noinline)) void FUN_00086502(void)
{
    __asm volatile("add.w r6, r4, #0xcc\nadd.w r4, r4, #0x174\nmov.w r2, #0xff00\nldr r1, [r4, #4]\nand.w r1, r2, r1, lsr #8\nldr r0, [r4, #4]\norr.w r0, r1, r0, lsr #24\nmov.w r2, #0xff0000\nldr r1, [r4, #4]\nand.w r1, r2, r1, lsl #8\norr.w r0, r0, r1\nldrb r1, [r4, #4]\nmov.w r2, #-0x1000000\nand.w r1, r2, r1, lsl #24\norr.w r0, r0, r1\nstr r0, [r5]\nmov.w r2, #0xff00\nldr r1, [r4]\nand.w r1, r2, r1, lsr #8\nldr r0, [r4]\norr.w r0, r1, r0, lsr #24\nmov.w r2, #0xff0000\nldr r1, [r4]\nand.w r1, r2, r1, lsl #8\norr.w r0, r0, r1\nldrb r1, [r4]\nsub.w r4, r4, #0x174\nmov.w r2, #-0x1000000\nand.w r1, r2, r1, lsl #24\norr.w r0, r0, r1\nstr r0, [r5, #4]\nldr r0, [r7]\nstr r0, [r5, #8]\nldrb r0, [r7, #4]\nstrb r0, [r5, #0xc]\nmov.w r1, #1\nmov.w r2, #0\nldr.w r0, [r4, #0x13c]\nstrd r6, r0, [sp, #8]\nstrd r2, r1, [sp, #0x10]\nldr r0, [sp, #0x48]\nmov.w r3, #0xd\nmov r2, r5\nmov r1, sb\nstrd fp, r0, [sp]\nmov r0, r8\nbl .+0x38654\nmov sl, r0\ncmp.w sl, #0\nbeq.n .+0x4\nb.n .+0x4\nnop ");
}

__attribute__((naked, noinline)) void FUN_0008674c(void)
{
    __asm volatile("ldrh.w r0, [r8, #0x31c]\nuxth.w sb, r0\nldr.w r0, [r8, #0x31c]\nsub.w r0, r0, sb\nstr.w r0, [r8, #0x31c]\nuxth.w r1, sb\nadd.w r3, r4, #0x118\nadd r2, sp, #0x2c\nldr r0, [sp, #0x2c]\nbl .-0x17a\nstr r0, [sp, #0x1c]\nldr.w r0, [r4, #0x118]\ncbnz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00086ad4(void)
{
    __asm volatile("cmp r6, #1\nbne .+0x2a\ncmp.w r8, #0\nbeq .+0x24\nldrb.w r0, [r4, #0x1b6]\nldrb.w r1, [r4, #0x1b5]\nadd r0, r1\nstr r0, [sp, #8]\nldr r0, [r7, #0x14]\nldr r0, [r0, #0x20]\nsub.w r1, r0, r8\nstr r1, [sp, #4]\nldrd r1, r0, [sp, #4]\ncmp r0, r1\nbls .+0x6\nmovs r5, #0xde\nb .+0x50\nldrh.w r0, [sl]\nuxth r0, r0\nstr r0, [sp]\nmovs r0, #0\nstr r0, [sp, #0x24]\nstr r0, [sp, #0x28]\nmovs r1, #0x18\nadd r0, sp, #0xc\nbl FUN_000ac130\nmovs r0, #0xd\nstrb.w r0, [sp, #0x2a]\nuxtb r0, r6\nstrb.w r0, [sp, #0x2b]\nadd r0, sp, #0xc\nstr r0, [sp, #0x24]\nstr r4, [sp, #0x10]\nstr.w sp, [sp, #0x1c]\nldr r0, [sp, #0x58]\nuxth r0, r0\nstrh.w r0, [sp, #0x20]\nstr r7, [sp, #0xc]\nstr.w r8, [sp, #0x18]\nstr.w sb, [sp, #0x14]\nadd r0, sp, #0x24\nblx fp\nmov r5, r0\nldrh.w r0, [sp]\nstr.w r0, [sl]\nnop \nmov r0, r5\nadd sp, #0x2c\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_000870f4(void)
{
    __asm volatile("ldrh.w r0, [sb, #8]\nasrs r1, r0, #0x1f\nadd.w r1, r0, r1, lsr #29\nasrs r4, r1, #3\nmov r0, r4\nbl .+0x22d3a\nmov r6, r0\ncbnz r6, .+0x8");
}

__attribute__((naked, noinline)) void FUN_000872fa(void)
{
    __asm volatile(".inst.w 0xe9dd1219\n.inst.n 0x9807\n.inst.n 0xab02\n.inst.n 0xc326\n.inst.n 0x9005\n.inst.n 0x9818\n.inst.n 0x463b\n.inst.w 0xe9cda000\n.inst.n 0x2101\n.inst.w 0xe9dd200a\n.inst.w 0xf7fffeda\n.inst.n 0x9008\n.inst.n 0x9808\n.inst.n 0xb100");
}

__attribute__((naked, noinline)) void FUN_00087416(void)
{
    __asm volatile("nop \nb .+0x4\n.inst.n 0x1c6d\n.inst.n 0x454d\nbge .+0x8\nldrb r0, [r7, r5]\ncmp r0, #0\nbeq .-0xa\nb .+0x4\nnop \nnop \nldrb.w r0, [r4, #0x1be]\ncmp r0, #8\nblt .+0x4a\nldr.w r0, [r4, #0x128]\nldr r6, [r0, #0x14]\nldr.w sl, [r4, #0x144]\nmov r0, r4\nbl FUN_00085c1c\nmovs r2, #0x30\nadd.w r0, r4, #0x54\nmovs r3, #0x40\nadd.w r1, r4, #0x14\nstrd r1, r3, [sp, #8]\nstrd r0, r2, [sp, #0x10]\nmovs r0, #0xd\nadr r1, .+0x3fc\nsub.w r3, sb, r5\nadds r2, r7, r5\nstrd r1, r0, [sp]\nmov r1, sl\nmov r0, r6\nbl FUN_00087374\nmov r8, r0\nmov r1, r8\nmov r0, r4\nbl FUN_00085ba4\nmov r8, r0\nb .+0x40\nldr.w r0, [r4, #0x128]\nldr r6, [r0, #0x14]\nmov r0, r4\nbl FUN_00085c1c\nmovs r2, #0x30\nadd.w r0, r4, #0x54\nmovs r3, #0x40\nadd.w r1, r4, #0x14\nstrd r1, r3, [sp, #4]\nstrd r0, r2, [sp, #0xc]\nmovs r0, #0xd\nsub.w r2, sb, r5\nadds r1, r7, r5\n.inst.n 0xa3eb\nstr r0, [sp]\nmov r0, r6\nbl FUN_00087284\nmov r8, r0\nmov r1, r8\nmov r0, r4\nbl FUN_00085ba4\nmov r8, r0\ncmp.w r8, #0\nbne .+0x8\nmov r0, r4\nbl FUN_0008616c\nmov r0, r8\nadd sp, #0x18\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}");
}

__attribute__((naked, noinline)) void FUN_0008798e(void)
{
    __asm volatile("ldr r0, [sp, #4]\ncmp r0, #1\nbne.n .+0x14\nldr r0, [r4, #0xc]\nldr.w r0, [r0, #0x318]\nldrb.w r1, [r4, #0x1b7]\nsubs r0, r0, r1\nldr r1, [r4, #0xc]\nstr.w r0, [r1, #0x318]\nldr r0, [sp, #0x14]\ncbnz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00087b86(void)
{
    __asm volatile("movs r7, #0\n.inst.n 0x1d78\nstr r0, [r4, #8]\nldr r0, [sp, #0x10]\nldr r0, [r0, #0x1c]\nstr r0, [r4, #0x1c]\nuxth.w r1, sl\nadd.w r3, r5, #0x110\nadd r2, sp, #0x10\nldr r0, [sp, #0x10]\nbl .-0x15ac\nstr r0, [sp, #8]\nldr.w r0, [r5, #0x110]\ncbnz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00087c80(void)
{
    __asm volatile("ldrb.w sl, [sb]\nldrb.w r7, [sb, #1]\ncbz r7, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00087ea0(void)
{
    __asm volatile("movs r0, #1\nlsl.w r7, r0, r7\nldrb.w r0, [r4, #0x1be]\ncbnz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0008801a(void)
{
    __asm volatile("ldrb.w r0, [r4, #0x1bd]\ncmp r0, #1\nbne.n .+0xc\ntst.w sl, #0x80\nbeq.n .+0x6\nmov.w sl, #0x16\ncmp.w sl, #0x14\nbeq.n .+0x16\ncmp.w sl, #0x15\nbeq.n .+0x5c\ncmp.w sl, #0x16\nbeq.n .+0x4a\ncmp.w sl, #0x17\nbne.n .+0xa8\nb.n .+0x5a\nldrb.w r0, [r4, #0x1bd]\ncmp r0, #1\nbne.n .+0x34\nldrb.w r0, [r4, #0x17c]\ntst.w r0, #4\nbne.n .+0x12\nldrb.w r0, [r4, #0x1b3]\ncmp r0, #2\nbeq.n .+0x16\nldrb.w r0, [r4, #0x1b3]\ncmp r0, #4\nbeq.n .+0xe\nldrb.w r0, [r4, #0x1b3]\ncmp r0, #5\nbeq.n .+0x6\nmovs r6, #0xde\nb.n .+0xc\nmov r0, r4\nldr r1, [sp, #4]\nbl .+0x2ef58\nmov r6, r0\nb.n .+0x4\nnop \nnop \nb.n .+0x7c\nmov r0, r4\nldr r1, [sp, #4]\nbl .-0x398\nmov r6, r0\nb.n .+0x70\nmov r0, r4\nldr r1, [sp, #4]\nbl .-0x436\nmov r6, r0\nb.n .+0x64\nldr.w r0, [r4, #0x17c]\ntst.w r0, #0x80000\nbne.n .+0x2e\nldrb.w r0, [r4, #0x1b3]\ncmp r0, #8\nbne.n .+0x26\nmov r0, r4\nbl .-0x5d6\nmov r6, r0\ncbnz r6, .+0x14\ncmp.w sb, #2\nbeq.n .+0xe\nldrh.w r0, [r4, #0x192]\norr r0, r0, #4\nstrh.w r0, [r4, #0x192]\ncmp r6, #0xeb\nbne.n .+0x1a\nmovs r6, #0\nb.n .+0x16\nmovs r6, #0xde\nldrb.w r0, [r4, #0x1be]\ncmp r0, #8\nblt.n .+0xc\nmovs r2, #0xa\nmovs r1, #2\nmov r0, r4\nbl .-0x158e\nb.n .+0x18\nmovs r6, #0xf3\nldrb.w r0, [r4, #0x1be]\ncmp r0, #8\nblt.n .+0xc\nmovs r2, #0xa\nmovs r1, #2\nmov r0, r4\nbl .-0x15a4\nnop \nnop \nldr r0, [sp, #4]\ncbz r0, .+0xa");
}

__attribute__((naked, noinline)) void FUN_000881ba(void)
{
    __asm volatile("cmp.w r7, #0x400\nbne.n .+0x8\nmov.w r8, #2\nb.n .+0x6\nmov.w r8, #3\ncmp.w sb, #1\nbeq.n .+0x10\nmovs r3, #0\nmov r2, r7\nmov r1, r8\nmov r0, r5\nbl .-0x3b7b0\nb.n .+0x18\nldrh.w r0, [r5, #0x2ec]\norr.w r0, r0, r8\nstrh.w r0, [r5, #0x2ec]\nldrh.w r0, [r5, #0x2ee]\norrs r0, r7\nstrh.w r0, [r5, #0x2ee]");
}

__attribute__((naked, noinline)) void FUN_00088484(void)
{
    __asm volatile("cmp.w sb, #0\nbeq.n .+0x1c\nsub.w r6, r6, sb\nadds r0, r4, r6\nstr r0, [r4, #4]\nldr.w r0, [r5, #0x15c]\nstr r0, [r4, #8]\nldr.w r1, [r5, #0x158]\nmov r2, sb\nldr r0, [r4, #4]\nbl .-0x28928\nldr.w r7, [r8, #0x2c]\nldr.w r0, [r8, #0x10]\nldr.w r0, [r0, r7, lsl #2]\ncbz r0, .+0xe");
}

__attribute__((naked, noinline)) void FUN_0008873a(void)
{
    __asm volatile("cmp r5, #0x1e\nble.n .+0x4\nmovs r5, #0x1e\nmovs r1, #0x3c\nadd.w r0, r6, #0x34\nbl .+0x3938e\nmovs r4, #0\nb.n .+0x164\nldrh.w r0, [r8, r4, lsl #2]\nuxth r7, r0\ncmp r7, #0x63\nbeq.n .+0xe4\nbgt.n .+0x62\ncmp r7, #0x15\nbeq.n .+0xe4\nbgt.n .+0x1e\nbhs.n .+0xe2\ntbb [pc, r7]\nstr r4, [r3, #0x18]\nstr r2, [r4, #0x44]\nstrb r7, [r5, #1]\nldr r4, [sp, #0x194]\nstrb r6, [r4, #5]\nldr r4, [sp, #0x1c8]\nldr r4, [sp, #0x270]\nldr r4, [sp, #0x270]\nstr r4, [r3, #0x78]\nstr r1, [sp, #0x240]\nlsls r0, r5, #1\ncmp r7, #0x39\nbeq.n .+0xfe\nbgt.n .+0x20\ncmp r7, #0x33\nbeq.n .+0xfa\nbgt.n .+0x10\ncmp r7, #0x16\nbeq.n .+0x102\ncmp r7, #0x2f\nbeq.n .+0xbe\ncmp r7, #0x32\nbne.n .+0xb0\nb.n .+0xfa\ncmp r7, #0x35\nbeq.n .+0xb6\ncmp r7, #0x38\nbne.n .+0x102\nb.n .+0xf4\ncmp r7, #0x3d\nbeq.n .+0xb0\nbgt.n .+0xc\ncmp r7, #0x3b\nbeq.n .+0x84\ncmp r7, #0x3c\nbne.n .+0xf2\nb.n .+0xa2\ncmp r7, #0x40\nbeq.n .+0xe4\ncmp r7, #0x62\nbne.n .+0xe8\nb.n .+0x80\nmovw r1, #0xc007\nsubs r0, r7, r1\ncmp r7, r1\nbeq.n .+0x9e\nbgt.n .+0x32\nmovw r1, #0xc001\nsub.w r0, r7, r1\ncmp r7, r1\nbeq.n .+0x84\nbgt.n .+0x16\nsub.w r0, r7, #0x64\ncmp r0, #8\nbhs.n .+0xc4\ntbb [pc, r0]\ncmp r7, #0x2e\nldrb r5, [r1, r1]\nldrsh r7, [r3, r5]\nldrsh r5, [r3, r1]\ncmp r0, #6\nbhs.n .+0xb4\ntbb [pc, r0]\nadds r3, #0x57\nadds r5, #0x34\nadds r7, #0x36\ncmp r0, #0xc\nbeq.n .+0x76\nbgt.n .+0x14\nbhs.n .+0xa2\ntbb [pc, r0]\nadds r0, #0x4e\nadds r2, #0x31\nldr r6, [pc, #0x138]\nldr r6, [pc, #0x138]\nadds r3, #0x4e\nadds r5, #0x34\ncmp r0, #0x1d\nbeq.n .+0x64\nbgt.n .+0xc\ncmp r0, #0xd\nbeq.n .+0x5a\ncmp r0, #0x1c\nbne.n .+0x84\nb.n .+0x56\ncmp r0, #0x20\nbeq.n .+0x56\ncmp r0, #0x21\nbne.n .+0x7a\nb.n .+0x52\nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nb.n .+0x66\nb.n .+0x4a\nb.n .+0x5c\nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nb.n .+0xa\nb.n .+0x18\nb.n .+0x12\nb.n .+0xc\nb.n .+0x14\nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nnop \nb.n .+0x8\nmov.w sl, #0xde\nb.n .+0x16\nnop \nadd.w r0, r6, #0x34\nstrh.w r7, [r0, r4, lsl #1]\n.inst.n 0x1c64\ncmp r4, r5\nblt.w .-0x164\nnop ");
}

__attribute__((naked, noinline)) void FUN_000888ec(void)
{
    __asm volatile("lsl.w r0, r8, #1\nbl .+0x2154c\nmov r7, r0\ncbnz r7, .+0x8");
}

__attribute__((naked, noinline)) void FUN_00089022(void)
{
    __asm volatile("cmp.w fp, #0\nbeq .+0x8\nmov r0, r4\npop.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\nmov.w r0, #-1\nb .-0x8");
}

__attribute__((naked, noinline)) void FUN_000890ac(void)
{
    __asm volatile("ldr r0, [sp, #0x14]\nuxtb r0, r0\nstr r0, [sp, #0xc]\ncmp.w r8, #0\nbeq.n .+0x16\nldrb.w r0, [r7, #0x160]\nstr r0, [sp, #8]\nldr r0, [sp, #8]\nstrb r0, [r4], #1\nldr r0, [sp, #0xc]\nstrb r0, [r4], #1\nb.n .+0x26\nldrb r1, [r4, #1]\nldr r0, [sp, #0xc]\ncmp r1, r0\nbeq.n .+0x6\nmovs r5, #0xde\nb.n .+0x176\nmovs r0, #0\nstr r0, [sp]\nldr r3, [r7, #8]\nmovs r1, #1\nmov r0, r4\nldr r2, [sp, #0xc]\nbl .-0x182\nstr r0, [sp, #0x14]\nldrb r0, [r4]\nstr r0, [sp, #8]\n.inst.n 0x1ca4\nldr r0, [sp, #8]\nbl .-0x1a0\nstr r0, [sp, #0x10]\nldr r0, [sp, #0x10]\nbl .+0x35a52\nstr r0, [sp, #0x70]\nldr r0, [sp, #0x70]\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008971a(void)
{
    __asm volatile(".inst.n 0x2024\n.inst.w 0xf020fb8e\n.inst.n 0x4605\n.inst.n 0x200c\n.inst.w 0xf020fb8a\n.inst.n 0x4607\n.inst.n 0xb105");
}

__attribute__((naked, noinline)) void FUN_000898bc(void)
{
    __asm volatile("ldrb.w r0, [r4, #0x1b6]\nstr r0, [sp, #0x1c]\nldr.w r0, [r4, #0x148]\nldrb.w fp, [r0, #6]\nldr r0, [sp, #0x1c]\nadd r0, fp\nlsl.w r8, r0, #1\nldrb.w r0, [r4, #0x1be]\nstr r0, [sp, #0x18]\nadd.w r0, r4, #0x54\nstr r0, [sp, #0x28]\nldr.w r0, [r4, #0x144]\nstr r0, [sp, #0x2c]\nldr r0, [sp, #0x18]\ncmp r0, #2\nbgt.n .+0x8\nldr r0, [sp, #0x20]\nadd.w r8, r8, r0, lsl #1\nmov r0, r8\nbl .+0x2054a\nmov r5, r0\ncbnz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00089b46(void)
{
    __asm volatile(".inst.n 0x6830\n.inst.w 0xeb000049\n.inst.n 0x6028\n.inst.w 0xea4f00ca\n.inst.n 0x60a8\n.inst.n 0x68e8\n.inst.w 0xf032fccf\n.inst.n 0x2000\n.inst.n 0x60e8\n.inst.w 0xf8d40140\n.inst.n 0x9000\n.inst.n 0x4620\n.inst.w 0xf7fcf859\n.inst.n 0x4629\n.inst.n 0x9800\n.inst.w 0xf032fcca\n.inst.n 0x4607\n.inst.n 0x4639\n.inst.n 0x4620\n.inst.w 0xf7fcf814\n.inst.n 0x4607\n.inst.n 0xb107");
}

__attribute__((naked, noinline)) void FUN_00089c10(void)
{
    __asm volatile(".inst.n 0x6830\n.inst.n 0x4440\n.inst.n 0x4450\n.inst.n 0x6028\n.inst.w 0xea4f00ca\n.inst.n 0x60a8\n.inst.n 0x68e8\n.inst.w 0xf032fc6a\n.inst.n 0x2000\n.inst.n 0x60e8\n.inst.w 0xf8d40140\n.inst.n 0x9001\n.inst.n 0x4620\n.inst.w 0xf7fbfff4\n.inst.n 0x4629\n.inst.n 0x9801\n.inst.w 0xf032fc65\n.inst.n 0x4607\n.inst.n 0x4639\n.inst.n 0x4620\n.inst.w 0xf7fbffaf\n.inst.n 0x4607\n.inst.n 0xb107");
}

__attribute__((naked, noinline)) void FUN_00089cd0(void)
{
    __asm volatile(".inst.n 0x2102\n.inst.n 0xb2a8\n.inst.w 0xe9cd0100\n.inst.n 0x8aa2\n.inst.n 0x2300\n.inst.n 0x4648\n.inst.n 0x6821\n.inst.w 0xf7fcfab0\n.inst.n 0x4606\n.inst.n 0xb106");
}

__attribute__((naked, noinline)) void FUN_00089eb2(void)
{
    __asm volatile("add r1, sp, #4\nmovs r0, #0\nbl .-0x4498\nmov sl, r0\nldr r0, [sp, #4]\n.inst.n 0x4581\nbhs.n .+0x6\nmov r0, sb\nb.n .+0x4\nldr r0, [sp, #4]\nmov r6, r0\ncbnz r6, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0008a35c(void)
{
    __asm volatile("cmp r1, #0\nbge .+0x6\nmov r0, r1\nbx lr\nldr r0, [pc, #0xf0]\nadd.w r0, r0, r1, lsl #1\nldrb r0, [r0, #1]\nb .-0xa");
}

__attribute__((naked, noinline)) void FUN_0008a3ec(void)
{
    __asm volatile("cmp r5, #5\nble.n .+0x4\nmovs r5, #5\nmovs r0, #0\nstr r0, [r4, #0x78]\nstr r0, [r4, #0x7c]\nstrh.w r0, [r4, #0x80]\nstr.w r0, [r4, #0x84]\nmovs r6, #0\nb.n .+0x36\nldrh.w r8, [sb, r6, lsl #1]\nldr r0, [pc, #0x50]\nldr r7, [r0]\nnop \n.inst.n 0x1e7f\ncmp r7, #0\nblt.n .+0x12\nadd.w r0, r7, r7, lsl #2\nldr r1, [pc, #0x44]\nadd.w r0, r1, r0, lsl #2\nldr r0, [r0, #8]\n.inst.n 0x4540\nbne.n .-0x14\ncmp r7, #0\nbge.n .+0x8\nmov.w fp, #0xde\nb.n .+0x16\nadd.w r0, r4, #0x78\nstrh.w r8, [r0, r6, lsl #1]\n.inst.n 0x1c76\ncmp r6, r5\nblt.n .-0x36\nstr.w r5, [r4, #0x84]\nnop ");
}

__attribute__((naked, noinline)) void FUN_0008a474(void)
{
    __asm volatile("pop {r4, r5, r6, r7, pc}\nnop \nldr r1, [r5]\nldr r2, [r6]\nsubs r0, r1, r2\nsubs r0, r0, r7\nstr r0, [r4]\ncmp r1, r2\nbeq .+0xe\ncmp r1, r2\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nmov r7, r0\n.inst.n 0x1e58\n.inst.n 0x1e03\nbgt .+0x4\nb .+0x70\nldr r1, [r5, #4]\nldr r2, [r6, #4]\nsubs r0, r1, r2\nsubs r0, r0, r7\nstr r0, [r4, #4]\ncmp r1, r2\nbeq .+0xe\ncmp r1, r2\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nmov r7, r0\n.inst.n 0x1e58\n.inst.n 0x1e03\nbgt .+0x4\nb .+0x4e\nldr r1, [r5, #8]\nldr r2, [r6, #8]\nsubs r0, r1, r2\nsubs r0, r0, r7\nstr r0, [r4, #8]\ncmp r1, r2\nbeq .+0xe\ncmp r1, r2\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nmov r7, r0\n.inst.n 0x1e58\n.inst.n 0x1e03\nbgt .+0x4\nb .+0x2c\nldr r1, [r5, #0xc]\nldr r2, [r6, #0xc]\nsubs r0, r1, r2\nsubs r0, r0, r7\nstr r0, [r4, #0xc]\ncmp r1, r2\nbeq .+0xe\ncmp r1, r2\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nmov r7, r0\n.inst.n 0x1e58\n.inst.n 0x1e03\nbgt .+0x4\nb .+0xa\nadds r5, #0x10\nadds r6, #0x10\nadds r4, #0x10\nb .-0x8e\nnop \nmov r0, r7\nb .-0x98");
}

__attribute__((naked, noinline)) void FUN_0008a724(void)
{
    __asm volatile("ldr r0, [r5, #4]\nldr r1, [r4, #8]\ncmp r0, r1\nbgt.n .+0x6\nmov r0, r4\nb.n .+0xa\nmov r0, r4\nldr r1, [r5, #4]\nbl .-0x118\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008a7be(void)
{
    __asm volatile("movs r1, #1\nmov r0, r4\nbl .-0x1a6\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008a82c(void)
{
    __asm volatile("movs r0, #1\nrsb sl, r0, r5, lsl #3\nasr.w r0, sl, #0x1f\nadd.w r0, sl, r0, lsr #27\nasrs r0, r0, #5\n.inst.n 0x1c41\nmov r0, r4\nbl .-0x224\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0008aa34(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nldr r0, [r4]\n.inst.n 0x4540\nbne .+0x16\nldr r7, [r4, #4]\nb .+0xc\nmovs r0, #0\nldr r1, [r4]\nstr.w r0, [r1, r7, lsl #2]\n.inst.n 0x1c7f\n.inst.n 0x1c70\ncmp r7, r0\nblt .-0xe\n.inst.n 0x1c70\nstr r0, [r4, #4]\nldr r0, [r4]\nldr.w r0, [r0, r6, lsl #2]\nmovs r1, #1\nlsl.w r1, r1, sb\norrs r0, r1\nldr r1, [r4]\nstr.w r0, [r1, r6, lsl #2]\nmovs r0, #1\nb .-0x38");
}

__attribute__((naked, noinline)) void FUN_0008aa78(void)
{
    __asm volatile("pop {r4, r5, pc}\nmov r0, r1\nasrs r5, r1, #0x1f\nadd.w r5, r1, r5, lsr #27\nasrs r3, r5, #5\nasrs r5, r1, #0x1f\nadd.w r5, r1, r5, lsr #27\nasrs r5, r5, #5\nsub.w r4, r1, r5, lsl #5\nldr r0, [r2, #4]\ncmp r0, r3\nbgt .+0x6\nmovs r0, #0\nb .-0x20\nldr r0, [r2]\nldr.w r0, [r0, r3, lsl #2]\nlsrs r0, r4\nand r0, r0, #1\nb .-0x2e");
}

__attribute__((naked, noinline)) void FUN_0008ad14(void)
{
    __asm volatile(".inst.n 0x1ea1\nmov r0, r5\nbl .-0x2aa\ncbnz r0, .+0x64");
}

__attribute__((naked, noinline)) void FUN_0008ae44(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\nuxth.w fp, sl\nmovw r0, #0xffff\nand.w lr, r0, sl, lsr #16\nnop \nldr.w r2, [r8]\nuxth r1, r2\nmovw r0, #0xffff\nand.w r2, r0, r2, lsr #16\nmov r3, r1\nmov r4, r2\nmul r5, lr, r3\nmul r3, r3, fp\nmul r6, fp, r4\nmul r4, r4, lr\nadd r5, r6\ncmp r5, r6\nbhs .+0x6\nadd.w r4, r4, #0x10000\nmovw r0, #0xffff\nand.w r0, r0, r5, lsr #16\nadd r4, r0\nlsls r6, r5, #0x10\nadd r3, r6\ncmp r3, r6\nbhs .+0x4\n.inst.n 0x1c64\nmov r1, r3\nmov r2, r4\nadd r1, r7\ncmp r1, r7\nbhs .+0x4\n.inst.n 0x1c52\nmov r7, r2\nstr.w r1, [ip]\nsub.w r0, sb, #1\nmovs.w sb, r0\nbne .+0x4\nb .+0x126\nldr.w r2, [r8, #4]\nuxth r1, r2\nmovw r0, #0xffff\nand.w r2, r0, r2, lsr #16\nmov r3, r1\nmov r4, r2\nmul r5, lr, r3\nmul r3, r3, fp\nmul r6, fp, r4\nmul r4, r4, lr\nadd r5, r6\ncmp r5, r6\nbhs .+0x6\nadd.w r4, r4, #0x10000\nmovw r0, #0xffff\nand.w r0, r0, r5, lsr #16\nadd r4, r0\nlsls r6, r5, #0x10\nadd r3, r6\ncmp r3, r6\nbhs .+0x4\n.inst.n 0x1c64\nmov r1, r3\nmov r2, r4\nadd r1, r7\ncmp r1, r7\nbhs .+0x4\n.inst.n 0x1c52\nmov r7, r2\nstr.w r1, [ip, #4]\nsub.w r0, sb, #1\nmovs.w sb, r0\nbne .+0x4\nb .+0xc8\nldr.w r2, [r8, #8]\nuxth r1, r2\nmovw r0, #0xffff\nand.w r2, r0, r2, lsr #16\nmov r3, r1\nmov r4, r2\nmul r5, lr, r3\nmul r3, r3, fp\nmul r6, fp, r4\nmul r4, r4, lr\nadd r5, r6\ncmp r5, r6\nbhs .+0x6\nadd.w r4, r4, #0x10000\nmovw r0, #0xffff\nand.w r0, r0, r5, lsr #16\nadd r4, r0\nlsls r6, r5, #0x10\nadd r3, r6\ncmp r3, r6\nbhs .+0x4\n.inst.n 0x1c64\nmov r1, r3\nmov r2, r4\nadd r1, r7\ncmp r1, r7\nbhs .+0x4\n.inst.n 0x1c52\nmov r7, r2\nstr.w r1, [ip, #8]\nsub.w r0, sb, #1\nmovs.w sb, r0\nbne .+0x4\nb .+0x6a\nldr.w r2, [r8, #0xc]\nuxth r1, r2\nmovw r0, #0xffff\nand.w r2, r0, r2, lsr #16\nmov r3, r1\nmov r4, r2\nmul r5, lr, r3\nmul r3, r3, fp\nmul r6, fp, r4\nmul r4, r4, lr\nadd r5, r6\ncmp r5, r6\nbhs .+0x6\nadd.w r4, r4, #0x10000\nmovw r0, #0xffff\nand.w r0, r0, r5, lsr #16\nadd r4, r0\nlsls r6, r5, #0x10\nadd r3, r6\ncmp r3, r6\nbhs .+0x4\n.inst.n 0x1c64\nmov r1, r3\nmov r2, r4\nadd r1, r7\ncmp r1, r7\nbhs .+0x4\n.inst.n 0x1c52\nmov r7, r2\nstr.w r1, [ip, #0xc]\nsub.w r0, sb, #1\nmovs.w sb, r0\nbne .+0x4\nb .+0xc\nadd.w r8, r8, #0x10\nadd.w ip, ip, #0x10\nb .-0x180\nnop \nmov r0, r7\nb .-0x198");
}

__attribute__((naked, noinline)) void FUN_0008b008(void)
{
    __asm volatile("cmp.w r8, #0\nbeq.n .+0x1a\nlsl.w r2, r2, r8\nlsl.w r0, r3, r8\nrsb.w r1, r8, #0x20\nlsr.w r1, r4, r1\norr.w r3, r0, r1\nlsl.w r4, r4, r8\nlsr.w sb, r2, #0x10\nuxth.w sl, r2\nnop \ncmp.w sb, r3, lsr #16\nbne.n .+0x8\nmovw r5, #0xffff\nb.n .+0x6\nudiv r5, r3, sb\nmul r6, r5, sb\nmul r7, sl, r5\nnop \nsub.w fp, r3, r6\nlsr.w r0, fp, #0x10\nlsls.w r0, r0, #0x10\nbne.n .+0xe\nlsl.w r0, fp, #0x10\norr.w r0, r0, r4, lsr #16\ncmp r0, r7\nblo.n .+0x4\nb.n .+0xe\n.inst.n 0x1e6d\nsub.w r6, r6, sb\nsub.w r7, r7, sl\nb.n .-0x26\nnop \nlsr.w fp, r7, #0x10\nldr r0, [pc, #0x3e4]\nand.w r7, r0, r7, lsl #16\nadd r6, fp\ncmp r4, r7\nbhs.n .+0x4\n.inst.n 0x1c76\nsubs r4, r4, r7\ncmp r3, r6\nbhs.n .+0x6\nadd r3, r2\n.inst.n 0x1e6d\nsubs r3, r3, r6\nldr r0, [sp]\n.inst.n 0x1e40\nstr r0, [sp]\nbne.n .+0x4\nb.n .+0x10\nlsls r0, r5, #0x10\nstr r0, [sp, #4]\nlsls r0, r3, #0x10\norr.w r3, r0, r4, lsr #16\nlsls r4, r4, #0x10\nb.n .-0x78\nnop \nldr r0, [sp, #4]\norrs r0, r5\nstr r0, [sp, #4]\nldr r0, [sp, #4]\nb.n .-0xc2");
}

__attribute__((naked, noinline)) void FUN_0008b4e0(void)
{
    __asm volatile("movs r5, #0\nnop \nldr r0, [r4]\nldr.w r0, [r0, r5, lsl #2]\ncmp r0, r6\nblo.n .+0x12\nldr r0, [r4]\nldr.w r0, [r0, r5, lsl #2]\nsubs r0, r0, r6\nldr r1, [r4]\nstr.w r0, [r1, r5, lsl #2]\nb.n .+0x16\nldr r0, [r4]\nldr.w r0, [r0, r5, lsl #2]\nsubs r0, r0, r6\nldr r1, [r4]\nstr.w r0, [r1, r5, lsl #2]\n.inst.n 0x1c6d\nmovs r6, #1\nb.n .-0x2c\nnop \nldr r0, [r4]\nldr.w r0, [r0, r5, lsl #2]\ncbnz r0, .+0x10");
}

__attribute__((naked, noinline)) void FUN_0008b56e(void)
{
    __asm volatile("ldr r0, [r4, #4]\n.inst.n 0x1c41\nmov r0, r4\nbl .-0xf58\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008b616(void)
{
    __asm volatile("pop {r4, r5, r6, r7, pc}\nmovs r2, #0\nnop \nldr r1, [r5]\nadd r1, r2\ncmp r1, r2\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nmov r2, r0\nldr r0, [r6]\nadds r3, r0, r1\ncmp r3, r1\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nadd r2, r0\nstr r3, [r4]\n.inst.n 0x1e78\n.inst.n 0x1e07\nbgt .+0x4\nb .+0x88\nldr r1, [r5, #4]\nadd r1, r2\ncmp r1, r2\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nmov r2, r0\nldr r0, [r6, #4]\nadds r3, r0, r1\ncmp r3, r1\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nadd r2, r0\nstr r3, [r4, #4]\n.inst.n 0x1e78\n.inst.n 0x1e07\nbgt .+0x4\nb .+0x5e\nldr r1, [r5, #8]\nadd r1, r2\ncmp r1, r2\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nmov r2, r0\nldr r0, [r6, #8]\nadds r3, r0, r1\ncmp r3, r1\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nadd r2, r0\nstr r3, [r4, #8]\n.inst.n 0x1e78\n.inst.n 0x1e07\nbgt .+0x4\nb .+0x34\nldr r1, [r5, #0xc]\nadd r1, r2\ncmp r1, r2\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nmov r2, r0\nldr r0, [r6, #0xc]\nadds r3, r0, r1\ncmp r3, r1\nbhs .+0x6\nmovs r0, #1\nb .+0x4\nmovs r0, #0\nadd r2, r0\nstr r3, [r4, #0xc]\n.inst.n 0x1e78\n.inst.n 0x1e07\nbgt .+0x4\nb .+0xa\nadds r5, #0x10\nadds r6, #0x10\nadds r4, #0x10\nb .-0xae\nnop \nmov r0, r2\nb .-0xba");
}

__attribute__((naked, noinline)) void FUN_0008b6de(void)
{
    __asm volatile("pop {r4, r5, r6, pc}\nnop \nldr r0, [r4]\nuxth r1, r0\nmovw r6, #0xffff\nand.w r0, r6, r0, lsr #16\nmul r2, r1, r0\nmuls r1, r1, r1\nmuls r0, r0, r0\nadd.w r0, r0, r2, lsr #15\nlsls r2, r2, #0x11\nadd r1, r2\ncmp r1, r2\nbhs .+0x4\n.inst.n 0x1c40\nstr r1, [r3]\nstr r0, [r3, #4]\n.inst.n 0x1e6e\nmovs r5, r6\nbne .+0x4\nb .+0x92\nldr r0, [r4, #4]\nuxth r1, r0\nmovw r6, #0xffff\nand.w r0, r6, r0, lsr #16\nmul r2, r1, r0\nmuls r1, r1, r1\nmuls r0, r0, r0\nadd.w r0, r0, r2, lsr #15\nlsls r2, r2, #0x11\nadd r1, r2\ncmp r1, r2\nbhs .+0x4\n.inst.n 0x1c40\nstr r1, [r3, #8]\nstr r0, [r3, #0xc]\n.inst.n 0x1e6e\nmovs r5, r6\nbne .+0x4\nb .+0x64\nldr r0, [r4, #8]\nuxth r1, r0\nmovw r6, #0xffff\nand.w r0, r6, r0, lsr #16\nmul r2, r1, r0\nmuls r1, r1, r1\nmuls r0, r0, r0\nadd.w r0, r0, r2, lsr #15\nlsls r2, r2, #0x11\nadd r1, r2\ncmp r1, r2\nbhs .+0x4\n.inst.n 0x1c40\nstr r1, [r3, #0x10]\nstr r0, [r3, #0x14]\n.inst.n 0x1e6e\nmovs r5, r6\nbne .+0x4\nb .+0x36\nldr r0, [r4, #0xc]\nuxth r1, r0\nmovw r6, #0xffff\nand.w r0, r6, r0, lsr #16\nmul r2, r1, r0\nmuls r1, r1, r1\nmuls r0, r0, r0\nadd.w r0, r0, r2, lsr #15\nlsls r2, r2, #0x11\nadd r1, r2\ncmp r1, r2\nbhs .+0x4\n.inst.n 0x1c40\nstr r1, [r3, #0x18]\nstr r0, [r3, #0x1c]\n.inst.n 0x1e6e\nmovs r5, r6\nbne .+0x4\nb .+0x8\nadds r4, #0x10\nadds r3, #0x20\nb .-0xbc\nnop \nnop \nb .-0xc6");
}

__attribute__((naked, noinline)) void FUN_0008b7bc(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\nuxth.w fp, sl\nmovw r0, #0xffff\nand.w lr, r0, sl, lsr #16\nnop \nldr.w r1, [r8]\nuxth r2, r1\nmovw r0, #0xffff\nand.w r1, r0, r1, lsr #16\nmov r3, r2\nmov r4, r1\nmul r6, lr, r3\nmul r3, r3, fp\nmul r7, fp, r4\nmul r4, r4, lr\nadd r6, r7\ncmp r6, r7\nbhs .+0x6\nadd.w r4, r4, #0x10000\nmovw r0, #0xffff\nand.w r0, r0, r6, lsr #16\nadd r4, r0\nlsls r7, r6, #0x10\nadd r3, r7\ncmp r3, r7\nbhs .+0x4\n.inst.n 0x1c64\nmov r2, r3\nmov r1, r4\nadd r2, r5\ncmp r2, r5\nbhs .+0x4\n.inst.n 0x1c49\nldr.w r5, [ip]\nadd r2, r5\ncmp r2, r5\nbhs .+0x4\n.inst.n 0x1c49\nmov r5, r1\nstr.w r2, [ip]\nsub.w r0, sb, #1\nmovs.w sb, r0\nbne .+0x4\nb .+0x14a\nldr.w r1, [r8, #4]\nuxth r2, r1\nmovw r0, #0xffff\nand.w r1, r0, r1, lsr #16\nmov r3, r2\nmov r4, r1\nmul r6, lr, r3\nmul r3, r3, fp\nmul r7, fp, r4\nmul r4, r4, lr\nadd r6, r7\ncmp r6, r7\nbhs .+0x6\nadd.w r4, r4, #0x10000\nmovw r0, #0xffff\nand.w r0, r0, r6, lsr #16\nadd r4, r0\nlsls r7, r6, #0x10\nadd r3, r7\ncmp r3, r7\nbhs .+0x4\n.inst.n 0x1c64\nmov r2, r3\nmov r1, r4\nadd r2, r5\ncmp r2, r5\nbhs .+0x4\n.inst.n 0x1c49\nldr.w r5, [ip, #4]\nadd r2, r5\ncmp r2, r5\nbhs .+0x4\n.inst.n 0x1c49\nmov r5, r1\nstr.w r2, [ip, #4]\nsub.w r0, sb, #1\nmovs.w sb, r0\nbne .+0x4\nb .+0xe0\nldr.w r1, [r8, #8]\nuxth r2, r1\nmovw r0, #0xffff\nand.w r1, r0, r1, lsr #16\nmov r3, r2\nmov r4, r1\nmul r6, lr, r3\nmul r3, r3, fp\nmul r7, fp, r4\nmul r4, r4, lr\nadd r6, r7\ncmp r6, r7\nbhs .+0x6\nadd.w r4, r4, #0x10000\nmovw r0, #0xffff\nand.w r0, r0, r6, lsr #16\nadd r4, r0\nlsls r7, r6, #0x10\nadd r3, r7\ncmp r3, r7\nbhs .+0x4\n.inst.n 0x1c64\nmov r2, r3\nmov r1, r4\nadd r2, r5\ncmp r2, r5\nbhs .+0x4\n.inst.n 0x1c49\nldr.w r5, [ip, #8]\nadd r2, r5\ncmp r2, r5\nbhs .+0x4\n.inst.n 0x1c49\nmov r5, r1\nstr.w r2, [ip, #8]\nsub.w r0, sb, #1\nmovs.w sb, r0\nbne .+0x4\nb .+0x76\nldr.w r1, [r8, #0xc]\nuxth r2, r1\nmovw r0, #0xffff\nand.w r1, r0, r1, lsr #16\nmov r3, r2\nmov r4, r1\nmul r6, lr, r3\nmul r3, r3, fp\nmul r7, fp, r4\nmul r4, r4, lr\nadd r6, r7\ncmp r6, r7\nbhs .+0x6\nadd.w r4, r4, #0x10000\nmovw r0, #0xffff\nand.w r0, r0, r6, lsr #16\nadd r4, r0\nlsls r7, r6, #0x10\nadd r3, r7\ncmp r3, r7\nbhs .+0x4\n.inst.n 0x1c64\nmov r2, r3\nmov r1, r4\nadd r2, r5\ncmp r2, r5\nbhs .+0x4\n.inst.n 0x1c49\nldr.w r5, [ip, #0xc]\nadd r2, r5\ncmp r2, r5\nbhs .+0x4\n.inst.n 0x1c49\nmov r5, r1\nstr.w r2, [ip, #0xc]\nsub.w r0, sb, #1\nmovs.w sb, r0\nbne .+0x4\nb .+0xc\nadd.w r8, r8, #0x10\nadd.w ip, ip, #0x10\nb .-0x1b0\nnop \nmov r0, r5\nb .-0x1c8");
}

__attribute__((naked, noinline)) void FUN_0008b9c8(void)
{
    __asm volatile("sub.w sl, r6, #2\nb .+0x20\n.inst.n 0x1e7f\nadd.w r8, r8, #4\nldr r3, [r8, #-0x4]\nmov r2, r7\nmov r1, r8\nmov r0, r4\nbl FUN_0008b7a6\nstr.w r0, [r4, r7, lsl #2]\nadds r4, #8\nsub.w sl, sl, #1\ncmp.w sl, #0\nbgt .-0x22\nmov r2, r5\nmov r1, r5\nmov r0, r5\nldr r3, [sp]\nbl FUN_0008b606\nmov r2, r6\nmov r1, fp\nmov r0, sb\nbl FUN_0008b6d2\nmov r2, sb\nmov r1, r5\nmov r0, r5\nldr r3, [sp]\nbl FUN_0008b606\npop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}");
}

__attribute__((naked, noinline)) void FUN_0008ba3e(void)
{
    __asm volatile("mov r0, sl\nbl .-0xf1c\ncmp r6, r7\nbeq.n .+0x6\nmov r0, r7\nb.n .+0x8\nmov r0, sl\nbl .-0xf08\nmov r4, r0\nmov r0, sl\nbl .-0xf10\nmov sb, r0\ncbz r4, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0008bb2c(void)
{
    __asm volatile("add.w r6, r5, r8, lsl #2\nmov r2, r8\nmov r1, sb\nmov r0, r5\nldr r3, [r4]\nbl FUN_0008ae2e\nstr r0, [r6]\nnop \n.inst.n 0x1e78\n.inst.n 0x1e07\nbgt .+0x6\npop.w {r4, r5, r6, r7, r8, sb, sl, pc}\nmov r2, r8\nmov r1, sb\n.inst.n 0x1d28\nldr r3, [r4, #4]\nbl FUN_0008b7a6\nstr r0, [r6, #4]\n.inst.n 0x1e78\n.inst.n 0x1e07\nbgt .+0x4\nb .-0x18\nmov r2, r8\nmov r1, sb\nadd.w r0, r5, #8\nldr r3, [r4, #8]\nbl FUN_0008b7a6\nstr r0, [r6, #8]\n.inst.n 0x1e78\n.inst.n 0x1e07\nbgt .+0x4\nb .-0x30\nmov r2, r8\nmov r1, sb\nadd.w r0, r5, #0xc\nldr r3, [r4, #0xc]\nbl FUN_0008b7a6\nstr r0, [r6, #0xc]\n.inst.n 0x1e78\n.inst.n 0x1e07\nbgt .+0x4\nb .-0x48\nmov r2, r8\nmov r1, sb\nadd.w r0, r5, #0x10\nldr r3, [r4, #0x10]\nbl FUN_0008b7a6\nstr r0, [r6, #0x10]\nadds r6, #0x10\nadds r5, #0x10\nadds r4, #0x10\nb .-0x66");
}

__attribute__((naked, noinline)) void FUN_0008bbcc(void)
{
    __asm volatile("movs r1, #0\nmov r0, r5\nbl .-0x1422\ncbnz r0, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0008bf66(void)
{
    __asm volatile("ldr r0, [r5, #4]\ncmp r0, #0\nble.n .+0xc\nldr r0, [r5]\nldrb r0, [r0]\ntst.w r0, #1\nbne.n .+0x8\nmov.w r8, #0\nb.n .+0x12a\nmovs r6, #0\nb.n .+0x4\n.inst.n 0x1c76\nmov r1, r6\nmov r0, r5\nbl .-0x1518\ncmp r0, #0\nbeq.n .-0xc\nmov r2, r6\nmov r1, r5\nmov r0, r5\nbl .+0x47ee8\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008c0ec(void)
{
    __asm volatile("ldr r0, [r5, #4]\ncmp r0, #1\nbne.n .+0xa\nldr r0, [r5]\nldr r0, [r0]\ncmp r0, #2\nbeq.n .+0x6\nldr r0, [r5, #4]\ncbnz r0, .+0x3a\ncbnz r6, .+0x8");
}

__attribute__((naked, noinline)) void FUN_0008c730(void)
{
    __asm volatile("movs r6, #0\nb.n .+0x4\n.inst.n 0x1c76\nbl .+0x3e1c6\nldr r0, [r0]\nldrb r1, [r7, r6]\nldrb.w fp, [r0, r1]\neor.w r0, fp, fp, lsl #2\ntst.w r0, #0x80\nbne.n .-0x16\nldr r0, [sp, #0x14]\nadd r0, r6\nstr r0, [sp, #8]\ncmp.w r8, #0\nbne.n .+0x6\nldr r0, [sp, #8]\nb.n .-0x46\nldr.w r0, [r8]\ncbnz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0008c8ae(void)
{
    __asm volatile("movs r6, #0\nb.n .+0x4\n.inst.n 0x1c76\nbl .+0x3e048\nldr r0, [r0]\nldrb r1, [r5, r6]\nldrb.w sl, [r0, r1]\neor.w r0, sl, sl, lsl #2\ntst.w r0, #0x80\nbne.n .-0x16\nldr r0, [sp, #4]\nadd r0, r6\nstr r0, [sp]\ncbnz r7, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008ca00(void)
{
    __asm volatile("mov r1, r6\nmov r0, r4\nbl .-0x209c\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008ca8a(void)
{
    __asm volatile("add sp, #0x2c\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}\nldr r0, [sp, #0x20]\ncmp r0, #0\nbne.n .+0xb8\nmov r0, r4\nbl .-0x252e\nmovw r1, #0x514\ncmp r0, r1\nblt.n .+0x6\nmovs r0, #2\nb.n .+0xa4\nmov r0, r4\nbl .-0x2540\nmovw r1, #0x352\ncmp r0, r1\nblt.n .+0x6\nmovs r0, #3\nb.n .+0x92\nmov r0, r4\nbl .-0x2552\nmovw r1, #0x28a\ncmp r0, r1\nblt.n .+0x6\nmovs r0, #4\nb.n .+0x80\nmov r0, r4\nbl .-0x2564\nmovw r1, #0x226\ncmp r0, r1\nblt.n .+0x6\nmovs r0, #5\nb.n .+0x6e\nmov r0, r4\nbl .-0x2576\ncmp.w r0, #0x1c2\nblt.n .+0x6\nmovs r0, #6\nb.n .+0x5e\nmov r0, r4\nbl .-0x2586\ncmp.w r0, #0x190\nblt.n .+0x6\nmovs r0, #7\nb.n .+0x4e\nmov r0, r4\nbl .-0x2596\ncmp.w r0, #0x15e\nblt.n .+0x6\nmovs r0, #8\nb.n .+0x3e\nmov r0, r4\nbl .-0x25a6\ncmp.w r0, #0x12c\nblt.n .+0x6\nmovs r0, #9\nb.n .+0x2e\nmov r0, r4\nbl .-0x25b6\ncmp r0, #0xfa\nblt.n .+0x6\nmovs r0, #0xc\nb.n .+0x20\nmov r0, r4\nbl .-0x25c4\ncmp r0, #0xc8\nblt.n .+0x6\nmovs r0, #0xf\nb.n .+0x12\nmov r0, r4\nbl .-0x25d2\ncmp r0, #0x96\nblt.n .+0x6\nmovs r0, #0x12\nb.n .+0x4\nmovs r0, #0x1b\nstr r0, [sp, #0x20]\nldr r0, [r4, #4]\ncmp r0, #0\nble.n .+0xc\nldr r0, [r4]\nldrb r0, [r0]\ntst.w r0, #1\nbne.n .+0x18\nldr r0, [r4, #4]\ncmp r0, #1\nbne.n .+0xe\nldr r0, [r4]\nldr r0, [r0]\ncmp r0, #2\nbne.n .+0x6\nmovs r0, #1\nb.n .-0xe2\nmovs r0, #0\nb.n .-0xe6\nldr r0, [sp, #0x28]\ncbz r0, .+0x30");
}

__attribute__((naked, noinline)) void FUN_0008cd10(void)
{
    __asm volatile(".inst.n 0x1d21\n.inst.n 0x1d28\nbl .-0x2602\ncbnz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0008d3ee(void)
{
    __asm volatile("strd r8, sb, [sp]\nldr r0, [r4]\nmov r3, r7\nmov r2, r6\nmov r1, r5\nldr.w ip, [r0, #0x38]\nmov r0, r4\nblx ip");
}

__attribute__((naked, noinline)) void FUN_0008d650(void)
{
    __asm volatile("str.w r8, [sp]\nldr r0, [r4]\nmov r3, r7\nmov r2, r6\nmov r1, r5\nldr.w ip, [r0, #0x40]\nmov r0, r4\nblx ip");
}

__attribute__((naked, noinline)) void FUN_0008d8e2(void)
{
    __asm volatile("str.w r8, [sp]\nldr r0, [r4]\nmov r3, r7\nmov r2, r6\nmov r1, r5\nldr.w ip, [r0, #0x44]\nmov r0, r4\nblx ip");
}

__attribute__((naked, noinline)) void FUN_0008d91a(void)
{
    __asm volatile("ldrd r0, r1, [sp, #0x14]\nbl .-0x4e8\ncbz r0, .+0x18");
}

__attribute__((naked, noinline)) void FUN_0008daf4(void)
{
    __asm volatile("str.w r8, [sp]\nldr r0, [r4]\nmov r3, r7\nmov r2, r6\nmov r1, r5\nldr.w ip, [r0, #0x48]\nmov r0, r4\nblx ip");
}

__attribute__((naked, noinline)) void FUN_0008dcf8(void)
{
    __asm volatile("cmp r4, r5\nbne.n .+0x6\nmovs r0, #1\nb.n .-0x14\nldr r0, [r4]\nmov r1, r5\nldr r2, [r0, #0x30]\nmov r0, r4\nblx r2");
}

__attribute__((naked, noinline)) void FUN_0008dd36(void)
{
    __asm volatile("mov r1, r5\nldr r0, [sp, #0x24]\nbl .-0x904\ncbz r0, .+0xc");
}

__attribute__((naked, noinline)) void FUN_0008e358(void)
{
    __asm volatile("mov r2, r0\nldr r0, [r1, #0x30]\ncbnz r0, .+0x6\nmovs r0, #1\nbx lr\nmovs r0, #0\nb .-0x4");
}

__attribute__((naked, noinline)) void FUN_0008e996(void)
{
    __asm volatile("ldr r0, [sp, #0x1c]\nldr.w fp, [r0, r4, lsl #2]\nldr.w r0, [fp, #0x30]\ncbz r0, .+0x7c");
}

__attribute__((naked, noinline)) void FUN_0008f0e0(void)
{
    __asm volatile("mov r0, sb\nbl .-0x19c\ncbz r0, .+0x20");
}

__attribute__((naked, noinline)) void FUN_0008f31c(void)
{
    __asm volatile("nop \nb.n .-0x44\nmov r1, r0\nldr r0, [r1, #0x40]\nbx lr");
}

__attribute__((naked, noinline)) void FUN_0008f3da(void)
{
    __asm volatile("strd r8, sb, [sp]\nldr r0, [r4]\nmov r3, r7\nmov r2, r6\nmov r1, r5\nldr.w ip, [r0, #0x3c]\nmov r0, r4\nblx ip");
}

__attribute__((naked, noinline)) void FUN_0008f418(void)
{
    __asm volatile("strd r8, sb, [sp]\nldr r0, [r4]\nmov r3, r7\nmov r2, r6\nmov r1, r5\nldr.w ip, [r0, #0x4c]\nmov r0, r4\nblx ip");
}

__attribute__((naked, noinline)) void FUN_0008f49a(void)
{
    __asm volatile("str.w r8, [sp]\nldr r0, [r4]\nmov r3, r7\nmov r2, r6\nmov r1, r5\nldr.w ip, [r0, #0x50]\nmov r0, r4\nblx ip");
}

__attribute__((naked, noinline)) void FUN_0008f622(void)
{
    __asm volatile("subs r0, r3, r2\nb .+0x8\nmovs r7, #0\nstm r1!, {r7}\n.inst.n 0x1e40\ncmp r0, #0\nbne .-0x8\npop {r4, r5, r6, r7, pc}");
}

__attribute__((naked, noinline)) void FUN_00090144(void)
{
    __asm volatile("cmp.w fp, #0xc\nbne.n .+0xe\nmov r2, sb\nmov r1, r8\nmov r0, r4\nbl .+0x42d3c\nb.n .-0x34\n.inst.n 0x4544\nbeq.n .+0x28\nldr r0, [r4, #8]\ncmp r0, #0xc\nblt.n .+0x6\nmov r0, r4\nb.n .+0xa\nmovs r1, #0xc\nmov r0, r4\nbl .-0x5b4c\ncbnz r0, .+0x6\nmovs r0, #0\nb.n .-0x50\nldr r6, [r4]\nmovs r2, #0xc\nmov r1, sl\nmov r0, r6\nbl .-0xb48\nb.n .+0x4\nmov r6, sl\nsub.w r2, fp, #0xc\nmovs r3, #0xc\nadd.w r1, sl, #0x30\nadd r0, sp, #4\nbl .-0xb84\nmovs r0, #0\ncmp r0, #0x11\nbeq.n .+0x8\nldr r1, [sp, #0x28]\nstr r1, [sp, #0x34]\nb.n .+0x6\nmovs r1, #0\nstr r1, [sp, #0x34]\ncmp r0, #0x12\nbeq.n .+0x8\nldr r1, [sp, #0x2c]\nstr r1, [sp, #0x38]\nb.n .+0x6\nmovs r1, #0\nstr r1, [sp, #0x38]\ncmp r0, #0x13\nbeq.n .+0x8\nldr r1, [sp, #0x30]\nstr r1, [sp, #0x3c]\nb.n .+0x6\nmovs r1, #0\nstr r1, [sp, #0x3c]\ncbz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00090776(void)
{
    __asm volatile("cmp r5, r7\nbne.n .+0x8\nmovs r0, #1\npop.w {r4, r5, r6, r7, r8, sb, sl, fp, ip, pc}\nmov r1, r7\nmov r0, r5\nbl .-0x6072\ncbz r0, .+0x6");
}

__attribute__((naked, noinline)) void FUN_000908ce(void)
{
    __asm volatile("bl .-0x12d8\nmov r1, r7\nstr r0, [sp]\nbl .-0x5fb2\ncbnz r0, .+0xa");
}

__attribute__((naked, noinline)) void FUN_00090be2(void)
{
    __asm volatile(".inst.w 0xf7f9fc94\n.inst.n 0x462b\n.inst.n 0x1d2a\n.inst.n 0x4601\n.inst.n 0x9600\n.inst.n 0x9002\n.inst.n 0x4640\n.inst.w 0xf042fe1e\n.inst.n 0xb900");
}

__attribute__((naked, noinline)) void FUN_00090e8c(void)
{
    __asm volatile("movs r4, #0\nb.n .+0x1e\nldr r0, [pc, #0x3f4]\nldr.w r0, [r0, r4, lsl #3]\ncmp r0, r5\nbne.n .+0x12\nldr r1, [pc, #0x3ec]\nadd.w r1, r1, r4, lsl #3\nldr r0, [r1, #4]\nbl .-0x18c\nmov r6, r0\nb.n .+0xc\n.inst.n 0x1c64\nldr r0, [pc, #0x3dc]\nldr r0, [r0]\ncmp r4, r0\nblo.n .-0x22\nnop \ncbnz r6, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00090ee4(void)
{
    __asm volatile("ldr r0, [pc, #0x3a4]\nldr r0, [r0]\nmov r4, r0\nmovs r1, #0\nb.n .+0x1e\nldr r0, [pc, #0x398]\nldr.w r0, [r0, r1, lsl #3]\nstr.w r0, [r2, r1, lsl #3]\nldr r0, [pc, #0x38c]\nadd.w r0, r0, r1, lsl #3\nldr r0, [r0, #4]\nldr r0, [r0, #0x28]\nadd.w r5, r2, r1, lsl #3\nstr r0, [r5, #4]\n.inst.n 0x1c49\ncmp r1, r4\nblo.n .-0x1e\nldr r0, [pc, #0x37c]\nldr r0, [r0]\nb.n .-0x3c");
}

__attribute__((naked, noinline)) void FUN_00091044(void)
{
    __asm volatile("ldr r0, [r5, #0x10]\nstr r0, [r4, #0x10]\nldrb r0, [r5, #0x14]\nstrb r0, [r4, #0x14]\nldr r0, [r5]\nstr r0, [r4]\nmov r0, r4\nb.n .-0xd2");
}

__attribute__((naked, noinline)) void FUN_000913e0(void)
{
    __asm volatile(".inst.n 0x4621\n.inst.n 0x4630\n.inst.w 0xf7fdfe34\n.inst.n 0xb900");
}

__attribute__((naked, noinline)) void FUN_00091ebc(void)
{
    __asm volatile("mov r1, r4\nmov r0, r6\nbl .-0x17a\nmov r7, r0\ncbz r7, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0009239a(void)
{
    __asm volatile("pop {r4, pc}\nmovs r1, #0\nldr r0, [pc, #0x2bc]\n.inst.n 0x1f00\nstr r1, [r0, r4]\nmovs r2, #0\nadd.w r0, r4, #0x2a800\nadds r0, #0xf4\nmovw r1, #0x3024\nadd r1, r0\nmov r0, r4\nbl FUN_00091e86\nmovs r2, #0\nadd.w r0, r4, #0x2a800\nadds r0, #0xf4\nmovw r1, #0x4054\nadd r1, r0\nmov r0, r4\nbl FUN_00091e86\nmovs r0, #0\nb .-0x34");
}

__attribute__((naked, noinline)) void FUN_000923e0(void)
{
    __asm volatile("pop {r4, r5, r6, pc}\nldrh r1, [r4, #0x10]\nldr r0, [pc, #0x274]\n.inst.n 0x1f00\nldr r0, [r0, r4]\n.inst.n 0x1c40\ncmp r1, r0\nbge.n .+0x6\nmovs r0, #7\nb.n .-0x12\nldr r0, [pc, #0x264]\n.inst.n 0x1f00\nldr r0, [r0, r4]\ncbz r0, .+0x1e");
}

__attribute__((naked, noinline)) void FUN_00092456(void)
{
    __asm volatile("pop {r4, pc}\nldrh r3, [r2, #0x10]\nldr r0, [pc, #0x200]\n.inst.n 0x1f00\nldr r0, [r0, r2]\n.inst.n 0x1c40\ncmp r3, r0\nbge .+0x6\nmovs r0, #7\nb .-0x12\nldr r0, [pc, #0x1f0]\n.inst.n 0x1f00\nldr r4, [r0, r2]\nadd.w r0, r2, #0x2b800\nadds r0, #0xf4\nadds r3, r4, r0\nmovs r0, #9\nstrb r0, [r3]\nldr r0, [r1]\nstr.w r0, [r3, #1]\nldr r0, [r1, #4]\nstr.w r0, [r3, #5]\nldr r0, [pc, #0x1d0]\n.inst.n 0x1f00\nldr r4, [r0, r2]\nadds r4, #9\nstr r4, [r0, r2]\nmovs r0, #0\nb .-0x3e");
}

__attribute__((naked, noinline)) void FUN_000924a6(void)
{
    __asm volatile("pop {r4, pc}\nldrh r3, [r2, #0x10]\nldr r0, [pc, #0x1b0]\n.inst.n 0x1f00\nldr r0, [r0, r2]\nadds r0, #9\ncmp r3, r0\nbge .+0x6\nmovs r0, #7\nb .-0x12\nldr r0, [pc, #0x1a0]\n.inst.n 0x1f00\nldr r4, [r0, r2]\nadd.w r0, r2, #0x2b800\nadds r0, #0xf4\nadds r3, r4, r0\nmovs r0, #8\nstrb r0, [r3]\nldr r0, [r1]\nstr.w r0, [r3, #1]\nldr r0, [r1, #4]\nstr.w r0, [r3, #5]\nldr r0, [pc, #0x180]\n.inst.n 0x1f00\nldr r4, [r0, r2]\nadds r4, #9\nstr r4, [r0, r2]\nmovs r0, #0\nb .-0x3e");
}

__attribute__((naked, noinline)) void FUN_00092688(void)
{
    __asm volatile("mov r1, r6\nmov r0, r5\nbl .-0x103f4\nmov r4, r0\ncbz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0009280a(void)
{
    __asm volatile("add.w r0, r4, #0x2a800\nadds r0, #0xf4\nmovw r1, #0x5084\nadd r1, r0\nmov r0, r4\nldr r2, [sp, #8]\nbl .-0x994\ncbz r5, .+0xa");
}

__attribute__((naked, noinline)) void FUN_00092c9a(void)
{
    __asm volatile("mov r0, r5\nbl .-0x912\nmov r4, r0\ncbz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00092fce(void)
{
    __asm volatile("add.w r0, r4, #0x2a800\nadds r0, #0xf4\nmovw r1, #0x3024\nadds r3, r0, r1\nmovs r2, #0x20\nmov r1, r8\nmov r0, r4\nbl .-0xf66\nmov r5, r0\ncbz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_0009320a(void)
{
    __asm volatile("ldr r0, [sp, #0x10]\nldrb r0, [r0, #8]\nldr r1, [pc, #0xd8]\nldr r1, [r1]\nldrb r1, [r1]\ncmp r0, r1\nbeq.n .+0x4\nb.n .-0x38\nldr r0, [sp, #0x10]\nldr r1, [r0]\nstr r1, [sp, #8]\nldr r0, [r0, #4]\nstr r0, [sp, #0xc]\nadd r1, sp, #8\nmov r0, r5\nbl .-0xff4\nmov r4, r0\ncbz r4, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00093288(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, pc}\nldrh r1, [r4, #0x10]\nldr r0, [pc, #0x50]\nldr r0, [r0, r4]\nadds r0, #9\ncmp r1, r0\nbge .+0x6\nmovs r0, #7\nb .-0x12\nldr r0, [pc, #0x40]\nldr r1, [r0, r4]\nadd.w r0, r4, #0x2b800\nadds r0, #0xf4\nadds r5, r1, r0\nmovs r0, #2\nstrb r0, [r5]\nmov r1, r7\n.inst.n 0x1c68\nbl FUN_00080f16\nmov r1, r6\n.inst.n 0x1d68\nbl FUN_00080f16\nldr r0, [pc, #0x20]\nldr r1, [r0, r4]\nadds r1, #9\nstr r1, [r0, r4]\nmovs r0, #0\nb .-0x3e");
}

__attribute__((naked, noinline)) void FUN_000932f8(void)
{
    __asm volatile("ldrh r1, [r2, #0x10]\nldr r0, [pc, #0x3dc]\nldr r0, [r0, r2]\nadds r0, #9\ncmp r1, r0\nbge.n .+0x6\nmovs r0, #7\nb.n .-0x2a\nldr r4, [pc, #0x3cc]\nldr r5, [r4, r2]\nadd.w r4, r2, #0x2b800\nadds r4, #0xf4\nadds r0, r5, r4\nmovs r4, #4\nstrb r4, [r0], #1\nmovs r1, #0\nb.n .+0x10\nmovw r4, #0x3cc8\nadd r4, r3\nldrb r4, [r4, r1]\nstrb r4, [r0], #1\n.inst.n 0x1c49\ncmp r1, #8\nblt.n .-0x10\nldr r4, [pc, #0x3a4]\nldr r5, [r4, r2]\nadds r5, #9\nstr r5, [r4, r2]\nnop \nmovs r0, #0\nb.n .-0x60");
}

__attribute__((naked, noinline)) void FUN_00093356(void)
{
    __asm volatile("pop.w {r4, r5, r6, r7, r8, pc}\nldrh r1, [r4, #0x10]\nldr r0, [pc, #0x378]\nldr r0, [r0, r4]\nadds r0, #0xd\ncmp r1, r0\nbge .+0x6\nmovs r0, #7\nb .-0x12\nldr r0, [pc, #0x36c]\nldr r1, [r0, r4]\nadd.w r0, r4, #0x2b800\nadds r0, #0xf4\nadds r5, r1, r0\ncmp.w r8, #0\nbeq .+0xa\nmovs r0, #7\nstrb r0, [r5], #1\nb .+0x8\nmovs r0, #6\nstrb r0, [r5], #1\nmovs r7, #0\nb .+0x10\nmovw r0, #0x3cc8\nadd r0, r6\nldrb r0, [r0, r7]\nstrb r0, [r5], #1\n.inst.n 0x1c7f\ncmp r7, #8\nblt .-0x10\nmovw r0, #0x2c98\nadd r0, r6\nadd.w r0, r0, #0x1000\nldr r2, [r0]\nmovw r0, #0x2c98\nadd r0, r6\nadd.w r0, r0, #0x1000\nldr r0, [r0, #4]\nadds r1, r2, r0\nmov r0, r5\nbl FUN_00080f16\n.inst.n 0x1d2d\nldr r0, [pc, #0x314]\nldr r1, [r0, r4]\nadds r1, #0xd\nstr r1, [r0, r4]\nmovw r0, #0x2c98\nadds r1, r6, r0\nmov r0, r4\nbl FUN_00091d46\nmovw r0, #0x2c98\nadd r0, r6\nadd.w r0, r0, #0x1000\nldr r0, [r0, #0x2c]\nbic r1, r0, #1");
}

__attribute__((naked, noinline)) void FUN_0009340a(void)
{
    __asm volatile("pop {r4, r5, r6, pc}\nldrh r3, [r2, #0x10]\nldr r0, [pc, #0x2c8]\nldr r0, [r0, r2]\nadds r0, #9\ncmp r3, r0\nbge .+0x6\nmovs r0, #7\nb .-0x10\nldr r4, [pc, #0x2b8]\nldr r5, [r4, r2]\nadd.w r4, r2, #0x2b800\nadds r4, #0xf4\nadds r0, r5, r4\nmovs r4, #5\nstrb r4, [r0], #1\nmovs r3, #0\nb .+0x10\nmovw r4, #0x3cc8\nadd r4, r1\nldrb r4, [r4, r3]\nstrb r4, [r0], #1\n.inst.n 0x1c5b\ncmp r3, #8\nblt .-0x10\nldr r4, [pc, #0x290]\nldr r5, [r4, r2]\nadds r5, #9\nstr r5, [r4, r2]\nmovw r4, #0x2c98\nadd r4, r1\nadd.w r4, r4, #0x1000\nldr r5, [r4, #8]\nadd.w r4, r2, #0x2a800\nadds r4, #0xf4\nmovw r6, #0x60b4\nadd r4, r6\nadd.w r4, r4, #0x1000\nstr r5, [r4, #8]\nnop \nmovs r0, #0\nb .-0x64");
}

__attribute__((naked, noinline)) void FUN_00093484(void)
{
    __asm volatile("ldr r0, [pc, #0x250]\n.inst.n 0x1f00\nldr r2, [r0, r4]\nmovs r3, #1\nadd.w r1, r4, #0x2b800\nadds r1, #0xf4\nmov r0, r4\nbl .-0x12214\nmov r5, r0\ncbz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00093668(void)
{
    __asm volatile("movs r2, #0\nmovw r0, #0x1c68\nadds r1, r4, r0\nmov r0, r6\nbl .-0x17ec\nmov r5, r0\ncbz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00093824(void)
{
    __asm volatile("movw r0, #0x1c68\nadd r0, r4\nadd.w r0, r0, #0x1000\nldr r0, [r0, #4]\n.inst.n 0x1f00\nmovw r1, #0x1c68\nadd r1, r4\nadd.w r1, r1, #0x1000\nstr r0, [r1, #4]\nmovw r0, #0x2c98\nadd r0, r4\nadd.w r0, r0, #0x1000\nldr r0, [r0, #4]\n.inst.n 0x1f00\nmovw r1, #0x2c98\nadd r1, r4\nadd.w r1, r1, #0x1000\nstr r0, [r1, #4]\nmovs r0, #0\nb.n .-0x18a");
}

__attribute__((naked, noinline)) void FUN_00093878(void)
{
    __asm volatile("mov r1, r8\nmov r0, sp\nbl .-0x12966\nmovw r0, #0x2c98\nadds r4, r5, r0\nmov r3, r4\nmovs r2, #4\nmov r1, sp\nmov r0, sb\nbl .-0x1814\nmov r6, r0\ncbz r6, .+0x6");
}

__attribute__((naked, noinline)) void FUN_000938e4(void)
{
    __asm volatile("pop {r4, r5, r6, pc}\nmovw r0, #0x2c98\nadds r1, r4, r0\nmov r0, r5\nbl FUN_00091d46\nb .-0xe");
}

__attribute__((naked, noinline)) void FUN_00093912(void)
{
    __asm volatile("movw r0, #0x1c68\nadds r3, r4, r0\nmovs r2, #4\nmov r1, sp\nmov r0, sb\nbl .-0x199c\nmov r5, r0\ncbz r5, .+0xe");
}

__attribute__((naked, noinline)) void FUN_000939da(void)
{
    __asm volatile("movw r0, #0x1c68\nadds r3, r4, r0\nmovs r2, #4\nmov r1, sp\nmov r0, r7\nbl .-0x1a64\nmov r5, r0\ncbz r5, .+0xe");
}

__attribute__((naked, noinline)) void FUN_00093b02(void)
{
    __asm volatile("mov r2, r8\nmovw r0, #0x1c68\nadds r1, r4, r0\nmov r0, r7\nbl .-0x1c86\nmov r5, r0\ncbz r5, .+0x6");
}

__attribute__((naked, noinline)) void FUN_00094434(void)
{
    __asm volatile("adr r1, .+0xdc\nmov r0, r5\nbl FUN_000ac0e8\nnop \nnop \npop {r4, r5, r6, pc}");
}

__attribute__((naked, noinline)) void FUN_00095ace(void)
{
    __asm volatile("ldr r0, [pc, #0x228]\nldrb r1, [r0]\nadr r0, .+0x22c\nbl FUN_000e1420\nnop \nnop \nmov r0, r4\npop {r4, pc}");
}

