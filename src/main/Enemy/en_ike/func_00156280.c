/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 enCheckSpray(En *); void enResetDamage(En *); s32 enCheckDamage(En *); s32 enGetMode(void); void enSetTimer(En *, s32); s32 enReduceTimer(En *); void enAttackStart(En *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(En *); f32 enGetPlayerDistance(En *); f32 enGetPlayerDirection(En *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(En *, f32); void enAttackCheck(En *, u8); f32 shGetDT(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        .set noreorder
        cvt.w.s x, x
        mfc1 r, x
        V2001A(, nop)
        .set reorder
    }
    return r;
}
typedef struct { s8 p0[0x10]; s16 kind; s8 p12[0x152]; f32 x164; } Ob; typedef struct { s32 type; s32 p4[3]; Ob *obj; } Hit; extern Hit D_0058B2F0;
void enIKESetAnime(En *, s32); s32 enSetPath(En *, f32 *, f32 *); s32 enemyGetKindIndex(s16); f32 enIKEGetMoveSpeed(En *); s32 enIKECanSeePlayer2(En *); s32 enIKECheckOther(En *); s32 enIKECountActive(En *); void enIKECheckNearPlayer(En *); void enIKESoundSigns(En *);
#define XDC (dp->pA0[0x3C])
#define XE0 (*(f32 *)&dp->comm)
static inline f32 sgn(f32 x) {
    f32 r = 0.0f;
    if (x < r) {
        r = -1.0f;
    } else if (x > r) {
        r = 1.0f;
    }
    return r;
}
void enIKECtrlChase(En *dp) {
    Hit *res;
    s32 t;
    f32 a2;
    f32 a1;

    if (enCheckDamage(dp)) {
        ST(9, 0)
        return;
    }
    if (dp->sub == 0) {
        enIKESetAnime(dp, 1);
        a2 = shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->ry);
        XDC = ftoi(2.0f * (a2 / 3.1415927f) + sgn(a2) / 2.0f) & 3;
        enInitPath(&dp->ang, dp->scp->ry + 3.1415927f * XDC / 2.0f);
        enSetTimer(dp, 0);
        dp->sub++;
        V2001(XE0 = 0.0f;, )
    }
    a2 = shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->ry);
    a1 = 3.1415927f * XDC / 2.0f;
    if (*(s32 *)&dp->pA0[8]) {
        enReduceTimer(dp);
    } else if (absf(a2) < 0.8726646304130554f) {
        if (XDC) {
            XDC = 0;
            enInitPath(&dp->ang, dp->scp->ry);
            enSetTimer(dp, 30);
        }
    } else if (enCalcAngleDifference(a2, a1) > 0.7853982f) {
        XDC = ftoi(2.0f * (a2 / 3.1415927f) + sgn(a2) / 2.0f) & 3;
        enInitPath(&dp->ang, dp->scp->ry + 3.1415927f * XDC / 2.0f);
        enSetTimer(dp, 30);
    }
    if (enSetPath(dp, enemyGetTargetPos(dp), SPOS)) {
        res = &D_0058B2F0;
        if (enGetPlayerDistance(dp) < V2001(2000.0f, 1000.0f) && res->type == 3 && enemyGetKindIndex(res->obj->kind) == 7 && res->obj->x164 <= 0.0f) {
            ST(4, 0)
            V2001(return;, asm { nop })
        }
    }
#ifndef VERSION_2001
    if (dp->dist < 2500.0f) {
        if ((XE0 += shGetDT()) > 5.0f - enGetMode()) {
            ST(4, 0)
            return;
        }
    }
#endif
    enMoveAngle(&dp->ang, 0.017453292f);
    dp->scp->ry = shAngleRegulate(dp->ang - 3.1415927f * XDC / 2.0f);
    shSinCosV_Scale((f32 *)&dp->p2C[0x14], dp->ang, enIKEGetMoveSpeed(dp));
    t = enIKECanSeePlayer2(dp);
    if (t == 3) {
        ST(7, 0)
    } else if (t == 2) {
        ST(6, 0)
    } else if (t == 0 || enIKECheckOther(dp)) {
        if (enGetMode() < 2 || enIKECountActive(dp)) {
            ST(2, 0) asm { nop }
        }
    }
    enIKECheckNearPlayer(dp);
    enIKESoundSigns(dp);
}
