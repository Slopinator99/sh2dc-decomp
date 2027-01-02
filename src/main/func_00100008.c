/* crtStart: a name of ours, the original name is not known */
extern char D_01181080[];
void mainInitArgs(void);
void FlushCache(void);
void _InitSys(void);
void Exit(void);
asm void crtStart(void) {
    .word 0x3C020040 /* lui $v0, %hi(D_003FF600) */
    .word 0x3C0301FA /* lui $v1, %hi(D_1FA0000) */
    .word 0x2442F600 /* addiu $v0, $v0, %lo(D_003FF600) */
    .word 0x24630000 /* addiu $v1, $v1, %lo(D_1FA0000) */
    sq $zero, 0x0($v0)
    nop
    sltu $at, $v0, $v1
    nop
    nop
    .word 0x1420FFFA /* bnez $at, .L00100018 */
    addiu $v0, $v0, 0x10
    .word 0x3C040040 /* lui $a0, %hi(D_004074F0) */
    .word 0x3C0501FB /* lui $a1, %hi(D_1FB0000) */
    .word 0x3C060005 /* lui $a2, %hi(D_4FF00) */
    .word 0x3C070118 /* lui $a3, %hi(D_01181080) */
    .word 0x3C080010 /* lui $t0, %hi(crtExitThread) */
    .word 0x248474F0 /* addiu $a0, $a0, %lo(D_004074F0) */
    .word 0x24A50000 /* addiu $a1, $a1, %lo(D_1FB0000) */
    .word 0x24C6FF00 /* addiu $a2, $a2, %lo(D_4FF00) */
    .word 0x24E71080 /* addiu $a3, $a3, %lo(D_01181080) */
    .word 0x250800C0 /* addiu $t0, $t0, %lo(crtExitThread) */
    .word 0x0080E025 /* or $gp, $a0, $zero */
    addiu $v1, $zero, 0x3C
    syscall 0
    .word 0x0040E825 /* or $sp, $v0, $zero */
    .word 0x3C0401FA /* lui $a0, %hi(D_1FA0000) */
    .word 0x3C050001 /* lui $a1, %hi(D_10000) */
    .word 0x24840000 /* addiu $a0, $a0, %lo(D_1FA0000) */
    .word 0x24A50000 /* addiu $a1, $a1, %lo(D_10000) */
    addiu $v1, $zero, 0x3D
    syscall 0
    jal _InitSys
    nop
    jal FlushCache
    .word 0x00002025 /* or $a0, $zero, $zero */
    ei
    la $v0, D_01181080
    lw $a0, 0x0($v0)
    jal mainInitArgs
    addiu $a1, $v0, 0x4
    j Exit
    .word 0x00402025 /* or $a0, $v0, $zero */
}
