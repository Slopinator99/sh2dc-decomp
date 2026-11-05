/* GunFireLocalRotV (src/Effect/ef_stage.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
void vwVectorToAngle(void);
asm void GunFireLocalRotV(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    mov.s $f20, $f12
    addiu $a0, $sp, 0x70
    jal vwVectorToAngle
    nop
    swc1 $f20, 0x78($sp)
    addiu $a0, $sp, 0x30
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
    lwc1 $f12, 0x78($sp)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0x30
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x70($sp)
    jal shRotMatrixX
    nop
    addiu $a0, $sp, 0x30
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x74($sp)
    jal shRotMatrixY
    nop
    paddub $a0, $zero, $zero
    .word 0x10000012 /* b .L00141168 */
    nop
    sll $v1, $a0, 1
    addu $v1, $v1, $a0
    sll $v1, $v1, 5
    addu $a1, $s0, $v1
    addiu $v1, $sp, 0x30
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    addiu $a0, $a0, 0x1
    nop
    slti $v1, $a0, 0x4
    .word 0x1460FFED /* bnez $v1, .L00141124 */
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
