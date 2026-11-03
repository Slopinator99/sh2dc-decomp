/* GameBoatMaxSpeedCheck (src/Chacter/player_result.c, beta debug symbols, exact) */
extern float D_01236204;

void GameBoatMaxSpeedCheck(float x) {
    if (x > D_01236204) {
        D_01236204 = x;
    }
}
