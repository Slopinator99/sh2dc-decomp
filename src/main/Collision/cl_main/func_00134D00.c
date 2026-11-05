/* clCollectCharaPosition (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C68C0[];
extern char D_004C68DC[];
extern char D_004C6904[];
extern char D_004C690C[];
extern char D_004C6920[];
extern char D_004C6994[];
extern char D_004CA0C0[];
void clCollectCharaALL(void);
void shGetFPS(void);
asm void clCollectCharaPosition(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    jal clCollectCharaALL
    nop
    paddub $s0, $zero, $zero
    .word 0x100000EA /* b .L001350C8 */
    nop
    lui $v1, (0x3F800000 >> 16)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v0, $a0, 3
    subu $v0, $v0, $a0
    sll $a0, $v0, 10
    la $v0, D_004C68DC
    addu $a0, $v0, $a0
    sll $v0, $s0, 3
    subu $v0, $v0, $s0
    sll $v0, $v0, 5
    addu $a0, $v0, $a0
    sw $v1, 0x0($a0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $a0, $a1, 3
    subu $a0, $a0, $a1
    sll $a1, $a0, 10
    la $a0, D_004C68C0
    addu $a0, $a0, $a1
    addu $a0, $v0, $a0
    addiu $a2, $a0, 0x70
    la $a0, D_004C68C0
    addu $a0, $a0, $a1
    addu $a0, $v0, $a0
    addiu $a1, $a0, 0x10
    addiu $a0, $sp, 0x30
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a2)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a2, $a1, 10
    la $a1, D_004C6920
    addu $a1, $a1, $a2
    addu $a1, $v0, $a1
    lw $a1, 0x0($a1)
    lwc1 $f1, 0x20($a1)
    lwc1 $f0, 0x30($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x20($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a2, $a1, 10
    la $a1, D_004C6920
    addu $a1, $a1, $a2
    addu $a1, $v0, $a1
    lw $a1, 0x0($a1)
    lwc1 $f1, 0x28($a1)
    lwc1 $f0, 0x38($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x28($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a2, $a1, 10
    la $a1, D_004C6920
    addu $a1, $a1, $a2
    addu $a1, $v0, $a1
    lw $a1, 0x0($a1)
    lwc1 $f1, 0x90($a1)
    lwc1 $f0, 0x30($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x90($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a2, $a1, 10
    la $a1, D_004C6920
    addu $a1, $a1, $a2
    addu $a1, $v0, $a1
    lw $a1, 0x0($a1)
    lwc1 $f1, 0x98($a1)
    lwc1 $f0, 0x38($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x98($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a2, $a1, 10
    la $a1, D_004C68C0
    addu $a1, $a1, $a2
    addu $a1, $v0, $a1
    addiu $a3, $a1, 0x40
    la $a1, D_004C68C0
    addu $a1, $a1, $a2
    addu $a1, $v0, $a1
    addiu $a1, $a1, 0x40
    lqc2 $vf4, 0x0($a3)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $a0, $a1, 3
    subu $a0, $a0, $a1
    sll $a1, $a0, 10
    la $a0, D_004C690C
    addu $a0, $a0, $a1
    addu $a0, $v0, $a0
    sw $v1, 0x0($a0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a1, $v1, 10
    la $v1, D_004C6920
    addu $v1, $v1, $a1
    addu $v1, $v0, $v1
    lw $a0, 0x0($v1)
    la $v1, D_004C6994
    addu $v1, $v1, $a1
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    .word 0x0040F809 /* jalr $v0 */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a1, $v0, 10
    la $v0, D_004C6920
    addu $a0, $v0, $a1
    sll $v0, $s0, 3
    subu $v0, $v0, $s0
    sll $v1, $v0, 5
    addu $v0, $v1, $a0
    lw $v0, 0x0($v0)
    lwc1 $f1, 0xE4($v0)
    la $v0, D_004C6920
    addu $v0, $v0, $a1
    addu $v0, $v1, $v0
    lw $v0, 0x0($v0)
    lwc1 $f0, 0x24($v0)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x30($sp)
    abs.s $f20, $f0
    jal shGetFPS
    nop
    lui $v1, (0x44160000 >> 16)
    mtc1 $v1, $f1
    nop
    div.s $f0, $f1, $f0
    nop
    nop
    c.le.s $f20, $f0
    nop
    .word 0x4501003D /* bc1t .L001350C0 */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a2, $v1, 10
    la $v1, D_004C6920
    addu $a0, $v1, $a2
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 5
    addu $a0, $v1, $a0
    lw $a0, 0x0($a0)
    lw $a1, 0x4($a0)
    lui $a0, (0x10000 >> 16)
    and $a0, $a1, $a0
    .word 0x1480002B /* bnez $a0, .L001350C0 */
    nop
    lui $a0, (0x40000000 >> 16)
    mtc1 $a0, $f1
    lwc1 $f0, 0x30($sp)
    div.s $f0, $f0, $f1
    swc1 $f0, 0x30($sp)
    la $a0, D_004C6920
    addu $a0, $a0, $a2
    addu $a0, $v1, $a0
    lw $a0, 0x0($a0)
    lwc1 $f1, 0x24($a0)
    lwc1 $f0, 0x30($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x24($a0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $a0, $a1, 3
    subu $a0, $a0, $a1
    sll $a1, $a0, 10
    la $a0, D_004C6920
    addu $a0, $a0, $a1
    addu $a0, $v1, $a0
    lw $a0, 0x0($a0)
    lwc1 $f1, 0x94($a0)
    lwc1 $f0, 0x30($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x94($a0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $a0, $a1, 3
    subu $a0, $a0, $a1
    sll $a1, $a0, 10
    la $a0, D_004C6904
    addu $a0, $a0, $a1
    addu $v1, $v1, $a0
    lwc1 $f1, 0x0($v1)
    lwc1 $f0, 0x30($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x0($v1)
    nop
    addiu $s0, $s0, 0x1
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $a0, $v1, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    slt $v1, $s0, $v1
    .word 0x1460FF0E /* bnez $v1, .L00134D24 */
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
