/* shCharacterSetHumanRPJMSLow (src/Chacter/m3_rpjames.c, beta debug symbols, exact) */
extern void HumanRPJMSFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetHumanRPJMSLow(int p0) {
    shCharacterSetFunction(p0, (void *)HumanRPJMSFunction);
}
