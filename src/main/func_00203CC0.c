/* playerLowerReadyOff: a name of ours, the original name is not known */
#include "version.h"

extern int dt;
extern unsigned int D_003FF800, D_003FF804;
void player_flg_on(unsigned int *, unsigned int);

void playerLowerReadyOff(void) {
    if (dt & 1) {
        player_flg_on(&D_003FF804, 1);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        player_flg_on(&D_003FF800, 1);
#endif
    }
}
