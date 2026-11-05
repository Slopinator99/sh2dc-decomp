/* shCharacterSetEnemySCULow (src/Chacter/m3_scu.c, beta debug symbols, align) */
extern void EnemySCUFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetEnemySCULow(int p0) {
    shCharacterSetFunction(p0, (void *)EnemySCUFunction);
}
