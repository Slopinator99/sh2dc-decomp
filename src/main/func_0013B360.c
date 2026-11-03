/* CFLAGS: -O1,p */
/* clCheckCrossLine2LineXZ (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void clCheckCrossLine2LineXZ(void) {
    addiu $sp, $sp, -48
    addiu $v0, $sp, 0x0
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $v0, $sp, 0x10
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $v0, $sp, 0x20
    lqc2 $vf4, 0x0($a3)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lwc1 $f2, 0x0($sp)
    lwc1 $f0, 0x18($sp)
    mula.s $f2, $f0
    lwc1 $f1, 0x8($sp)
    lwc1 $f0, 0x10($sp)
    msub.s $f4, $f1, $f0
    lwc1 $f0, 0x28($sp)
    mula.s $f2, $f0
    lwc1 $f0, 0x20($sp)
    msub.s $f1, $f1, $f0
    mtc1 $zero, $f0
    nop
    c.eq.s $f0, $f4
    nop
    .word 0x45000083 /* bc1f .L0013B5E8 */
    nop
    c.eq.s $f0, $f1
    nop
    .word 0x4500007F /* bc1f .L0013B5E8 */
    nop
    lwc1 $f2, 0x0($a3)
    lwc1 $f1, 0x0($a2)
    max.s $f1, $f1, $f2
    lwc1 $f0, 0x0($a0)
    c.le.s $f0, $f1
    nop
    .word 0x45000017 /* bc1f .L0013B468 */
    nop
    lwc1 $f1, 0x0($a2)
    min.s $f1, $f1, $f2
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010010 /* bc1t .L0013B468 */
    nop
    lwc1 $f2, 0x8($a3)
    lwc1 $f1, 0x8($a2)
    max.s $f1, $f1, $f2
    lwc1 $f0, 0x8($a0)
    c.le.s $f0, $f1
    nop
    .word 0x45000008 /* bc1f .L0013B468 */
    nop
    lwc1 $f1, 0x8($a2)
    min.s $f1, $f1, $f2
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500005B /* bc1f .L0013B5D0 */
    nop
    lwc1 $f2, 0x0($a3)
    lwc1 $f1, 0x0($a2)
    max.s $f1, $f1, $f2
    lwc1 $f0, 0x0($a1)
    c.le.s $f0, $f1
    nop
    .word 0x45000017 /* bc1f .L0013B4E0 */
    nop
    lwc1 $f1, 0x0($a2)
    min.s $f1, $f1, $f2
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010010 /* bc1t .L0013B4E0 */
    nop
    lwc1 $f2, 0x8($a3)
    lwc1 $f1, 0x8($a2)
    max.s $f1, $f1, $f2
    lwc1 $f0, 0x8($a1)
    c.le.s $f0, $f1
    nop
    .word 0x45000008 /* bc1f .L0013B4E0 */
    nop
    lwc1 $f1, 0x8($a2)
    min.s $f1, $f1, $f2
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500003D /* bc1f .L0013B5D0 */
    nop
    lwc1 $f2, 0x0($a1)
    lwc1 $f1, 0x0($a0)
    max.s $f1, $f1, $f2
    lwc1 $f0, 0x0($a2)
    c.le.s $f0, $f1
    nop
    .word 0x45000017 /* bc1f .L0013B558 */
    nop
    lwc1 $f1, 0x0($a0)
    min.s $f1, $f1, $f2
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010010 /* bc1t .L0013B558 */
    nop
    lwc1 $f2, 0x8($a1)
    lwc1 $f1, 0x8($a0)
    max.s $f1, $f1, $f2
    lwc1 $f0, 0x8($a2)
    c.le.s $f0, $f1
    nop
    .word 0x45000008 /* bc1f .L0013B558 */
    nop
    lwc1 $f1, 0x8($a0)
    min.s $f1, $f1, $f2
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500001F /* bc1f .L0013B5D0 */
    nop
    lwc1 $f2, 0x0($a1)
    lwc1 $f1, 0x0($a0)
    max.s $f1, $f1, $f2
    lwc1 $f0, 0x0($a3)
    c.le.s $f0, $f1
    nop
    .word 0x4500001A /* bc1f .L0013B5DC */
    nop
    lwc1 $f1, 0x0($a0)
    min.s $f1, $f1, $f2
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010013 /* bc1t .L0013B5DC */
    nop
    lwc1 $f2, 0x8($a1)
    lwc1 $f1, 0x8($a0)
    max.s $f1, $f1, $f2
    lwc1 $f0, 0x8($a3)
    c.le.s $f0, $f1
    nop
    .word 0x4500000B /* bc1f .L0013B5DC */
    nop
    lwc1 $f1, 0x8($a0)
    min.s $f1, $f1, $f2
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L0013B5DC */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000030 /* b .L0013B698 */
    nop
    paddub $v0, $zero, $zero
    .word 0x1000002D /* b .L0013B698 */
    nop
    mul.s $f0, $f4, $f1
    mtc1 $zero, $f3
    nop
    c.lt.s $f0, $f3
    nop
    .word 0x45010004 /* bc1t .L0013B610 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000023 /* b .L0013B698 */
    nop
    addiu $v0, $sp, 0x0
    lqc2 $vf4, 0x0($a3)
    lqc2 $vf5, 0x0($a2)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $v0, $sp, 0x10
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a2)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $v0, $sp, 0x20
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a2)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lwc1 $f2, 0x0($sp)
    lwc1 $f0, 0x18($sp)
    mula.s $f2, $f0
    lwc1 $f1, 0x8($sp)
    lwc1 $f0, 0x10($sp)
    msub.s $f4, $f1, $f0
    lwc1 $f0, 0x28($sp)
    mula.s $f2, $f0
    lwc1 $f0, 0x20($sp)
    msub.s $f1, $f1, $f0
    mul.s $f0, $f4, $f1
    c.lt.s $f0, $f3
    nop
    .word 0x45010004 /* bc1t .L0013B694 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000002 /* b .L0013B698 */
    nop
    addiu $v0, $zero, 0x1
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
