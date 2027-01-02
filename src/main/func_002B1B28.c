/* EIntr (kernel): named after the public Sony SDK function that does the same */
asm void EIntr(void) {
    mfc0 $v0, $12
    lui $v1, (0x10000 >> 16)
    and $v0, $v0, $v1
    ei
    jr $ra
    sltu $v0, $zero, $v0
}
