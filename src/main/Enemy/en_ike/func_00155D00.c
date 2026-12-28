/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enIKECtrlMove (src/Enemy/en_ike.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enGetMode(void);
void enCheckDamage(void);
void enCalcDirection(void);
void enSetTimer(void);
void enReduceTimer(void);
void enGetNearOtherEnemy(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void enIKECountActive(void);
void enIKECheckOther(void);
void enIKECheckNearOther(void);
void enIKECheckNearPlayer(void);
void enIKECanSeePlayer(void);
void func_00157EF0(void);
void enIKEGetMoveSpeed(void);
void enIKESoundSigns(void);
void shAngleRegulate(void);
void shSinCosV_Scale(void);
void shRandF(void);
asm void enIKECtrlMove(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400006 /* beqz $v0, .L00155D34 */
    nop
    addiu $v1, $zero, 0x9
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x1000014C, 0x10000148) /* b .L00156260 */
    nop
    lb $v0, 0x3($s0)
    .word 0x1440000C /* bnez $v0, .L00155D6C */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_00157EF0
    nop
    paddub $a0, $s0, $zero
    paddub $a1, $zero, $zero
    jal enSetTimer
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    jal shRandF
    nop
    lui $v0, (0x3B449BA6 >> 16)
    ori $v0, $v0, (0x3B449BA6 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x45000044 /* bc1f .L00155EA0 */
#else
    .word 0x45000042 /* bc1f 0x198 */
#endif
    nop
    paddub $a0, $s0, $zero
    jal enGetNearOtherEnemy
    nop
    .word V2001(0x1040003F, 0x1040003D) /* beqz $v0, .L00155EA0 */
    nop
    lw $a1, 0x20($s0)
    lwc1 $f1, 0x20($a1)
    lui $v1, (0xC8088600 >> 16)
    ori $a0, $v1, (0xC808EA00 & 0xFFFF)
    mtc1 $a0, $f0
    nop
    c.le.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x45010035 /* bc1t .L00155EA0 */
#else
    .word 0x45010033 /* bc1t 0x198 */
#endif
    nop
    ori $v1, $v1, (0xC8088600 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x4500002E /* bc1f .L00155EA0 */
#else
    .word 0x4500002C /* bc1f 0x198 */
#endif
    nop
    lwc1 $f1, 0x28($a1)
    lui $v1, (0xC6A0F000 >> 16)
    ori $v1, $v1, (0xC6A0F000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x45010025 /* bc1t .L00155EA0 */
#else
    .word 0x45010023 /* bc1t 0x198 */
#endif
    nop
    lui $v1, (0xC6979000 >> 16)
    ori $v1, $v1, (0xC6979000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x4500001D /* bc1f .L00155EA0 */
#else
    .word 0x4500001B /* bc1f 0x198 */
#endif
    nop
#ifndef VERSION_2001
    addiu $a0, $a1, 0x20
#endif
    lw $v1, 0x20($v0)
#ifndef VERSION_2001
    addiu $v1, $v1, 0x20
#endif
    lwc1 $f1, V2001(0x0, 0x20)($v1)
#ifndef VERSION_2001
    lwc1 $f8, 0x0($a0)
#else
    lwc1 $f8, 0x20($a1)
#endif
    lwc1 $f9, V2001(0x4, 0x24)($v1)
    sub.s $f1, $f1, $f8
#ifndef VERSION_2001
    lwc1 $f10, 0x4($a0)
#else
    lwc1 $f10, 0x24($a1)
#endif
    mula.s $f1, $f1
    lwc1 $f1, V2001(0x8, 0x28)($v1)
#ifndef VERSION_2001
    lwc1 $f8, 0x8($a0)
#else
    lwc1 $f8, 0x28($a1)
#endif
    sub.s $f9, $f9, $f10
    sub.s $f1, $f1, $f8
    madda.s $f9, $f9
    madd.s $f1, $f1, $f1
    .word 0x46010044 /* c1 0x10044 */
    lui $v1, (0x447A0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010006 /* bc1t .L00155EA0 */
    nop
    addiu $v1, $zero, 0x5
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x100000F1, 0x100000EF) /* b .L00156260 */
    nop
    paddub $a0, $s0, $zero
    jal enIKECheckNearOther
    nop
    .word V2001(0x1040003B, 0x1040003C) /* beqz $v0, .L00155F9C */
    nop
    lw $v1, 0x20($s0)
    addiu $a0, $v1, 0x20
    paddub $a1, $v0, $zero
    jal enCalcDirection
    nop
    lw $v0, 0x20($s0)
    lwc1 $f1, 0x34($v0)
    sub.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    mtc1 $zero, $f4
    nop
    c.lt.s $f0, $f4
    nop
    .word 0x45000005 /* bc1f .L00155F04 */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f4
    .word 0x10000007 /* b .L00155F1C */
    nop
    c.le.s $f0, $f4
    nop
    .word 0x45010003 /* bc1t .L00155F1C */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f4
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f3
    nop
    div.s $f0, $f0, $f3
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f2
    nop
    mul.s $f1, $f2, $f0
    div.s $f0, $f4, $f2
    add.s $f0, $f1, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    andi $v0, $v0, 0x3
    sb $v0, 0xDC($s0)
    lw $v0, 0x20($s0)
    lwc1 $f1, 0x34($v0)
    lb $v0, 0xDC($s0)
    mtc1 $v0, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f0, $f3, $f0
    div.s $f0, $f0, $f2
    nop
    add.s $f12, $f1, $f0
    addiu $a0, $s0, 0x24
    jal enInitPath
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0xF
    jal enSetTimer
    nop
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x20
    lwc1 $f12, 0x24($s0)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal enSetPath
    nop
    lw $v1, 0xA8($s0)
    .word 0x10600006 /* beqz $v1, .L00156004 */
    nop
    paddub $a0, $s0, $zero
    jal enReduceTimer
    nop
    .word V2001(0x10000042, 0x10000040) /* b .L00156108 */
    nop
    .word V2001(0x10400040, 0x1040003E) /* beqz $v0, .L00156108 */
    nop
    lwc1 $f1, 0x28($s0)
    lwc1 $f0, 0x24($s0)
    sub.s $f12, $f1, $f0
    jal shAngleRegulate
    nop
    mov.s $f2, $f0
    abs.s $f2, $f2
    lui $v0, (0x3F490FDB >> 16)
    ori $v0, $v0, (0x3F490FDB & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f2, $f1
    nop
#ifndef VERSION_2001
    .word 0x45010031 /* bc1t .L00156108 */
#else
    .word 0x4501002F /* bc1t 0x3fc */
#endif
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000005 /* bc1f .L00156070 */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f1
    .word V2001(0x10000009, 0x10000007) /* b .L00156090 */
    nop
    c.le.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x45010005 /* bc1t .L00156090 */
#else
    .word 0x45010003 /* bc1t 0x384 */
#endif
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f1
#ifndef VERSION_2001
    .word 0x10000001 /* b .L00156090 */
    nop
#endif
    .word 0x46000864 /* .word 0x46000864 # cvt.w.s $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v1, $f1
    lb $v0, 0xDC($s0)
    addu $v0, $v0, $v1
    andi $v0, $v0, 0x3
    sb $v0, 0xDC($s0)
    lw $v0, 0x20($s0)
    lwc1 $f2, 0x34($v0)
    lb $v0, 0xDC($s0)
    mtc1 $v0, $f0
    nop
    cvt.s.w $f1, $f0
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f1, $f0
    nop
    add.s $f12, $f2, $f0
    addiu $a0, $s0, 0x24
    jal enInitPath
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0xF
    jal enSetTimer
    nop
    lui $v0, (0x3C0EFA35 >> 16)
    ori $v0, $v0, (0x3C0EFA35 & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s0, 0x24
    jal enMoveAngle
    nop
    lb $v0, 0xDC($s0)
    mtc1 $v0, $f0
    nop
    cvt.s.w $f1, $f0
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    nop
    lwc1 $f0, 0x24($s0)
    sub.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s0, $zero
    jal enIKEGetMoveSpeed
    nop
    addiu $a0, $s0, 0x40
    lwc1 $f12, 0x24($s0)
    mov.s $f13, $f0
    jal shSinCosV_Scale
    nop
    paddub $a0, $s0, $zero
    jal enIKECanSeePlayer
    nop
    addiu $v1, $zero, 0x3
    .word 0x14430006 /* bne $v0, $v1, .L001561BC */
    nop
    addiu $v0, $zero, 0x7
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x10000024, 0x10000023) /* b .L00156248 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430006 /* bne $v0, $v1, .L001561DC */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x1000001C, 0x1000001B) /* b .L00156248 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x1443000B /* bne $v0, $v1, .L00156210 */
    nop
    paddub $a0, $s0, $zero
    jal enIKECheckOther
    nop
    .word 0x14400006 /* bnez $v0, .L00156210 */
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x1000000F, 0x1000000E) /* b .L00156248 */
    nop
    jal enGetMode
    nop
    slti $v0, $v0, 0x2
    .word V2001(0x1440000A, 0x14400009) /* bnez $v0, .L00156248 */
    nop
    paddub $a0, $s0, $zero
    jal enIKECountActive
    nop
    .word V2001(0x14400005, 0x14400004) /* bnez $v0, .L00156248 */
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
#ifndef VERSION_2001
    nop
#endif
    paddub $a0, $s0, $zero
    jal enIKECheckNearPlayer
    nop
    paddub $a0, $s0, $zero
    jal enIKESoundSigns
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
