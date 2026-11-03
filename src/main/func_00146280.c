/* enMakeRotVector (src/Enemy/en_common.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
asm void enMakeRotVector(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    mov.s $f20, $f12
    addiu $a0, $sp, 0x40
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x4($s0)
    jal shRotMatrixY
    nop
    addiu $a0, $sp, 0x40
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x8($s0)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0x40
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x0($s0)
    jal shRotMatrixX
    nop
    sq $zero, 0x0($s1)
    swc1 $f20, 0x8($s1)
    addiu $v1, $sp, 0x40
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($s1)
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
