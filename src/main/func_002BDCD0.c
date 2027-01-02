/* sceVu0InversMatrix (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0InversMatrix(void) {
    lq $t0, 0x0($a1)
    lq $t1, 0x10($a1)
    lq $t2, 0x20($a1)
    lqc2 $vf4, 0x30($a1)
    vmove.xyzw $vf5, $vf4
    vsub.xyz $vf4, $vf4, $vf4
    vmove.xyzw $vf9, $vf4
    qmfc2.ni $t3, $vf4
    pextlw $t4, $t1, $t0
    pextuw $t5, $t1, $t0
    pextlw $t6, $t3, $t2
    pextuw $t7, $t3, $t2
    pcpyld $t0, $t6, $t4
    pcpyud $t1, $t4, $t6
    pcpyld $t2, $t7, $t5
    qmtc2.ni $t0, $vf6
    qmtc2.ni $t1, $vf7
    qmtc2.ni $t2, $vf8
    vmulax.xyz $ACC, $vf6, $vf5x
    vmadday.xyz $ACC, $vf7, $vf5y
    vmaddz.xyz $vf4, $vf8, $vf5z
    vsub.xyz $vf4, $vf9, $vf4
    sq $t0, 0x0($a0)
    sq $t1, 0x10($a0)
    sq $t2, 0x20($a0)
    jr $ra
    sqc2 $vf4, 0x30($a0)
}
