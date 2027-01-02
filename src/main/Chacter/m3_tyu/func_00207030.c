/* shCharacterSetEnemyTYULow (src/Chacter/m3_tyu.c, beta debug symbols, align) */
extern void enemyTYUMain();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetEnemyTYULow(int p0) {
    shCharacterSetFunction(p0, (void *)enemyTYUMain);
}
