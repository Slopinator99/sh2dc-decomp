/* iEnableDmacHandler (kernel): named after the system call it makes */
asm void iEnableDmacHandler(void) {
    addiu $v1, $zero, -0x5E
    syscall 0
    jr $ra
    nop
}
