/* vbInitCoordinate (src/view/vb_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void vbInitCoordinate(void) {
    sw $zero, 0x0($a1)
    sw $a0, 0x94($a1)
    addiu $v1, $a1, 0x10
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v1)
    sqc2 $vf4, 0x20($v1)
    sqc2 $vf5, 0x10($v1)
    sqc2 $vf6, 0x0($v1)
    addiu $v1, $a1, 0xB0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v1)
    sqc2 $vf4, 0x20($v1)
    sqc2 $vf5, 0x10($v1)
    sqc2 $vf6, 0x0($v1)
    jr $ra
    nop
}
