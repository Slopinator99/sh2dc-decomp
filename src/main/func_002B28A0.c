void func_002AA000(void);
asm void func_002B28A0(void) {
    addiu $sp, $sp, -0x10
    sd $ra, 0x0($sp)
    jal func_002AA000
    daddu $a0, $a2, $zero
    sync
    ei
    ld $ra, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x10
}
