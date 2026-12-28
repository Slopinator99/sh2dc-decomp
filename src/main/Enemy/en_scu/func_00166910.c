/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enSCUCtrlAmbush (src/Enemy/en_scu.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enAddHP(void);
void enCheckDamage(void);
void func_00145A10(void);
void enGetPlayerDirection(void);
void enCalcAngleDifference(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void func_001693A0(void);
void func_001697E0(void);
void func_001698E0(void);
void enSCUAutoRecovery(void);
void func_00169D00(void);
void enSCUGetRotSpeed(void);
void shAngleRegulate(void);
asm void enSCUCtrlAmbush(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    lw $s0, 0xE0($a0)
    jal enCheckDamage
    nop
    .word 0x10400006 /* beqz $v0, .L0016694C */
    nop
    addiu $v1, $zero, 0x8
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000134 /* b .L00166E18 */
    nop
    lb $v1, 0x3($s1)
    addiu $v0, $zero, 0x3
    .word V2001(0x106200B7, 0x106200B5) /* beq $v1, $v0, .L00166C34 */
    nop
    addiu $v0, $zero, 0x2
    .word 0x10620015 /* beq $v1, $v0, .L001669B8 */
    nop
    addiu $a1, $zero, 0x1
    .word 0x10650012 /* beq $v1, $a1, .L001669B8 */
    nop
    .word 0x10600003 /* beqz $v1, .L00166984 */
    nop
    .word V2001(0x1000010C, 0x1000010B) /* b .L00166DB0 */
    nop
    paddub $a0, $s1, $zero
    jal func_001697E0
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $s1, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    .word V2001(0x100000FF, 0x100000FE) /* b .L00166DB0 */
    nop
    lwc1 $f0, 0x10($s0)
    swc1 $f0, 0x30($sp)
    lwc1 $f0, 0x14($s0)
    swc1 $f0, 0x38($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x24($v0)
    swc1 $f0, 0x34($sp)
    lw $v0, 0x20($s1)
    addiu $a2, $v0, 0x20
    paddub $a0, $s1, $zero
    addiu $a1, $sp, 0x30
    jal enSetPath
    nop
    lb $v0, 0x4($s1)
    andi $v0, $v0, 0x2
    .word 0x1040003A /* beqz $v0, .L00166AE0 */
    nop
    lb $v1, 0x3($s1)
    addiu $v0, $zero, 0x1
    .word 0x1462001C /* bne $v1, $v0, .L00166A78 */
    nop
    lw $v0, 0x20($s1)
    lwc1 $f12, 0x28($s1)
    lwc1 $f13, 0x34($v0)
    jal enCalcAngleDifference
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x4501000F /* bc1t .L00166A78 */
    nop
    lw $v0, 0x20($s1)
    lwc1 $f1, 0x34($v0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    addiu $a0, $s1, 0x24
    jal enInitPath
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x3($s1)
    .word 0x100000E9 /* b .L00166E18 */
    nop
    lb $v1, 0x3($s1)
    addiu $v0, $zero, 0x2
    .word 0x14620017 /* bne $v1, $v0, .L00166AE0 */
    nop
    lw $v0, 0x20($s1)
    lwc1 $f12, 0x28($s1)
    lwc1 $f13, 0x34($v0)
    jal enCalcAngleDifference
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500000A /* bc1f .L00166AE0 */
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $s1, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0x3($s1)
    .word 0x100000CF /* b .L00166E18 */
    nop
    jal enSCUGetRotSpeed
    nop
    addiu $a0, $s1, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f1, 0x24($s1)
    lb $v1, 0x3($s1)
    addiu $v0, $zero, 0x1
    .word 0x14620005 /* bne $v1, $v0, .L00166B1C */
    nop
    lw $v0, 0x20($s1)
    swc1 $f1, 0x34($v0)
    .word 0x1000000A /* b .L00166B40 */
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    lw $v0, 0x20($s1)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s1, $zero
    jal func_00169D00
    nop
    lb $v1, 0x3($s1)
    addiu $v0, $zero, 0x2
    .word 0x14620004 /* bne $v1, $v0, .L00166B68 */
    nop
    lh $v0, 0xC($s1)
    negu $v0, $v0
    sh $v0, 0xC($s1)
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x30
    lwc1 $f1, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
#else
    addiu $v1, $sp, 0x30
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x20($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x28($v0)
#endif
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x45000015 /* bc1f .L00166C04 */
#else
    .word 0x45000014 /* bc1f 0x2ec */
#endif
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x2
    jal func_001697E0
    nop
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x30
    lq $t7, 0x0($v0)
    sd $t7, 0x0($v1)
#else
    addiu $v1, $sp, 0x30
    lq $t7, 0x0($v1)
    sd $t7, 0x20($v0)
#endif
    pcpyud $t7, $t7, $zero
#ifndef VERSION_2001
    sw $t7, 0x8($v1)
#else
    sw $t7, 0x28($v0)
#endif
    lw $v0, 0x20($s1)
    addiu $a0, $s1, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s1)
    .word V2001(0x1000006C, 0x1000006D) /* b .L00166DB0 */
    nop
    lui $v0, (0x449C4000 >> 16)
    ori $v0, $v0, (0x449C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x45010064 /* bc1t .L00166DB0 */
#else
    .word 0x45010065 /* bc1t 0x49c */
#endif
    nop
    sb $zero, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001(0x10000060, 0x10000061) /* b .L00166DB0 */
    nop
    paddub $a0, $s1, $zero
    jal enGetPlayerDirection
    nop
    lwc1 $f1, 0x18($s0)
    sub.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x18($s0)
    add.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    swc1 $f0, 0x28($s1)
    jal enSCUGetRotSpeed
    nop
    addiu $a0, $s1, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s1)
    lw $v0, 0x20($s1)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    addiu $a0, $sp, 0x30
    lui $v1, (0x3CA3D70A >> 16)
    ori $v1, $v1, (0x3CA3D70A & 0xFFFF)
    mtc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x30($sp)
#ifndef VERSION_2001
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    dsll32 $v1, $v1, 16
    dsra32 $v1, $v1, 16
    lwc1 $f0, 0x38($sp)
#ifndef VERSION_2001
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a0, $f0
#ifdef VERSION_2001
    nop
#endif
    dsll32 $a0, $a0, 16
    dsra32 $a0, $a0, 16
    mtc1 $v1, $f0
    nop
    cvt.s.w $f2, $f0
    lwc1 $f0, 0x0($s0)
    c.lt.s $f2, $f0
    nop
    .word 0x45010013 /* bc1t .L00166D60 */
    nop
    mtc1 $a0, $f0
    nop
    cvt.s.w $f1, $f0
    lwc1 $f0, 0x4($s0)
    c.lt.s $f1, $f0
    nop
    .word 0x4501000B /* bc1t .L00166D60 */
    nop
    lwc1 $f0, 0x8($s0)
    c.le.s $f2, $f0
    nop
    .word 0x45000006 /* bc1f .L00166D60 */
    nop
    lwc1 $f0, 0xC($s0)
    c.le.s $f1, $f0
    nop
    .word 0x45010005 /* bc1t .L00166D70 */
    nop
    sb $zero, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001(0x1000002B, 0x1000002C) /* b .L00166E18 */
    nop
    lw $v1, 0x14($s1)
    addiu $v0, $zero, -1
    .word 0x1462000D /* bne $v1, $v0, .L00166DB0 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x2
    jal func_001698E0
    nop
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f12
    paddub $a0, $s1, $zero
    jal enAddHP
    nop
    lbu $v0, 0xA($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0xA($s1)
    paddub $a0, $s1, $zero
    jal enSCUAutoRecovery
    nop
    paddub $a0, $s1, $zero
    jal func_001693A0
    nop
    addiu $v1, $zero, 0x3
    .word 0x14430009 /* bne $v0, $v1, .L00166DF4 */
    nop
    lbu $v1, 0xA($s1)
    .word 0x10600006 /* beqz $v1, .L00166DF4 */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001(0x1000000A, 0x1000000B) /* b .L00166E18 */
    nop
    .word V2001(0x10400008, 0x10400009) /* beqz $v0, .L00166E18 */
    nop
    lb $v1, 0x3($s1)
    slti $at, $v1, 0x3
    .word V2001(0x10200004, 0x10200005) /* beqz $at, .L00166E18 */
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
#ifdef VERSION_2001
    nop
#endif
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
