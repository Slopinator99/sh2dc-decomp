asm void iFlushCache(void) {
    addiu $v1, $zero, -0x68
    syscall 0
    jr $ra
    nop
}
