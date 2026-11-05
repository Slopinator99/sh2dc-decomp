/* shCharacterSetPlayer (src/Chacter/m3_sc.c, beta debug symbols, exact) */
extern int D_00406598;
extern int D_00406594;

void shCharacterCutList(void);
void shCharacterTopOfList(void);
void shCharacterSetPlayerLow(void);

void shCharacterSetPlayer(int a0) {
    if (a0 == 0) {
        D_00406598 = a0;
        D_00406594 = a0;
    } else {
        D_00406598 = a0;
        shCharacterCutList();
        shCharacterTopOfList();
        shCharacterSetPlayerLow();
    }
}
