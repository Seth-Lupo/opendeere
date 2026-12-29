/* Natural C wave m7a (opencode-m7a): call wrappers + PIN1 getters from mcu_auto010..028.c
 * standalone-verified vs reference (reloc-masked) before raw block removal. */
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;

#define PIN(r, x) ({ register uint32_t v __asm__(r); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define PINF(x) ({ uint32_t f; __asm volatile("" : "=r"(f) : "0"(x)); f; })
#define PIN1(x) ({ register uint32_t _q __asm__("r1"); __asm volatile("" : "=r"(_q) : "0"(x)); _q; })
#define PIN4(x) ({ register uint32_t v __asm__("r4"); __asm volatile("" : "=r"(v) : "0"(x)); v; })
#define KEEP(...) __asm volatile("" ::: __VA_ARGS__)
#define KEEP4() __asm volatile("" ::: "r4")

extern uint32_t FUN_000172d4();
extern uint32_t FUN_0001e262();
extern uint32_t FUN_00020cdc();
extern uint32_t FUN_00020d40();
extern uint32_t FUN_0002190c();
extern uint32_t FUN_000219b8();
extern uint32_t FUN_000251fc();
extern uint32_t FUN_00025704();
extern uint32_t FUN_00028954();
extern uint32_t FUN_00041b70();
extern uint32_t FUN_00043f28();
extern uint32_t FUN_00043f62();
extern uint32_t FUN_00049890();
extern uint32_t FUN_000499c0();
extern uint32_t FUN_0004aec6();
extern uint32_t FUN_0004b368();
extern uint32_t FUN_0004b3d2();
extern uint32_t FUN_0004b586();
extern uint32_t FUN_0004b6b4();
extern uint32_t FUN_0004b7aa();
extern uint32_t FUN_0004b8a0();
extern uint32_t FUN_000535ee();
extern uint32_t FUN_000557ea();
extern uint32_t FUN_000558ee();
extern uint32_t FUN_0005cba8();
extern uint32_t FUN_0005d694();
extern uint32_t FUN_0006106c();
extern uint32_t FUN_00061ba8();
extern uint32_t FUN_00061cb0();
extern uint32_t FUN_00077576();
extern uint32_t FUN_00077ea6();
extern uint32_t FUN_000780a8();
extern uint32_t FUN_000780f6();
extern uint32_t FUN_00078142();
extern uint32_t FUN_0007818e();
extern uint32_t FUN_000781e4();
extern uint32_t FUN_00078234();
extern uint32_t FUN_00078288();
extern uint32_t FUN_000785d0();
extern uint32_t FUN_000786a6();
extern uint32_t FUN_000788c4();
extern uint32_t FUN_0008a56a();
extern uint32_t FUN_00093ca4();
extern uint32_t FUN_000a23ce();
extern uint32_t FUN_000a6504();
extern uint32_t FUN_000a6524();
extern uint32_t FUN_000a653e();
extern uint32_t FUN_000a655e();
extern uint32_t FUN_000a657e();
extern uint32_t FUN_000a659c();
extern uint32_t FUN_000a65b4();
extern uint32_t FUN_000a65ce();
extern uint32_t FUN_000a65e2();
extern uint32_t FUN_000a668e();
extern uint32_t FUN_000a66da();
extern uint32_t FUN_000a6816();
extern uint32_t FUN_000a684a();
extern uint32_t FUN_000a8bcc();
extern uint32_t FUN_000a9e3c();
extern uint32_t FUN_000aa068();
extern uint64_t FUN_000abaa0();
extern uint32_t FUN_000ac130();
extern uint32_t FUN_000ac656();
extern uint32_t FUN_000acb10();
extern uint32_t FUN_000bee48();
extern uint32_t FUN_000c1a98();
extern uint32_t FUN_000c2160();
extern uint32_t FUN_000c7874();
extern uint32_t FUN_000c830c();
extern uint32_t FUN_000cf080();
extern uint32_t FUN_000da6aa();
extern uint32_t FUN_000da78a();
extern uint32_t FUN_000e2dda();
extern uint32_t FUN_000e9142();
extern uint32_t FUN_000e9eb8();
extern uint32_t FUN_000ef164();
extern uint32_t FUN_000f3b24();
extern uint32_t FUN_000f5a70();
extern uint32_t FUN_000f69cc();
extern uint32_t FUN_000f9e30();
extern uint32_t FUN_000fa668();
extern uint32_t FUN_000fa6d2();
extern uint32_t FUN_00103bfc();
extern uint32_t FUN_00104830();
extern uint32_t FUN_0010e028();
extern uint32_t FUN_001165ea();
extern uint32_t FUN_0011fbbc();
extern uint32_t FUN_001209b2();
extern uint32_t FUN_00120a70();
extern uint32_t FUN_00120aaa();
extern uint32_t FUN_00120ca6();
extern uint32_t FUN_00120da0();
extern uint32_t FUN_00123540();
extern uint64_t FUN_0014f170();

uint32_t FUN_00070620(uint32_t p) { __asm volatile("" :: "i"(0x70620)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 8); }
uint32_t FUN_00070626(uint32_t p) { __asm volatile("" :: "i"(0x70626)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 16); }
uint32_t FUN_0007062c(uint32_t p) { __asm volatile("" :: "i"(0x7062c)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 20); }
uint32_t FUN_00070632(uint32_t p) { __asm volatile("" :: "i"(0x70632)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 12); }
uint32_t FUN_00070638(uint32_t p) { __asm volatile("" :: "i"(0x70638)); uint32_t q = PIN1(p); return *(uint32_t *)q; }
uint32_t FUN_0007063e(uint32_t p) { __asm volatile("" :: "i"(0x7063e)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 4); }
uint32_t FUN_00070a10(uint32_t p) { __asm volatile("" :: "i"(0x70a10)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 4); }
uint32_t FUN_00079260(uint32_t p) { __asm volatile("" :: "i"(0x79260)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 12); }
uint32_t FUN_0008ee76(uint32_t p) { __asm volatile("" :: "i"(0x8ee76)); uint32_t q = PIN1(p); return *(uint32_t *)q; }
uint32_t FUN_0008ee7c(uint32_t p) { __asm volatile("" :: "i"(0x8ee7c)); uint32_t q = PIN1(p); return *(uint32_t *)q; }
uint32_t FUN_0008eef4(uint32_t p) { __asm volatile("" :: "i"(0x8eef4)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 4); }
uint32_t FUN_000912b4(uint32_t p) { __asm volatile("" :: "i"(0x912b4)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 4); }
uint32_t FUN_000912ba(uint32_t p) { __asm volatile("" :: "i"(0x912ba)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 12); }
uint32_t FUN_000bd6b6(uint32_t p) { __asm volatile("" :: "i"(0xbd6b6)); uint32_t q = PIN1(p); return *(uint32_t *)q; }
uint32_t FUN_000d5354(uint32_t p) { __asm volatile("" :: "i"(0xd5354)); uint32_t q = PIN1(p); return *(uint32_t *)q; }
uint32_t FUN_000f5baa(uint32_t p) { __asm volatile("" :: "i"(0xf5baa)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 4); }
uint32_t FUN_00107182(uint32_t p) { __asm volatile("" :: "i"(0x107182)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 4); }
uint32_t FUN_0012372e(uint32_t p) { __asm volatile("" :: "i"(0x12372e)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 12); }
uint32_t FUN_00123734(uint32_t p) { __asm volatile("" :: "i"(0x123734)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 8); }
uint32_t FUN_0012373a(uint32_t p) { __asm volatile("" :: "i"(0x12373a)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 16); }
uint32_t FUN_00123740(uint32_t p) { __asm volatile("" :: "i"(0x123740)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 4); }
uint32_t FUN_0012382e(uint32_t p) { __asm volatile("" :: "i"(0x12382e)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 24); }
uint32_t FUN_00123876(uint32_t p) { __asm volatile("" :: "i"(0x123876)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 16); }
uint32_t FUN_001238ae(uint32_t p) { __asm volatile("" :: "i"(0x1238ae)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 84); }
uint32_t FUN_001238b4(uint32_t p) { __asm volatile("" :: "i"(0x1238b4)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 80); }
uint32_t FUN_00123924(uint32_t p) { __asm volatile("" :: "i"(0x123924)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 28); }
uint32_t FUN_0012394a(uint32_t p) { __asm volatile("" :: "i"(0x12394a)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 20); }
uint32_t FUN_0012399c(uint32_t p) { __asm volatile("" :: "i"(0x12399c)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 12); }
uint32_t FUN_001239da(uint32_t p) { __asm volatile("" :: "i"(0x1239da)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 16); }
uint32_t FUN_001239e8(uint32_t p) { __asm volatile("" :: "i"(0x1239e8)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 20); }
uint32_t FUN_00123a00(uint32_t p) { __asm volatile("" :: "i"(0x123a00)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 20); }
uint32_t FUN_00123ac6(uint32_t p) { __asm volatile("" :: "i"(0x123ac6)); uint32_t q = PIN1(p); return *(uint32_t *)(q + 16); }
void FUN_0004a236(uint32_t x) { __asm volatile("" :: "i"(0x4a236)); FUN_00049890(x); KEEP4(); }
void FUN_0004b7e6(uint32_t x) { __asm volatile("" :: "i"(0x4b7e6)); FUN_0004b7aa(x); KEEP4(); }
void FUN_00066ccc(uint32_t x) { __asm volatile("" :: "i"(0x66ccc)); FUN_000a668e(x); KEEP4(); }
void FUN_00099208(uint32_t x) { __asm volatile("" :: "i"(0x99208)); FUN_000cf080(x); KEEP4(); }
void FUN_000a1fea(uint32_t x) { __asm volatile("" :: "i"(0xa1fea)); FUN_000a668e(x); KEEP4(); }
void FUN_000a247a(uint32_t x) { __asm volatile("" :: "i"(0xa247a)); FUN_000a23ce(x); KEEP4(); }
void FUN_000a8be2(uint32_t x) { __asm volatile("" :: "i"(0xa8be2)); FUN_00077576(x); KEEP4(); }
void FUN_000aafa4(uint32_t x) { __asm volatile("" :: "i"(0xaafa4)); FUN_000251fc(x); KEEP4(); }
void FUN_000ab202(uint32_t x) { __asm volatile("" :: "i"(0xab202)); FUN_00028954(x); KEEP4(); }
void FUN_000ab20a(uint32_t x) { __asm volatile("" :: "i"(0xab20a)); FUN_0001e262(x); KEEP4(); }
void FUN_000bee6c(uint32_t x) { __asm volatile("" :: "i"(0xbee6c)); FUN_000bee48(x); KEEP4(); }
void FUN_000d0188(uint32_t x) { __asm volatile("" :: "i"(0xd0188)); FUN_000ef164(x); KEEP4(); }
void FUN_000ef16e(uint32_t x) { __asm volatile("" :: "i"(0xef16e)); FUN_00104830(x); KEEP4(); }
void FUN_000f3b42(uint32_t x) { __asm volatile("" :: "i"(0xf3b42)); FUN_000f3b24(x); KEEP4(); }
void FUN_000f5138(uint32_t x) { __asm volatile("" :: "i"(0xf5138)); FUN_000f9e30(x); KEEP4(); }
void FUN_000f5aa4(uint32_t x) { __asm volatile("" :: "i"(0xf5aa4)); FUN_000f5a70(x); KEEP4(); }
void FUN_000fa714(uint32_t x) { __asm volatile("" :: "i"(0xfa714)); FUN_000fa668(x); KEEP4(); }
void FUN_00103c42(uint32_t x) { __asm volatile("" :: "i"(0x103c42)); FUN_00103bfc(x); KEEP4(); }
void FUN_0010a4de(uint32_t x) { __asm volatile("" :: "i"(0x10a4de)); FUN_000172d4(x); KEEP4(); }
void FUN_000c2b9e(uint32_t x) { __asm volatile("" :: "i"(0xc2b9e)); uint32_t v = PIN4(x); FUN_00093ca4(x); KEEP4(); }
void FUN_000cabf0(uint32_t x) { __asm volatile("" :: "i"(0xcabf0)); uint32_t v = PIN4(x); FUN_000a8bcc(x); KEEP4(); }
void FUN_00110918(uint32_t x) { __asm volatile("" :: "i"(0x110918)); uint32_t v = PIN4(x); FUN_000f69cc(x); KEEP4(); }
void FUN_001110cc(uint32_t x) { __asm volatile("" :: "i"(0x1110cc)); uint32_t v = PIN4(x); FUN_000a66da(x); KEEP4(); }
void FUN_00043f56(uint32_t x) { __asm volatile("" :: "i"(0x43f56)); uint32_t v = PIN4(x); FUN_00043f28(v); KEEP4(); }
void FUN_0004b73a(uint32_t x) { __asm volatile("" :: "i"(0x4b73a)); uint32_t v = PIN4(x); FUN_000a6816(v); KEEP4(); }
void FUN_0004b746(uint32_t x) { __asm volatile("" :: "i"(0x4b746)); uint32_t v = PIN4(x); FUN_0004b8a0(v); KEEP4(); }
void FUN_0004b752(uint32_t x) { __asm volatile("" :: "i"(0x4b752)); uint32_t v = PIN4(x); FUN_000a684a(v); KEEP4(); }
void FUN_0004b894(uint32_t x) { __asm volatile("" :: "i"(0x4b894)); uint32_t v = PIN4(x); FUN_0004b6b4(v); KEEP4(); }
void FUN_000535c4(uint32_t x) { __asm volatile("" :: "i"(0x535c4)); uint32_t v = PIN4(x); FUN_000aa068(v); KEEP4(); }
void FUN_000a2016(uint32_t x) { __asm volatile("" :: "i"(0xa2016)); uint32_t v = PIN4(x); FUN_000557ea(v); KEEP4(); }
void FUN_000a2040(uint32_t x) { __asm volatile("" :: "i"(0xa2040)); uint32_t v = PIN4(x); FUN_000558ee(v); KEEP4(); }
void FUN_000a20e6(uint32_t x) { __asm volatile("" :: "i"(0xa20e6)); uint32_t v = PIN4(x); FUN_000a684a(*(uint32_t *)(v + 0)); KEEP4(); }
void FUN_000a20f2(uint32_t x) { __asm volatile("" :: "i"(0xa20f2)); uint32_t v = PIN4(x); FUN_0004b8a0(*(uint32_t *)(v + 0)); KEEP4(); }
void FUN_000a20fe(uint32_t x) { __asm volatile("" :: "i"(0xa20fe)); uint32_t v = PIN4(x); FUN_000a6816(*(uint32_t *)(v + 0)); KEEP4(); }
void FUN_000a78fa(uint32_t x) { __asm volatile("" :: "i"(0xa78fa)); uint32_t v = PIN4(x); FUN_0004b3d2(v); KEEP4(); }
void FUN_000a79fc(uint32_t x) { __asm volatile("" :: "i"(0xa79fc)); uint32_t v = PIN4(x); FUN_0004aec6(v); KEEP4(); }
void FUN_000a7a08(uint32_t x) { __asm volatile("" :: "i"(0xa7a08)); uint32_t v = PIN4(x); FUN_0004b368(v); KEEP4(); }
void FUN_000a8fb6(uint32_t x) { __asm volatile("" :: "i"(0xa8fb6)); uint32_t v = PIN4(x); FUN_00078234(v); KEEP4(); }
void FUN_000a8fc2(uint32_t x) { __asm volatile("" :: "i"(0xa8fc2)); uint32_t v = PIN4(x); FUN_00078288(v); KEEP4(); }
void FUN_000a91b2(uint32_t x) { __asm volatile("" :: "i"(0xa91b2)); uint32_t v = PIN4(x); FUN_000780a8(v); KEEP4(); }
void FUN_000a91be(uint32_t x) { __asm volatile("" :: "i"(0xa91be)); uint32_t v = PIN4(x); FUN_000780f6(v); KEEP4(); }
void FUN_000a91ca(uint32_t x) { __asm volatile("" :: "i"(0xa91ca)); uint32_t v = PIN4(x); FUN_00078142(v); KEEP4(); }
void FUN_000a91e6(uint32_t x) { __asm volatile("" :: "i"(0xa91e6)); uint32_t v = PIN4(x); FUN_000781e4(v); KEEP4(); }
void FUN_000a9202(uint32_t x) { __asm volatile("" :: "i"(0xa9202)); uint32_t v = PIN4(x); FUN_000786a6(v); KEEP4(); }
void FUN_000a9292(uint32_t x) { __asm volatile("" :: "i"(0xa9292)); uint32_t v = PIN4(x); FUN_000788c4(v); KEEP4(); }
void FUN_000c7882(uint32_t x) { __asm volatile("" :: "i"(0xc7882)); uint32_t v = PIN4(x); FUN_000c7874(v); KEEP4(); }
void FUN_000c8324(uint32_t x) { __asm volatile("" :: "i"(0xc8324)); uint32_t v = PIN4(x); FUN_000c830c(*(uint32_t *)(v + 16)); KEEP4(); }
void FUN_000c8330(uint32_t x) { __asm volatile("" :: "i"(0xc8330)); uint32_t v = PIN4(x); FUN_000c830c(v); KEEP4(); }
void FUN_000d2c28(uint32_t x) { __asm volatile("" :: "i"(0xd2c28)); uint32_t v = PIN4(x); FUN_000a9e3c(v); KEEP4(); }
void FUN_000d2c34(uint32_t x) { __asm volatile("" :: "i"(0xd2c34)); uint32_t v = PIN4(x); FUN_000aa068(v); KEEP4(); }
void FUN_000e0d72(uint32_t x) { __asm volatile("" :: "i"(0xe0d72)); uint32_t v = PIN4(x); FUN_000c2160(*(uint32_t *)(v + 24)); KEEP4(); }
void FUN_000e0f74(uint32_t x) { __asm volatile("" :: "i"(0xe0f74)); uint32_t v = PIN4(x); FUN_00025704(*(uint32_t *)(v + 20)); KEEP4(); }
void FUN_000e9f36(uint32_t x) { __asm volatile("" :: "i"(0xe9f36)); uint32_t v = PIN4(x); FUN_000e9eb8(*(uint32_t *)(v + 0)); KEEP4(); }
void FUN_000fa71c(uint32_t x) { __asm volatile("" :: "i"(0xfa71c)); uint32_t v = PIN4(x); FUN_000fa6d2(v); KEEP4(); }
void FUN_001166d2(uint32_t x) { __asm volatile("" :: "i"(0x1166d2)); uint32_t v = PIN4(x); FUN_001165ea(v); KEEP4(); }
void FUN_0011fbea(uint32_t x) { __asm volatile("" :: "i"(0x11fbea)); uint32_t v = PIN4(x); FUN_0011fbbc(v); KEEP4(); }
void FUN_00120a5e(uint32_t x) { __asm volatile("" :: "i"(0x120a5e)); uint32_t v = PIN4(x); FUN_001209b2(v); KEEP4(); }
void FUN_00120a9e(uint32_t x) { __asm volatile("" :: "i"(0x120a9e)); uint32_t v = PIN4(x); FUN_00120a70(v); KEEP4(); }
void FUN_00120b80(uint32_t x) { __asm volatile("" :: "i"(0x120b80)); uint32_t v = PIN4(x); FUN_00120aaa(v); KEEP4(); }
void FUN_00123566(uint32_t x) { __asm volatile("" :: "i"(0x123566)); uint32_t v = PIN4(x); FUN_00123540(v); KEEP4(); }
void FUN_0004b878(uint32_t a0) { __asm volatile("" :: "i"(0x4b878)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(1); uint32_t w0 = PINF(p_r4); FUN_0004b586(w0, w1); KEEP("r4"); }
void FUN_0004b886(uint32_t a0) { __asm volatile("" :: "i"(0x4b886)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(3); uint32_t w0 = PINF(p_r4); FUN_0004b586(w0, w1); KEEP("r4"); }
void FUN_00061bcc(uint32_t x) { __asm volatile("" :: "i"(0x61bcc)); uint32_t v = PIN4(x); FUN_00061ba8((void *)(v + 452)); KEEP4(); }
void FUN_00061ca2(uint32_t x) { __asm volatile("" :: "i"(0x61ca2)); uint32_t v = PIN4(x); FUN_00061ba8((void *)(v + 444)); KEEP4(); }
void FUN_00061ce4(uint32_t x) { __asm volatile("" :: "i"(0x61ce4)); uint32_t v = PIN4(x); FUN_00061cb0((void *)(v + 444)); KEEP4(); }
void FUN_0008a5f0(uint32_t a0) { __asm volatile("" :: "i"(0x8a5f0)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(20); uint32_t w0 = PINF(p_r4); FUN_000ac130(w0, w1); KEEP("r4"); }
void FUN_0008cfd4(uint32_t x) { __asm volatile("" :: "i"(0x8cfd4)); uint32_t v = PIN4(x); FUN_0008a56a((void *)(v + 72)); KEEP4(); }
void FUN_000a6614(uint32_t a0) { __asm volatile("" :: "i"(0xa6614)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(7); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a6782(uint32_t a0) { __asm volatile("" :: "i"(0xa6782)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(7); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a67f6(uint32_t a0) { __asm volatile("" :: "i"(0xa67f6)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(8); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a6900(uint32_t a0) { __asm volatile("" :: "i"(0xa6900)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(8); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a6944(uint32_t a0) { __asm volatile("" :: "i"(0xa6944)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(8); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000a6964(uint32_t a0) { __asm volatile("" :: "i"(0xa6964)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(9); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a6b14(uint32_t a0) { __asm volatile("" :: "i"(0xa6b14)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(9); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a6b58(uint32_t a0) { __asm volatile("" :: "i"(0xa6b58)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(9); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000a6b78(uint32_t a0) { __asm volatile("" :: "i"(0xa6b78)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(10); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a6c42(uint32_t a0) { __asm volatile("" :: "i"(0xa6c42)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(10); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a6c86(uint32_t a0) { __asm volatile("" :: "i"(0xa6c86)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(10); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000a6ca6(uint32_t a0) { __asm volatile("" :: "i"(0xa6ca6)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(11); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a6e16(uint32_t a0) { __asm volatile("" :: "i"(0xa6e16)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(11); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a6e5a(uint32_t a0) { __asm volatile("" :: "i"(0xa6e5a)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(11); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000a6e7a(uint32_t a0) { __asm volatile("" :: "i"(0xa6e7a)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(12); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a6f4a(uint32_t a0) { __asm volatile("" :: "i"(0xa6f4a)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(12); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a6f8e(uint32_t a0) { __asm volatile("" :: "i"(0xa6f8e)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(12); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000a6fae(uint32_t a0) { __asm volatile("" :: "i"(0xa6fae)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(5); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a70d6(uint32_t a0) { __asm volatile("" :: "i"(0xa70d6)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(5); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a711a(uint32_t a0) { __asm volatile("" :: "i"(0xa711a)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(5); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000a713a(uint32_t a0) { __asm volatile("" :: "i"(0xa713a)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(2); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a71b6(uint32_t a0) { __asm volatile("" :: "i"(0xa71b6)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(2); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a71fa(uint32_t a0) { __asm volatile("" :: "i"(0xa71fa)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(2); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000a7230(uint32_t a0) { __asm volatile("" :: "i"(0xa7230)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(3); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a72c4(uint32_t a0) { __asm volatile("" :: "i"(0xa72c4)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(3); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a7308(uint32_t a0) { __asm volatile("" :: "i"(0xa7308)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(3); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000a7328(uint32_t a0) { __asm volatile("" :: "i"(0xa7328)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(4); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a746a(uint32_t a0) { __asm volatile("" :: "i"(0xa746a)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(4); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a74ae(uint32_t a0) { __asm volatile("" :: "i"(0xa74ae)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(4); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000a74ce(uint32_t a0) { __asm volatile("" :: "i"(0xa74ce)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(6); uint32_t w0 = PINF(p_r4); FUN_000a65b4(w0, w1); KEEP("r4"); }
void FUN_000a7500(uint32_t a0) { __asm volatile("" :: "i"(0xa7500)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(6); uint32_t w0 = PINF(p_r4); FUN_000a6524(w0, w1); KEEP("r4"); }
void FUN_000a7544(uint32_t a0) { __asm volatile("" :: "i"(0xa7544)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(6); uint32_t w0 = PINF(p_r4); FUN_000a659c(w0, w1); KEEP("r4"); }
void FUN_000ac680(uint32_t a0) { __asm volatile("" :: "i"(0xac680)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(0); uint32_t w0 = PINF(p_r4); FUN_000ac656(w0, w1); KEEP("r4"); }
void FUN_000acb68(uint32_t x) { __asm volatile("" :: "i"(0xacb68)); uint32_t v = PIN4(x); FUN_000acb10((void *)(v + 88)); KEEP4(); }
void FUN_000ace50(uint32_t x) { __asm volatile("" :: "i"(0xace50)); uint32_t v = PIN4(x); FUN_000acb10((void *)(v + 136)); KEEP4(); }
void FUN_000ace5e(uint32_t x) { __asm volatile("" :: "i"(0xace5e)); uint32_t v = PIN4(x); FUN_000acb10((void *)(v + 8)); KEEP4(); }
void FUN_000da71a(uint32_t a0) { __asm volatile("" :: "i"(0xda71a)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(0); uint32_t w0 = PINF(p_r4); FUN_000da6aa(w0, w1); KEEP("r4"); }
void FUN_000da728(uint32_t a0) { __asm volatile("" :: "i"(0xda728)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(1); uint32_t w0 = PINF(p_r4); FUN_000da6aa(w0, w1); KEEP("r4"); }
void FUN_000da736(uint32_t a0) { __asm volatile("" :: "i"(0xda736)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(3); uint32_t w0 = PINF(p_r4); FUN_000da6aa(w0, w1); KEEP("r4"); }
void FUN_000da744(uint32_t a0) { __asm volatile("" :: "i"(0xda744)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(2); uint32_t w0 = PINF(p_r4); FUN_000da6aa(w0, w1); KEEP("r4"); }
void FUN_000da7fe(uint32_t a0) { __asm volatile("" :: "i"(0xda7fe)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(0); uint32_t w0 = PINF(p_r4); FUN_000da78a(w0, w1); KEEP("r4"); }
void FUN_000da80c(uint32_t a0) { __asm volatile("" :: "i"(0xda80c)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(1); uint32_t w0 = PINF(p_r4); FUN_000da78a(w0, w1); KEEP("r4"); }
void FUN_000da81a(uint32_t a0) { __asm volatile("" :: "i"(0xda81a)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(3); uint32_t w0 = PINF(p_r4); FUN_000da78a(w0, w1); KEEP("r4"); }
void FUN_000da828(uint32_t a0) { __asm volatile("" :: "i"(0xda828)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(2); uint32_t w0 = PINF(p_r4); FUN_000da78a(w0, w1); KEEP("r4"); }
void FUN_000e2e1c(uint32_t a0) { __asm volatile("" :: "i"(0xe2e1c)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(1); uint32_t w0 = PINF(p_r4); FUN_000e2dda(w0, w1); KEEP("r4"); }
void FUN_000e2e48(uint32_t a0) { __asm volatile("" :: "i"(0xe2e48)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(0); uint32_t w0 = PINF(p_r4); FUN_000e2dda(w0, w1); KEEP("r4"); }
void FUN_0010e0ec(uint32_t a0) { __asm volatile("" :: "i"(0x10e0ec)); uint32_t p_r4 = PIN("r4", a0); uint32_t w1 = PINF(4); uint32_t w0 = PINF(p_r4); FUN_0010e028(w0, w1); KEEP("r4"); }
void FUN_00123a32(uint32_t x) { __asm volatile("" :: "i"(0x123a32)); uint32_t v = PIN4(x); FUN_00020d40((void *)(v + 20)); KEEP4(); }
void FUN_00123a40(uint32_t x) { __asm volatile("" :: "i"(0x123a40)); uint32_t v = PIN4(x); FUN_0002190c((void *)(v + 32)); KEEP4(); }
void FUN_00123a4e(uint32_t x) { __asm volatile("" :: "i"(0x123a4e)); uint32_t v = PIN4(x); FUN_00020cdc((void *)(v + 32)); KEEP4(); }
void FUN_00123a5c(uint32_t x) { __asm volatile("" :: "i"(0x123a5c)); uint32_t v = PIN4(x); FUN_000219b8((void *)(v + 20)); KEEP4(); }
void FUN_00041c94(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x41c94)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_00041b70(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_0004a1a4(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x4a1a4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_0005d694(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_0004a226(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x4a226)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000499c0(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_00053698(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x53698)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000535ee(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_000610e4(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x610e4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_0006106c(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_00070644(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x70644)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_0005cba8(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_00070654(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x70654)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000c1a98(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_000a8fa6(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa8fa6)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_00077ea6(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_000a91d6(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa91d6)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_0007818e(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_000a91f2(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa91f2)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000785d0(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_00120d90(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x120d90)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_00120ca6(w0, w1); KEEP("r4", "r5", "r6"); }
void FUN_0004416e(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x4416e)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_00043f62(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6622(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6622)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(2); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6770(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6770)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(7); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6790(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6790)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(7); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a67a2(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa67a2)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(7); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a67e4(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa67e4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(19); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6804(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6804)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(20); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a68ee(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa68ee)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(8); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a690e(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa690e)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(8); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6920(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6920)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(8); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6932(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6932)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(8); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6952(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6952)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(27); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6972(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6972)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(28); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6b02(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6b02)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(9); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6b22(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6b22)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(9); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6b34(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6b34)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(9); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6b46(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6b46)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(9); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6b66(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6b66)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(36); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6b86(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6b86)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(37); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6c30(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6c30)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(10); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6c50(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6c50)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(10); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6c62(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6c62)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(10); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6c74(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6c74)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(10); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6c94(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6c94)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(43); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6cb4(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6cb4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(44); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6e04(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6e04)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(11); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6e24(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6e24)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(11); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6e36(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6e36)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(11); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6e48(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6e48)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(11); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6e68(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6e68)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(50); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6e88(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6e88)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(51); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6f38(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6f38)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(12); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6f58(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6f58)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(12); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6f6a(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6f6a)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(12); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6f7c(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6f7c)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(12); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6f9c(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6f9c)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(57); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a6fbc(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa6fbc)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(58); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a70c4(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa70c4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(5); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a70e4(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa70e4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(5); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a70f6(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa70f6)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(5); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a7108(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa7108)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(5); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a7128(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa7128)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(69); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a7148(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa7148)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(70); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a71a4(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa71a4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(2); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a71c4(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa71c4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(2); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a71d6(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa71d6)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(2); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a71e8(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa71e8)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(2); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a721e(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa721e)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(75); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a723e(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa723e)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(76); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a72b2(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa72b2)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(3); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a72d2(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa72d2)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(3); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a72e4(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa72e4)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(3); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a72f6(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa72f6)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(3); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a7316(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa7316)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(82); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a7336(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa7336)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(83); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a7458(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa7458)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(4); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a7478(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa7478)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(4); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a748a(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa748a)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(4); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a749c(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa749c)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(4); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a74bc(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa74bc)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(92); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65ce(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a74dc(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa74dc)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(93); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a65e2(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a74ee(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa74ee)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(6); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a6504(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a750e(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa750e)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(6); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a653e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a7520(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa7520)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(6); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a655e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000a7532(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xa7532)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(6); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000a657e(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_000e9168(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0xe9168)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(0); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_000e9142(w0, w1, w2); KEEP("r4", "r5", "r6"); }
void FUN_00120e94(uint32_t a0, uint32_t a1) { __asm volatile("" :: "i"(0x120e94)); uint32_t p_r4 = PIN("r4", a0); uint32_t p_r5 = PIN("r5", a1); uint32_t w2 = PINF(1); uint32_t w1 = PINF(p_r5); uint32_t w0 = PINF(p_r4); FUN_00120da0(w0, w1, w2); KEEP("r4", "r5", "r6"); }
uint64_t FUN_0004a7c4(uint32_t a0) { __asm volatile("" :: "i"(0x4a7c4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0004abac(uint32_t a0) { __asm volatile("" :: "i"(0x4abac)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00053210(uint32_t a0) { __asm volatile("" :: "i"(0x53210)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000533dc(uint32_t a0) { __asm volatile("" :: "i"(0x533dc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0005d75c(uint32_t a0) { __asm volatile("" :: "i"(0x5d75c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00068ee0(uint32_t a0) { __asm volatile("" :: "i"(0x68ee0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000709e0(uint32_t a0) { __asm volatile("" :: "i"(0x709e0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00070e48(uint32_t a0) { __asm volatile("" :: "i"(0x70e48)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00070f3c(uint32_t a0) { __asm volatile("" :: "i"(0x70f3c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0007bc1c(uint32_t a0) { __asm volatile("" :: "i"(0x7bc1c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000a7788(uint32_t a0) { __asm volatile("" :: "i"(0xa7788)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000aaac0(uint32_t a0) { __asm volatile("" :: "i"(0xaaac0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000abac8(uint32_t a0) { __asm volatile("" :: "i"(0xabac8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000b2338(uint32_t a0) { __asm volatile("" :: "i"(0xb2338)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000b8550(uint32_t a0) { __asm volatile("" :: "i"(0xb8550)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000bd13c(uint32_t a0) { __asm volatile("" :: "i"(0xbd13c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000bd658(uint32_t a0) { __asm volatile("" :: "i"(0xbd658)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000c1bf4(uint32_t a0) { __asm volatile("" :: "i"(0xc1bf4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000c21e0(uint32_t a0) { __asm volatile("" :: "i"(0xc21e0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000c25a8(uint32_t a0) { __asm volatile("" :: "i"(0xc25a8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000c29cc(uint32_t a0) { __asm volatile("" :: "i"(0xc29cc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000c2d6c(uint32_t a0) { __asm volatile("" :: "i"(0xc2d6c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000c3164(uint32_t a0) { __asm volatile("" :: "i"(0xc3164)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000caba8(uint32_t a0) { __asm volatile("" :: "i"(0xcaba8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000cabd0(uint32_t a0) { __asm volatile("" :: "i"(0xcabd0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000d5080(uint32_t a0) { __asm volatile("" :: "i"(0xd5080)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000d51d0(uint32_t a0) { __asm volatile("" :: "i"(0xd51d0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000d5530(uint32_t a0) { __asm volatile("" :: "i"(0xd5530)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000dc22c(uint32_t a0) { __asm volatile("" :: "i"(0xdc22c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000e0ca8(uint32_t a0) { __asm volatile("" :: "i"(0xe0ca8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000e0da0(uint32_t a0) { __asm volatile("" :: "i"(0xe0da0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000e0f94(uint32_t a0) { __asm volatile("" :: "i"(0xe0f94)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000e13a4(uint32_t a0) { __asm volatile("" :: "i"(0xe13a4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000e16c0(uint32_t a0) { __asm volatile("" :: "i"(0xe16c0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000e1af0(uint32_t a0) { __asm volatile("" :: "i"(0xe1af0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000f5fb0(uint32_t a0) { __asm volatile("" :: "i"(0xf5fb0)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000f6248(uint32_t a0) { __asm volatile("" :: "i"(0xf6248)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000f706c(uint32_t a0) { __asm volatile("" :: "i"(0xf706c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_000f78dc(uint32_t a0) { __asm volatile("" :: "i"(0xf78dc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00107018(uint32_t a0) { __asm volatile("" :: "i"(0x107018)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_001075d8(uint32_t a0) { __asm volatile("" :: "i"(0x1075d8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00107da8(uint32_t a0) { __asm volatile("" :: "i"(0x107da8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00107f60(uint32_t a0) { __asm volatile("" :: "i"(0x107f60)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00108568(uint32_t a0) { __asm volatile("" :: "i"(0x108568)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00108a1c(uint32_t a0) { __asm volatile("" :: "i"(0x108a1c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_001090c8(uint32_t a0) { __asm volatile("" :: "i"(0x1090c8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0010b518(uint32_t a0) { __asm volatile("" :: "i"(0x10b518)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0010b908(uint32_t a0) { __asm volatile("" :: "i"(0x10b908)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0010dfdc(uint32_t a0) { __asm volatile("" :: "i"(0x10dfdc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0010f6dc(uint32_t a0) { __asm volatile("" :: "i"(0x10f6dc)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0010fae8(uint32_t a0) { __asm volatile("" :: "i"(0x10fae8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00110818(uint32_t a0) { __asm volatile("" :: "i"(0x110818)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_001108f8(uint32_t a0) { __asm volatile("" :: "i"(0x1108f8)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00110924(uint32_t a0) { __asm volatile("" :: "i"(0x110924)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00110b14(uint32_t a0) { __asm volatile("" :: "i"(0x110b14)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00110c1c(uint32_t a0) { __asm volatile("" :: "i"(0x110c1c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00110e94(uint32_t a0) { __asm volatile("" :: "i"(0x110e94)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_00110fb4(uint32_t a0) { __asm volatile("" :: "i"(0x110fb4)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0011154c(uint32_t a0) { __asm volatile("" :: "i"(0x11154c)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_000abaa0(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0014f1ac(uint32_t a0) { __asm volatile("" :: "i"(0x14f1ac)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_0014f170(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
uint64_t FUN_0014fa34(uint32_t a0) { __asm volatile("" :: "i"(0x14fa34)); uint32_t v = PIN("r6", a0); uint32_t w = PINF(v); uint32_t cc = PIN("r4", 1); uint32_t z = PIN("r5", 0); uint64_t rr = FUN_0014f170(cc, z, w); uint32_t lo = PIN("r7", (uint32_t)rr); uint32_t hi = PIN("r8", (uint32_t)(rr >> 32)); return ((uint64_t)hi << 32) | lo; }
