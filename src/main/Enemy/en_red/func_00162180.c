/* CFLAGS: -O2,p */
/* DATA: 0x2D3D10 */
#pragma global_optimizer off
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
s32 enGetMode(void); void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32); void shCharacterSetWeaponRED(SubCharacter *, s32); s32 enCalcTimer(s32); void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32); void enFlagSetMoved(EnLOCAL_DATA *); void enREDAnimeSet(EnLOCAL_DATA *, s32); s32 enCheckSleepIn(EnLOCAL_DATA *); void enSleepIn(EnLOCAL_DATA *);
void enREDInitData(EnLOCAL_DATA *dp) {
    f32 vit[5] = { 600.0f, 2400.0f, 4000.0f, 5000.0f, 7000.0f };
    f32 end[5] = { 200.0f, 700.0f, 1000.0f, 1200.0f, 1500.0f };
    s32 mode;
    f32 hp;
    f32 ep;
    mode = enGetMode();
    {
        f32 h = 900.0f;
        enSetSize(dp, 150.0f, h, 800.0f, 850.0f);
    }
    dp->type = 3;
    shCharacterSetWeaponRED(dp->scp, 1);
    switch (dp->scp->en_first_status) {
    case 6:
        dp->mlv = 1;
        dp->slv = 0;
        dp->sslv = 2;
        hp = vit[mode];
        ep = 0.3f * end[mode];
        {
            s16 tim[5] = { 20, 90, 180, 300, 600 };
            dp->u.red.boss_timer = enCalcTimer(tim[enGetMode()] * 60);
        }
        break;
    case 12:
        dp->kind2 = 4;
        dp->sslv = 0;
        enemySetMoveTarget(dp, 1000000.0f, 1000000.0f);
        shCharacterSetWeaponRED(dp->scp, 0);
        enFlagSetMoved(dp);
        return;
    case 15:
        dp->kind2 = 4;
        dp->sslv = 1;
        enemySetMoveTarget(dp, 1000000.0f, 1000000.0f);
        return;
    default:
        dp->mlv = 0;
        dp->slv = 0;
        dp->sslv = 0;
        hp = 1000000.0f;
        ep = end[mode];
        enFlagSetMoved(dp);
        dp->u.red.attack_count = 2;
        break;
    }
    dp->kind2 = 1;
    enemySetMoveTarget(dp, hp, ep);
    enREDAnimeSet(dp, 1);
    if (enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
