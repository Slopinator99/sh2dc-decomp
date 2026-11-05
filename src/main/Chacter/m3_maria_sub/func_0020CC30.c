/* CFLAGS: -O0 */
/* MariaCheckFootLine (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_011C1B70[];
extern char D_011C1BB0[];
void clCheckHitEyesOnlyFloor(void);
void GetMariaPartsWorldMatrix(void);
asm void MariaCheckFootLine(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0x8
    jal GetMariaPartsWorldMatrix
    nop
    addiu $a2, $sp, 0x60
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a2)
    addiu $a3, $sp, 0x70
    lq $t7, 0x0($a2)
    sq $t7, 0x0($a3)
    lwc1 $f1, 0x64($sp)
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x74($sp)
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x74($sp)
    .word 0x3C02011C /* lui $v0, %hi(D_011C1B50) */
    .word 0x24441B50 /* addiu $a0, $v0, %lo(D_011C1B50) */
    paddub $a1, $s0, $zero
    jal clCheckHitEyesOnlyFloor
    nop
    .word 0x3C010040 /* lui $at, %hi(obj_outdoor_skelton) */
    .word 0x8C23F9C0 /* lw $v1, %lo(obj_outdoor_skelton)($at) */
    addiu $v0, $zero, 0x1
    .word 0x1462000D /* bne $v1, $v0, .L0020CCF8 */
    nop
    .word 0x3C02011C /* lui $v0, %hi(D_011C1B70) */
    .word 0x24431B70 /* addiu $v1, $v0, %lo(D_011C1B70) */
    la $v0, D_011C1B70
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0x7
    jal GetMariaPartsWorldMatrix
    nop
    addiu $a2, $sp, 0x60
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a2)
    addiu $a3, $sp, 0x70
    lq $t7, 0x0($a2)
    sq $t7, 0x0($a3)
    lwc1 $f1, 0x64($sp)
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x74($sp)
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x74($sp)
    .word 0x3C02011C /* lui $v0, %hi(D_011C1B90) */
    .word 0x24441B90 /* addiu $a0, $v0, %lo(D_011C1B90) */
    paddub $a1, $s0, $zero
    jal clCheckHitEyesOnlyFloor
    nop
    .word 0x3C01011C /* lui $at, %hi(D_011C1B90) */
    .word 0x8C241B90 /* lw $a0, %lo(D_011C1B90)($at) */
    addiu $v1, $zero, 0x1
    .word 0x1483000D /* bne $a0, $v1, .L0020CDB0 */
    nop
    .word 0x3C03011C /* lui $v1, %hi(D_011C1BB0) */
    .word 0x24641BB0 /* addiu $a0, $v1, %lo(D_011C1BB0) */
    la $v1, D_011C1BB0
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
