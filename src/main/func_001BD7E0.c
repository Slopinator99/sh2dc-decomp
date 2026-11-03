/* RotationToInterest (src/Event/demoview.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175600(void);
void func_00175640(void);
void func_00175680(void);
asm void func_001BD7E0(void) {
    addiu $sp, $sp, -160
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    paddub $s0, $a3, $zero
    addiu $a0, $sp, 0x50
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
    lwc1 $f12, 0x8($s2)
    jal func_00175680
    nop
    addiu $a0, $sp, 0x50
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x0($s2)
    jal func_00175600
    nop
    addiu $a0, $sp, 0x50
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x4($s2)
    jal func_00175640
    nop
    addiu $a0, $sp, 0x90
    sqc2 $vf0, 0x0($a0)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x98($sp)
    addiu $v1, $sp, 0x80
    sqc2 $vf0, 0x0($v1)
    addiu $v1, $sp, 0x50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($s1)
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($s3)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($s1)
    .word 0x12000003 /* beqz $s0, .L001BD8CC */
    nop
    lwc1 $f0, 0x8($s2)
    swc1 $f0, 0x0($s0)
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xA0
    jr $ra
    nop
}
