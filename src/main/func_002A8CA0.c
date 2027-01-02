/* AddSbusIntcHandler (kernel): named after the system call it makes */
asm void AddSbusIntcHandler(void) {
    addiu $v1, $zero, 0xA
    syscall 0
    jr $ra
    nop
}
