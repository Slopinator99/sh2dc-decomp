/* iSignalSema (kernel): named after the system call it makes */
asm void iSignalSema(void) {
    addiu $v1, $zero, -0x43
    syscall 0
    jr $ra
    nop
}
