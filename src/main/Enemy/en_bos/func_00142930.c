/* CFLAGS: -O0 */
#include "version.h"
/* enBOSCtrlGenerate (src/Enemy/en_bos.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enBOSCheckPlayerLastBullet(void);
void enBOSCanAttackPlayer(void);
void enBOSCheckDamage(void);
void enBOSCheckFloor(void);
void func_001437C0(void);
void func_00143BA0(void);
void func_001445C0(void);
void func_00144620(void);
void enAttackStart(void);
void enAttackCheck(void);
void enAttackCheckHug(void);
void enCheckHuggedPlayer(void);
void func_00145A10(void);
void enGetPlayerDirection(void);
void enGetPlayerAngle(void);
void enCalcDirection(void);
void enCheckPlayerHitEyes(void);
void shAngleRegulate(void);
void shSinCosV_Scale(void);
void enKillAllInsect(void);
void enINSGetSubCharacter(void);
asm void enBOSCtrlGenerate(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    jal enBOSCheckDamage
    nop
    addiu $v1, $zero, 0x2
    .word V2001A(0x104300E3, 0x104300DF) /* beq $v0, $v1, .L00142CEC */
    nop
    lw $s0, 0xD0($s1)
    paddub $a0, $s1, $zero
    jal enBOSCheckPlayerLastBullet
    nop
    .word V2001A(0x144000DD, 0x144000D9) /* bnez $v0, .L00142CEC */
    nop
    lb $a0, 0x3($s1)
    addiu $v0, $zero, 0x3
    .word V2001A(0x10820085, 0x10820081) /* beq $a0, $v0, .L00142B9C */
    nop
    addiu $v1, $zero, 0x2
    .word V2001A(0x10830073, 0x1083006F) /* beq $a0, $v1, .L00142B60 */
    nop
    addiu $a1, $zero, 0x1
    .word V2001A(0x10850057, 0x10850053) /* beq $a0, $a1, .L00142AFC */
    nop
    .word 0x10800003 /* beqz $a0, .L001429B4 */
    nop
    .word V2001A(0x10000090, 0x1000008C) /* b .L00142BF0 */
    nop
    lb $v1, 0x9($s1)
    addiu $v0, $zero, 0x8
    .word 0x10620006 /* beq $v1, $v0, .L001429D8 */
    nop
    .word 0x10650004 /* beq $v1, $a1, .L001429D8 */
    nop
    paddub $a0, $s1, $zero
    jal func_00143BA0
    nop
    paddub $a0, $s1, $zero
    jal enKillAllInsect
    nop
    addiu $a0, $zero, 0xF
    jal func_001445C0
    nop
    paddub $s0, $v0, $zero
    .word 0x14400005 /* bnez $v0, .L00142A0C */
    nop
    sb $zero, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001A(0x100000B9, 0x100000B5) /* b .L00142CEC */
    nop
    paddub $a0, $s0, $zero
    jal enINSGetSubCharacter
    nop
    paddub $s3, $v0, $zero
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $s3, 0x20
#else
    lw $v1, 0x20($s1)
#endif
    lq $t7, V2001A(0x0, 0x20)($v1)
    sq $t7, V2001A(0x0, 0x20)($v0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    sq $zero, 0x30($s3)
#else
    sq $zero, 0x30($v0)
#endif
    paddub $a0, $s1, $zero
    jal enGetPlayerDirection
    nop
    mov.s $f20, $f0
    swc1 $f0, 0x34($s3)
    paddub $a0, $s0, $zero
    paddub $a1, $s3, $zero
    jal func_00144620
    nop
    sw $s0, 0xD0($s1)
    paddub $s2, $zero, $zero
    .word V2001A(0x10000017, 0x10000015) /* b .L00142AC0 */
    nop
    addiu $a0, $zero, 0xF
    jal func_001445C0
    nop
    paddub $s0, $v0, $zero
    .word V2001A(0x10400015, 0x10400013) /* beqz $v0, .L00142AD0 */
    nop
    paddub $a0, $s0, $zero
    jal enINSGetSubCharacter
    nop
    paddub $s3, $v0, $zero
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $s3, 0x20
#else
    lw $v1, 0x20($s1)
#endif
    lq $t7, V2001A(0x0, 0x20)($v1)
    sq $t7, V2001A(0x0, 0x20)($v0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    swc1 $f20, 0x34($s3)
#else
    swc1 $f20, 0x34($v0)
#endif
    paddub $a0, $s0, $zero
    paddub $a1, $s3, $zero
    jal func_00144620
    nop
    addiu $s2, $s2, 0x1
    nop
    slti $v0, $s2, 0x20
    .word V2001A(0x1440FFE8, 0x1440FFEA) /* bnez $v0, .L00142A68 */
    nop
    nop
    lw $s0, 0xD0($s1)
    addiu $v0, $zero, 0x1
    sw $v0, 0xEC($s1)
    paddub $a0, $s1, $zero
    jal enAttackStart
    nop
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    .word 0x1000003E /* b .L00142BF0 */
    nop
    lb $v0, 0x2($s0)
    .word 0x14450011 /* bne $v0, $a1, .L00142B48 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, V2001(0x44, 0x3E)
    jal enAttackCheck
    nop
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x4
    .word 0x14400033 /* bnez $v0, .L00142BF0 */
    nop
    paddub $a0, $s1, $zero
    jal enAttackStart
    nop
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    .word 0x1000002B /* b .L00142BF0 */
    nop
    .word 0x14430029 /* bne $v0, $v1, .L00142BF0 */
    nop
    sb $a1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000025 /* b .L00142BF0 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, V2001(0x45, 0x3F)
    jal enAttackCheckHug
    nop
    jal enCheckHuggedPlayer
    nop
    .word 0x1440001D /* bnez $v0, .L00142BF0 */
    nop
    addiu $v0, $zero, 0x2
    sb $v0, 0x2($s0)
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    .word 0x10000016 /* b .L00142BF0 */
    nop
    paddub $a0, $s1, $zero
    jal enBOSCanAttackPlayer
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430010 /* bne $v0, $v1, .L00142BF0 */
    nop
    paddub $a0, $s1, $zero
    jal enBOSCheckFloor
    nop
    .word 0x14400006 /* bnez $v0, .L00142BDC */
    nop
    addiu $v1, $zero, 0x3
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000004 /* b .L00142BE8 */
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000040 /* b .L00142CEC */
    nop
    paddub $a0, $s1, $zero
    jal enGetPlayerAngle
    nop
    lui $v0, (0x44098000 >> 16)
    ori $v0, $v0, (0x44098000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x70
    mov.s $f12, $f0
    jal shSinCosV_Scale
    nop
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    addiu $a1, $sp, 0x60
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s1, $zero
    jal enCheckPlayerHitEyes
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4501000A /* bc1t .L00142C84 */
    nop
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    addiu $a0, $sp, 0x60
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lw $v0, 0x20($s1)
    addiu $a1, $v0, 0x20
    addiu $a0, $sp, 0x60
    jal enCalcDirection
    nop
    lwc1 $f1, 0x24($s1)
    sub.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    mov.s $f20, $f0
    lui $v0, (0x3BC49BA6 >> 16)
    ori $v0, $v0, (0x3BC49BA6 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f20
    swc1 $f0, 0xE4($s1)
    lb $v0, 0x0($s0)
    .word 0x14400005 /* bnez $v0, .L00142CE0 */
    nop
    sb $zero, 0x2($s1)
    sb $zero, 0x3($s1)
    sw $zero, 0xEC($s1)
    sw $zero, 0xD0($s1)
    paddub $a0, $s1, $zero
    jal func_001437C0
    nop
    lq $ra, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
