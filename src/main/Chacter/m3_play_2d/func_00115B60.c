/* upper_guard_2d (src/Chacter/m3_play_2d.c, beta debug symbols, gap) */
#include "version.h"
extern unsigned int dt;
extern char D_003FF800[];
extern char D_003FF808[];

void player_flg_on(char *, int);
void player_flg_off(char *, int);

void upper_guard_2d(void) {
    if ((dt & 2) != 0) {
        player_flg_on(D_003FF800, 1);
#ifndef VERSION_2001
        player_flg_off(D_003FF800, 0x200000);
#endif
        player_flg_off(D_003FF808, 1);
    }
}
