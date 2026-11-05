/* CFLAGS: -O0 */
/* MariaTouchJamesCheck (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_011C1D50[];
extern char D_011C1D60[];
void shSinF(void);
void shCosF(void);
asm void MariaTouchJamesCheck(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x0($sp)
    la $v0, D_011C1D50
    addiu $a0, $sp, 0x10
    lq $v0, 0x0($v0)
    sq $v0, 0x0($a0)
    la $v0, D_011C1D60
    addiu $v1, $sp, 0x20
    lq $v0, 0x0($v0)
    sq $v0, 0x0($v1)
    .word 0x3C01011C /* lui $at, %hi(D_011C1C58) */
    .word 0xC4211C58 /* lwc1 $f1, %lo(D_011C1C58)($at) */
    lui $v0, (0x43B68000 >> 16)
    ori $v0, $v0, (0x43B68000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500003D /* bc1f .L0020CC18 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C23F780 /* lw $v1, %lo(D_003FF780)($at) */
    lwc1 $f1, 0xAC($v1)
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010033 /* bc1t .L0020CC18 */
    nop
    lwc1 $f1, 0x20($v1)
    .word 0x3C01011C /* lui $at, %hi(pmaria_sub_status_flag) */
    .word 0x8C221900 /* lw $v0, %lo(pmaria_sub_status_flag)($at) */
    lwc1 $f0, 0x20($v0)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x10($sp)
    lwc1 $f1, 0x28($v1)
    lwc1 $f0, 0x28($v0)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x18($sp)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    .word 0x3C010040 /* lui $at, %hi(D_003FF7D0) */
    .word 0xC42CF7D0 /* lwc1 $f12, %lo(D_003FF7D0)($at) */
    jal shSinF
    nop
    swc1 $f0, 0x20($sp)
    .word 0x3C010040 /* lui $at, %hi(D_003FF7D0) */
    .word 0xC42CF7D0 /* lwc1 $f12, %lo(D_003FF7D0)($at) */
    jal shCosF
    nop
    swc1 $f0, 0x28($sp)
    addiu $v1, $sp, 0x10
    addiu $v0, $sp, 0x20
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x4($v1)
    lwc1 $f10, 0x4($v0)
    mula.s $f1, $f8
    lwc1 $f1, 0x8($v1)
    lwc1 $f8, 0x8($v0)
    madda.s $f9, $f10
    madd.s $f1, $f1, $f8
    lui $v0, (0xBF59999A >> 16)
    ori $v0, $v0, (0xBF59999A & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L0020CC18 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L0020CC1C */
    nop
    paddub $v0, $zero, $zero
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
