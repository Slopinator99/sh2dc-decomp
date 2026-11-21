/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F25500(void) {
    addiu $sp, $sp, -80
    .word 0x7FBF0000 /* sq $ra, 0x0($sp) */
    .word 0x0C0904EC /* jal func_2413B0 */
    nop
    lw $a1, 0x0($v0)
    lui $v1, (0x9000A >> 16)
    .word 0x34640058 /* ori $a0, $v1, (0x90058 & 0xFFFF) */
    .word 0x10A40019 /* beq $a1, $a0, .L01F25584 */
    nop
    .word 0x3463000A /* ori $v1, $v1, (0x9000A & 0xFFFF) */
    .word 0x10A30003 /* beq $a1, $v1, .L01F25538 */
    nop
    .word 0x1000008F /* b .L01F25770 */
    nop
    .word 0x3C02002D /* lui $v0, %hi(D_2D6E80) */
    .word 0x24426E80 /* addiu $v0, $v0, %lo(D_2D6E80) */
    addiu $v1, $sp, 0x10
    .word 0x78420000 /* lq $v0, 0x0($v0) */
    .word 0x7C620000 /* sq $v0, 0x0($v1) */
    addiu $v0, $zero, 0xA
    sw $v0, 0x1C($sp)
    .word 0x0C06126C /* jal func_1849B0 */
    nop
    paddub $a0, $v0, $zero
    paddub $a1, $zero, $zero
    addiu $a2, $sp, 0x10
    .word 0x0C05F1E0 /* jal func_17C780 */
    nop
    lui $v1, (0x42480000 >> 16)
    lui $at, (0x2D6B2C >> 16)
    sw $v1, (0x2D6B2C & 0xFFFF)($at)
    .word 0x1000007C /* b .L01F25770 */
    nop
    .word 0x0C06F68C /* jal func_1BDA30 */
    nop
    addiu $v1, $zero, 0x13
    .word 0x14430009 /* bne $v0, $v1, .L01F255B8 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26850) */
    .word 0x24446850 /* addiu $a0, $v0, %lo(D_01F26850) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26840) */
    .word 0x24456840 /* addiu $a1, $v0, %lo(D_01F26840) */
    .word 0x0C060E90 /* jal func_183A40 */
    nop
    .word 0x1000006F /* b .L01F25770 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26870) */
    .word 0x24446870 /* addiu $a0, $v0, %lo(D_01F26870) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26860) */
    .word 0x24456860 /* addiu $a1, $v0, %lo(D_01F26860) */
    .word 0x0C0AF78E /* jal func_2BDE38 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26890) */
    .word 0x24446890 /* addiu $a0, $v0, %lo(D_01F26890) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26880) */
    .word 0x24456880 /* addiu $a1, $v0, %lo(D_01F26880) */
    .word 0x0C0AF78E /* jal func_2BDE38 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26860) */
    .word 0x24446860 /* addiu $a0, $v0, %lo(D_01F26860) */
    .word 0x0C05EDD0 /* jal func_17B740 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26860) */
    .word 0x24436860 /* addiu $v1, $v0, %lo(D_01F26860) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26890) */
    .word 0x24426890 /* addiu $v0, $v0, %lo(D_01F26890) */
    lwc1 $f2, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x4($v1)
    lwc1 $f10, 0x4($v0)
    mula.s $f2, $f8
    lwc1 $f2, 0x8($v1)
    lwc1 $f8, 0x8($v0)
    madda.s $f9, $f10
    madd.s $f2, $f2, $f8
    addiu $a0, $sp, 0x30
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26860) */
    .word 0x24436860 /* addiu $v1, $v0, %lo(D_01F26860) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26890) */
    .word 0x24426890 /* addiu $v0, $v0, %lo(D_01F26890) */
    .word 0xD8650000 /* lqc2 $vf5, 0x0($v1) */
    .word 0xD8460000 /* lqc2 $vf6, 0x0($v0) */
    vsub.w $vf4, $vf0, $vf0
    vopmula.xyz $ACC, $vf5, $vf6
    vopmsub.xyz $vf4, $vf6, $vf5
    .word 0xF8840000 /* sqc2 $vf4, 0x0($a0) */
    .word 0xD8840000 /* lqc2 $vf4, 0x0($a0) */
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    .word 0xF8840000 /* sqc2 $vf4, 0x0($a0) */
    addiu $v1, $sp, 0x40
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26890) */
    .word 0x24426890 /* addiu $v0, $v0, %lo(D_01F26890) */
    .word 0xD8450000 /* lqc2 $vf5, 0x0($v0) */
    .word 0xD8860000 /* lqc2 $vf6, 0x0($a0) */
    vsub.w $vf4, $vf0, $vf0
    vopmula.xyz $ACC, $vf5, $vf6
    vopmsub.xyz $vf4, $vf6, $vf5
    .word 0xF8640000 /* sqc2 $vf4, 0x0($v1) */
    lui $v0, (0x3DCCCCCD >> 16)
    .word 0x3442CCCD /* ori $v0, $v0, (0x3DCCCCCD & 0xFFFF) */
    mtc1 $v0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f2
    .word 0x46000843 /* div.s $f1, $f1, $f0 */
    lui $v0, (0x3D086595 >> 16)
    .word 0x34426595 /* ori $v0, $v0, (0x3D086595 & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000002 /* bc1f .L01F256E0 */
    nop
    mtc1 $zero, $f1
    addiu $v1, $sp, 0x40
    mfc1 $t7, $f1
    .word 0xD8640000 /* lqc2 $vf4, 0x0($v1) */
    .word 0x48AF2800 /* qmtc2.ni $t7, $vf5 */
    vmulx.xyzw $vf4, $vf4, $vf5x
    .word 0xF8640000 /* sqc2 $vf4, 0x0($v1) */
    addiu $a0, $sp, 0x20
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26890) */
    .word 0x24426890 /* addiu $v0, $v0, %lo(D_01F26890) */
    .word 0xD8640000 /* lqc2 $vf4, 0x0($v1) */
    .word 0xD8450000 /* lqc2 $vf5, 0x0($v0) */
    vadd.xyzw $vf4, $vf4, $vf5
    .word 0xF8840000 /* sqc2 $vf4, 0x0($a0) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26880) */
    .word 0x24426880 /* addiu $v0, $v0, %lo(D_01F26880) */
    .word 0xD8840000 /* lqc2 $vf4, 0x0($a0) */
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    .word 0xF8440000 /* sqc2 $vf4, 0x0($v0) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26880) */
    .word 0x24446880 /* addiu $a0, $v0, %lo(D_01F26880) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26840) */
    .word 0x24456840 /* addiu $a1, $v0, %lo(D_01F26840) */
    .word 0x0C060E90 /* jal func_183A40 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26880) */
    .word 0x24446880 /* addiu $a0, $v0, %lo(D_01F26880) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F26830) */
    .word 0x24456830 /* addiu $a1, $v0, %lo(D_01F26830) */
    addiu $a2, $zero, 0x1
    .word 0x0C060EB8 /* jal func_183AE0 */
    nop
    .word 0x7BBF0000 /* lq $ra, 0x0($sp) */
    addiu $sp, $sp, 0x50
    .word 0x03E00008 /* jr $ra */
    nop
}
