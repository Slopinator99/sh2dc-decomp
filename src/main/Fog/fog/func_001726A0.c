/* fogSetWorldViewM (src/Fog/fog.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_005BA2D0[];
asm void fogSetWorldViewM(void) {
    la $v1, D_005BA2D0
    lq $t7, 0x0($a0)
    lq $t6, 0x10($a0)
    sq $t7, 0x0($v1)
    sq $t6, 0x10($v1)
    lq $t7, 0x20($a0)
    sqc2 $vf0, 0x30($v1)
    sq $t7, 0x20($v1)
    jr $ra
    nop
}
