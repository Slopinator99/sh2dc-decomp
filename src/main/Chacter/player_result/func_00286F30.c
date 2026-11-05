/* GameSavePreviousTotalRank (src/Chacter/player_result.c, beta debug symbols, align) */
extern char D_012361E6;
int GameCalcRankTotal();

void GameSavePreviousTotalRank(void) {
    int r1;
    
    r1 = GameCalcRankTotal();
    D_012361E6 = r1;
}
