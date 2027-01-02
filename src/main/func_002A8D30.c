/* AddDmacHandler (kernel): named after the system call it makes */
asm void AddDmacHandler(void) {
    addiu $v1, $zero, 0x12
    syscall 0
    jr $ra
    nop
}
