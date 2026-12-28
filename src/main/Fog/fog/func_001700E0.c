/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* fogSetWall (src/Fog/fog.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_005A4590[];
void shCreateNormal(void);
void shSetMiniMaxN(void);
asm void fogSetWall(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E6) */
    .word 0x8423A3E6 /* lh $v1, %lo(D_005BA3E6)($at) */
    addiu $v0, $v1, 0x1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E6) */
    .word 0xA422A3E6 /* sh $v0, %lo(D_005BA3E6)($at) */
    sll $v1, $v1, 6
    la $v0, D_005A4590
    addu $v0, $v0, $v1
    lui $at, (0x10E80 >> 16)
    ori $at, $at, (0x10E80 & 0xFFFF)
    addu $s1, $v0, $at
    addiu $a0, $s1, 0x20
    addiu $a1, $s1, 0x30
    paddub $a2, $s0, $zero
    addiu $a3, $zero, 0x4
    jal shSetMiniMaxN
    nop
    lwc1 $f0, 0x20($s1)
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x20($s1)
    lwc1 $f0, 0x28($s1)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x28($s1)
    lwc1 $f0, 0x30($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x30($s1)
    lwc1 $f0, 0x38($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x38($s1)
    sw $zero, 0x3C($s1)
    sw $zero, 0x2C($s1)
    addiu $v0, $sp, 0x30
    sq $zero, 0x0($v0)
    paddub $v1, $zero, $zero
    .word 0x1000000A /* b .L001701B8 */
    nop
    addiu $a0, $sp, 0x30
    sll $v0, $v1, 4
    addu $v0, $s0, $v0
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    addiu $v1, $v1, 0x1
    nop
    slti $v0, $v1, 0x4
    .word 0x1440FFF5 /* bnez $v0, .L00170194 */
    nop
    addiu $a0, $s1, 0x10
    addiu $v1, $sp, 0x30
    lui $v0, (0x3E800000 >> 16)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    paddub $a0, $s1, $zero
    paddub $a1, $s0, $zero
    addiu $a2, $s0, 0x10
    addiu $a3, $s0, 0x20
    jal shCreateNormal
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
