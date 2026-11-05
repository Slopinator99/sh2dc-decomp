/* shCharacterSetEnemyNSELow (src/Chacter/m3_nse.c, beta debug symbols, align) */
extern void EnemyNSEFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetEnemyNSELow(int p0) {
    shCharacterSetFunction(p0, (void *)EnemyNSEFunction);
}
