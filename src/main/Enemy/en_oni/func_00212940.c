/* enONICtrlSuicide (src/Enemy/en_oni.c, beta debug symbols, align) */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003745C0[];
extern char D_003745CC[];
void enCheckDamage(void);
void enResetDamage(void);
void enAttackStart(void);
void enAttackCheck(void);
void enGetPlayerDirection(void);
void enCalcDirection(void);
void enCalcAngleDifference(void);
void enMoveAngle(void);
void enMoveAngleToPlayer(void);
void enInitPath(void);
void shGetDT(void);
void func_00213A60(void);
void func_00213AB0(void);
void enONIGetRotSpeed(void);
asm void enONICtrlSuicide(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400004 /* beqz $v0, .L00212974 */
    nop
    paddub $a0, $s0, $zero
    jal enResetDamage
    nop
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x4
    .word 0x1062002C /* beq $v1, $v0, .L00212A30 */
    nop
    addiu $v0, $zero, 0x3
    .word 0x10620029 /* beq $v1, $v0, .L00212A30 */
    nop
    addiu $v0, $zero, 0x2
    .word 0x10620015 /* beq $v1, $v0, .L002129EC */
    nop
    .word 0x10600003 /* beqz $v1, .L002129AC */
    nop
    .word 0x10000054 /* b .L00212AF8 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_00213A60
    nop
    addiu $v0, $zero, 0x4
    sb $v0, 0x5($s0)
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    .word 0x10000044 /* b .L00212AF8 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, V2001(0x37, 0x31)
    jal enAttackCheck
    nop
    jal enONIGetRotSpeed
    nop
    paddub $a0, $s0, $zero
    mov.s $f12, $f0
    jal enMoveAngleToPlayer
    nop
    lw $a0, 0x14($s0)
    addiu $v1, $zero, -1
    .word 0x14830002 /* bne $a0, $v1, .L00212A28 */
    nop
    sb $zero, 0x3($s0)
    .word V2001A(0x100000BB, 0x100000BA) /* b .L00212D18 */
    nop
    lb $v0, 0xC0($s0)
    sll $v1, $v0, 4
    la $v0, D_003745CC
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    swc1 $f0, 0x28($s0)
    jal enONIGetRotSpeed
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v1, 0x20($s0)
    swc1 $f0, 0x34($v1)
    lw $v1, 0x20($s0)
    addiu $a1, $v1, 0x20
    lb $v1, 0xC0($s0)
    sll $a0, $v1, 4
    la $v1, D_003745C0
    addu $a0, $v1, $a0
    addiu $v1, $s0, 0x40
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    sw $zero, 0x4C($s0)
    sw $zero, 0x44($s0)
    lw $v1, 0x20($s0)
    lwc1 $f1, 0x34($v1)
    lwc1 $f0, 0x28($s0)
    c.eq.s $f1, $f0
    nop
    .word 0x4500000C /* bc1f .L00212AF0 */
    nop
    addiu $a0, $zero, 0x4
    sb $a0, 0x3($s0)
    lw $v1, 0xC8($s0)
    lb $v1, 0x3($v1)
    .word 0x14640006 /* bne $v1, $a0, .L00212AF0 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011377EC) */
    .word 0x8C2377EC /* lw $v1, %lo(D_011377EC)($at) */
    ori $v1, $v1, 0x8
    .word 0x3C010113 /* lui $at, %hi(D_011377EC) */
    .word 0xAC2377EC /* sw $v1, %lo(D_011377EC)($at) */
    .word V2001A(0x10000089, 0x10000088) /* b .L00212D18 */
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
#else
    lw $a0, 0x20($s0)
#endif
    lb $v0, 0xC0($s0)
    sll $v1, $v0, 4
    la $v0, D_003745C0
    addu $v0, $v0, $v1
    lwc1 $f1, 0x0($v0)
    lwc1 $f8, V2001A(0x0, 0x20)($a0)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, V2001A(0x8, 0x28)($a0)
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000009 /* bc1f .L00212B74 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_00213A60
    nop
    addiu $v1, $zero, 0x3
    sb $v1, 0x3($s0)
    .word 0x1000006A /* b .L00212D18 */
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lw $v1, 0xC8($s0)
    lw $v0, 0x20($v1)
    addiu $a0, $v0, 0x20
    lb $v0, 0xC0($v1)
#else
    lw $v0, 0xC8($s0)
    lw $a0, 0x20($v0)
    lb $v0, 0xC0($v0)
#endif
    sll $v1, $v0, 4
    la $v0, D_003745C0
    addu $v0, $v0, $v1
    lwc1 $f2, 0x0($v0)
    lwc1 $f8, V2001A(0x0, 0x20)($a0)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, V2001A(0x8, 0x28)($a0)
    sub.s $f2, $f2, $f8
    sub.s $f9, $f9, $f10
    mula.s $f2, $f2
    madd.s $f2, $f9, $f9
    .word 0x46020084 /* c1 0x20084 */
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    add.s $f0, $f0, $f2
    c.le.s $f1, $f0
    nop
    .word 0x45010004 /* bc1t .L00212BD8 */
    nop
    addiu $s1, $zero, 0x1388
    .word 0x10000002 /* b .L00212BDC */
    nop
    addiu $s1, $zero, 0x1000
    jal shGetDT
    nop
    lui $v0, (0x45800000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a1, $f0
    lh $v1, 0xC($s0)
    subu $a0, $s1, $v1
    negu $v0, $a1
    slt $at, $a0, $v0
    .word 0x10200005 /* beqz $at, .L00212C24 */
    nop
    subu $v0, $v1, $a1
    sh $v0, 0xC($s0)
    .word 0x10000009 /* b .L00212C44 */
    nop
    slt $at, $a1, $a0
    .word 0x10200005 /* beqz $at, .L00212C40 */
    nop
    addu $v0, $v1, $a1
    sh $v0, 0xC($s0)
    .word 0x10000002 /* b .L00212C44 */
    nop
    sh $s1, 0xC($s0)
    lb $v0, 0xC0($s0)
    sll $v1, $v0, 4
    la $v0, D_003745C0
    addu $a0, $v0, $v1
    lw $v0, 0x20($s0)
    addiu $a1, $v0, 0x20
    jal enCalcDirection
    nop
    mov.s $f20, $f0
    swc1 $f0, 0x28($s0)
    jal enONIGetRotSpeed
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    mov.s $f12, $f20
    mov.s $f13, $f0
    jal enCalcAngleDifference
    nop
    lui $v1, (0x3E32B8C2 >> 16)
    ori $v1, $v1, (0x3E32B8C2 & 0xFFFF)
    mtc1 $v1, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000013 /* bc1f .L00212D18 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v1, (0x449C4000 >> 16)
    ori $v1, $v1, (0x449C4000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500000A /* bc1f .L00212D18 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x3
    jal func_00213AB0
    nop
    paddub $a0, $s0, $zero
    jal enAttackStart
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x3($s0)
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
