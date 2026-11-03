/* shCharacterSetEnemyONILow (src/Chacter/m3_oni.c, beta debug symbols, align) */
extern void EnemyONIFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetEnemyONILow(int p0) {
    shCharacterSetFunction(p0, (void *)EnemyONIFunction);
}
