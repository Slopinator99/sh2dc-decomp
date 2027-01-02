/* CFLAGS: -O2,p */
/* DATA: 0x2D3AE0 */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
s32 enGetMode(void); void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32); void enPAPSetAnime(EnLOCAL_DATA *, s32); void enFlagSetDead(EnLOCAL_DATA *); void enemySetShadowPool(EnLOCAL_DATA *); void enemySetTargetHuman(EnLOCAL_DATA *, s32); s32 enCheckSleepIn(EnLOCAL_DATA *); void enSleepIn(EnLOCAL_DATA *);
void enPAPInitData(EnLOCAL_DATA *dp) {
    s32 mode;
    f32 vit[5] = { 500.0f, 750.0f, 1000.0f, 2000.0f, 4000.0f };
    f32 end[5] = { 150.0f, 285.0f, 380.0f, 500.0f, 600.0f };
    f32 vit2[5] = { 900.0f, 2500.0f, 5000.0f, 7000.0f, 10000.0f };
    f32 end2[5] = { 300.0f, 400.0f, 600.0f, 800.0f, 1000.0f };
    mode = enGetMode();
    dp->kind2 = 1;
    switch (dp->scp->en_first_status) {
    case 6:
        dp->mlv = 2;
        dp->slv = 0;
        enemySetMoveTarget(dp, vit2[mode], end2[mode]);
        dp->sslv = 1;
        break;
    case 13:
        dp->sslv = 1;
        dp->flag = 0x8000;
        enPAPSetAnime(dp, 0x1A);
        enSetSize(dp, 300.0f, 250.0f, 125.0f, 125.0f);
        dp->type = 4;
        enFlagSetDead(dp);
        enemySetShadowPool(dp);
        dp->mlv = 9;
        dp->slv = 0;
        return;
    case 5:
        enPAPSetAnime(dp, 0x1B);
        dp->mlv = 9;
        dp->slv = 0;
        return;
    default:
        dp->mlv = 1;
        dp->slv = 0;
        enemySetMoveTarget(dp, vit[mode], end[mode]);
        dp->sslv = 0;
        break;
    }
    enSetSize(dp, 400.0f, 650.0f, 600.0f, 650.0f);
    dp->type = 3;
    enPAPSetAnime(dp, 2);
    enemySetTargetHuman(dp, 1);
    if (enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
