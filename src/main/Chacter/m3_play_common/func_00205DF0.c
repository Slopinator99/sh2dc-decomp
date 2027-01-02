/* upper_fall (src/Chacter/m3_play_common.c, beta debug symbols, align) */
extern int dt;
extern int D_003FF800;
void player_flg_on();
void PlayerStatusClear();

void upper_fall(void) {
    if (dt & 2) {
        player_flg_on(&D_003FF800, 1);
        PlayerStatusClear();
    }
}
