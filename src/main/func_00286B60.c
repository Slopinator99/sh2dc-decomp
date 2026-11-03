/* GameCalcRankKillByShot (src/Chacter/player_result.c, beta debug symbols, exact) */
extern unsigned short D_012361F0;

int GameCalcRankKillByShot(void) {
    int v = D_012361F0;

    if (v > 0x4B) {
        return 0xF;
    }
    return v / 5;
}
