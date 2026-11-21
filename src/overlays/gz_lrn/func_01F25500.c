/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F25500(void) {
    addiu $sp, $sp, -80
    .word 0x7FBF0010 /* sq $ra, 0x10($sp) */
    .word 0x7FB00000 /* sq $s0, 0x0($sp) */
    addiu $a0, $zero, 0x1
    .word 0x0C060F28 /* jal func_183CA0 */
    nop
    paddub $s0, $v0, $zero
    .word 0x0C0904EC /* jal func_2413B0 */
    nop
    lw $a0, 0x0($v0)
    lui $v1, (0xB0089 >> 16)
    .word 0x34630089 /* ori $v1, $v1, (0xB0089 & 0xFFFF) */
    .word 0x14830070 /* bne $a0, $v1, .L01F256F4 */
    nop
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28C50) */
    .word 0x24448C50 /* addiu $a0, $v0, %lo(D_01F28C50) */
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28C40) */
    .word 0x24458C40 /* addiu $a1, $v0, %lo(D_01F28C40) */
    .word 0x0C0AF78E /* jal func_2BDE38 */
    nop
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28C70) */
    .word 0x24448C70 /* addiu $a0, $v0, %lo(D_01F28C70) */
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28C60) */
    .word 0x24458C60 /* addiu $a1, $v0, %lo(D_01F28C60) */
    .word 0x0C0AF78E /* jal func_2BDE38 */
    nop
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28C40) */
    .word 0x24448C40 /* addiu $a0, $v0, %lo(D_01F28C40) */
    .word 0x0C05EDD0 /* jal func_17B740 */
    nop
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F28C40) */
    .word 0x24648C40 /* addiu $a0, $v1, %lo(D_01F28C40) */
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F28C70) */
    .word 0x24638C70 /* addiu $v1, $v1, %lo(D_01F28C70) */
    lwc1 $f2, 0x0($a0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x4($a0)
    lwc1 $f10, 0x4($v1)
    mula.s $f2, $f8
    lwc1 $f2, 0x8($a0)
    lwc1 $f8, 0x8($v1)
    madda.s $f9, $f10
    madd.s $f2, $f2, $f8
    addiu $a1, $sp, 0x30
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F28C40) */
    .word 0x24648C40 /* addiu $a0, $v1, %lo(D_01F28C40) */
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F28C70) */
    .word 0x24638C70 /* addiu $v1, $v1, %lo(D_01F28C70) */
    .word 0xD8850000 /* lqc2 $vf5, 0x0($a0) */
    .word 0xD8660000 /* lqc2 $vf6, 0x0($v1) */
    vsub.w $vf4, $vf0, $vf0
    vopmula.xyz $ACC, $vf5, $vf6
    vopmsub.xyz $vf4, $vf6, $vf5
    .word 0xF8A40000 /* sqc2 $vf4, 0x0($a1) */
    .word 0xD8A40000 /* lqc2 $vf4, 0x0($a1) */
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    .word 0xF8A40000 /* sqc2 $vf4, 0x0($a1) */
    addiu $a0, $sp, 0x40
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F28C70) */
    .word 0x24638C70 /* addiu $v1, $v1, %lo(D_01F28C70) */
    .word 0xD8650000 /* lqc2 $vf5, 0x0($v1) */
    .word 0xD8A60000 /* lqc2 $vf6, 0x0($a1) */
    vsub.w $vf4, $vf0, $vf0
    vopmula.xyz $ACC, $vf5, $vf6
    vopmsub.xyz $vf4, $vf6, $vf5
    .word 0xF8840000 /* sqc2 $vf4, 0x0($a0) */
    lui $v1, (0x3DCCCCCD >> 16)
    .word 0x3463CCCD /* ori $v1, $v1, (0x3DCCCCCD & 0xFFFF) */
    mtc1 $v1, $f1
    lui $v1, (0x40000000 >> 16)
    mtc1 $v1, $f0
    nop
    add.s $f0, $f0, $f2
    .word 0x46000843 /* div.s $f1, $f1, $f0 */
    lui $v1, (0x3D086595 >> 16)
    .word 0x34636595 /* ori $v1, $v1, (0x3D086595 & 0xFFFF) */
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000002 /* bc1f .L01F25660 */
    nop
    mtc1 $zero, $f1
    addiu $a0, $sp, 0x40
    mfc1 $t7, $f1
    .word 0xD8840000 /* lqc2 $vf4, 0x0($a0) */
    .word 0x48AF2800 /* qmtc2.ni $t7, $vf5 */
    vmulx.xyzw $vf4, $vf4, $vf5x
    .word 0xF8840000 /* sqc2 $vf4, 0x0($a0) */
    addiu $a1, $sp, 0x20
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F28C70) */
    .word 0x24638C70 /* addiu $v1, $v1, %lo(D_01F28C70) */
    .word 0xD8840000 /* lqc2 $vf4, 0x0($a0) */
    .word 0xD8650000 /* lqc2 $vf5, 0x0($v1) */
    vadd.xyzw $vf4, $vf4, $vf5
    .word 0xF8A40000 /* sqc2 $vf4, 0x0($a1) */
    lwc1 $f1, 0x24($sp)
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28C3C) */
    .word 0xC4208C3C /* lwc1 $f0, %lo(D_01F28C3C)($at) */
    add.s $f0, $f1, $f0
    swc1 $f0, 0x24($sp)
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F28C60) */
    .word 0x24638C60 /* addiu $v1, $v1, %lo(D_01F28C60) */
    .word 0xD8A40000 /* lqc2 $vf4, 0x0($a1) */
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    .word 0xF8640000 /* sqc2 $vf4, 0x0($v1) */
    .word 0x16000008 /* bnez $s0, .L01F256F4 */
    nop
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28C60) */
    .word 0x24448C60 /* addiu $a0, $v0, %lo(D_01F28C60) */
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28C20) */
    .word 0x24458C20 /* addiu $a1, $v0, %lo(D_01F28C20) */
    addiu $a2, $zero, -2
    .word 0x0C060EB8 /* jal func_183AE0 */
    nop
    .word 0x7BBF0010 /* lq $ra, 0x10($sp) */
    .word 0x7BB00000 /* lq $s0, 0x0($sp) */
    addiu $sp, $sp, 0x50
    .word 0x03E00008 /* jr $ra */
    nop
}
