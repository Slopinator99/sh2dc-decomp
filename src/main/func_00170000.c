/* fog_part_newpos (src/Fog/fog.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175840(void);
asm void func_00170000(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    lui $t7, (0x70003F00 >> 16)
    ori $s0, $t7, (0x70003F00 & 0xFFFF)
    .word 0x3C0F002D /* lui $t7, %hi(D_002D47F0) */
    .word 0x25F147F0 /* addiu $s1, $t7, %lo(D_002D47F0) */
    .word 0x3C0F005C /* lui $t7, %hi(D_005BA380) */
    .word 0x25F2A380 /* addiu $s2, $t7, %lo(D_005BA380) */
    lui $t7, (0x3F000000 >> 16)
    lqc2 $vf10, 0x0($s1)
    qmtc2.ni $t7, $vf9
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
    vmuly.xyz $vf6, $vf6, $vf10y
    vmulz.xyz $vf7, $vf7, $vf10z
    vadd.xyz $vf6, $vf6, $vf9
    vsub.w $vf7, $vf7, $vf7
    vmulw.y $vf6, $vf6, $vf10w
    vsub.w $vf8, $vf8, $vf8
    sqc2 $vf6, 0x0($s0)
    sqc2 $vf7, 0x10($s0)
    sqc2 $vf8, 0x20($s0)
    vsub.xyzw $vf6, $vf6, $vf6
    jal func_00175840
    vsub.zw $vf7, $vf7, $vf7
    jal func_00175840
    vadd.x $vf7, $vf0, $vf4
    vsubw.z $vf6, $vf6, $vf0w
    vaddx.y $vf7, $vf0, $vf4x
    sqc2 $vf6, 0x30($s0)
    sqc2 $vf7, 0x40($s0)
    sq $zero, 0x50($s0)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
