/* CFLAGS: -O0 */
#include "version.h"
/* enMKNCtrlWaitFall (src/Enemy/en_mkn.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enGetStage(void);
void enReduceHP(void);
void enAddHP(void);
void enCheckDamage(void);
void enSetHitBack(void);
void enSetNewSize(void);
void func_00145A10(void);
void enGetPlayerDistance(void);
void enGetPlayerAngle(void);
void enFlagSetMoved(void);
void enFlagSetNoDamage(void);
void enFlagResetNoDamage(void);
void enFlagSetRotFloor(void);
void enFlagResetRotFloor(void);
void enSetTimer(void);
void enReduceTimer(void);
void enCheckPlayerHitEyes(void);
void enCheckFloor(void);
void enSoundCall3D(void);
void enMKNAnimeSet(void);
void enMKNAnimeReset(void);
void shAtanV(void);
void shSinCosV_Scale(void);
void shGetDT(void);
asm void enMKNCtrlWaitFall(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400007 /* beqz $v0, .L00158DD0 */
    nop
    paddub $a0, $s1, $zero
    jal enReduceHP
    nop
    paddub $a0, $s1, $zero
    jal enSetHitBack
    nop
    lb $a0, 0x3($s1)
    addiu $v1, $zero, 0x3
    .word V2001A(0x1083013A, 0x10830138) /* beq $a0, $v1, .L001592C4 */
    nop
    addiu $v1, $zero, 0x2
    .word V2001A(0x1083010B, 0x1083010A) /* beq $a0, $v1, .L00159214 */
    nop
    addiu $v1, $zero, 0x1
    .word V2001A(0x1083004B, 0x1083004C) /* beq $a0, $v1, .L00158F20 */
    nop
    .word 0x10800003 /* beqz $a0, .L00158E08 */
    nop
    .word V2001A(0x1000013A, 0x10000138) /* b .L001592EC */
    nop
    paddub $a0, $s1, $zero
    jal enGetPlayerDistance
    nop
    lui $v1, (0x457A0000 >> 16)
    mtc1 $v1, $f1
    nop
    c.lt.s $f0, $f1
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    .word 0x45000130 /* bc1f .L001592EC */
#else
    .word 0x4500012E /* bc1f 0x554 */
#endif
    nop
    lw $v0, 0x10($s1)
    ori $v0, $v0, 0x8000
    sw $v0, 0x10($s1)
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x1C
    jal enMKNAnimeReset
    nop
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f14
    lui $v0, (0x43480000 >> 16)
    mtc1 $v0, $f15
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f12
    mov.s $f13, $f15
    paddub $a0, $s1, $zero
    jal enSetNewSize
    nop
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    lwc1 $f1, 0x4($v0)
    lw $v1, 0x20($s1)
    lwc1 $f0, 0x24($v1)
    sub.s $f20, $f1, $f0
    lui $v1, (0x41F00000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f0, $f1, $f20
    mul.s $f1, $f1, $f0
    lui $v1, (0x40000000 >> 16)
    mtc1 $v1, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v1, (0x46192000 >> 16)
    ori $v1, $v1, (0x46192000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    div.s $f1, $f1, $f0
    lui $v1, (0x3E800000 >> 16)
    mtc1 $v1, $f0
    nop
    add.s $f1, $f0, $f1
    .word 0x46010044 /* c1 0x10044 */
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f0
    nop
    sub.s $f20, $f1, $f0
    lui $v1, (0x46F00000 >> 16)
    mtc1 $v1, $f0
    nop
    div.s $f0, $f0, $f20
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v1, $f0
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    sh $v1, 0xC($s1)
    sw $zero, 0xE4($s1)
    lb $v1, 0x3($s1)
    addiu $v1, $v1, 0x1
    sb $v1, 0x3($s1)
    .word V2001A(0x100000F4, 0x100000F1) /* b .L001592EC */
    nop
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    paddub $s0, $v0, $zero
    paddub $a0, $s1, $zero
    jal enGetPlayerAngle
    nop
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x50
    mov.s $f12, $f0
    jal shSinCosV_Scale
    nop
    addiu $a1, $sp, 0x40
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($s0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s1, $zero
    jal enCheckPlayerHitEyes
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010007 /* bc1t .L00158FA8 */
    nop
    addiu $v1, $sp, 0x40
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($s0)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $a0, $sp, 0x50
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f1, 0x0($a0)
    lwc1 $f8, 0x4($a0)
    lwc1 $f9, 0x8($a0)
    mula.s $f1, $f1
    madda.s $f8, $f8
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x451C4000 >> 16)
    ori $v0, $v0, (0x451C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    .word 0x45000006 /* bc1f .L00159018 */
#else
    .word 0x45000005 /* bc1f 0x288 */
#endif
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v0, $s1, 0x40
#endif
    lq $t7, 0x0($a0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    sq $t7, 0x0($v0)
#else
    sq $t7, 0x40($s1)
#endif
    .word 0x1000000A /* b .L0015903C */
    nop
    jal shAtanV
    nop
    lui $v0, (0x451C4000 >> 16)
    ori $v0, $v0, (0x451C4000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $s1, 0x40
    mov.s $f12, $f0
    jal shSinCosV_Scale
    nop
    jal shGetDT
    nop
    lui $v0, (0x46192000 >> 16)
    ori $v0, $v0, (0x46192000 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0xE4($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xE4($s1)
    swc1 $f0, 0x44($s1)
    lw $v0, 0x20($s1)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x40
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    addiu $v1, $sp, 0x40
    lq $t7, 0x20($v0)
    sq $t7, 0x0($v1)
#endif
    lwc1 $f1, 0x4($s0)
    lwc1 $f0, 0x44($sp)
    c.le.s $f0, $f1
    nop
    .word 0x45010002 /* bc1t .L00159098 */
    nop
    swc1 $f1, 0x44($sp)
    lw $v0, 0x20($s1)
    lwc1 $f1, 0x24($v0)
    lwc1 $f0, 0x4($s0)
    sub.s $f1, $f0, $f1
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000042 /* bc1f .L001591C8 */
    nop
    addiu $a0, $sp, 0x40
    jal enCheckFloor
    nop
    .word 0x1040003D /* beqz $v0, .L001591C8 */
    nop
    .word 0x3C010059 /* lui $at, %hi(D_0058B300 + 0x4) */
    .word 0xC434B304 /* lwc1 $f20, %lo(D_0058B300 + 0x4)($at) */
    lw $v1, 0x20($s1)
    lwc1 $f0, 0x24($v1)
    c.le.s $f20, $f0
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    .word 0x4500007E /* bc1f .L001592EC */
#else
    .word 0x4500007D /* bc1f 0x554 */
#endif
    nop
    jal enGetStage
    nop
    addiu $v1, $zero, 0x3
    .word 0x1043000F /* beq $v0, $v1, .L00159144 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x10430003 /* beq $v0, $v1, .L00159120 */
    nop
    .word 0x10000011 /* b .L00159160 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    lw $v0, 0x20($s1)
    addiu $a1, $v0, 0x20
    ori $a0, $zero, V2001(0x9D3B, 0x9D33)
    jal enSoundCall3D
    nop
    .word 0x10000008 /* b .L00159160 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    lw $v0, 0x20($s1)
    addiu $a1, $v0, 0x20
    ori $a0, $zero, V2001(0x9D46, 0x9D3E)
    jal enSoundCall3D
    nop
    lw $v0, 0x20($s1)
    swc1 $f20, 0x24($v0)
    sw $zero, 0x44($s1)
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x1D
    jal enMKNAnimeSet
    nop
    lw $v1, 0x10($s1)
    lui $v0, (0xFFFF7FFD >> 16)
    ori $v0, $v0, (0xFFFF7FFD & 0xFFFF)
    and $v0, $v1, $v0
    sw $v0, 0x10($s1)
    addiu $v0, $zero, 0x1
    sb $v0, 0x4($s1)
    paddub $a0, $s1, $zero
    jal enFlagSetRotFloor
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x1E
    jal enSetTimer
    nop
    lb $v1, 0x3($s1)
    addiu $v1, $v1, 0x1
    sb $v1, 0x3($s1)
    .word V2001A(0x1000004A, 0x10000049) /* b .L001592EC */
    nop
    paddub $a0, $s1, $zero
    jal enGetPlayerDistance
    nop
    lui $v1, (0x44098000 >> 16)
    ori $v1, $v1, (0x44098000 & 0xFFFF)
    mtc1 $v1, $f1
    nop
    c.lt.s $f0, $f1
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    .word 0x4500003F /* bc1f .L001592EC */
#else
    .word 0x4500003E /* bc1f 0x554 */
#endif
    nop
    lwc1 $f0, 0x40($sp)
    lw $v1, 0x20($s1)
    swc1 $f0, 0x20($v1)
    lwc1 $f0, 0x48($sp)
    lw $v1, 0x20($s1)
    swc1 $f0, 0x28($v1)
    .word V2001A(0x10000037, 0x10000036) /* b .L001592EC */
    nop
    lw $a0, 0x14($s1)
    addiu $v1, $zero, -1
    .word V2001A(0x14830033, 0x14830032) /* bne $a0, $v1, .L001592EC */
    nop
    paddub $a0, $s1, $zero
    jal enReduceTimer
    nop
    .word V2001A(0x1C40002E, 0x1C40002D) /* bgtz $v0, .L001592EC */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x17
    jal enMKNAnimeSet
    nop
    paddub $a0, $s1, $zero
    jal enFlagResetRotFloor
    nop
    paddub $a0, $s1, $zero
    jal enFlagSetMoved
    nop
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f14
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
    mov.s $f15, $f14
#endif
    lui $v0, (0x43160000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x44480000 >> 16)
    mtc1 $v0, $f13
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    .word 0x460073C6 /* mov.s $f15,$f14 */
#endif
    paddub $a0, $s1, $zero
    jal enSetNewSize
    nop
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f12
    paddub $a0, $s1, $zero
    jal enAddHP
    nop
    paddub $a0, $s1, $zero
    jal enFlagSetNoDamage
    nop
    lb $v1, 0x3($s1)
    addiu $v1, $v1, 0x1
    sb $v1, 0x3($s1)
    .word 0x1000000B /* b .L001592EC */
    nop
    lw $a0, 0x14($s1)
    addiu $v1, $zero, -1
    .word 0x14830007 /* bne $a0, $v1, .L001592EC */
    nop
    paddub $a0, $s1, $zero
    jal enFlagResetNoDamage
    nop
    addiu $v1, $zero, 0x6
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
