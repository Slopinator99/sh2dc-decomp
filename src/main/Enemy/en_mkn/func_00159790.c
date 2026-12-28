/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enMKNCtrlWander (src/Enemy/en_mkn.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enCheckPlayerSound(void);
void enCalcSpeedRate(void);
void enSetTimer(void);
void enReduceTimer(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void func_0015B6E0(void);
void enMKNAnimeSet(void);
void enMKNAutoRecovery(void);
void func_0015BDF0(void);
void enMKNGetRotSpeed(void);
void enMKNSoundLife(void);
void shSinCosV_Scale(void);
void shRandI(void);
void shRandF(void);
asm void enMKNCtrlWander(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400006 /* beqz $v0, .L001597C8 */
    nop
    addiu $v1, $zero, 0x9
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x10000180, 0x10000176) /* b .L00159DC4 */
    nop
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x3
    .word V2001(0x10620128, 0x1062011E) /* beq $v1, $v0, .L00159C74 */
    nop
    addiu $v0, $zero, 0x2
    .word V2001(0x106200D7, 0x106200D0) /* beq $v1, $v0, .L00159B3C */
    nop
    addiu $a1, $zero, 0x1
    .word V2001(0x10650027, 0x10650025) /* beq $v1, $a1, .L00159888 */
    nop
    .word 0x10600003 /* beqz $v1, .L00159800 */
    nop
    .word V2001(0x1000012B, 0x10000121) /* b .L00159CA8 */
    nop
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $s0, 0xC0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    lq $t7, 0x20($v0)
    sq $t7, 0xC0($s0)
#endif
    paddub $a0, $s0, $zero
    jal enMKNAnimeSet
    nop
    paddub $a0, $s0, $zero
    jal func_0015BDF0
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x24($s0)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v0, $v0, 0x20
    addiu $v1, $s0, 0xC0
    lwc1 $f12, 0x0($v1)
#else
    lwc1 $f12, 0xC0($s0)
#endif
    lwc1 $f8, V2001(0x0, 0x20)($v0)
#ifndef VERSION_2001
    lwc1 $f9, 0x8($v1)
#else
    lwc1 $f9, 0xC8($s0)
#endif
    lwc1 $f10, V2001(0x8, 0x28)($v0)
    sub.s $f12, $f12, $f8
    sub.s $f9, $f9, $f10
    mula.s $f12, $f12
    madd.s $f12, $f9, $f9
    .word 0x460C0304 /* c1 0xC0304 */
#ifdef VERSION_2001
    nop
#endif
    lb $v0, 0x4($s0)
    slti $at, $v0, 0x2
    .word V2001(0x10200014, 0x10200013) /* beqz $at, .L00159914 */
    nop
    lui $v0, (0x459C4000 >> 16)
    ori $v0, $v0, (0x459C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f12, $f0
    nop
#ifndef VERSION_2001
    .word 0x4501000C /* bc1t .L00159914 */
#else
    .word 0x4501000B /* bc1t 0x174 */
#endif
    nop
#ifndef VERSION_2001
    addiu $v0, $s0, 0xD0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    lq $t7, 0xC0($s0)
    sq $t7, 0xD0($s0)
#endif
    addiu $v0, $zero, 0x2
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x12C
    jal enSetTimer
    nop
    .word V2001(0x100000E6, 0x100000E0) /* b .L00159CA8 */
    nop
    jal shRandF
    nop
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $s0, 0xD0
    lwc1 $f2, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
#else
    lwc1 $f2, 0xD0($s0)
    lwc1 $f8, 0x20($v0)
    lwc1 $f9, 0xD8($s0)
    lwc1 $f10, 0x28($v0)
#endif
    sub.s $f2, $f2, $f8
    sub.s $f9, $f9, $f10
    mula.s $f2, $f2
    madd.s $f2, $f9, $f9
    .word 0x46020084 /* c1 0x20084 */
    lui $v0, (0x44160000 >> 16)
    mtc1 $v0, $f1
    nop
    c.lt.s $f2, $f1
    nop
    .word 0x45010009 /* bc1t .L00159988 */
    nop
    lui $v0, (0x3CA3D70A >> 16)
    ori $v0, $v0, (0x3CA3D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x4500005E /* bc1f .L00159AFC */
#else
    .word 0x4500005D /* bc1f 0x350 */
#endif
    nop
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lw $v0, 0x20($s0)
    lwc1 $f0, 0x34($v0)
    add.s $f12, $f0, $f1
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $v0, 0x4($s0)
    slti $at, $v0, 0x2
    .word V2001(0x102000A5, 0x102000A1) /* beqz $at, .L00159CA8 */
    nop
#ifndef VERSION_2001
    addiu $v0, $s0, 0xC0
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
#else
    lwc1 $f1, 0xD0($s0)
    lwc1 $f8, 0xC0($s0)
    lwc1 $f9, 0xD8($s0)
    lwc1 $f10, 0xC8($s0)
#endif
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x459C4000 >> 16)
    ori $v0, $v0, (0x459C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x45010093 /* bc1t .L00159CA8 */
#else
    .word 0x45010090 /* bc1t 0x4f0 */
#endif
    nop
    jal shRandI
    nop
    andi $v0, $v0, 0x8000
    .word 0x10400004 /* beqz $v0, .L00159A80 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10000002 /* b .L00159A84 */
    nop
    addiu $v1, $zero, -1
    lw $v0, 0x20($s0)
    lwc1 $f2, 0x34($v0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $v1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f1, $f1, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f1, $f0
    add.s $f12, $f2, $f0
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    .word V2001(0x1000006C, 0x10000069) /* b .L00159CA8 */
    nop
    lui $v0, (0x3CAC0831 >> 16)
    ori $v0, $v0, (0x3CAC0831 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x45000064 /* bc1f .L00159CA8 */
#else
    .word 0x45000061 /* bc1f 0x4f0 */
#endif
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal enMKNAnimeSet
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
    .word V2001(0x1000005C, 0x10000059) /* b .L00159CA8 */
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    lwc1 $f12, 0x24($s0)
    addiu $a1, $s0, 0xC0
    jal enCalcSpeedRate
    nop
    mov.s $f20, $f0
    paddub $a0, $s0, $zero
    jal func_0015BDF0
    nop
    lui $v0, (0x45800000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    mul.s $f0, $f0, $f20
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    sh $v0, 0xC($s0)
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $s0, 0xC0
    lwc1 $f12, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
#else
    lwc1 $f12, 0xC0($s0)
    lwc1 $f8, 0x20($v0)
    lwc1 $f9, 0xC8($s0)
    lwc1 $f10, 0x28($v0)
#endif
    sub.s $f12, $f12, $f8
    sub.s $f9, $f9, $f10
    mula.s $f12, $f12
    madd.s $f12, $f9, $f9
    .word 0x460C0304 /* c1 0xC0304 */
    lui $v0, (0x459C4000 >> 16)
    ori $v0, $v0, (0x459C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f12, $f0
    nop
    .word 0x45000007 /* bc1f .L00159BEC */
    nop
    addiu $v0, $zero, 0x1000
    sh $v0, 0xC($s0)
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    .word V2001(0x10000030, 0x1000002E) /* b .L00159CA8 */
    nop
    paddub $a0, $s0, $zero
    jal enReduceTimer
    nop
    .word V2001(0x1C40000C, 0x1C40000A) /* bgtz $v0, .L00159C2C */
    nop
    addiu $v0, $zero, 0x1000
    sh $v0, 0xC($s0)
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $s0, 0xC0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    lq $t7, 0x20($v0)
    sq $t7, 0xC0($s0)
#endif
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    .word 0x10000020 /* b .L00159CA8 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000016 /* bc1f .L00159CA8 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal enMKNAnimeSet
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
    .word 0x1000000E /* b .L00159CA8 */
    nop
    lw $v1, 0x14($s0)
    addiu $v0, $zero, -1
    .word 0x1462000A /* bne $v1, $v0, .L00159CA8 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal enMKNAnimeSet
    nop
    paddub $a0, $s0, $zero
    jal func_0015BDF0
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    addiu $a1, $s0, 0xD0
    jal enSetPath
    nop
    .word 0x10400010 /* beqz $v0, .L00159D04 */
    nop
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x28($s0)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    jal enMKNGetRotSpeed
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s0, $zero
    jal enMKNAutoRecovery
    nop
    paddub $a0, $s0, $zero
    jal func_0015B6E0
    nop
    addiu $v1, $zero, 0x3
    .word 0x14430009 /* bne $v0, $v1, .L00159D6C */
    nop
    lbu $v1, 0xA($s0)
    .word 0x10600006 /* beqz $v1, .L00159D6C */
    nop
    addiu $v0, $zero, 0x8
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000014 /* b .L00159DB8 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430006 /* bne $v0, $v1, .L00159D8C */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000000C /* b .L00159DB8 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430006 /* beq $v0, $v1, .L00159DAC */
    nop
    paddub $a0, $s0, $zero
    jal enCheckPlayerSound
    nop
    .word 0x10400004 /* beqz $v0, .L00159DB8 */
    nop
    addiu $v0, $zero, 0x5
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enMKNSoundLife
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
