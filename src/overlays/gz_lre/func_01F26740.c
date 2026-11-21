/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F26740(void) {
    addiu $sp, $sp, -80
    .word 0x7FBF0010 /* sq $ra, 0x10($sp) */
    .word 0x7FB00000 /* sq $s0, 0x0($sp) */
    .word 0x0C06F68C /* jal func_1BDA30 */
    nop
    .word 0x14400086 /* bnez $v0, .L01F26970 */
    nop
    addiu $a0, $zero, 0x1
    .word 0x0C060F28 /* jal func_183CA0 */
    nop
    paddub $s0, $v0, $zero
    .word 0x0C0904EC /* jal func_2413B0 */
    nop
    lw $a1, 0x0($v0)
    lui $a0, (0xB00B5 >> 16)
    .word 0x348300AD /* ori $v1, $a0, (0xB00AD & 0xFFFF) */
    .word 0x10A3000A /* beq $a1, $v1, .L01F267AC */
    nop
    .word 0x348300B1 /* ori $v1, $a0, (0xB00B1 & 0xFFFF) */
    .word 0x10A30007 /* beq $a1, $v1, .L01F267AC */
    nop
    .word 0x3483005D /* ori $v1, $a0, (0xB005D & 0xFFFF) */
    .word 0x10A30004 /* beq $a1, $v1, .L01F267AC */
    nop
    .word 0x348300B5 /* ori $v1, $a0, (0xB00B5 & 0xFFFF) */
    .word 0x14A30093 /* bne $a1, $v1, .L01F269F4 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E30) */
    .word 0x24447E30 /* addiu $a0, $v0, %lo(D_01F27E30) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E20) */
    .word 0x24457E20 /* addiu $a1, $v0, %lo(D_01F27E20) */
    .word 0x0C0AF78E /* jal func_2BDE38 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E50) */
    .word 0x24447E50 /* addiu $a0, $v0, %lo(D_01F27E50) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E40) */
    .word 0x24457E40 /* addiu $a1, $v0, %lo(D_01F27E40) */
    .word 0x0C0AF78E /* jal func_2BDE38 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E20) */
    .word 0x24447E20 /* addiu $a0, $v0, %lo(D_01F27E20) */
    .word 0x0C05EDD0 /* jal func_17B740 */
    nop
    .word 0x3C0301F2 /* lui $v1, %hi(D_01F27E20) */
    .word 0x24647E20 /* addiu $a0, $v1, %lo(D_01F27E20) */
    .word 0x3C0301F2 /* lui $v1, %hi(D_01F27E50) */
    .word 0x24637E50 /* addiu $v1, $v1, %lo(D_01F27E50) */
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
    .word 0x3C0301F2 /* lui $v1, %hi(D_01F27E20) */
    .word 0x24647E20 /* addiu $a0, $v1, %lo(D_01F27E20) */
    .word 0x3C0301F2 /* lui $v1, %hi(D_01F27E50) */
    .word 0x24637E50 /* addiu $v1, $v1, %lo(D_01F27E50) */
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
    .word 0x3C0301F2 /* lui $v1, %hi(D_01F27E50) */
    .word 0x24637E50 /* addiu $v1, $v1, %lo(D_01F27E50) */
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
    .word 0x45000002 /* bc1f .L01F268D4 */
    nop
    mtc1 $zero, $f1
    addiu $a0, $sp, 0x40
    mfc1 $t7, $f1
    .word 0xD8840000 /* lqc2 $vf4, 0x0($a0) */
    .word 0x48AF2800 /* qmtc2.ni $t7, $vf5 */
    vmulx.xyzw $vf4, $vf4, $vf5x
    .word 0xF8840000 /* sqc2 $vf4, 0x0($a0) */
    addiu $a1, $sp, 0x20
    .word 0x3C0301F2 /* lui $v1, %hi(D_01F27E50) */
    .word 0x24637E50 /* addiu $v1, $v1, %lo(D_01F27E50) */
    .word 0xD8840000 /* lqc2 $vf4, 0x0($a0) */
    .word 0xD8650000 /* lqc2 $vf5, 0x0($v1) */
    vadd.xyzw $vf4, $vf4, $vf5
    .word 0xF8A40000 /* sqc2 $vf4, 0x0($a1) */
    lwc1 $f1, 0x24($sp)
    .word 0x3C0101F2 /* lui $at, %hi(D_01F27E1C) */
    .word 0xC4207E1C /* lwc1 $f0, %lo(D_01F27E1C)($at) */
    add.s $f0, $f1, $f0
    swc1 $f0, 0x24($sp)
    .word 0x3C0301F2 /* lui $v1, %hi(D_01F27E40) */
    .word 0x24637E40 /* addiu $v1, $v1, %lo(D_01F27E40) */
    .word 0xD8A40000 /* lqc2 $vf4, 0x0($a1) */
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    .word 0xF8640000 /* sqc2 $vf4, 0x0($v1) */
    .word 0x1600002B /* bnez $s0, .L01F269F4 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E40) */
    .word 0x24447E40 /* addiu $a0, $v0, %lo(D_01F27E40) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E00) */
    .word 0x24457E00 /* addiu $a1, $v0, %lo(D_01F27E00) */
    addiu $a2, $zero, -2
    .word 0x0C060EB8 /* jal func_183AE0 */
    nop
    .word 0x10000022 /* b .L01F269F4 */
    nop
    .word 0x0C06F68C /* jal func_1BDA30 */
    nop
    addiu $v1, $zero, 0x44
    .word 0x1043000E /* beq $v0, $v1, .L01F269B8 */
    nop
    addiu $v1, $zero, 0x43
    .word 0x10430003 /* beq $v0, $v1, .L01F26998 */
    nop
    .word 0x10000018 /* b .L01F269F4 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E60) */
    .word 0x24447E60 /* addiu $a0, $v0, %lo(D_01F27E60) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E10) */
    .word 0x24457E10 /* addiu $a1, $v0, %lo(D_01F27E10) */
    .word 0x0C060E90 /* jal func_183A40 */
    nop
    .word 0x10000010 /* b .L01F269F4 */
    nop
    lui $at, (0x1144FB0 >> 16)
    lwc1 $f1, (0x1144FB0 & 0xFFFF)($at)
    lui $v1, (0x43410000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000007 /* bc1f .L01F269F4 */
    nop
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E70) */
    .word 0x24447E70 /* addiu $a0, $v0, %lo(D_01F27E70) */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27E10) */
    .word 0x24457E10 /* addiu $a1, $v0, %lo(D_01F27E10) */
    .word 0x0C060E90 /* jal func_183A40 */
    nop
    .word 0x7BBF0010 /* lq $ra, 0x10($sp) */
    .word 0x7BB00000 /* lq $s0, 0x0($sp) */
    addiu $sp, $sp, 0x50
    .word 0x03E00008 /* jr $ra */
    nop
}
