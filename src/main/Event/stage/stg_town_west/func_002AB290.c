/* EvProgEnemyLoadWestTownInit (src/Event/stage/stg_town_west.c, beta debug symbols, align) */
/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void EvProgEnemyLoadWestTownInit(void) {
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F1E1D8) */
    jr $ra
    .word 0x2442E1D8 /* addiu $v0, $v0, %lo(D_01F1E1D8) */
}
