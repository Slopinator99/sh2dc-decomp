/* player_flg_off (src/Chacter/m3_play.c, beta debug symbols, exact) */
void player_flg_off(unsigned int *flags, unsigned int mask) {
    *flags &= ~mask;
}
