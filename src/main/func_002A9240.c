/* DisableDmacHandler (kernel): named after the system call it makes */
asm void DisableDmacHandler(void) {
    addiu $v1, $zero, 0x5F
    syscall 0
    jr $ra
    nop
}
