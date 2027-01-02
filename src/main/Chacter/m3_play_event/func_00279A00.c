/* PlayerEventMoveIsEnd (src/Chacter/m3_play_event.c, beta debug symbols, align) */

extern unsigned char D_003FF7FA;
extern unsigned char D_003FF7FC;
int l_anime_flg_on(int);
void PlayerEventMoveCancel(void);

int PlayerEventMoveIsEnd(void) {
    if ((D_003FF7FA == 0 && l_anime_flg_on(2) == 0 && l_anime_flg_on(0x40) == 0) || D_003FF7FC == 0) {
        PlayerEventMoveCancel();
        return 1;
    }
    return 0;
}
