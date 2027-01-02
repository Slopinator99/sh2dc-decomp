/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x14]; f32 x60; s8 p64[0x38]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 enCheckDamage(En *); s32 enEDBCheckDamage(En *); s32 enGetMode(void); void enSetTimer(En *, s32); s32 enReduceTimer(En *); void enAttackStart(En *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(En *); f32 enGetPlayerDirection(En *); s32 enGetPlayerWeapon(); f32 enGetPlayerAngle(En *); s32 enCheckPlayerCondition(En *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(En *, f32); void enAttackCheck(En *, u8); void enSetNewSize(En *, f32, f32, f32, f32); void enFlagSetCritical(En *); void enFlagResetCritical(En *); s32 enSetPath(En *, f32 *, f32 *);
void enEDBSetAnime(En *, s32); void enEDBSetAnimeForce(En *, s32); s32 enEDBGetNearMeat(En *); s32 enEDBCheckArriveCorner(En *); s32 enEDBCheckMark(En *, s32); void enEDBSetMark(En *, s32); s32 enEDBCheckAttackStart(En *, f32); void enEDBGetSpeed(En *); void enEDBGetHoldSpeed(En *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(En *); void enEDBAddAfford(En *); f32 enCheckPath(En *, f32 *, f32 *); void enEDBAutoRecovery(En *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(En *);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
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
void enSetSize(En *, f32, f32, f32, f32); void enemySetTargetHuman(En *, s32); void enemySetMoveTarget(En *, f32, f32); void enEDBClearMark(En *);
typedef struct { f32 v[5]; } F5; extern F5 D_002D32D0, D_002D32F0, D_002D3310;
void enEDBInitData(En *dp) {
    f32 hp;
    s32 mode;
    F5 v1 = D_002D32D0;
    F5 v2 = D_002D32F0;
    F5 en = D_002D3310;

    mode = enGetMode();
    enemySetTargetHuman(dp, dp->u1 = 1);
    XDC = 6;
    switch (((SubCharacter *)dp->scp)->en_first_status) {
    case 6:
        ST(4, 0)
        dp->u4 = 1;
        hp = v2.v[mode];
        dp->flags |= 0x100;
        break;
    default:
        ST(0, 0)
        dp->u4 = 0;
        XDC--;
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
    dp->u5 = 3;
    enEDBClearMark(dp);
    XE2 = enEDBGetDefAfford();
    *(f32 *)&dp->pA0[0x38] = 1.0f;
    enEDBSetAnime(dp, 1);
    dp->flags |= 0x400;
}
