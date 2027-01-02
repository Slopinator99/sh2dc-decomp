/* CFLAGS: -O2,p */
/* enONICtrlWalk210900: a name of ours, the original name is not known */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct En { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x24]; s16 xC4; s16 pC6; struct En *xC8; s8 pCC[0x14]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
#pragma fast_fptosi on
s32 enCheckDamage(En *); s32 enONICheckDamageResult(En *); s32 enCheckSpray(En *); void enONISetAnime(En *, s32); void enInitPath(f32 *, f32); s16 enCalcTimer(s32); f32 *enemyGetTargetPos(En *); void enSetPath(En *, f32 *, f32 *); f32 enONIGetRotSpeed(void); void enMoveAngle(f32 *, f32); f32 enCalcSpeedRate(f32 *, f32, f32 *); f32 enONIGetWalkSpeed(En *); s32 enGetMode(void); f32 enGetPlayerDirection(En *); f32 enCalcAngleDifference(f32, f32); s32 shGetDF(void); s32 enONICheckPlayer(En *); s32 enONIIsPlayerInArea(En *);
#define PT dp->xC8
#define C4 dp->xC4
static inline s32 f2i(register f32 x) {
    register s32 r;
    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}
void enONICtrlWalk210900(En *dp) {
    f32 d;
    f32 r2;
    f32 *tp;
    s32 r;
    if (enCheckDamage(dp)) {
        if (enONICheckDamageResult(dp)) {
            return;
        }
        if (enCheckSpray(dp)) {
            dp->act = 9;
            dp->sub = 0;
            return;
        }
    }
    if (dp->sub == 0) {
        enONISetAnime(dp, 1);
        enInitPath(&dp->ang, dp->scp->ry);
        C4 = enCalcTimer(0x3C);
        dp->sub++;
    }
    enSetPath(dp, enemyGetTargetPos(dp), (f32 *)((s32)dp->scp + 0x20));
    enMoveAngle(&dp->ang, enONIGetRotSpeed());
    dp->scp->ry = dp->ang;
    tp = enemyGetTargetPos(dp);
    d = enCalcSpeedRate(dp->scp->pos, dp->scp->ry, tp);
    r2 = 4096.0f * enONIGetWalkSpeed(dp);
    dp->uC = f2i(r2 * d);
    if (dp->u4 == 2 && enGetMode() >= 2 && enCalcAngleDifference(dp->scp->ry, enGetPlayerDirection(dp)) < 0.08726646f) {
        dp->uC = dp->uC * 3 / 2;
    }
    if ((C4 -= (s16)shGetDF()) <= 0) {
        C4 = 0;
    }
    r = enONICheckPlayer(dp);
    if (r == 2) {
        dp->act = 6;
        dp->sub = 0;
    } else if (r == 4) {
        dp->act = 7;
        dp->sub = 0;
    } else if (r == 0 && dp->u4 != 2) {
        dp->act = 0;
        dp->sub = 0;
    } else if (C4 == 0 && PT && (PT->act == 1 || PT->act == 6 || PT->act == 7)) {
        if (dp->dist > PT->dist) {
            if (enONIIsPlayerInArea(dp)) {
                dp->act = 3;
                dp->sub = 0;
            } else {
                dp->act = 2;
                dp->sub = 0;
#ifdef VERSION_2001
        asm { nop }
#endif
            }
        }
    }
}
