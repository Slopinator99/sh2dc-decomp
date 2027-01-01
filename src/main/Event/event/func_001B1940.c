asm void EventCheckLookLine(void) {
    .set noreorder
    .word 0x27BDFFD0 /* addiu      $sp, $sp, -0x30 */
    .word 0x27A20000 /* addiu      $v0, $sp, 0x0 */
    .word 0xC4840000 /* lwc1       $f4, 0x0($a0) */
    .word 0xC4830004 /* lwc1       $f3, 0x4($a0) */
    .word 0xC4820008 /* lwc1       $f2, 0x8($a0) */
    .word 0xC481000C /* lwc1       $f1, 0xC($a0) */
    .word 0xE4440000 /* swc1       $f4, 0x0($v0) */
    .word 0xE4430004 /* swc1       $f3, 0x4($v0) */
    .word 0xE4420008 /* swc1       $f2, 0x8($v0) */
    .word 0xE441000C /* swc1       $f1, 0xC($v0) */
    .word 0xC4840010 /* lwc1       $f4, 0x10($a0) */
    .word 0xC4830014 /* lwc1       $f3, 0x14($a0) */
    .word 0xC4820018 /* lwc1       $f2, 0x18($a0) */
    .word 0xC481001C /* lwc1       $f1, 0x1C($a0) */
    .word 0xE4440010 /* swc1       $f4, 0x10($v0) */
    .word 0xE4430014 /* swc1       $f3, 0x14($v0) */
    .word 0xE4420018 /* swc1       $f2, 0x18($v0) */
    .word 0xE441001C /* swc1       $f1, 0x1C($v0) */
    .word 0xC4810020 /* lwc1       $f1, 0x20($a0) */
    .word 0xE4410020 /* swc1       $f1, 0x20($v0) */
    .word 0x70001628 /* paddub     $v0, $zero, $zero */
    .word 0xC7A70010 /* lwc1       $f7, 0x10($sp) */
    .word 0xC7A80014 /* lwc1       $f8, 0x14($sp) */
    .word 0xC7A10000 /* lwc1       $f1, 0x0($sp) */
    .word 0xC7A20008 /* lwc1       $f2, 0x8($sp) */
    .word 0x00000000 /* nop */
    .word 0x46000001 /* sub.s      $f0, $f0, $f0 */
    .word 0x46016301 /* sub.s      $f12, $f12, $f1 */
    .word 0x46026B41 /* sub.s      $f13, $f13, $f2 */
    .word 0x46017381 /* sub.s      $f14, $f14, $f1 */
    .word 0x46027BC1 /* sub.s      $f15, $f15, $f2 */
    .word 0x46086042 /* mul.s      $f1, $f12, $f8 */
    .word 0x46076882 /* mul.s      $f2, $f13, $f7 */
    .word 0x460870C2 /* mul.s      $f3, $f14, $f8 */
    .word 0x46077902 /* mul.s      $f4, $f15, $f7 */
    .word 0x46020841 /* sub.s      $f1, $f1, $f2 */
    .word 0x460D7941 /* sub.s      $f5, $f15, $f13 */
    .word 0x460418C1 /* sub.s      $f3, $f3, $f4 */
    .word 0x460C7181 /* sub.s      $f6, $f14, $f12 */
    .word 0x46000836 /* c.le.s     $f1, $f0 */
    .word 0x45010010 /* bc1t       .L001B1A24 */
    .word 0x46030036 /* c.le.s    $f0, $f3 */
    .word 0x4501000E /* bc1t       .L001B1A24 */
    .word 0x46056042 /* mul.s     $f1, $f12, $f5 */
    .word 0x46066882 /* mul.s      $f2, $f13, $f6 */
    .word 0x460C38C1 /* sub.s      $f3, $f7, $f12 */
    .word 0x460D4101 /* sub.s      $f4, $f8, $f13 */
    .word 0x46020841 /* sub.s      $f1, $f1, $f2 */
    .word 0x460518C2 /* mul.s      $f3, $f3, $f5 */
    .word 0x46062102 /* mul.s      $f4, $f4, $f6 */
    .word 0x46000836 /* c.le.s     $f1, $f0 */
    .word 0x45010005 /* bc1t       .L001B1A24 */
    .word 0x460418C1 /* sub.s     $f3, $f3, $f4 */
    .word 0x46001836 /* c.le.s     $f3, $f0 */
    .word 0x45010002 /* bc1t       .L001B1A24 */
    .word 0x00000000 /* nop */
    .word 0x20420001 /* addi       $v0, $v0, 0x1 */
    .word 0x27BD0030 /* addiu      $sp, $sp, 0x30 */
    .word 0x03E00008 /* jr         $ra */
    .word 0x00000000 /* nop */
}
