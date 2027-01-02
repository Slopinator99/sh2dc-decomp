/* CC: ee-gcc -O2 -G0 */
/* sd3dCopyStereo: a name of ours, the original name is not known */
/* Bug of the original: with a size below 0x100 the first branch leaves through the end of the next function, sd3dSumStereo, whose stack frame is larger
   (both blocks use the same label). The branch is written as a word, since it leaves the function. */
void sd3dCopyStereo(int size, void *ring) {
    __asm__ volatile(
        ".set noreorder\n\t"
        ".set noat\n\t"
        "sra %0, %0, 8\n\t"
        "lw $17, 0x0(%1)\n\t"
        ".word 0x10030095\n\t"
        "lw $18, 0x8(%1)\n\t"
        "lw $19, 0x4(%1)\n\t"
        "sll $18, $18, 2\n\t"
        "sll $19, $19, 2\n\t"
        "add $24, $17, $18\n\t"
        "add $25, $17, $19\n\t"
        "L240EE4:\n\t"
        "addi $23, $0, 0x20\n\t"
        "L240EE8:\n\t"
        "addi $23, $23, -0x1\n\t"
        "lq $22, 0x0($24)\n\t"
        "lq $18, 0x200($24)\n\t"
        "psrah $22, $22, 1\n\t"
        "psrah $18, $18, 1\n\t"
        "sq $22, 0x0($24)\n\t"
        "sq $18, 0x200($24)\n\t"
        "bne $0, $23, L240EE8\n\t"
        "addiu $24, $24, 0x10\n\t"
        "subu $17, $24, $25\n\t"
        "addi %0, %0, -0x1\n\t"
        "bltz $17, L240F2C\n\t"
        "lw $18, 0xC(%1)\n\t"
        "andi $18, $18, 0x1\n\t"
        "bnez $18, L240F34\n\t"
        "nop\n\t"
        "lw $24, 0x0(%1)\n\t"
        "L240F2C:\n\t"
        "bne $0, %0, L240EE4\n\t"
        "addiu $24, $24, 0x200\n\t"
        "L240F34:\n\t"
        ".set at\n\t"
        ".set reorder"
        : 
        : "r"(size), "r"(ring)
        : "$4", "$5", "$17", "$18", "$19", "$22", "$23", "$24", "$25");
}
