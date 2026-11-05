/* enARMGetHandPos (src/Enemy/en_arm.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enGetSkeletonMatrix(void);
void shRotMatrixY(void);
asm void enARMGetHandPos(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    addiu $a2, $a2, 0xB
    addiu $a0, $sp, 0x30
    jal enGetSkeletonMatrix
    nop
    sqc2 $vf0, 0x0($s1)
    lui $v0, (0x44098000 >> 16)
    ori $v0, $v0, (0x44098000 & 0xFFFF)
    sw $v0, 0x0($s1)
    addiu $a0, $sp, 0x30
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($a0)
    lqc2 $vf6, 0x10($a0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($a0)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($a0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($s1)
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    lw $v0, 0x20($s0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x34($v0)
    jal shRotMatrixY
    nop
    addiu $v1, $sp, 0x30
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
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
