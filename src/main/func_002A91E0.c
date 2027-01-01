asm void EnableIntcHandler(void) {
    addiu $v1, $zero, 0x5C
    syscall 0
    jr $ra
    nop
}
