/* enPAPMoveAngle (src/Enemy/en_pap.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00147170(void);
void func_00148F60(void);
void func_00161A40(void);
void func_00161AC0(void);
void func_001751B0(void);
void func_00175440(void);
void func_001755A0(void);
asm void func_001610A0(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    lb $v1, 0x9($a0)
    addiu $v0, $zero, 0x1E
    .word 0x1062004A /* beq $v1, $v0, .L001611EC */
    nop
    jal func_00161A40
    nop
    mov.s $f21, $f0
    lwc1 $f20, 0x28($s0)
    lwc1 $f1, 0x7C($s0)
    lui $v0, (0x43960000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f13, $f0, $f1
    addiu $a0, $sp, 0x30
    mov.s $f12, $f20
    jal func_001755A0
    nop
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f20
    addiu $a0, $sp, 0x40
    lwc1 $f13, 0x7C($s0)
    jal func_001755A0
    nop
    addiu $a1, $sp, 0x50
    addiu $v1, $sp, 0x30
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal func_00148F60
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010002 /* bc1t .L00161188 */
    nop
    sub.s $f20, $f20, $f21
    addiu $a1, $sp, 0x50
    addiu $v1, $sp, 0x30
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal func_00148F60
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010002 /* bc1t .L001611D4 */
    nop
    add.s $f20, $f20, $f21
    mov.s $f12, $f20
    jal func_001751B0
    nop
    swc1 $f0, 0x28($s0)
    .word 0x1000001A /* b .L00161250 */
    nop
    lwc1 $f0, 0x14($s0)
    cvt.s.w $f1, $f0
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x45160000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lui $v0, (0x41F00000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f12, $f1, $f0
    nop
    nop
    nop
    jal func_00175440
    nop
    mov.s $f20, $f0
    paddub $a0, $s0, $zero
    jal func_00161AC0
    nop
    mul.s $f21, $f0, $f20
    addiu $a0, $s0, 0x24
    mov.s $f12, $f21
    jal func_00147170
    nop
    lwc1 $f0, 0x24($s0)
    lw $v1, 0x20($s0)
    swc1 $f0, 0x34($v1)
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
