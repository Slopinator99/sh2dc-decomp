/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* clCheckHitEyeVectorWall (src/Collision/cl_main.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCalcPlaneEquation(void);
void clCheckSubLineToPlane(void);
void clCheckSubLineToPlane3(void);
asm void clCheckHitEyeVectorWall(void) {
    addiu $sp, $sp, -192
    sq $ra, 0x60($sp)
    sq $s5, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s5, $a0, $zero
    paddub $s4, $a1, $zero
    paddub $s3, $a2, $zero
    paddub $s2, $a3, $zero
    paddub $s1, $t0, $zero
    paddub $s0, $t1, $zero
    .word V2001(0x10000051, 0x1000004F) /* b .L0013C860 */
    nop
    lw $a0, 0x0($s0)
    sll $v1, $a0, 2
    addu $v1, $v1, $a0
    sll $v1, $v1, 4
    addu $t2, $v1, $s1
    lw $a0, 0x8($t2)
    addiu $v1, $zero, 0x9
    .word V2001(0x10830046, 0x10830044) /* beq $a0, $v1, .L0013C858 */
    nop
    addiu $v1, $zero, 0xB
    .word V2001(0x10830043, 0x10830041) /* beq $a0, $v1, .L0013C858 */
    nop
    addiu $v1, $zero, 0xC
    .word V2001(0x10830040, 0x1083003E) /* beq $a0, $v1, .L0013C858 */
    nop
    lbu $v0, 0x1($t2)
    .word 0x1440000B /* bnez $v0, .L0013C790 */
    nop
    addiu $a0, $sp, 0x70
    paddub $a1, $s4, $zero
    paddub $a2, $s3, $zero
    addiu $a3, $t2, 0x10
    addiu $t0, $t2, 0x20
    addiu $t1, $t2, 0x30
    jal clCheckSubLineToPlane3
    nop
    .word 0x1000000B /* b .L0013C7B8 */
    nop
    addiu $a3, $t2, 0x10
    addiu $t0, $t2, 0x20
    addiu $t1, $t2, 0x30
    addiu $t2, $t2, 0x40
    addiu $a0, $sp, 0x70
    paddub $a1, $s4, $zero
    paddub $a2, $s3, $zero
    jal clCheckSubLineToPlane
    nop
    nop
    .word V2001(0x10400027, 0x10400025) /* beqz $v0, .L0013C858 */
    nop
    addiu $a0, $sp, 0x80
    addiu $v1, $sp, 0xBC
    lqc2 $vf1, 0x0($s4)
    lqc2 $vf2, 0x0($a0)
    vsub.xyz $vf3, $vf1, $vf2
    vmul.xyz $vf3, $vf3, $vf3
    vaddz.x $vf3, $vf3, $vf3z
    vaddy.x $vf3, $vf3, $vf3y
    qmfc2.ni $t0, $vf3
    mtc1 $t0, $f12
    sw $t0, 0x0($v1)
    lwc1 $f1, 0xBC($sp)
    lwc1 $f0, 0x0($s2)
    c.lt.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x45000016 /* bc1f .L0013C858 */
#else
    .word 0x45000014 /* bc1f 0x170 */
#endif
    nop
    swc1 $f1, 0x0($s2)
    addiu $v0, $zero, 0x1
    sw $v0, 0x0($s5)
#ifndef VERSION_2001
    addiu $v0, $s5, 0x10
#endif
    lq $t7, 0x0($a0)
#ifndef VERSION_2001
    sq $t7, 0x0($v0)
#else
    sq $t7, 0x10($s5)
#endif
    lw $v1, 0x0($s0)
    sll $v0, $v1, 2
    addu $v0, $v0, $v1
    sll $v0, $v0, 4
    addu $a0, $s1, $v0
    addiu $a1, $s5, 0x20
    jal clCalcPlaneEquation
    nop
    lw $a0, 0x0($s0)
    sll $v1, $a0, 2
    addu $v1, $v1, $a0
    sll $v1, $v1, 4
    addu $v1, $s1, $v1
    sw $v1, 0x30($s5)
#ifndef VERSION_2001
    nop
#endif
    addiu $s0, $s0, 0x4
    nop
    lw $a0, 0x0($s0)
    addiu $v1, $zero, -1
    .word V2001(0x1483FFAD, 0x1483FFAF) /* bne $a0, $v1, .L0013C720 */
    nop
    lq $ra, 0x60($sp)
    lq $s5, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xC0
    jr $ra
    nop
}
