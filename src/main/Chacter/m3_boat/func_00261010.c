/* shCharacterSetHumanBOTLow (src/Chacter/m3_boat.c, beta debug symbols, align) */
extern char HumanBOTFunction[];
extern int D_0120D710;
int shCharacterSetFunction();
int shCharacterBoatWorkInit();

void shCharacterSetHumanBOTLow(int a0) {
    shCharacterSetFunction(a0, HumanBOTFunction);
    shCharacterBoatWorkInit();
    D_0120D710 = a0;
}
