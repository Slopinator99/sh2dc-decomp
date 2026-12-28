/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enCheckNearPlayer (src/Enemy/en_common.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckAimedByHuman(void);
void func_00145A10(void);
void enGetPlayerAngle(void);
void shSinCosV_Scale(void);
void shGetDF(void);
void shGetDT(void);
asm void enCheckNearPlayer(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a1, $zero
    paddub $s0, $a2, $zero
    mov.s $f21, $f12
    jal enCheckAimedByHuman
    nop
    .word V2001(0x10400013, 0x10400014) /* beqz $v0, .L00146E54 */
    nop
    paddub $a0, $s2, $zero
    jal func_00145A10
    nop
    lw $v1, 0x20($s2)
#ifndef VERSION_2001
    addiu $v1, $v1, 0x20
#endif
    lwc1 $f20, V2001(0x0, 0x20)($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, V2001(0x8, 0x28)($v1)
    lwc1 $f10, 0x8($v0)
    sub.s $f20, $f20, $f8
    sub.s $f9, $f9, $f10
    mula.s $f20, $f20
    madd.s $f20, $f9, $f9
    .word 0x46140504 /* c1 0x140504 */
#ifdef VERSION_2001
    nop
    nop
#endif
    c.le.s $f20, $f21
    nop
    .word 0x45010005 /* bc1t .L00146E64 */
    nop
    sw $zero, 0x0($s1)
    paddub $v0, $zero, $zero
    .word V2001(0x10000075, 0x10000077) /* b .L00147034 */
    nop
    lw $v0, 0x0($s1)
    .word 0x1C40000D /* bgtz $v0, .L00146EA0 */
    nop
    jal shGetDF
    nop
    lw $v1, 0x0($s1)
    addu $v0, $v1, $v0
    sw $v0, 0x0($s1)
    lw $v0, 0x0($s1)
    .word 0x18400002 /* blez $v0, .L00146E94 */
    nop
    swc1 $f20, 0x0($s0)
    paddub $v0, $zero, $zero
    .word V2001(0x10000066, 0x10000068) /* b .L00147034 */
    nop
    jal shGetDF
    nop
    lw $v1, 0x0($s1)
    addu $v0, $v1, $v0
    sw $v0, 0x0($s1)
    lw $v0, 0x0($s1)
    slti $at, $v0, 0x3D
    .word 0x14200006 /* bnez $at, .L00146ED8 */
    nop
    addiu $v0, $zero, -10
    sw $v0, 0x0($s1)
    paddub $v0, $zero, $zero
    .word V2001(0x10000058, 0x1000005A) /* b .L00147034 */
    nop
    lwc1 $f0, 0x0($s0)
    c.lt.s $f20, $f0
    nop
    .word 0x45000004 /* bc1f .L00146EF8 */
    nop
    swc1 $f20, 0x0($s0)
    .word 0x10000002 /* b .L00146EFC */
    nop
    mov.s $f20, $f0
    paddub $a0, $s2, $zero
    jal enGetPlayerAngle
    nop
    addiu $a0, $sp, 0x50
    mov.s $f12, $f0
    mov.s $f13, $f20
    jal shSinCosV_Scale
    nop
    paddub $a0, $s2, $zero
    jal func_00145A10
    nop
    addiu $v1, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s2)
#ifndef VERSION_2001
    addiu $v0, $v0, 0x20
#endif
    lwc1 $f20, V2001(0x0, 0x20)($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, V2001(0x8, 0x28)($v0)
    lwc1 $f10, 0x8($v1)
    sub.s $f20, $f20, $f8
    sub.s $f9, $f9, $f10
    mula.s $f20, $f20
    madd.s $f20, $f9, $f9
    .word 0x46140504 /* c1 0x140504 */
#ifdef VERSION_2001
    nop
    nop
    nop
#endif
    jal shGetDT
    nop
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    c.le.s $f20, $f0
    nop
    .word 0x45010022 /* bc1t .L00147014 */
    nop
    lw $v0, 0x20($s2)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    jal shGetDT
    nop
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    addiu $v1, $sp, 0x50
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s2)
    addiu $v0, $v0, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f0, 0x50($sp)
    lw $v0, 0x20($s2)
    swc1 $f0, 0x20($v0)
    lwc1 $f0, 0x58($sp)
    lw $v0, 0x20($s2)
    swc1 $f0, 0x28($v0)
    sq $zero, 0x40($s2)
    addiu $v0, $zero, 0x1
    lq $ra, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
