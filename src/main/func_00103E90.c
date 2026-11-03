/* CFLAGS: -O0 */
/* getRmat (src/Chacter/item_screen_obj.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D0950[];
void func_00175600(void);
void func_00175640(void);
void func_00175680(void);
asm void func_00103E90(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    la $v0, D_002D0950
    addiu $a3, $sp, 0x20
    lq $a2, 0x0($v0)
    lq $a1, 0x10($v0)
    lq $v1, 0x20($v0)
    lq $v0, 0x30($v0)
    sq $a2, 0x0($a3)
    sq $a1, 0x10($a3)
    sq $v1, 0x20($a3)
    sq $v0, 0x30($a3)
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($s0)
    sqc2 $vf4, 0x20($s0)
    sqc2 $vf5, 0x10($s0)
    sqc2 $vf6, 0x0($s0)
    paddub $a1, $s0, $zero
    lwc1 $f12, 0x8($a3)
    jal func_00175680
    nop
    addiu $v0, $sp, 0x20
    paddub $a0, $s0, $zero
    paddub $a1, $s0, $zero
    lwc1 $f12, 0x4($v0)
    jal func_00175640
    nop
    addiu $v0, $sp, 0x20
    paddub $a0, $s0, $zero
    paddub $a1, $s0, $zero
    lwc1 $f12, 0x0($v0)
    jal func_00175600
    nop
    lq $t0, 0x0($s0)
    lq $t1, 0x10($s0)
    lq $t2, 0x20($s0)
    lq $t3, 0x30($s0)
    pextlw $t4, $t1, $t0
    pextuw $t5, $t1, $t0
    pextlw $t6, $t3, $t2
    pextuw $t7, $t3, $t2
    pcpyld $t0, $t6, $t4
    pcpyud $t1, $t4, $t6
    pcpyld $t2, $t7, $t5
    pcpyud $t3, $t5, $t7
    sq $t0, 0x0($s0)
    sq $t1, 0x10($s0)
    sq $t2, 0x20($s0)
    sq $t3, 0x30($s0)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
