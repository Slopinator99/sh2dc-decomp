/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enIKETrans (src/Enemy/en_common.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enGetSkeletonVector(void);
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
asm void enIKETrans(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    .word V2001(0x12000051, 0x1200004F) /* beqz $s0, .L0014811C */
    nop
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $v0, 0xE0
    lq $t7, 0x0($v1)
#else
    lq $t7, 0x20($v0)
#endif
    sq $t7, V2001(0x0, 0xE0)($v0)
    lb $v1, 0x2($s0)
    .word 0x10600008 /* beqz $v1, .L00148018 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10620005 /* beq $v1, $v0, .L00148018 */
    nop
    lb $v0, 0xB($s0)
    slti $at, $v0, 0xA
    .word 0x10200008 /* beqz $at, .L00148034 */
    nop
    addiu $a0, $s0, 0xC0
    paddub $a1, $s0, $zero
    addiu $a2, $zero, 0xC
    jal enGetSkeletonVector
    nop
    .word 0x1000003B /* b .L0014811C */
    nop
    addiu $v0, $sp, 0x30
#ifndef VERSION_2001
    addiu $a0, $s0, 0xC0
    lq $t7, 0x0($a0)
#else
    lq $t7, 0xC0($s0)
#endif
    sq $t7, 0x0($v0)
#ifdef VERSION_2001
    addiu $a0, $s0, 0xC0
#endif
    paddub $a1, $s0, $zero
    addiu $a2, $zero, 0xC
    jal enGetSkeletonVector
    nop
    addiu $v1, $sp, 0x30
    addiu $v0, $s0, 0xC0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    addiu $a0, $sp, 0x40
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    lw $v0, 0x20($s0)
    addiu $s1, $v0, 0x30
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x38($v0)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0x40
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x0($s1)
    jal shRotMatrixX
    nop
    addiu $a0, $sp, 0x40
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x4($s1)
    jal shRotMatrixY
    nop
    addiu $a0, $sp, 0x30
    addiu $v1, $sp, 0x40
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf0w
    sqc2 $vf4, 0x0($a0)
    lw $v1, 0x20($s0)
    addiu $v1, $v1, 0x20
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
