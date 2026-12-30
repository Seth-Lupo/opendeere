# m19h real C (opencode-m19h) — verbatim-listing generator
Recipe: noinline + `volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;` dummy,
EPILOGUE chunks of the naked comment listing, CALL0R words from ref BL sites, UNR tail.
Generator: /tmp/opencode/m19h/gen.py (listing -> C), harness t.py + cmp.py (reloc-masked compare).
Gotchas: comment listing has ABSOLUTE branch targets (#0xNNNNN, 0x08000000 implied) -> convert to
`.+/-rel` using capstone instruction offsets (listing and capstone counts must agree).
f5dc2 / 106ab2: capstone count != listing count (IT-merged) -> left naked, TODO manual.
Converted 9: efa9a efaf8 efbba efc18 f14f6 fbad6 1048de 111316 1118ca (all 100% after reloc mask).
f8c8e + 00120a3e were converted by m19b step 2 (7653178). Remaining naked in mcu_nat_031.c: f5dc2, 106ab2.
