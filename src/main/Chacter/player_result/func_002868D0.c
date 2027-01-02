/* GameCalcRankSaveCount (src/Chacter/player_result.c, beta debug symbols, exact) */

extern unsigned short D_012361EA; /* times saved */

int GameCalcRankSaveCount(void) {
    int n = D_012361EA;

    if (n < 3) {
        return 5;
    }
    if (n < 6) {
        return 4;
    }
    if (n < 11) {
        return 3;
    }
    if (n < 21) {
        return 2;
    }
    return n < 31;
}
