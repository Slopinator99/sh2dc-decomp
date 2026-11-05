/* CFLAGS: -O1,p */
/* enARMCanSeePlayer (src/Enemy/en_arm.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enGetPlayerDirection(void);
void enCalcAngleDifference(void);
void enCheckFloor(void);
void shSinCosV_Scale(void);
void enARMCheckFloor(void);
asm void enARMCanSeePlayer(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enGetPlayerDirection
    nop
    lw $v0, 0x20($s0)
    mov.s $f12, $f0
    lwc1 $f13, 0x34($v0)
    jal enCalcAngleDifference
    nop
    .word 0x3C010059 /* lui $at, %hi(D_0058B2DC) */
    .word 0x8C22B2DC /* lw $v0, %lo(D_0058B2DC)($at) */
    andi $v0, $v0, 0x1
    .word 0x10400004 /* beqz $v0, .L0022384C */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000045 /* b .L0022395C */
    nop
    lwc1 $f2, 0x9C($s0)
    lui $v0, (0x451C4000 >> 16)
    ori $v0, $v0, (0x451C4000 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f2, $f1
    nop
    .word 0x45000009 /* bc1f .L00223890 */
    nop
    lui $v0, (0x40060A92 >> 16)
    ori $v0, $v0, (0x40060A92 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010008 /* bc1t .L002238AC */
    nop
    lb $v0, 0x9($s0)
    slti $at, $v0, 0x6
    .word 0x10200004 /* beqz $at, .L002238AC */
    nop
    paddub $v0, $zero, $zero
    .word 0x1000002D /* b .L0022395C */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000024 /* bc1f .L00223958 */
    nop
    paddub $a0, $s0, $zero
    paddub $a1, $zero, $zero
    jal enARMCheckFloor
    nop
    addiu $a1, $zero, 0x1
    .word 0x1045001D /* beq $v0, $a1, .L00223958 */
    nop
    paddub $a0, $s0, $zero
    jal enARMCheckFloor
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430017 /* beq $v0, $v1, .L00223958 */
    nop
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    lw $v0, 0x20($s0)
    addiu $a0, $sp, 0x20
    lwc1 $f12, 0x34($v0)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a0, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    jal enCheckFloor
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430004 /* beq $v0, $v1, .L00223958 */
    nop
    addiu $v0, $zero, 0x2
    .word 0x10000002 /* b .L0022395C */
    nop
    addiu $v0, $zero, 0x1
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
