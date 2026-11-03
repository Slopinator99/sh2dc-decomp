/* clCheckBg2Chara (src/Collision/cl_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C68C0[];
extern char D_004C6920[];
extern char D_004C6974[];
void clCheckHitWallCollision(void);
void clCheckHitDynamicWallCollision(void);
void clMakeWallHitCollectVector(void);
void clCheckColumn2ColumnHit(void);
void clGetHitSectListMOVE(void);
void shAtan2(void);
asm void clCheckBg2Chara(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
    sw $zero, 0x5C($sp)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C6974
    addu $v1, $v0, $v1
    sll $v0, $a0, 3
    subu $v0, $v0, $s2
    sll $a0, $v0, 5
    addu $v0, $a0, $v1
    sw $zero, 0x0($v0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C68C0
    addu $v0, $v0, $v1
    addu $v0, $a0, $v0
    sq $zero, 0xA0($v0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C68C0
    addu $v0, $v0, $v1
    addu $a0, $a0, $v0
    addiu $a1, $sp, 0x5C
    jal clCheckHitDynamicWallCollision
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C68C0
    addu $v1, $v0, $v1
    sll $v0, $s2, 3
    subu $v0, $v0, $s2
    sll $v0, $v0, 5
    addu $v0, $v0, $v1
    addiu $a0, $v0, 0x10
    jal clGetHitSectListMOVE
    nop
    paddub $s0, $v0, $zero
    paddub $s1, $s0, $zero
    lw $v0, 0x0($v0)
    .word 0x1040005B /* beqz $v0, .L00136740 */
    nop
    .word 0x10000019 /* b .L00136640 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x164($v1)
    addu $a2, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x60($v0)
    addu $a3, $v1, $v0
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C68C0
    addu $v1, $v0, $v1
    sll $v0, $s2, 3
    subu $v0, $v0, $s2
    sll $v0, $v0, 5
    addu $a0, $v0, $v1
    addiu $a1, $sp, 0x5C
    jal clCheckHitWallCollision
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFE6 /* bnez $v0, .L001365E0 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000019 /* b .L001366B8 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x16C($v1)
    addu $a2, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0xE0($v0)
    addu $a3, $v1, $v0
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C68C0
    addu $v1, $v0, $v1
    sll $v0, $s2, 3
    subu $v0, $v0, $s2
    sll $v0, $v0, 5
    addu $a0, $v0, $v1
    addiu $a1, $sp, 0x5C
    jal clCheckHitWallCollision
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFE6 /* bnez $v0, .L00136658 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000019 /* b .L00136730 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x170($v1)
    addu $a2, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x120($v0)
    addu $a3, $v1, $v0
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C68C0
    addu $v1, $v0, $v1
    sll $v0, $s2, 3
    subu $v0, $v0, $s2
    sll $v0, $v0, 5
    addu $a0, $v0, $v1
    addiu $a1, $sp, 0x5C
    jal clCheckColumn2ColumnHit
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFE6 /* bnez $v0, .L001366D0 */
    nop
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a1, $v0, 10
    la $v0, D_004C68C0
    addu $v1, $v0, $a1
    sll $v0, $s2, 3
    subu $v0, $v0, $s2
    sll $a0, $v0, 5
    addu $v0, $a0, $v1
    addiu $v1, $v0, 0x70
    la $v0, D_004C68C0
    addu $v0, $v0, $a1
    addu $v0, $a0, $v0
    addiu $v0, $v0, 0x10
    addiu $a1, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C6920
    addu $v0, $v0, $v1
    addu $v0, $a0, $v0
    lw $v0, 0x0($v0)
    addiu $v0, $v0, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C6920
    addu $v0, $v0, $v1
    addu $v0, $a0, $v0
    lw $v0, 0x0($v0)
    addiu $v0, $v0, 0xE0
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    mtc1 $zero, $f1
    lwc1 $f0, 0x40($sp)
    c.eq.s $f1, $f0
    nop
    .word 0x4500000B /* bc1f .L00136854 */
    nop
    lwc1 $f0, 0x48($sp)
    c.eq.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L00136854 */
    nop
    lui $v0, (0x7F7FFFFF >> 16)
    ori $v0, $v0, (0x7F7FFFFF & 0xFFFF)
    mtc1 $v0, $f0
    .word 0x10000005 /* b .L00136864 */
    nop
    lwc1 $f12, 0x40($sp)
    lwc1 $f13, 0x48($sp)
    jal shAtan2
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a2, $v0, 10
    la $v0, D_004C6920
    addu $v1, $v0, $a2
    sll $v0, $s2, 3
    subu $v0, $v0, $s2
    sll $a1, $v0, 5
    addu $a0, $a1, $v1
    la $v0, D_004C68C0
    addu $v0, $v0, $a2
    addu $v1, $a1, $v0
    la $v0, D_004C68C0
    addu $v0, $v0, $a2
    addu $v0, $a1, $v0
    lw $a0, 0x0($a0)
    addiu $a1, $v1, 0xA0
    mov.s $f12, $f0
    addiu $a2, $v0, 0xB4
    lw $a3, 0x5C($sp)
    jal clMakeWallHitCollectVector
    nop
    .word 0x14400035 /* bnez $v0, .L001369A8 */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a1, $v1, 10
    la $v1, D_004C68C0
    addu $a0, $v1, $a1
    sll $v1, $s2, 3
    subu $v1, $v1, $s2
    sll $v1, $v1, 5
    addu $a0, $v1, $a0
    addiu $a3, $a0, 0xA0
    la $a0, D_004C68C0
    addu $a0, $a0, $a1
    addu $a0, $v1, $a0
    addiu $a2, $a0, 0x10
    la $a0, D_004C68C0
    addu $a0, $a0, $a1
    addu $a0, $v1, $a0
    addiu $a0, $a0, 0x10
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($a3)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $a0, $a1, 3
    subu $a0, $a0, $a1
    sll $a1, $a0, 10
    la $a0, D_004C68C0
    addu $a0, $a0, $a1
    addu $a0, $v1, $a0
    addiu $a3, $a0, 0x10
    la $a0, D_004C6920
    addu $a0, $a0, $a1
    addu $a0, $v1, $a0
    lw $a0, 0x0($a0)
    addiu $a2, $a0, 0xE0
    la $a0, D_004C68C0
    addu $a0, $a0, $a1
    addu $v1, $v1, $a0
    addiu $v1, $v1, 0xA0
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($a3)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a2, $v1, 10
    la $v1, D_004C68C0
    addu $a1, $v1, $a2
    sll $v1, $s2, 3
    subu $v1, $v1, $s2
    sll $a0, $v1, 5
    addu $v1, $a0, $a1
    addiu $a1, $v1, 0xA0
    la $v1, D_004C68C0
    addu $v1, $v1, $a2
    addu $v1, $a0, $v1
    addiu $v1, $v1, 0xA0
    lqc2 $vf4, 0x0($a1)
    vftoi4.xyzw $vf5, $vf4
    vitof4.xyzw $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
