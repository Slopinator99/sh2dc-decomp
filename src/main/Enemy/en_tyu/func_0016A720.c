/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(EnLOCAL_DATA *); s32 enEDBCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enEDBSetAnime(EnLOCAL_DATA *, s32); void enEDBSetAnimeForce(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 enEDBCheckAttackStart(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(EnLOCAL_DATA *);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->mlv = a; dp->slv = s;
#define XDC (dp->pA0[0x3C])
#define XE0 (*(s8 *)&dp->comm)
#define XE1 (((s8 *)&dp->comm)[1])
#define XE2 (((s8 *)&dp->comm)[2])
#define XE3 (((s8 *)&dp->comm)[3])
#define XE4 (dp->pE4[0])
#define XA8 (*(s32 *)&dp->pA0[8])
#define X40 ((f32 *)&dp->p2C[0x14])
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; f32 d = c; enSetNewSize(dp, a, b, c, d); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->ry)
void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32); void enTYUSetAnime(EnLOCAL_DATA *, s32); void enFlagSetRotFloor(EnLOCAL_DATA *); void enFlagSetLieDown(EnLOCAL_DATA *); void enFlagSetMoved(EnLOCAL_DATA *); s32 enCheckSleepIn(EnLOCAL_DATA *); void enSleepIn(EnLOCAL_DATA *);
extern Float5 D_002D4550, D_002D4570; extern s32 D_0058B334;
#pragma global_optimizer off
void enTYUInitData(EnLOCAL_DATA *dp) {
    s32 mode;
    Float5 vit = D_002D4550;
    Float5 en = D_002D4570;

    mode = enGetMode();
    dp->kind2 = 1;
    switch (dp->sslv = *(s8 *)&((SubCharacter *)dp->scp)->en_first_status) {
    case 1:
    case 3:
        ST(4, 0)
        break;
    case 4:
        ST(5, 0)
        break;
    case 5:
        ST(8, 0)
        return;
    case 6:
        ST(9, 0)
        return;
    default:
        ST(0, 0)
        break;
    }
    dp->u.tyu.tcomm = (EnCOMMUNICATION *)0;
    { f32 b = 150.0f; f32 c = 75.0f; f32 a = 100.0f; f32 d = 100.0f; enSetSize(dp, a, b, c, d); }
    dp->type = 1;
    enemySetMoveTarget(dp, vit.v[mode], en.v[mode]);
    enTYUSetAnime(dp, 1);
    enFlagSetRotFloor(dp);
    enFlagSetLieDown(dp);
    enFlagSetMoved(dp);
    dp->u.tyu.moves = -1;
    D_0058B334++;
    if (enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
    dp->flag = 0x410;
}
