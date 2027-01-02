/* PlayerUpdateStatus3D (src/Chacter/m3_play_3d.c, beta debug symbols, exact) */
extern int D_003FFD50;
extern float D_003FFD48;

int shGetDF(void);
float shGetDT(void);
void playerUpdateDeltaTime(void);
void playerUpdateAnimeMode(int);

void PlayerUpdateStatus3D(int a0) {
    D_003FFD50 = shGetDF();
    D_003FFD48 = shGetDT();
    playerUpdateDeltaTime();
    playerUpdateAnimeMode(a0);
}
