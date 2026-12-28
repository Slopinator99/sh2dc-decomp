/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* clCheckColumn2WallHit (src/Collision/cl_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCalcPlaneEquation(void);
void clCheckSubWallToColumn(void);
asm void clCheckColumn2WallHit(void) {
    addiu $sp, $sp, -208
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a1, $zero
    paddub $s0, $a2, $zero
    sw $zero, 0x0($a0)
    addiu $a0, $sp, 0x90
    addiu $v1, $s0, 0x10
    addiu $v0, $s1, 0x30
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    paddub $a0, $s1, $zero
    addiu $a1, $sp, 0x80
    jal clCalcPlaneEquation
    nop
    addiu $a0, $sp, 0x80
    addiu $v1, $sp, 0x90
    lwc1 $f1, 0x0($a0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x4($a0)
    lwc1 $f10, 0x4($v1)
    mula.s $f1, $f8
    lwc1 $f1, 0x8($a0)
    lwc1 $f8, 0x8($v1)
    madda.s $f9, $f10
    madd.s $f1, $f1, $f8
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x4501007D /* bc1t .L00137AB4 */
#else
    .word 0x4501007A /* bc1t 0x278 */
#endif
    nop
    addiu $a1, $s1, 0x10
    addiu $a2, $s1, 0x30
    addiu $a3, $s0, 0x10
    addiu $a0, $sp, 0x40
    jal clCheckSubWallToColumn
    nop
    addiu $v1, $zero, 0x1
    .word V2001(0x14430074, 0x14430071) /* bne $v0, $v1, .L00137AB4 */
    nop
#ifndef VERSION_2001
    addiu $a0, $sp, 0xB0
    addiu $v1, $s1, 0x10
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    addiu $a1, $sp, 0xC0
    addiu $v1, $s1, 0x30
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a1)
    addiu $v1, $sp, 0xA0
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a1)
#else
    addiu $v1, $sp, 0xB0
    lq $t7, 0x10($s1)
    sq $t7, 0x0($v1)
    addiu $a0, $sp, 0xC0
    lq $t7, 0x30($s1)
    sq $t7, 0x0($a0)
    addiu $a1, $sp, 0xA0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
#endif
    vsub.xyzw $vf4, $vf4, $vf5
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($v1)
#else
    sqc2 $vf4, 0x0($a1)
#endif
    sw $zero, 0xA4($sp)
    sw $zero, 0x94($sp)
    addiu $a2, $sp, 0x90
#ifndef VERSION_2001
    lwc1 $f1, 0x0($v1)
#else
    lwc1 $f1, 0x0($a1)
#endif
    lwc1 $f8, 0x0($a2)
#ifndef VERSION_2001
    lwc1 $f9, 0x4($v1)
#else
    lwc1 $f9, 0x4($a1)
#endif
    lwc1 $f10, 0x4($a2)
    mula.s $f1, $f8
#ifndef VERSION_2001
    lwc1 $f1, 0x8($v1)
#else
    lwc1 $f1, 0x8($a1)
#endif
    lwc1 $f8, 0x8($a2)
    madda.s $f9, $f10
    madd.s $f1, $f1, $f8
#ifndef VERSION_2001
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a0)
#else
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
#endif
    vsub.xyzw $vf4, $vf4, $vf5
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($v1)
    addiu $a1, $s0, 0x10
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a0)
#else
    sqc2 $vf4, 0x0($a1)
    addiu $a0, $s0, 0x10
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
#endif
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    sw $zero, 0xA4($sp)
    sw $zero, 0x94($sp)
#ifndef VERSION_2001
    lwc1 $f2, 0x0($v1)
#else
    lwc1 $f2, 0x0($a1)
#endif
    lwc1 $f8, 0x0($a2)
#ifndef VERSION_2001
    lwc1 $f9, 0x4($v1)
#else
    lwc1 $f9, 0x4($a1)
#endif
    lwc1 $f10, 0x4($a2)
    mula.s $f2, $f8
#ifndef VERSION_2001
    lwc1 $f2, 0x8($v1)
#else
    lwc1 $f2, 0x8($a1)
#endif
    lwc1 $f8, 0x8($a2)
    madda.s $f9, $f10
    madd.s $f2, $f2, $f8
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000005 /* bc1f .L001379C4 */
    nop
    c.lt.s $f2, $f0
    nop
    .word 0x4500000B /* bc1f .L001379EC */
    nop
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010030 /* bc1t .L00137A98 */
    nop
    c.lt.s $f2, $f0
    nop
    .word 0x4500002C /* bc1f .L00137A98 */
    nop
    addiu $v1, $s0, 0x10
    addiu $a0, $sp, 0xB0
    addiu $a1, $sp, 0x60
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf5, $vf4, $vf5
    vmul.xyzw $vf6, $vf5, $vf5
    vaddz.x $vf6, $vf6, $vf6z
    qmfc2.ni $t0, $vf6
    mtc1 $t0, $f0
    lqc2 $vf7, 0x10($a0)
    vsub.xyzw $vf7, $vf4, $vf7
    vmul.xyzw $vf8, $vf7, $vf7
    vaddz.x $vf8, $vf8, $vf8z
    qmfc2.ni $t0, $vf8
    mtc1 $t0, $f1
    c.lt.s $f0, $f1
    nop
    .word 0x45010005 /* bc1t .L00137A4C */
    nop
    vadd.xz $vf5, $vf0, $vf7
    .word 0x4A0803BD /* .word 0x4A0803BD # vsqrt $Q, $vf8x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    .word 0x10000004 /* b .L00137A58 */
    nop
    nop
    nop
    .word 0x4A0603BD /* .word 0x4A0603BD # vsqrt $Q, $vf6x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    lqc2 $vf6, 0x10($v1)
    vaddw.w $vf6, $vf0, $vf6w
    vaddw.x $vf6, $vf0, $vf6w
    vwaitq
    vsubq.x $vf6, $vf6, $Q
    vaddq.x $vf4, $vf0, $Q
    vdiv $Q, $vf6x, $vf4x
    vmove.yw $vf5, $vf0
    vwaitq
    vmulq.xz $vf5, $vf5, $Q
    vnop
    sqc2 $vf5, 0x0($a1)
    addiu $v1, $zero, 0x2
    sw $v1, 0x0($s2)
    .word 0x10000003 /* b .L00137AA0 */
    nop
    addiu $v1, $zero, 0x1
    sw $v1, 0x0($s2)
    sw $s1, 0x30($s2)
#ifndef VERSION_2001
    addiu $a0, $s2, 0x20
    addiu $v1, $sp, 0x60
#else
    addiu $v1, $sp, 0x60
#endif
    lq $t7, 0x0($v1)
#ifndef VERSION_2001
    sq $t7, 0x0($a0)
#else
    sq $t7, 0x20($s2)
#endif
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xD0
    jr $ra
    nop
}
