/* fog_init_part_sub (src/Fog/fog.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175840(void);
asm void func_0016FEF0(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    .word 0x3C0F002D /* lui $t7, %hi(D_002D47F0) */
    .word 0x25F147F0 /* addiu $s1, $t7, %lo(D_002D47F0) */
    .word 0x3C0F005C /* lui $t7, %hi(D_005BA340) */
    .word 0x25F2A340 /* addiu $s2, $t7, %lo(D_005BA340) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F2) */
    .word 0x8033A3F2 /* lb $s3, %lo(D_005BA3F2)($at) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3EE) */
    .word 0x8434A3EE /* lh $s4, %lo(D_005BA3EE)($at) */
    nop
    lui $t7, (0x3F000000 >> 16)
    lqc2 $vf10, 0x0($s1)
    qmtc2.ni $t7, $vf11
    lqc2 $vf9, 0x0($s2)
    jal func_00175840
    vmove.w $vf6, $vf0
    jal func_00175840
    vadd.xyz $vf6, $vf4, $vf4
    jal func_00175840
    vadd.xyz $vf7, $vf4, $vf4
    vsubw.xyz $vf6, $vf6, $vf0w
    vsubw.xyz $vf7, $vf7, $vf0w
    vsubx.xyz $vf8, $vf4, $vf11x
    vmulx.xyz $vf6, $vf6, $vf10x
    vmulz.xyz $vf7, $vf7, $vf10z
    vadd.xyz $vf6, $vf6, $vf9
    vsub.w $vf7, $vf7, $vf7
    .word 0x12600004 /* beqz $s3, .L0016FF8C */
    vsub.w $vf8, $vf8, $vf8
    vabs.y $vf6, $vf6
    vsub.y $vf6, $vf0, $vf6
    vmulw.y $vf6, $vf6, $vf10w
    sqc2 $vf6, 0x0($s0)
    sqc2 $vf7, 0x10($s0)
    sqc2 $vf8, 0x20($s0)
    vsub.xyzw $vf6, $vf6, $vf6
    jal func_00175840
    vsub.w $vf7, $vf7, $vf7
    jal func_00175840
    vadd.x $vf7, $vf0, $vf4
    qmtc2.ni $s4, $vf8
    vaddx.y $vf7, $vf0, $vf4x
    vitof0.x $vf8, $vf8
    vsubw.z $vf6, $vf6, $vf0w
    vaddz.x $vf7, $vf0, $vf8z
    vsub.yzw $vf8, $vf8, $vf8
    sqc2 $vf6, 0x30($s0)
    sqc2 $vf7, 0x40($s0)
    sqc2 $vf8, 0x50($s0)
    lq $ra, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
