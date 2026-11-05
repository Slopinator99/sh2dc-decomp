/* shCharacterSetEnemyEDBLow (src/Chacter/m3_edb.c, beta debug symbols, align) */
extern void EnemyEDBFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetEnemyEDBLow(int p0) {
    shCharacterSetFunction(p0, (void *)EnemyEDBFunction);
}
