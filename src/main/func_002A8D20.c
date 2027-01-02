/* RemoveIntcHandler (kernel): named after the system call it makes */
asm void RemoveIntcHandler(void) {
    addiu $v1, $zero, 0x11
    syscall 0
    jr $ra
    nop
}
