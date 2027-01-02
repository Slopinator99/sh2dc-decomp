/* sceSifStopDma (kernel): named after the system call it makes */
asm void sceSifStopDma(void) {
    addiu $v1, $zero, 0x6B
    syscall 0
    jr $ra
    nop
}
