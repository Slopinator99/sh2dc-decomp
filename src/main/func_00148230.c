/* CFLAGS: -O2,p */
/* enDyingExec: the original name, found by its place between known functions and by its code */
/* DATA: 0x2D2F10 */
#include "types.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));


void enemySetBloodPool(EnLOCAL_DATA *); void enFlagSetDead(EnLOCAL_DATA *); void enFlagResetLieDown(EnLOCAL_DATA *); void enFlagResetMoved(EnLOCAL_DATA *); void fogEraseObj(s64); s32 enGetMode(void); f32 shRandF(void); s32 BgIsOut(s32); void effectDetachInstance(s32); void effectSetMovingBloodPool(f32 *, SubCharacter *, s32 *); extern EnLOCAL_DATA enLocalWork_Data[];
void enDyingExec(EnLOCAL_DATA *dp) {
    f32 r;
    switch (dp->slv) {
    case 0:
        if (dp->scp->en_first_status != 13 && dp->scp->en_first_status != 14 && dp->kind != 10) {
            enemySetBloodPool(dp);
        }
        enFlagSetDead(dp);
        enFlagResetLieDown(dp);
        enFlagResetMoved(dp);
        fogEraseObj(dp - enLocalWork_Data + 10);
        if ((dp->kind == 1 || dp->kind == 2 || dp->kind == 6 || dp->kind == 3 || dp->kind == 10) && dp->scp->en_first_status <= 4) {
            f32 tab[5] = { 0.1f, 0.1f, 0.2f, 0.4f, 0.8f };
            r = tab[enGetMode()];
            if (shRandF() < r) {
                dp->kind2 = 6;
                if (dp->kind == 1 && shRandF() < 0.5f) {
                    dp->scp->en_first_status = 7;
                }
                return;
            }
        }
        dp->slv++;
        break;
    case 1:
        if (!(dp->scp->battle.status & 0x400) || (BgIsOut(0) && dp->p_dist > 30000.0f)) {
            if (dp->x1C) {
                effectDetachInstance(dp->x1C);
            }
            dp->slv++;
        }
        break;
    case 2:
        if ((dp->scp->battle.status & 0x400) && (!BgIsOut(0) || dp->p_dist < 15000.0f)) {
            if (dp->kind != 10) {
                effectSetMovingBloodPool(&dp->scp->pos.x, dp->scp, &dp->x1C);
            }
            dp->slv--;
        }
        break;
    }
}
