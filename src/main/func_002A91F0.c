/* iEnableIntcHandler (kernel): named after the system call it makes */
asm void iEnableIntcHandler(void) {
    addiu $v1, $zero, -0x5C
    syscall 0
    jr $ra
    nop
}
