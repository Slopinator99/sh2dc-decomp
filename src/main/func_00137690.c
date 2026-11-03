/* CFLAGS: -O0 */
/* clAddWallCollectVector (src/Collision/cl_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void clAddWallCollectVector(void) {
    addiu $sp, $sp, -16
    lw $v1, 0x0($a2)
    .word 0x14600005 /* bnez $v1, .L001376B0 */
    nop
    lq $t7, 0x0($a1)
    sq $t7, 0x0($a0)
    .word 0x10000059 /* b .L00137810 */
    nop
    addiu $v1, $sp, 0x0
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f2, 0x0($a0)
    lwc1 $f1, 0x0($a1)
    c.le.s $f2, $f1
    nop
    .word 0x45010013 /* bc1t .L00137724 */
    nop
    lwc1 $f0, 0x0($sp)
    c.lt.s $f0, $f1
    nop
    .word 0x45000003 /* bc1f .L001376F8 */
    nop
    .word 0x10000009 /* b .L00137718 */
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45010004 /* bc1t .L00137714 */
    nop
    mov.s $f1, $f2
    .word 0x10000002 /* b .L00137718 */
    nop
    mov.s $f1, $f0
    swc1 $f1, 0x0($sp)
    .word 0x10000011 /* b .L00137764 */
    nop
    lwc1 $f0, 0x0($sp)
    c.lt.s $f0, $f2
    nop
    .word 0x45000003 /* bc1f .L00137740 */
    nop
    .word 0x10000009 /* b .L00137760 */
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L0013775C */
    nop
    mov.s $f2, $f1
    .word 0x10000002 /* b .L00137760 */
    nop
    mov.s $f2, $f0
    swc1 $f2, 0x0($sp)
    lwc1 $f2, 0x8($a0)
    lwc1 $f1, 0x8($a1)
    c.le.s $f2, $f1
    nop
    .word 0x45010013 /* bc1t .L001377C4 */
    nop
    lwc1 $f0, 0x8($sp)
    c.lt.s $f0, $f1
    nop
    .word 0x45000003 /* bc1f .L00137798 */
    nop
    .word 0x10000009 /* b .L001377B8 */
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45010004 /* bc1t .L001377B4 */
    nop
    mov.s $f1, $f2
    .word 0x10000002 /* b .L001377B8 */
    nop
    mov.s $f1, $f0
    swc1 $f1, 0x8($sp)
    .word 0x10000011 /* b .L00137804 */
    nop
    lwc1 $f0, 0x8($sp)
    c.lt.s $f0, $f2
    nop
    .word 0x45000003 /* bc1f .L001377E0 */
    nop
    .word 0x10000009 /* b .L00137800 */
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L001377FC */
    nop
    mov.s $f2, $f1
    .word 0x10000002 /* b .L00137800 */
    nop
    mov.s $f2, $f0
    swc1 $f2, 0x8($sp)
    addiu $v1, $sp, 0x0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    lw $v1, 0x0($a2)
    addiu $v1, $v1, 0x1
    sw $v1, 0x0($a2)
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
