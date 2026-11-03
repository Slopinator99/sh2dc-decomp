/* GameCalcRankKillByFight (src/Chacter/player_result.c, beta debug symbols, exact) */
extern unsigned short D_012361F2;

int GameCalcRankKillByFight(void) {
    int v = D_012361F2;

    if (v > 0x4B) {
        return 0xF;
    }
    return v / 5;
}
