/* GameTimerCountUp (src/Chacter/player_result.c, beta debug symbols, align) */
extern float D_012361F4;
float shGetDT();

void GameTimerCountUp(void) {
    D_012361F4 = D_012361F4 + shGetDT();
}
