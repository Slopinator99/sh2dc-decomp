/* RemoveSbusIntcHandler (kernel): named after the system call it makes */
asm void RemoveSbusIntcHandler(void) {
    addiu $v1, $zero, 0xB
    syscall 0
    jr $ra
    nop
}
