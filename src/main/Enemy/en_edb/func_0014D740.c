/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));


s32 enCheckDamage(EnLOCAL_DATA *); s32 enEDBCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enEDBSetAnime(EnLOCAL_DATA *, s32); void enEDBSetAnimeForce(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 enEDBCheckAttackStart(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(EnLOCAL_DATA *);
#define SPOS (dp->scp->pos.x)
#define ST(a, s) dp->mlv = a; dp->slv = s;
#define XE0 (dp->u.edb.mark_n)
#define XE1 (dp->u.edb.turn)
#define XE3 (dp->u.edb.ccount)
#define XE4 (dp->u.edb.pcount)
#define XA8 (dp->sound_wait)
#define X40 (dp->vec)
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; f32 d = c; enSetNewSize(dp, a, b, c, d); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->rot.y)
void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enemySetTargetHuman(EnLOCAL_DATA *, s32); void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32); void enEDBClearMark(EnLOCAL_DATA *);
extern Float5 D_002D32D0, D_002D32F0, D_002D3310;
void enEDBInitData(EnLOCAL_DATA *dp) {
    f32 hp;
    s32 mode;
    Float5 v1 = D_002D32D0;
    Float5 v2 = D_002D32F0;
    Float5 en = D_002D3310;

    mode = enGetMode();
    enemySetTargetHuman(dp, dp->kind2 = 1);
    dp->u.edb.bullet = 6;
    switch (((SubCharacter *)dp->scp)->en_first_status) {
    case 6:
        ST(4, 0)
        dp->sslv = 1;
        hp = v2.v[mode];
        dp->flag |= 0x100;
        break;
    default:
        ST(0, 0)
        dp->sslv = 0;
        dp->u.edb.bullet--;
        hp = v1.v[mode];
        asm { nop }
        asm { nop }
        break;
    }
    enemySetMoveTarget(dp, hp, en.v[mode]);
#ifndef VERSION_2001
    { f32 b = 850.0f; f32 c = 750.0f; f32 d = 750.0f; f32 a = 200.0f; enSetSize(dp, a, b, c, d); }
#elif defined(VERSION_PAL)
    { f32 a = 200.0f; f32 b = 850.0f; f32 c = 750.0f; f32 d = 750.0f; enSetSize(dp, a, b, c, d); }
#else
    { f32 b = 850.0f; f32 a = 200.0f; f32 c = 750.0f; f32 d = 750.0f; enSetSize(dp, a, b, c, d); }
#endif
    dp->type = 3;
    enEDBClearMark(dp);
    dp->u.edb.afford = enEDBGetDefAfford();
    dp->u.edb.speed = 1.0f;
    enEDBSetAnime(dp, 1);
    dp->flag |= 0x400;
}
