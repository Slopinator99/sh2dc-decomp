/* WaitSema (kernel): named after the system call it makes */
asm void WaitSema(void) {
    addiu $v1, $zero, 0x44
    syscall 0
    jr $ra
    nop
}
