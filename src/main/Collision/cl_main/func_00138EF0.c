/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* clCheckHitSwordWeapon (src/Collision/cl_main.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D2BE0[];
void clCheckHitSwordVector(void);
asm void clCheckHitSwordWeapon(void) {
    addiu $sp, $sp, -176
    sq $ra, 0x70($sp)
    sq $s6, 0x60($sp)
    sq $s5, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s6, $a0, $zero
    paddub $s5, $a1, $zero
    paddub $s4, $a2, $zero
    paddub $s3, $a3, $zero
    paddub $s2, $t0, $zero
    paddub $s1, $t1, $zero
    paddub $s0, $zero, $zero
    .word 0x10000049 /* b .L00139058 */
    nop
    sll $a0, $s0, 2
    la $v0, D_002D2BE0
    addu $v0, $v0, $a0
#ifndef VERSION_2001
    lwc1 $f0, 0x0($v0)
#else
    lw $t7, 0x0($v0)
#endif
    addiu $a2, $sp, 0x80
#ifndef VERSION_2001
    mfc1 $t7, $f0
#else
    nop
#endif
    lqc2 $vf4, 0x0($s4)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a2)
    addiu $v0, $zero, 0x4
    subu $v0, $v0, $s0
    sll $v1, $v0, 2
    la $v0, D_002D2BE0
    addu $v0, $v0, $v1
#ifndef VERSION_2001
    lwc1 $f0, 0x0($v0)
#else
    lw $t7, 0x0($v0)
#endif
    addiu $a1, $sp, 0xA0
#ifndef VERSION_2001
    mfc1 $t7, $f0
#else
    nop
#endif
    lqc2 $vf4, 0x0($s2)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    la $v0, D_002D2BE0
    addu $v0, $v0, $a0
#ifndef VERSION_2001
    lwc1 $f0, 0x0($v0)
#else
    lw $t7, 0x0($v0)
#endif
    addiu $a3, $sp, 0x90
#ifndef VERSION_2001
    mfc1 $t7, $f0
#else
    nop
#endif
    lqc2 $vf4, 0x0($s3)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a3)
    la $v0, D_002D2BE0
    addu $v0, $v0, $v1
#ifndef VERSION_2001
    lwc1 $f0, 0x0($v0)
#else
    lw $t7, 0x0($v0)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $t7, $f0
#endif
    lqc2 $vf4, 0x0($s1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    lqc2 $vf4, 0x0($a3)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a3)
    paddub $a0, $s6, $zero
    paddub $a1, $s5, $zero
    jal clCheckHitSwordVector
    nop
    .word 0x3C010123 /* lui $at, %hi(D_01236254) */
    .word 0x90236254 /* lbu $v1, %lo(D_01236254)($at) */
    slti $v1, $v1, 0x3
    .word 0x14600007 /* bnez $v1, .L00139044 */
    nop
    lw $a0, 0x0($s6)
    addiu $v1, $zero, 0x3
    .word V2001(0x1083000C, 0x1083000D) /* beq $a0, $v1, .L00139068 */
    nop
    .word V2001(0x10000004, 0x10000005) /* b .L00139050 */
    nop
    lw $v1, 0x0($s6)
    .word V2001(0x14600007, 0x14600008) /* bnez $v1, .L00139068 */
    nop
#ifdef VERSION_2001
    nop
#endif
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x5
    .word 0x1460FFB6 /* bnez $v1, .L00138F38 */
    nop
    nop
    lq $ra, 0x70($sp)
    lq $s6, 0x60($sp)
    lq $s5, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xB0
    jr $ra
    nop
}
