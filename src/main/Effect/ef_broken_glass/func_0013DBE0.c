/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* ConvertLocalToWorld (src/Effect/ef_broken_glass.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004CA140[];
extern char D_004CA150[];
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
void shMulMatrix(void);
asm void ConvertLocalToWorld(void) {
    addiu $sp, $sp, -400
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
    paddub $s1, $t1, $zero
    paddub $s0, $t3, $zero
    la $v0, D_004CA140
    addiu $a0, $sp, 0x170
    lq $v0, 0x0($v0)
    sq $v0, 0x0($a0)
    la $v0, D_004CA150
    addiu $v1, $sp, 0x180
    lq $v0, 0x0($v0)
    sq $v0, 0x0($v1)
    lqc2 $vf4, 0x0($t0)
    lqc2 $vf5, 0x0($t2)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x4($t0)
    swc1 $f0, 0x174($sp)
    lwc1 $f0, 0x4($t2)
    swc1 $f0, 0x184($sp)
    addiu $a0, $sp, 0xB0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
#ifndef VERSION_2001
    lwc1 $f12, 0x8($s2)
#else
    lwc1 $f12, 0x8($a3)
#endif
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0xB0
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x0($s2)
    jal shRotMatrixX
    nop
    addiu $a0, $sp, 0xB0
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x4($s2)
    jal shRotMatrixY
    nop
    addiu $a0, $sp, 0x70
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x8($s1)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0x70
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x4($s1)
    jal shRotMatrixY
    nop
    addiu $a0, $sp, 0x70
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x0($s1)
    jal shRotMatrixX
    nop
    addiu $a2, $sp, 0x70
    addiu $v0, $sp, 0x170
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf4, 0x30($a2)
    lq $t7, 0x0($a2)
    lq $t6, 0x10($a2)
    sq $t7, 0x0($a2)
    vadd.xyz $vf4, $vf4, $vf5
    sq $t6, 0x10($a2)
    lq $t7, 0x20($a2)
    sq $t7, 0x20($a2)
    sqc2 $vf4, 0x30($a2)
    addiu $a0, $sp, 0xF0
    addiu $a1, $sp, 0xB0
    jal shMulMatrix
    nop
    addiu $a0, $sp, 0xF0
    addiu $v1, $sp, 0x180
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf4, 0x30($a0)
    lq $t7, 0x0($a0)
    lq $t6, 0x10($a0)
    sq $t7, 0x0($a0)
    vadd.xyz $vf4, $vf4, $vf5
    sq $t6, 0x10($a0)
    lq $t7, 0x20($a0)
    sq $t7, 0x20($a0)
    sqc2 $vf4, 0x30($a0)
    addiu $v1, $sp, 0x130
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v1)
    sqc2 $vf4, 0x20($v1)
    sqc2 $vf5, 0x10($v1)
    sqc2 $vf6, 0x0($v1)
    lqc2 $vf5, 0x0($s3)
    lqc2 $vf4, 0x30($v1)
    lq $t7, 0x0($v1)
    lq $t6, 0x10($v1)
    sq $t7, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sq $t6, 0x10($v1)
    lq $t7, 0x20($v1)
    sq $t7, 0x20($v1)
    sqc2 $vf4, 0x30($v1)
    paddub $a0, $zero, $zero
    .word 0x10000020 /* b .L0013DE68 */
    nop
    sll $v1, $a0, 1
    addu $v1, $v1, $a0
    sll $v1, $v1, 5
    addu $a2, $s5, $v1
    addiu $a1, $sp, 0xF0
    sll $v1, $a0, 4
    addu $v1, $s0, $v1
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a1)
    lqc2 $vf6, 0x10($a1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($a1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($a1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a2)
    addiu $a1, $a2, 0x10
    addiu $v1, $sp, 0x130
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    addiu $a0, $a0, 0x1
    nop
    slt $v1, $a0, $s4
    .word 0x1460FFDF /* bnez $v1, .L0013DDEC */
    nop
    lq $ra, 0x60($sp)
    lq $s5, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x190
    jr $ra
    nop
}
