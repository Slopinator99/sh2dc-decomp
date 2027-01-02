/* upper_tired: the original name, found by its place between known functions and by its code */
#include "version.h"
#if defined(VERSION_2001) && !defined(VERSION_PAL)
extern int D_003FFC94, D_003FFC98;
extern int D_003FF800[4];
void player_flg_on(int *, int);
void player_flg_off(int *, int);
unsigned short *shCharacterAnimeGetInfo_(void *, int);
void upper_tired(void *p) {
    unsigned short *r = shCharacterAnimeGetInfo_(p, 2);
    if (D_003FFC94 <= D_003FFC98 / 3) {
        player_flg_on(D_003FF800, 1);
        player_flg_off(D_003FF800, 8);
    }
    if (D_003FFC94 <= D_003FFC98 * 2 / 3 && *r == 0x72) {
        player_flg_on(D_003FF800 + 2, 0x40);
    }
}
#else
void upper_tired(void) {}
#endif
