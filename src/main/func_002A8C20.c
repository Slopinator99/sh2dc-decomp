/* SetGsCrt (kernel): named after the system call it makes */
asm void SetGsCrt(void) {
    addiu $v1, $zero, 0x2
    syscall 0
    jr $ra
    nop
}
