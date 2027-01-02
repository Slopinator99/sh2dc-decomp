/* MachineType (kernel): named after the system call it makes */
asm void MachineType(void) {
    addiu $v1, $zero, 0x7E
    syscall 0
    jr $ra
    nop
}
