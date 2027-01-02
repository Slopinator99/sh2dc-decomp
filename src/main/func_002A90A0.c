/* iReferSemaStatus (kernel): named after the system call it makes */
asm void iReferSemaStatus(void) {
    addiu $v1, $zero, -0x48
    syscall 0
    jr $ra
    nop
}
