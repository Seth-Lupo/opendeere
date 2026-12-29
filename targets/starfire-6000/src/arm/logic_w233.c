/* opencode-w233: gap bytes that sit inside a catalog function's window but carry
   no catalog entry of their own. Each rides in the output section of the catalog
   function that immediately precedes it (link.ld: *(.text.NAME.*)), so it lands
   at its reference address without overlapping any placed section. */

/* 0x46ba20..0x46ba34: setter tail inside the FUN_0046ba08 window (follows FUN_0046ba18) */
__attribute__((naked, section(".text.FUN_0046ba18.gap"))) void FUN_0046ba20_gap(void)
{
    __asm__(
        ".word 0xe3002176\n\t"
        ".word 0xe18210b0\n\t"
        ".word 0xe3a01001\n\t"
        ".word 0xe5c0128c\n\t"
        ".word 0xe12fff1e\n\t");
}

/* 0x4d8248..0x4d8258: tail inside the FUN_004d81cc window (follows FUN_004d81d4) */
__attribute__((naked, section(".text.FUN_004d81d4.gap"))) void FUN_004d8248_gap(void)
{
    __asm__(
        ".word 0x81149a58\n\t"
        ".word 0x812538e4\n\t"
        ".word 0x812538a8\n\t"
        ".word 0x812538c8\n\t");
}
