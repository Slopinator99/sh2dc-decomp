/* lower_alert (src/Chacter/m3_play_common.c, beta debug symbols, exact) */
extern int dt;
extern int D_003FF804;
void player_flg_on();

void lower_alert(void) {
    if (dt & 1) {
        player_flg_on(&D_003FF804, 1);
    }
}
