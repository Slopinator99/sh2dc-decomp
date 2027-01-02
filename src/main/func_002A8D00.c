/* AddIntcHandler (kernel): named after the system call it makes */
asm void AddIntcHandler(void) {
    addiu $v1, $zero, 0x10
    syscall 0
    jr $ra
    nop
}
