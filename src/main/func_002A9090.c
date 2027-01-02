/* ReferSemaStatus (kernel): named after the system call it makes */
asm void ReferSemaStatus(void) {
    addiu $v1, $zero, 0x47
    syscall 0
    jr $ra
    nop
}
