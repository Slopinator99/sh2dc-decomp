/* upper_wall_f (src/Chacter/m3_play_common.c, beta debug symbols, exact) */
extern int dt;
extern int D_003FF800;
void player_flg_on();
void playerStateClear();

void upper_wall_f(void) {
    if (dt & 2) {
        player_flg_on(&D_003FF800, 1);
        playerStateClear();
    }
}
