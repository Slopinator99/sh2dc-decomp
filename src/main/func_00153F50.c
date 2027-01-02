/* insectPackXYZ: a name of ours, the original name is not known */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void insectPackXYZ(void) {
    lqc2 $vf5, 0x0($a0)
    vftoi4.xy $vf4, $vf5
    vftoi0.z $vf4, $vf5
    qmfc2.ni $v0, $vf4
    pexch $t7, $v0
    pextuw $v0, $zero, $v0
    pextlw $v0, $v0, $t7
    jr $ra
    nop
}
