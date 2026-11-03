/* CFLAGS: -O0 */
/* enONICtrlBerserk (src/Enemy/en_oni.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enCheckSpray(void);
void enGetNearCharacter(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void func_00213170(void);
void enONICanSeeCharacter(void);
void func_00213A60(void);
void enONIGetWalkSpeed(void);
void enONIGetRotSpeed(void);
asm void enONICtrlBerserk(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400010 /* beqz $v0, .L00211D60 */
    nop
    paddub $a0, $s0, $zero
    jal func_00213170
    nop
    .word 0x14400060 /* bnez $v0, .L00211EB4 */
    nop
    paddub $a0, $s0, $zero
    jal enCheckSpray
    nop
    .word 0x10400006 /* beqz $v0, .L00211D60 */
    nop
    addiu $v1, $zero, 0x9
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000056 /* b .L00211EB4 */
    nop
    lb $v0, 0x3($s0)
    .word 0x1440000D /* bnez $v0, .L00211D9C */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_00213A60
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enONIGetWalkSpeed
    nop
    paddub $a0, $s0, $zero
    jal enGetNearCharacter
    nop
    paddub $s1, $v0, $zero
    paddub $a0, $s0, $zero
    paddub $a1, $s1, $zero
    jal enONICanSeeCharacter
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430004 /* bne $v0, $v1, .L00211DE0 */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    addiu $a0, $s1, 0x20
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $v1, $sp, 0x30
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x4($v1)
    lwc1 $f9, 0x8($v1)
    mula.s $f1, $f1
    madda.s $f8, $f8
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000005 /* bc1f .L00211E48 */
    nop
    lq $t7, 0x0($a0)
    sq $t7, 0x0($v1)
    .word 0x1000000D /* b .L00211E78 */
    nop
    nop
    nop
    div.s $f0, $f0, $f1
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x30
    jal enSetPath
    nop
    jal enONIGetRotSpeed
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v1, 0x20($s0)
    swc1 $f0, 0x34($v1)
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
