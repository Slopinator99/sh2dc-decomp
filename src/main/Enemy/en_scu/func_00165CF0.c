/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enSCUCtrlWander (src/Enemy/en_scu.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enCheckPlayerSound(void);
void enSetTimer(void);
void enReduceTimer(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void enCommunicateTribe(void);
void func_001693A0(void);
void func_001693F0(void);
void func_001697E0(void);
void enSCUAutoRecovery(void);
void func_00169D00(void);
void enSCUGetRotSpeed(void);
void enSCUSoundLife(void);
void shSinCosV_Scale(void);
void shRandI(void);
void shRandF(void);
asm void enSCUCtrlWander(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400006 /* beqz $v0, .L00165D28 */
    nop
    addiu $v1, $zero, 0x8
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001(0x10000170, 0x10000164) /* b .L001662E4 */
    nop
    paddub $a0, $s1, $zero
    jal func_001693F0
    nop
    .word 0x10400006 /* beqz $v0, .L00165D50 */
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001(0x10000166, 0x1000015A) /* b .L001662E4 */
    nop
    lw $v0, 0x20($s1)
    addiu $a1, $v0, 0x20
    addiu $a0, $zero, 0x1
    jal enCommunicateTribe
    nop
    .word 0x14400006 /* bnez $v0, .L00165D80 */
    nop
    paddub $a0, $s1, $zero
    jal enCheckPlayerSound
    nop
    .word 0x10400006 /* beqz $v0, .L00165D94 */
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001(0x10000155, 0x10000149) /* b .L001662E4 */
    nop
    paddub $a0, $s1, $zero
    jal func_001693A0
    nop
    paddub $s0, $v0, $zero
    lb $v1, 0x3($s1)
    addiu $v0, $zero, 0x3
    .word V2001(0x10620100, 0x106200F5) /* beq $v1, $v0, .L001661B0 */
    nop
    addiu $v0, $zero, 0x2
    .word V2001(0x106200D7, 0x106200D0) /* beq $v1, $v0, .L00166118 */
    nop
    addiu $a1, $zero, 0x1
    .word V2001(0x10650027, 0x10650025) /* beq $v1, $a1, .L00165E64 */
    nop
    .word 0x10600003 /* beqz $v1, .L00165DDC */
    nop
    .word V2001(0x10000103, 0x100000F8) /* b .L001661E4 */
    nop
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $s1, 0xC0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    lq $t7, 0x20($v0)
    sq $t7, 0xC0($s1)
#endif
    paddub $a0, $s1, $zero
    jal func_001697E0
    nop
    paddub $a0, $s1, $zero
    jal func_00169D00
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $s1, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    lw $v1, 0x20($s1)
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x34($v1)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v1, $s1, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v0, $v0, 0x20
    addiu $v1, $s1, 0xC0
    lwc1 $f12, 0x0($v1)
#else
    lwc1 $f12, 0xC0($s1)
#endif
    lwc1 $f8, V2001(0x0, 0x20)($v0)
#ifndef VERSION_2001
    lwc1 $f9, 0x8($v1)
#else
    lwc1 $f9, 0xC8($s1)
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
    lb $v0, 0x4($s1)
    andi $v0, $v0, 0x1
    .word V2001(0x10400014, 0x10400013) /* beqz $v0, .L00165EF0 */
    nop
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f12, $f0
    nop
#ifndef VERSION_2001
    .word 0x4501000C /* bc1t .L00165EF0 */
#else
    .word 0x4501000B /* bc1t 0x1f0 */
#endif
    nop
#ifndef VERSION_2001
    addiu $v0, $s1, 0xD0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    lq $t7, 0xC0($s1)
    sq $t7, 0xD0($s1)
#endif
    addiu $v0, $zero, 0x2
    sb $v0, 0x3($s1)
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x12C
    jal enSetTimer
    nop
    .word V2001(0x100000BE, 0x100000B7) /* b .L001661E4 */
    nop
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $s1, 0xD0
    lwc1 $f1, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
#else
    lwc1 $f1, 0xD0($s1)
    lwc1 $f8, 0x20($v0)
    lwc1 $f9, 0xD8($s1)
    lwc1 $f10, 0x28($v0)
#endif
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x43C80000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000B /* bc1t .L00165F64 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3B03126F >> 16)
    ori $v0, $v0, (0x3B03126F & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x4500005C /* bc1f .L001660D0 */
#else
    .word 0x4500005B /* bc1f 0x3c4 */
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
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x34($v0)
    add.s $f12, $f0, $f1
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v1, $s1, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $v0, 0x4($s1)
    andi $v0, $v0, 0x1
    .word V2001(0x1040007E, 0x10400079) /* beqz $v0, .L001661E4 */
    nop
#ifndef VERSION_2001
    addiu $v0, $s1, 0xC0
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
#else
    lwc1 $f1, 0xD0($s1)
    lwc1 $f8, 0xC0($s1)
    lwc1 $f9, 0xD8($s1)
    lwc1 $f10, 0xC8($s1)
#endif
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x4501006C /* bc1t .L001661E4 */
#else
    .word 0x45010068 /* bc1t 0x4c8 */
#endif
    nop
    jal shRandI
    nop
    andi $v0, $v0, 0x8000
    .word 0x10400004 /* beqz $v0, .L00166058 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10000002 /* b .L0016605C */
    nop
    addiu $v1, $zero, -1
    lw $v0, 0x20($s1)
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
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v1, $s1, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    .word V2001(0x10000046, 0x10000042) /* b .L001661E4 */
    nop
    jal shRandF
    nop
    lui $v0, (0x38D1B717 >> 16)
    ori $v0, $v0, (0x38D1B717 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x4500003C /* bc1f .L001661E4 */
#else
    .word 0x45000038 /* bc1f 0x4c8 */
#endif
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x2
    jal func_001697E0
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s1)
    .word V2001(0x10000034, 0x10000030) /* b .L001661E4 */
    nop
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $s1, 0xC0
    lwc1 $f12, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
#else
    lwc1 $f12, 0xC0($s1)
    lwc1 $f8, 0x20($v0)
    lwc1 $f9, 0xC8($s1)
    lwc1 $f10, 0x28($v0)
#endif
    sub.s $f12, $f12, $f8
    sub.s $f9, $f9, $f10
    mula.s $f12, $f12
    madd.s $f12, $f9, $f9
    .word 0x460C0304 /* c1 0xC0304 */
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f12, $f0
    nop
    .word 0x45000005 /* bc1f .L00166178 */
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s1)
    .word V2001(0x1000001C, 0x1000001A) /* b .L001661E4 */
    nop
    paddub $a0, $s1, $zero
    jal enReduceTimer
    nop
    .word V2001(0x1C400017, 0x1C400015) /* bgtz $v0, .L001661E4 */
    nop
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $s1, 0xC0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    lq $t7, 0x20($v0)
    sq $t7, 0xC0($s1)
#endif
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s1)
    .word 0x1000000E /* b .L001661E4 */
    nop
    lw $v1, 0x14($s1)
    addiu $v0, $zero, -1
    .word 0x1462000A /* bne $v1, $v0, .L001661E4 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x1
    jal func_001697E0
    nop
    paddub $a0, $s1, $zero
    jal func_00169D00
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s1)
    lw $v0, 0x20($s1)
    addiu $a2, $v0, 0x20
    paddub $a0, $s1, $zero
    addiu $a1, $s1, 0xD0
    jal enSetPath
    nop
    .word 0x1040000F /* beqz $v0, .L0016623C */
    nop
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x28($s1)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v1, $s1, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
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
    jal enSCUAutoRecovery
    nop
    addiu $v0, $zero, 0x3
    .word 0x12020012 /* beq $s0, $v0, .L001662BC */
    nop
    addiu $v1, $zero, 0x2
    .word 0x1203000A /* beq $s0, $v1, .L001662A8 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x12020003 /* beq $s0, $v0, .L00166298 */
    nop
    .word V2001(0x10000011, 0x10000010) /* b .L001662D8 */
    nop
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001(0x1000000D, 0x1000000C) /* b .L001662D8 */
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001(0x10000008, 0x10000007) /* b .L001662D8 */
    nop
    lbu $v0, 0xA($s1)
    .word V2001(0x10400005, 0x10400004) /* beqz $v0, .L001662D8 */
    nop
    addiu $v0, $zero, 0x7
    sb $v0, 0x2($s1)
    sb $zero, 0x3($s1)
#ifndef VERSION_2001
    nop
#endif
    paddub $a0, $s1, $zero
    jal enSCUSoundLife
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
