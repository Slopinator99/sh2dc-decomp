/* GameBoatTimerCountUp (src/Chacter/player_result.c, beta debug symbols, exact) */
extern float D_01236200;
float shGetDT();

void GameBoatTimerCountUp(void) {
    D_01236200 = D_01236200 + shGetDT();
}
