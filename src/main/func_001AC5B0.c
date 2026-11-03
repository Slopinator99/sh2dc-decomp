/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002E2D40[];
void vwGetViewAngle(void);
void func_002BDB88(void);
void func_002BDEB0(void);
void func_002BE0A0(void);
asm void func_001AC5B0(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    la $v0, D_002E2D40
    addiu $v1, $sp, 0x40
    lq $v0, 0x0($v0)
    sq $v0, 0x0($v1)
    addiu $a0, $sp, 0x50
    jal func_002BDEB0
    nop
    addiu $a0, $sp, 0x30
    jal vwGetViewAngle
    nop
    addiu $a0, $sp, 0x50
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x34($sp)
    jal func_002BE0A0
    nop
    addiu $a0, $sp, 0x40
    addiu $a1, $sp, 0x50
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    addiu $v1, $sp, 0x30
    lqc2 $vf4, 0x0($s0)
    lqc2 $vf5, 0x0($s1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    sw $zero, 0x34($sp)
    sw $zero, 0x3C($sp)
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    lwc1 $f0, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x4($v1)
    lwc1 $f10, 0x4($v0)
    mula.s $f0, $f8
    lwc1 $f0, 0x8($v1)
    lwc1 $f8, 0x8($v0)
    madda.s $f9, $f10
    madd.s $f0, $f0, $f8
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
