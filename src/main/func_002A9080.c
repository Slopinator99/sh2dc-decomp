/* iPollSema (kernel): named after the system call it makes */
asm void iPollSema(void) {
    addiu $v1, $zero, -0x46
    syscall 0
    jr $ra
    nop
}
