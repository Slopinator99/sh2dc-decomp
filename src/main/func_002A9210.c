/* iDisableIntcHandler (kernel): named after the system call it makes */
asm void iDisableIntcHandler(void) {
    addiu $v1, $zero, -0x5D
    syscall 0
    jr $ra
    nop
}
