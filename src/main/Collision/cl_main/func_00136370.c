/* CFLAGS: -O0 */
/* clAddCollectVector (src/Collision/cl_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void clAddCollectVector(void) {
    addiu $sp, $sp, -16
    addiu $v1, $sp, 0x0
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f2, 0x0($a0)
    lwc1 $f1, 0x0($a1)
    c.le.s $f2, $f1
    nop
    .word 0x45010013 /* bc1t .L001363E8 */
    nop
    lwc1 $f0, 0x0($sp)
    c.lt.s $f0, $f1
    nop
    .word 0x45000003 /* bc1f .L001363BC */
    nop
    .word 0x10000009 /* b .L001363DC */
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45010004 /* bc1t .L001363D8 */
    nop
    mov.s $f1, $f2
    .word 0x10000002 /* b .L001363DC */
    nop
    mov.s $f1, $f0
    swc1 $f1, 0x0($sp)
    .word 0x10000011 /* b .L00136428 */
    nop
    lwc1 $f0, 0x0($sp)
    c.lt.s $f0, $f2
    nop
    .word 0x45000003 /* bc1f .L00136404 */
    nop
    .word 0x10000009 /* b .L00136424 */
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L00136420 */
    nop
    mov.s $f2, $f1
    .word 0x10000002 /* b .L00136424 */
    nop
    mov.s $f2, $f0
    swc1 $f2, 0x0($sp)
    lwc1 $f2, 0x8($a0)
    lwc1 $f1, 0x8($a1)
    c.le.s $f2, $f1
    nop
    .word 0x45010013 /* bc1t .L00136488 */
    nop
    lwc1 $f0, 0x8($sp)
    c.lt.s $f0, $f1
    nop
    .word 0x45000003 /* bc1f .L0013645C */
    nop
    .word 0x10000009 /* b .L0013647C */
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45010004 /* bc1t .L00136478 */
    nop
    mov.s $f1, $f2
    .word 0x10000002 /* b .L0013647C */
    nop
    mov.s $f1, $f0
    swc1 $f1, 0x8($sp)
    .word 0x10000011 /* b .L001364C8 */
    nop
    lwc1 $f0, 0x8($sp)
    c.lt.s $f0, $f2
    nop
    .word 0x45000003 /* bc1f .L001364A4 */
    nop
    .word 0x10000009 /* b .L001364C4 */
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L001364C0 */
    nop
    mov.s $f2, $f1
    .word 0x10000002 /* b .L001364C4 */
    nop
    mov.s $f2, $f0
    swc1 $f2, 0x8($sp)
    addiu $v1, $sp, 0x0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
