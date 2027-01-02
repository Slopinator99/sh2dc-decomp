/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 BgIsOut(s32);
void effectDetachInstance(s32);
void enemyInitWork(s8 *, SubCharacter *);
void enWaitRegenerate(EnLOCAL_DATA *dp) {
    s32 h;

    switch (((s8 *)dp)[3]) {
    case 0:
        if (dp->scp->battle.status & 0x400) {
            if (BgIsOut(0) == 0) {
                return;
            }
            if (dp->p_dist <= 30000.0f) {
                return;
            }
        }
        if ((h = dp->x1C) != 0) {
            effectDetachInstance(h);
        }
        ((s8 *)dp)[3]++;
        break;
    case 1:
        if (dp->scp->battle.status & 0x400) {
            if (BgIsOut(0) == 0 || dp->p_dist < 15000.0f) {
                enemyInitWork((s8 *)dp, dp->scp);
            }
        }
        break;
    }
}
