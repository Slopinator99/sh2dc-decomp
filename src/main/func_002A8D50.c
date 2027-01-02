/* RemoveDmacHandler (kernel): named after the system call it makes */
asm void RemoveDmacHandler(void) {
    addiu $v1, $zero, 0x13
    syscall 0
    jr $ra
    nop
}
