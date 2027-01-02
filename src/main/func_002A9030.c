/* DeleteSema (kernel): named after the system call it makes */
asm void DeleteSema(void) {
    addiu $v1, $zero, 0x41
    syscall 0
    jr $ra
    nop
}
