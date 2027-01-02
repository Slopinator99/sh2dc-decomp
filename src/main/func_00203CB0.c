/* upper_ready: the original name, found by its place between known functions and by its code */
#include "version.h"
#if defined(VERSION_2001) && !defined(VERSION_PAL)
extern int D_003FFC94, D_003FFC98;
extern int D_003FF800[5];
void player_flg_on(int *, int);
void player_flg_off(int *, int);
void upper_ready(void) {
    if (D_003FF800[4] & 2) {
        player_flg_on(D_003FF800, 0x20);
        player_flg_on(D_003FF800, 0x2000);
        if (D_003FFC94 <= D_003FFC98 / 3) {
            player_flg_on(D_003FF800, 0x4000);
        }
    }
}
#else
void upper_ready(void) {}
#endif
