/* shCharacterSetHumanBOTLow (src/Chacter/m3_boat.c, beta debug symbols, align) */
extern char func_00260CC0[];
extern int D_0120D710;
int shCharacterSetFunction();
int shCharacterBoatWorkInit();

void shCharacterSetHumanBOTLow(int a0) {
    shCharacterSetFunction(a0, func_00260CC0);
    shCharacterBoatWorkInit();
    D_0120D710 = a0;
}
