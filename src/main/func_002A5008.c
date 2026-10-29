void func_002A9050(void);
asm void func_002A5008(void) {
    addiu $sp, $sp, -0x10
    sd $ra, 0x0($sp)
    jal func_002A9050
    daddu $a0, $a2, $zero
    sync
    ei
    ld $ra, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x10
}
