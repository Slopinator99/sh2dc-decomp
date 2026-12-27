/* CFLAGS: -O0 */
#include "version.h"
/* vcMoveAndSetCamera (src/view/vc_util.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_0120D8F0[];
extern char pjames_rg_anim[];
extern char D_0120D970[];
void vcSetFirstCamWork(void);
void vcSetSubjChara(void);
void vcExecCamera(void);
void vcMakeHeroHeadPos(void);
void vcSetRefPosAndSysRef2CamParam(void);
void vcSetRefPosAndCamPosAngByPad(void);
void vwSetCoordRefAndEntou(void);
void vwSetViewInfo(void);
void func_00261AB0(void);
asm void vcMoveAndSetCamera(void) {
    addiu $sp, $sp, -528
    sq $ra, 0x90($sp)
    sq $s6, 0x80($sp)
    sq $s5, 0x70($sp)
    sq $s4, 0x60($sp)
    sq $s3, 0x50($sp)
    sq $s2, 0x40($sp)
    sq $s1, 0x30($sp)
    sq $s0, 0x20($sp)
    swc1 $f20, 0x10($sp)
    paddub $s0, $a0, $zero
    paddub $s6, $a2, $zero
    paddub $s5, $a3, $zero
    paddub $s4, $t0, $zero
    paddub $s3, $t1, $zero
    paddub $s2, $t2, $zero
    paddub $s1, $t3, $zero
    jal func_00261AB0
    nop
    .word 0x3C010110 /* lui $at, %hi(D_011019D0) */
    .word 0x8C2319D0 /* lw $v1, %lo(D_011019D0)($at) */
    addiu $v0, $zero, 0x3
    .word V2001(0x1062009D, 0x1062008F) /* beq $v1, $v0, .L001A52F0 */
    nop
    addiu $v0, $zero, 0x2
    .word V2001(0x10620092, 0x10620084) /* beq $v1, $v0, .L001A52D0 */
    nop
    addiu $v0, $zero, 0x1
    .word V2001(0x10620074, 0x10620066) /* beq $v1, $v0, .L001A5264 */
    nop
    .word 0x10600018 /* beqz $v1, .L001A50FC */
    nop
    .word 0x3C010110 /* lui $at, %hi(D_011019D0) */
    .word 0xAC2019D0 /* sw $zero, %lo(D_011019D0)($at) */
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f1
    .word 0x3C010110 /* lui $at, %hi(D_01101980) */
    .word 0xC4201980 /* lwc1 $f0, %lo(D_01101980)($at) */
    add.s $f0, $f1, $f0
    swc1 $f0, 0xA0($sp)
    lui $v0, (0xC4898000 >> 16)
    ori $v0, $v0, (0xC4898000 & 0xFFFF)
    sw $v0, 0xA4($sp)
    .word 0x3C010110 /* lui $at, %hi(D_01101988) */
    .word 0xC4201988 /* lwc1 $f0, %lo(D_01101988)($at) */
    swc1 $f0, 0xA8($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xAC($sp)
    addiu $a0, $sp, 0xA0
    .word 0x3C010110 /* lui $at, %hi(D_01101994) */
    .word 0xC42C1994 /* lwc1 $f12, %lo(D_01101994)($at) */
    paddub $a1, $zero, $zero
    jal vcSetFirstCamWork
    nop
    .word 0x3C020110 /* lui $v0, %hi(D_01101980) */
    .word 0x24511980 /* addiu $s1, $v0, %lo(D_01101980) */
    .word 0x12000012 /* beqz $s0, .L001A5150 */
    nop
    lwc1 $f0, 0x0($s1)
    swc1 $f0, 0xB0($sp)
    lwc1 $f1, 0x4($s1)
    lui $v0, (0xC46D8000 >> 16)
    ori $v0, $v0, (0xC46D8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0xB4($sp)
    lwc1 $f0, 0x8($s1)
    swc1 $f0, 0xB8($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xBC($sp)
    lui $v0, (0xC0000000 >> 16)
    mtc1 $v0, $f20
    .word 0x10000005 /* b .L001A5160 */
    nop
    lwc1 $f20, 0x4($s1)
    addiu $a0, $sp, 0xB0
    jal vcMakeHeroHeadPos
    nop
#ifndef VERSION_2001
    .word 0x3C010123 /* lui $at, %hi(D_012361E0) */
    .word 0x902261E0 /* lbu $v0, %lo(D_012361E0)($at) */
    slti $at, $v0, 0x35
    .word 0x10200009 /* beqz $at, .L001A5194 */
    nop
    lwc1 $f1, 0x4($s1)
#else
    lwc1 $f2, 0x4($s1)
#endif
    lui $v0, (0x446A6000 >> 16)
    ori $v0, $v0, (0x446A6000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
#ifndef VERSION_2001
    sub.s $f13, $f1, $f0
    .word 0x10000007 /* b .L001A51AC */
    nop
    lwc1 $f1, 0x4($s1)
    lui $v0, (0x444B2000 >> 16)
    ori $v0, $v0, (0x444B2000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f13, $f1, $f0
    lwc1 $f2, 0x4($s1)
#else
    .word 0x46001341 /* sub.s $f13,$f2,$f0 */
#endif
    lui $v0, (0xC37A0000 >> 16)
    mtc1 $v0, $f0
    .word 0x3C010110 /* lui $at, %hi(D_011019D8) */
    .word 0xC42119D8 /* lwc1 $f1, %lo(D_011019D8)($at) */
    mul.s $f0, $f0, $f1
    add.s $f12, $f2, $f0
    mtc1 $zero, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010008 /* bc1t .L001A51FC */
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6DD8) */
    .word 0x94226DD8 /* lhu $v0, %lo(D_010F6DD8)($at) */
    ori $v0, $v0, 0x100
    .word 0x3C01010F /* lui $at, %hi(D_010F6DD8) */
    .word 0xA4226DD8 /* sh $v0, %lo(D_010F6DD8)($at) */
    .word 0x10000006 /* b .L001A5210 */
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6DD8) */
    .word 0x94226DD8 /* lhu $v0, %lo(D_010F6DD8)($at) */
    andi $v0, $v0, 0xFEFF
    .word 0x3C01010F /* lui $at, %hi(D_010F6DD8) */
    .word 0xA4226DD8 /* sh $v0, %lo(D_010F6DD8)($at) */
    lui $v0, (0x45ABE000 >> 16)
    ori $v0, $v0, (0x45ABE000 & 0xFFFF)
    sw $v0, 0x0($sp)
    lui $v0, (0x40060A92 >> 16)
    ori $v0, $v0, (0x40060A92 & 0xFFFF)
    mtc1 $v0, $f19
    paddub $a0, $s1, $zero
    mov.s $f14, $f20
    addiu $a1, $sp, 0xB0
    lwc1 $f15, 0x34($s1)
    lwc1 $f16, 0x38($s1)
    lwc1 $f17, 0x24($s1)
    lwc1 $f18, 0x14($s1)
    jal vcSetSubjChara
    nop
    jal vcExecCamera
    nop
    .word 0x3C010110 /* lui $at, %hi(D_011019D4) */
    .word 0xAC2219D4 /* sw $v0, %lo(D_011019D4)($at) */
    .word 0x10000061 /* b .L001A53E4 */
    nop
    .word 0x3C020110 /* lui $v0, %hi(D_011019C0) */
    .word 0x244419C0 /* addiu $a0, $v0, %lo(D_011019C0) */
    .word 0x3C020110 /* lui $v0, %hi(D_01101970) */
    .word 0x24451970 /* addiu $a1, $v0, %lo(D_01101970) */
    paddub $a2, $s6, $zero
    paddub $a3, $s5, $zero
    paddub $t0, $s4, $zero
    paddub $t1, $s3, $zero
    paddub $t2, $s2, $zero
    paddub $t3, $s1, $zero
    jal vcSetRefPosAndSysRef2CamParam
    nop
    paddub $a0, $zero, $zero
    .word 0x3C020110 /* lui $v0, %hi(D_011019C0) */
    .word 0x244519C0 /* addiu $a1, $v0, %lo(D_011019C0) */
    .word 0x3C010110 /* lui $at, %hi(D_01101970) */
    .word 0xC42C1970 /* lwc1 $f12, %lo(D_01101970)($at) */
    .word 0x3C010110 /* lui $at, %hi(D_01101974) */
    .word 0xC42D1974 /* lwc1 $f13, %lo(D_01101974)($at) */
    .word 0x3C010110 /* lui $at, %hi(D_0110197C) */
    .word 0xC42E197C /* lwc1 $f14, %lo(D_0110197C)($at) */
    .word 0x3C010110 /* lui $at, %hi(D_01101978) */
    .word 0xC42F1978 /* lwc1 $f15, %lo(D_01101978)($at) */
    jal vwSetCoordRefAndEntou
    nop
    .word 0x10000046 /* b .L001A53E4 */
    nop
    .word 0x3C020110 /* lui $v0, %hi(D_011019C0) */
    .word 0x244419C0 /* addiu $a0, $v0, %lo(D_011019C0) */
    .word 0x3C020110 /* lui $v0, %hi(D_01101970) */
    .word 0x24451970 /* addiu $a1, $v0, %lo(D_01101970) */
    jal vcSetRefPosAndCamPosAngByPad
    nop
    .word 0x1000003E /* b .L001A53E4 */
    nop
    .word 0x3C020110 /* lui $v0, %hi(D_011019C0) */
    .word 0x244419C0 /* addiu $a0, $v0, %lo(D_011019C0) */
    .word 0x3C020110 /* lui $v0, %hi(D_01101970) */
    .word 0x24451970 /* addiu $a1, $v0, %lo(D_01101970) */
    paddub $a2, $s6, $zero
    paddub $a3, $s5, $zero
    paddub $t0, $s4, $zero
    paddub $t1, $s3, $zero
    paddub $t2, $s2, $zero
    paddub $t3, $s1, $zero
    jal vcSetRefPosAndSysRef2CamParam
    nop
    addiu $v1, $sp, 0x110
    la $v0, D_0120D8F0
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
    addiu $v1, $sp, 0xD0
    la $v0, pjames_rg_anim
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
    addiu $v1, $sp, 0x170
    la $v0, D_0120D970
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
    addiu $a1, $sp, 0x200
    sqc2 $vf0, 0x0($a1)
    lui $v0, (0xC2960000 >> 16)
    sw $v0, 0x204($sp)
#ifndef VERSION_2001
    lui $v1, (0x43FA0000 >> 16)
    sw $v1, 0x208($sp)
    lui $v0, (0xC2C80000 >> 16)
    mtc1 $v0, $f14
    mtc1 $v1, $f15
#else
    lui $v0, 0x43FA
    sw $v0, 0x208($sp)
    mtc1 $v0, $f15
#endif
    lui $v0, (0x40384E88 >> 16)
    ori $v0, $v0, (0x40384E88 & 0xFFFF)
    mtc1 $v0, $f12
#ifndef VERSION_2001
    mtc1 $zero, $f13
#else
    mtc1 $zero, $f13
    lui $v0, 0xC2C8
    mtc1 $v0, $f14
#endif
    addiu $a0, $sp, 0xC0
    jal vwSetCoordRefAndEntou
    nop
    jal vwSetViewInfo
    nop
    lq $ra, 0x90($sp)
    lq $s6, 0x80($sp)
    lq $s5, 0x70($sp)
    lq $s4, 0x60($sp)
    lq $s3, 0x50($sp)
    lq $s2, 0x40($sp)
    lq $s1, 0x30($sp)
    lq $s0, 0x20($sp)
    lwc1 $f20, 0x10($sp)
    addiu $sp, $sp, 0x210
    jr $ra
    nop
}
