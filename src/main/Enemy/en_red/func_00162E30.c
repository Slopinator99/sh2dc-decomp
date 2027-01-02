/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
/* RODATA: 0x3C2410 */

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 enCheckSpray(En *); void enResetDamage(En *); s32 enCheckDamage(En *); s32 enGetMode(void); void enSetTimer(En *, s32); s32 enReduceTimer(En *); void enAttackStart(En *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(En *); f32 enGetPlayerDistance(En *); f32 enGetPlayerDirection(En *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(En *, f32); void enAttackCheck(En *, u8); f32 shGetDT(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
s32 enREDSetDamage(En *); void enREDAnimeSet(En *, s32); void enREDAnimeReset(En *, s32); s32 enREDCanSeePlayer(En *); void enREDGetWalkSpeed(En *); f32 enREDGetRotSpeed(void); void enREDSoundLife(En *); void enREDGetAttackSpeed(En *);
static inline f32 dxz(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
extern f32 D_002D3C70[], D_002D3C80[], D_002D3C90[];
#define XC0 (*(s32 *)&dp->pA0[0x20])
void enREDCtrlStair(En *dp) {
    f32 *target = 0;

    if (enCheckDamage(dp)) {
        if (enREDSetDamage(dp)) {
            ST(7, 0)
            return;
        }
        if (enCheckSpray(dp)) {
            ST(6, 0)
            return;
        }
    }
    if (dp->sub != 4 && enemyGetTargetPos(dp)[2] < -99400.0f && dp->scp->pos[2] < -99400.0f) {
        ST(1, 0)
        return;
    }
    switch (dp->sub) {
    case 0:
        enREDAnimeSet(dp, 1);
        enInitPath(&dp->ang, dp->scp->ry);
        dp->sub++;
    case 1:
        target = D_002D3C80;
        if (dxz(dp->scp->pos, target) < 50.0f) {
            dp->sub++;
        }
        break;
    case 2:
        target = D_002D3C90;
        if (dxz(dp->scp->pos, target) < 50.0f) {
            dp->sub++;
        }
        break;
    case 3:
        target = enemyGetTargetPos(dp);
        break;
    case 4:
        {
            u16 k;
            if (dp->u9 == 3) {
                k = V2001(0x32, 0x2C);
            } else {
                k = V2001(0x33, 0x2D);
            }
            enAttackCheck(dp, k);
        }
        if (dp->time == -1) {
            enREDAnimeSet(dp, 1);
            enREDGetWalkSpeed(dp);
            enInitPath(&dp->ang, dp->scp->ry);
            if (dp->flags & 4) {
                dp->sub = 1;
            } else if (dp->scp->pos[2] < -99300.0f) {
                dp->sub = 6;
            } else {
                dp->sub = 5;
            }
        }
        return;
    case 5:
        target = D_002D3C80;
        if (dxz(dp->scp->pos, target) < 50.0f) {
            dp->sub++;
        }
        break;
    case 6:
        target = D_002D3C70;
        if (dxz(dp->scp->pos, target) < 50.0f) {
            ST(1, 0)
        }
        break;
    }
    if (dp->sub < 4 && dp->dist < 1500.0f && enCalcAngleDifference(dp->scp->ry, enGetPlayerDirection(dp)) < 0.12217304855585098f && dp->time >= 48000) {
        if (XC0 < 3 && dp->scp->pos[2] < -99500.0f) {
            enREDAnimeSet(dp, 3);
        } else {
            enREDAnimeSet(dp, 4);
        }
        enAttackStart(dp);
        XC0++;
        dp->sub = 4;
    }
    enREDGetWalkSpeed(dp);
    dp->u28 = enCalcDirection(target, SPOS);
    enMoveAngle(&dp->ang, enREDGetRotSpeed());
    dp->scp->ry = dp->ang;
    if (dp->sub >= 5 && dp->dist < 500.0f) {
        ST(1, 0)
        asm { nop }
    }
    enREDSoundLife(dp);
}
