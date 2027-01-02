/* PSMode (kernel): named after the system call it makes */
asm void PSMode(void) {
    addiu $v1, $zero, 0x7D
    syscall 0
    jr $ra
    nop
}
