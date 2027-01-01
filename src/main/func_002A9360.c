asm void GsPutIMR(void) {
    addiu $v1, $zero, 0x71
    syscall 0
    jr $ra
    nop
}
