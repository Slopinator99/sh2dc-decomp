void func_002A8D70(void);
void func_002B1AE0(void);
void func_002B1B28(void);
asm void func_002A9AF0(void) {
    addiu $sp, $sp, -0x30
    sd $s1, 0x10($sp)
    sd $ra, 0x20($sp)
    daddu $s1, $a0, $zero
    sd $s0, 0x0($sp)
    mfc0 $s0, $12
    lui $v0, (0x10000 >> 16)
    and $s0, $s0, $v0
    .word 0x12000003 /* beqz $s0, .L002A9B20 */
    nop
    jal func_002B1AE0
    nop
    jal func_002A8D70
    daddu $a0, $s1, $zero
    daddu $s1, $v0, $zero
    sync
    .word 0x12000004 /* beqz $s0, .L002A9B44 */
    daddu $v0, $s1, $zero
    jal func_002B1B28
    nop
    daddu $v0, $s1, $zero
    ld $ra, 0x20($sp)
    ld $s1, 0x10($sp)
    ld $s0, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x30
}
