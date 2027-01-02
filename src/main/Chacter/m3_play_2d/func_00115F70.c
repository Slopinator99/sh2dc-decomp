/* PlayerUpdateStatus2D (src/Chacter/m3_play_2d.c, beta debug symbols, exact) */
extern int D_003FFD18;
extern float D_003FFD10;
int shGetDF();
float shGetDT();
void playerUpdateDeltaTime();
void playerUpdateAnimeMode();

void PlayerUpdateStatus2D(int a0) {
    D_003FFD18 = shGetDF();
    D_003FFD10 = shGetDT();
    playerUpdateDeltaTime();
    playerUpdateAnimeMode(a0);
}
