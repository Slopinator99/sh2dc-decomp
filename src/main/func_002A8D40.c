/* AddDmacHandler2 (kernel): named after the system call it makes */
asm void AddDmacHandler2(void) {
    addiu $v1, $zero, 0x12
    syscall 0
    jr $ra
    nop
}
