/* PollSema (kernel): named after the system call it makes */
asm void PollSema(void) {
    addiu $v1, $zero, 0x45
    syscall 0
    jr $ra
    nop
}
