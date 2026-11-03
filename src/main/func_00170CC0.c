/* fog_load_objdata (src/Fog/fog.c, beta debug symbols, gap) */
extern char D_005BA3EA[];
asm void fog_load_objdata(void) {
    .word 0x3C03005C /* lui $v1, %hi(sh2_attack_list) */
    .word 0x24648310 /* addiu $a0, $v1, %lo(sh2_attack_list) */
    lui $a1, (0x70003F80 >> 16)
    ori $a2, $a1, (0x70001F80 & 0xFFFF)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E8) */
    .word 0x8427A3E8 /* lh $a3, %lo(D_005BA3E8)($at) */
    la $v1, D_005BA3EA
    ori $t8, $a1, (0x70003F80 & 0xFFFF)
    sw $zero, 0x8($t8)
    .word 0x10E0008D /* beqz $a3, .L00170F20 */
    sw $zero, 0xC($t8)
    sw $a1, 0x0($t8)
    sw $a2, 0x4($t8)
    lui $t7, (0x40200000 >> 16)
    addu $t1, $a0, $zero
    qmtc2.ni $t7, $vf7
    xor $t0, $t0, $t0
    lqc2 $vf4, 0x0($t1)
    vsub.xyz $vf6, $vf4, $vf29
    vmulw.xyz $vf5, $vf6, $vf24w
    vabs.xyz $vf6, $vf5
    vsubx.xyz $vf6, $vf6, $vf7x
    vnop
    vnop
    vnop
    vnop
    addi $t6, $zero, 0xE0
    cfc2.ni $t7, $vi17
    and $t7, $t7, $t6
    .word 0x15EE0076 /* bne $t7, $t6, .L00170F14 */
    vaddx.xyz $vf5, $vf5, $vf7x
    vftoi0.xyz $vf5, $vf5
    qmfc2.ni $t5, $vf5
    sll $t2, $t5, 0
    dsrl32 $t3, $t5, 0
    pextuw $t4, $zero, $t5
    sw $t0, 0x10($t8)
    sw $t1, 0x14($t8)
    lw $t0, 0x20($t1)
    xor $t7, $t7, $t7
    .word 0x15000037 /* bnez $t0, .L00170E44 */
    xor $t6, $t6, $t6
    andi $t0, $t6, 0x1
    .word 0x15000005 /* bnez $t0, .L00170D88 */
    slti $t1, $t2, 0x1
    .word 0x1520001F /* bnez $t1, .L00170DF8 */
    nop
    .word 0x10000004 /* b .L00170D94 */
    addiu $t5, $t2, -0x1
    slti $t1, $t2, 0x4
    .word 0x1120001A /* beqz $t1, .L00170DF8 */
    addu $t5, $t2, $zero
    andi $t0, $t6, 0x2
    .word 0x15000005 /* bnez $t0, .L00170DB0 */
    slti $t1, $t3, 0x1
    .word 0x15200015 /* bnez $t1, .L00170DF8 */
    addiu $t0, $t3, -0x1
    .word 0x10000004 /* b .L00170DBC */
    sll $t0, $t0, 2
    slti $t1, $t3, 0x4
    .word 0x11200010 /* beqz $t1, .L00170DF8 */
    sll $t0, $t3, 2
    or $t5, $t5, $t0
    andi $t0, $t6, 0x4
    .word 0x15000005 /* bnez $t0, .L00170DDC */
    slti $t1, $t4, 0x1
    .word 0x1520000A /* bnez $t1, .L00170DF8 */
    addiu $t0, $t4, -0x1
    .word 0x10000004 /* b .L00170DE8 */
    sll $t0, $t0, 4
    slti $t1, $t4, 0x4
    .word 0x11200005 /* beqz $t1, .L00170DF8 */
    sll $t0, $t4, 4
    or $t5, $t5, $t0
    addi $t1, $zero, 0x1
    dsllv $t1, $t1, $t5
    or $t7, $t7, $t1
    slti $t1, $t6, 0x7
    addi $t6, $t6, 0x1
    .word 0x1520FFDA /* bnez $t1, .L00170D6C */
    nop
    lw $t1, 0x14($t8)
    lw $t0, 0x0($t8)
    lq $t5, 0x10($t1)
    ld $t6, 0x20($t1)
    sqc2 $vf4, 0x0($t0)
    sq $t5, 0x10($t0)
    sd $t6, 0x20($t0)
    sd $t7, 0x28($t0)
    lw $t5, 0x8($t8)
    addiu $t0, $t0, 0x30
    addi $t5, $t5, 0x1
    sw $t0, 0x0($t8)
    sw $t5, 0x8($t8)
    .word 0x10000035 /* b .L00170F14 */
    lw $t0, 0x10($t8)
    slti $t1, $t3, 0x1
    addi $t3, $t3, -0x1
    movn $t3, $zero, $t1
    xor $t6, $t6, $t6
    andi $t0, $t6, 0x1
    .word 0x15000005 /* bnez $t0, .L00170E70 */
    slti $t1, $t2, 0x1
    .word 0x15200016 /* bnez $t1, .L00170EBC */
    nop
    .word 0x10000004 /* b .L00170E7C */
    addiu $t5, $t2, -0x1
    slti $t1, $t2, 0x4
    .word 0x11200011 /* beqz $t1, .L00170EBC */
    addu $t5, $t2, $zero
    andi $t0, $t6, 0x2
    .word 0x15000005 /* bnez $t0, .L00170E98 */
    slti $t1, $t4, 0x1
    .word 0x1520000C /* bnez $t1, .L00170EBC */
    addiu $t0, $t4, -0x1
    .word 0x10000004 /* b .L00170EA4 */
    sll $t0, $t0, 4
    slti $t1, $t4, 0x4
    .word 0x11200007 /* beqz $t1, .L00170EBC */
    sll $t0, $t4, 4
    or $t5, $t5, $t0
    sll $t0, $t3, 2
    or $t5, $t5, $t0
    addi $t0, $zero, 0x1
    dsllv $t0, $t0, $t5
    or $t7, $t7, $t0
    slti $t1, $t6, 0x3
    addi $t6, $t6, 0x1
    .word 0x1520FFE3 /* bnez $t1, .L00170E54 */
    slti $t1, $t3, 0x3
    addi $t3, $t3, 0x1
    .word 0x1520FFDF /* bnez $t1, .L00170E50 */
    nop
    lw $t1, 0x14($t8)
    lw $t0, 0x4($t8)
    lq $t5, 0x10($t1)
    ld $t6, 0x20($t1)
    sqc2 $vf4, 0x0($t0)
    sq $t5, 0x10($t0)
    sd $t6, 0x20($t0)
    sd $t7, 0x28($t0)
    sw $zero, 0x14($t0)
    lw $t5, 0xC($t8)
    addiu $t0, $t0, 0x30
    addi $t5, $t5, 0x1
    sw $t0, 0x4($t8)
    sw $t5, 0xC($t8)
    lw $t0, 0x10($t8)
    addi $t0, $t0, 0x1
    .word 0x1507FF7B /* bne $t0, $a3, .L00170D08 */
    addiu $t1, $t1, 0x30
    lw $t0, 0x8($t8)
    lw $t1, 0xC($t8)
    sh $t0, 0x0($v1)
    sh $t1, 0x2($v1)
    jr $ra
    nop
}
