/* CFLAGS: -O1,p */
/* enCheckSleepIn (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"
#include "enemy_work.h"

s32 BgIsOut();

s32 enCheckSleepIn(EnLOCAL_DATA *arg0) {
    if ((!(arg0->scp->battle.status & 0x400) || ((BgIsOut(0) != 0) && !(arg0->p_dist <= 15000.0f))) && !(arg0->scp->battle.status & 2)) {
        return 1;
    }
    return 0;
}
