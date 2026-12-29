/*
 * Fallback absolute symbol for the far-data accessor ODFAR_328943.
 * The gap-fill pipeline normally provides these via generated stub_syms.ld;
 * this definition keeps the tree linkable while that generator is being
 * reworked. Lives in its own section so the layout generator can drop it.
 */
__asm__(".global ODFAR_328943\n.set ODFAR_328943, 0x0328943");
