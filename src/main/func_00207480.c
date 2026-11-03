/* shCharacterSetEnemyBOSLow (src/Chacter/m3_bos.c, beta debug symbols, align) */
extern void EnemyBOSFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetEnemyBOSLow(int p0) {
    shCharacterSetFunction(p0, (void *)EnemyBOSFunction);
}
