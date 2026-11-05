/* shCharacterSetEnemyREDLow (src/Chacter/m3_red.c, beta debug symbols, exact) */
extern void EnemyREDFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetEnemyREDLow(int p0) {
    shCharacterSetFunction(p0, (void *)EnemyREDFunction);
}
