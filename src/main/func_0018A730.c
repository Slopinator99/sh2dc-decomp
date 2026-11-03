/* CFLAGS: -O0 */
/* sh2gfw_set_objclip_matrix (src/GFW/sh2gfw_viewclip.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D73F0[];
void sh2gde_Get_EyeDir(void);
void vwGetViewPosition(void);
void func_002BDBB8(void);
void func_002BDCD0(void);
void func_002BDE08(void);
void func_002BDEB0(void);
asm void sh2gfw_set_objclip_matrix(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    .word 0x3C01010F /* lui $at, %hi(D_010F6C2C) */
    .word 0xC4356C2C /* lwc1 $f21, %lo(D_010F6C2C)($at) */
    .word 0x3C01010F /* lui $at, %hi(D_010F6C30) */
    .word 0xC4366C30 /* lwc1 $f22, %lo(D_010F6C30)($at) */
    .word 0x3C01002D /* lui $at, %hi(inclip) */
    .word 0xC4346EC8 /* lwc1 $f20, %lo(inclip)($at) */
    .word 0x3C02002D /* lui $v0, %hi(D_002D6B80) */
    .word 0x24446B80 /* addiu $a0, $v0, %lo(D_002D6B80) */
    jal func_002BDEB0
    nop
    addiu $a0, $sp, 0x30
    jal func_002BDEB0
    nop
    addiu $a0, $sp, 0x20
    jal sh2gde_Get_EyeDir
    nop
    sw $zero, 0x24($sp)
    addiu $v1, $sp, 0x50
    addiu $a0, $sp, 0x20
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    addiu $a1, $sp, 0x30
    la $v0, D_002D73F0
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x0($v0)
    vsub.w $vf4, $vf0, $vf0
    vopmula.xyz $ACC, $vf5, $vf6
    vopmsub.xyz $vf4, $vf6, $vf5
    sqc2 $vf4, 0x0($a1)
    addiu $v1, $sp, 0x40
    la $v0, D_002D73F0
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    jal vwGetViewPosition
    nop
    lui $v0, (0xC48CA000 >> 16)
    ori $v0, $v0, (0xC48CA000 & 0xFFFF)
    sw $v0, 0x24($sp)
    addiu $a0, $sp, 0x30
    paddub $a1, $a0, $zero
    addiu $a2, $sp, 0x20
    jal func_002BDE08
    nop
    addiu $a0, $sp, 0x30
    paddub $a1, $a0, $zero
    jal func_002BDCD0
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f21
    add.s $f0, $f20, $f20
    div.s $f0, $f1, $f0
    .word 0x3C01002D /* lui $at, %hi(D_002D6B80) */
    .word 0xE4206B80 /* swc1 $f0, %lo(D_002D6B80)($at) */
    .word 0x3C01002D /* lui $at, %hi(y_dirvec) */
    .word 0xE4206B94 /* swc1 $f0, %lo(y_dirvec)($at) */
    add.s $f0, $f22, $f21
    sub.s $f2, $f22, $f21
    div.s $f0, $f0, $f2
    .word 0x3C01002D /* lui $at, %hi(D_002D6BA8) */
    .word 0xE4206BA8 /* swc1 $f0, %lo(D_002D6BA8)($at) */
    mul.s $f1, $f22, $f21
    lui $v0, (0xC0000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    div.s $f0, $f0, $f2
    .word 0x3C01002D /* lui $at, %hi(D_002D6BB8) */
    .word 0xE4206BB8 /* swc1 $f0, %lo(D_002D6BB8)($at) */
    lui $v0, (0x3F800000 >> 16)
    .word 0x3C01002D /* lui $at, %hi(D_002D6BAC) */
    .word 0xAC226BAC /* sw $v0, %lo(D_002D6BAC)($at) */
    .word 0x3C01002D /* lui $at, %hi(D_002D6BBC) */
    .word 0xAC206BBC /* sw $zero, %lo(D_002D6BBC)($at) */
    .word 0x3C02002D /* lui $v0, %hi(D_002D6B80) */
    .word 0x24446B80 /* addiu $a0, $v0, %lo(D_002D6B80) */
    .word 0x3C02002D /* lui $v0, %hi(D_002D6B80) */
    .word 0x24456B80 /* addiu $a1, $v0, %lo(D_002D6B80) */
    addiu $a2, $sp, 0x30
    jal func_002BDBB8
    nop
    lq $ra, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
