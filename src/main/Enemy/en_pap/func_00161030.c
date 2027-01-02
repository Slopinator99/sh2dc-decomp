/* enPAPCtrlLastMove (src/Enemy/en_pap.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"

s32 enemyClearBloodPools();
s32 enResetFilter();
extern s32 D_011377D8;

void enPAPCtrlLastMove(EnLOCAL_DATA *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->anim_n;
    if ((temp_a0 >= 0x5461) || (temp_a0 == -1)) {
        enResetFilter(temp_a0);
        enemyClearBloodPools();
        D_011377D8 |= 0x4000;
        arg0->mlv = 9;
        arg0->slv = 0;
    }
}
