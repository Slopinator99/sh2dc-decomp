/* CreateSema (kernel): named after the system call it makes */
asm void CreateSema(void) {
    addiu $v1, $zero, 0x40
    syscall 0
    jr $ra
    nop
}
