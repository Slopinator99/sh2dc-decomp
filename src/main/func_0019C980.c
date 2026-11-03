/* vbTransposeMatrixWithoutTr (src/view/vb_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void vbTransposeMatrixWithoutTr(void) {
    lq $t8, 0x30($a1)
    lq $t0, 0x0($a1)
    lq $t1, 0x10($a1)
    lq $t2, 0x20($a1)
    qmfc2.ni $t3, $vf0
    pextlw $t4, $t1, $t0
    pextuw $t5, $t1, $t0
    pextlw $t6, $t3, $t2
    pextuw $t7, $t3, $t2
    pcpyld $t0, $t6, $t4
    pcpyud $t1, $t4, $t6
    pcpyld $t2, $t7, $t5
    sq $t0, 0x0($a0)
    sq $t1, 0x10($a0)
    sq $t2, 0x20($a0)
    sq $t8, 0x30($a0)
    jr $ra
    nop
}
