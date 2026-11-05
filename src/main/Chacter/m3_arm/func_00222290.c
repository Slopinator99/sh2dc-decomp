/* shCharacterSetEnemyARMLow (src/Chacter/m3_arm.c, beta debug symbols, gap) */
extern void EnemyARMFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetEnemyARMLow(int p0) {
    shCharacterSetFunction(p0, (void *)EnemyARMFunction);
}
