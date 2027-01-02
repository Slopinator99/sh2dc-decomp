/* ReferThreadStatus (kernel): named after the system call it makes */
asm void ReferThreadStatus(void) {
    addiu $v1, $zero, 0x30
    syscall 0
    jr $ra
    nop
}
