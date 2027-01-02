/* iReferThreadStatus (kernel): named after the system call it makes */
asm void iReferThreadStatus(void) {
    addiu $v1, $zero, -0x31
    syscall 0
    jr $ra
    nop
}
