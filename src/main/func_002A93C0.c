asm void sceSifDmaStat(void) {
    addiu $v1, $zero, 0x76
    syscall 0
    jr $ra
    nop
}
