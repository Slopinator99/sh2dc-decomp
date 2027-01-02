/* SetVTLBRefillHandler (kernel): named after the system call it makes */
asm void SetVTLBRefillHandler(void) {
    addiu $v1, $zero, 0xD
    syscall 0
    jr $ra
    nop
}
