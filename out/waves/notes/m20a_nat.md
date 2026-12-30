# m20a real-C wave (opencode-m20a) - mcu_nat_031.c
Scope: smallest raw `__asm volatile` bodies upgraded to C idioms (POOL/PIN/PINI/CALL0 + C store).
Verified: single-TU reloc-masked compare, then full build + check-mcu: 19791 MATCHED, head 3281640/3281640.
Upgraded (9): FUN_00211d06 FUN_002413ce FUN_0010227e FUN_000ff01e FUN_00102914 FUN_001071ca FUN_001d6eee FUN_0010ba6e FUN_0010e218
Recipe: pc/reg loads -> POOL("rN", "<same text>"); mov rX,rY -> PIN(rX,(uint32_t)od_rY); movs #imm -> PINI; bl -> CALL0 (+ `uint32_t f();` decl if undefined in TU); str -> `*(volatile uint32_t *)p = v`; cbz/pop/b tails -> EPILOGUE.
Root causes / resisted:
- `adr rN, .+off` in POOL string assembles as 32-bit (add.w) -> keep `.inst.n 0x....` inside POOL (FUN_001071ca, FUN_001d6eee).
- C byte store via hard-reg read idiom (`register v __asm__("r2")` + `(uint8_t)v`) emits extra `uxtb r2,r2`; dropped cast still +2B -> left as asm (FUN_00139868, FUN_0013a06a).
- FUN_0010cd64: comment text (movs r0,#5; uxtb r2,r0 ...) does not match ref first byte 0x01 -> reverted (catalog size 40 > 12, falls through into next body).
- cbz/cbnz-only and `b .+off`-only bodies are terminal EPILOGUE form, not upgradable.
