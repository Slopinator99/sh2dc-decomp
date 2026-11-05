/* CFLAGS: -O0 */
/* CalcInfluence (src/Chacter_Draw/light_n.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void ktClampFloat(void);
void sh2gfw_Get_ChrClip_FLG(void);
void sh2gfw_Check_ClipOKChar(void);
void func_002A4EF0(void);
void func_002BDC20(void);
void func_002BDDC0(void);
asm void CalcInfluence(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    mov.s $f20, $f12
    lw $a0, 0x0($a0)
    addiu $v1, $zero, 0x3
    .word 0x1083001E /* beq $a0, $v1, .L00128AEC */
    nop
    addiu $v1, $zero, 0x2
    .word 0x1083001B /* beq $a0, $v1, .L00128AEC */
    nop
    addiu $v1, $zero, 0x4
    .word 0x10830012 /* beq $a0, $v1, .L00128AD4 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10830009 /* beq $a0, $v1, .L00128ABC */
    nop
    .word 0x10800003 /* beqz $a0, .L00128AAC */
    nop
    .word 0x1000005D /* b .L00128C1C */
    nop
    sw $zero, 0x8($s0)
    sw $zero, 0x10($s0)
    .word 0x10000059 /* b .L00128C1C */
    nop
    lui $v1, (0x3E4CCCCD >> 16)
    ori $v1, $v1, (0x3E4CCCCD & 0xFFFF)
    mtc1 $v1, $f1
    lwc1 $f0, 0x64($s0)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x18($s0)
    lwc1 $f0, 0x4($s0)
    swc1 $f0, 0x8($s0)
    lwc1 $f0, 0xC($s0)
    swc1 $f0, 0x10($s0)
    .word 0x1000004D /* b .L00128C1C */
    nop
    addiu $a0, $sp, 0x30
    addiu $a2, $s0, 0x20
    jal func_002BDDC0
    nop
    addiu $a0, $sp, 0x30
    paddub $a1, $a0, $zero
    jal func_002BDC20
    nop
    mov.s $f12, $f0
    jal func_002A4EF0
    nop
    sub.s $f2, $f0, $f20
    lwc1 $f1, 0x84($s0)
    lwc1 $f0, 0x80($s0)
    mul.s $f0, $f0, $f2
    add.s $f12, $f1, $f0
    mtc1 $zero, $f13
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f14
    jal ktClampFloat
    nop
    mov.s $f20, $f0
    swc1 $f0, 0x18($s0)
    jal sh2gfw_Get_ChrClip_FLG
    nop
    .word 0x10400007 /* beqz $v0, .L00128B70 */
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064FD94) */
    .word 0x8C24FD94 /* lw $a0, %lo(D_0064FD94)($at) */
    jal sh2gfw_Check_ClipOKChar
    nop
    .word 0x14400003 /* bnez $v0, .L00128B78 */
    nop
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f20
    lw $a0, 0x0($s0)
    addiu $v1, $zero, 0x3
    .word 0x14830020 /* bne $a0, $v1, .L00128C04 */
    nop
    addiu $v1, $sp, 0x30
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    addiu $a0, $s0, 0x40
    lwc1 $f2, 0x0($v1)
    lwc1 $f8, 0x0($a0)
    lwc1 $f9, 0x4($v1)
    lwc1 $f10, 0x4($a0)
    mula.s $f2, $f8
    lwc1 $f2, 0x8($v1)
    lwc1 $f8, 0x8($a0)
    madda.s $f9, $f10
    madd.s $f2, $f2, $f8
    lwc1 $f1, 0x8C($s0)
    lwc1 $f0, 0x88($s0)
    mul.s $f0, $f0, $f2
    add.s $f2, $f1, $f0
    mtc1 $zero, $f1
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f0
    max.s $f2, $f2, $f1
    min.s $f2, $f2, $f0
    lwc1 $f0, 0x18($s0)
    mul.s $f0, $f0, $f2
    swc1 $f0, 0x18($s0)
    lwc1 $f0, 0x4($s0)
    mul.s $f0, $f0, $f20
    swc1 $f0, 0x8($s0)
    lwc1 $f0, 0xC($s0)
    mul.s $f0, $f0, $f20
    swc1 $f0, 0x10($s0)
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
