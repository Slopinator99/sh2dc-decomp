/* CFLAGS: -O2,p */
/* enONICtrlNear211450: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

s32 enGetMode(void);
s32 enCheckDamage(void *);
s32 enCheckSpray(void *);
s32 enCheckNoDamageHuman(void *);
void enAttackStart(void *);
void enAttackCheck(void *, u8);
f32 * enemyGetTargetPos(void *);
f32 enGetPlayerDirection(void *);
void enFlagSetCritical(void *);
void enFlagResetCritical(void *);
f32 enCalcDirection(f32 *, f32 *);
int enCalcTimer(int);
f32 enMoveAngle(f32 *, f32);
f32 enMoveAngleToPlayer(void *, f32);
f32 enInitPath(f32, f32 *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(void *, f32, f32);
int shGetDF(void);
int enONICheckDamageResult(void *);
s32 enONIIsPlayerInArea(void *);
s32 enONISetAnime(void *, s32);
s32 enONISetAnimeForce(void *, s32);
void enONIGetWalkSpeed(void *);
void enONIGetAttackSpeed(void *);
float enONIGetRotSpeed(void);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 x4; s8 p5[0x4]; s8 x9; u8 xA; s8 pB[0x1]; s16 xC; s8 pE[0x2]; s32 x10; s32 x14; s8 p18[0x8]; S1 *x20; f32 x24; f32 x28; s8 p2C[0x70]; f32 x9C; s8 pA0[0x23]; s8 xC3; s16 xC4; s8 pC6[0x2]; s8 *xC8; } Arg0;
typedef struct { f32 x0; s8 p4[0x4]; f32 x8; } S3;
static inline f32 sign(f32 x) {
    if (x < 0.0f) {
        return -1.0f;
    }
    if (x > 0.0f) {
        return 1.0f;
    }
    return 0.0f;
}
void enONICtrlNear211450(Arg0 *arg0) {
    VuVec sp40;
    VuVec sp50;
    S3 *temp_v0;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f0;
    s32 var_s0;
    s8 temp_a0;

    if (enCheckDamage(arg0) != 0) {
        if (enONICheckDamageResult(arg0) == 0) {
            if (enCheckSpray(arg0) != 0) {
                arg0->x2 = 9;
                arg0->x3 = 0;
                return;
            }
            goto block_4;
        }
    } else {
block_4:
        if (arg0->x9 == 1) {
            enONIGetWalkSpeed(arg0);
            arg0->xC = (arg0->xC * 7) / 5;
        }
        if (arg0->x3 == 4) {
            enONIGetAttackSpeed(arg0);
            enMoveAngleToPlayer(arg0, enONIGetRotSpeed());
            enAttackCheck(arg0, V2001(0x37, 0x31));
            if (arg0->x14 == -1) {
                if (!(arg0->x10 & 4) && (arg0->x4 == 1)) {
                    arg0->x4 = 0;
                }
                enFlagResetCritical(arg0);
                arg0->x3 = 0;
                goto block_13;
            }
            return;
        }
block_13:
        if ((arg0->x9C < 1250.0f) && (enGetMode() >= 2) && (enCheckNoDamageHuman(arg0) == 0)) {
            enONISetAnimeForce(arg0, 3);
            enInitPath(arg0->x20->x34, (f32 *)&arg0->x24);
            enFlagSetCritical(arg0);
            enAttackStart(arg0);
            arg0->x3 = 4;
            return;
        }
        if ((enONIIsPlayerInArea(arg0) == 0) && !(arg0->x9C <= 1250.0f)) {
            arg0->x2 = 1;
            arg0->x3 = 0;
            return;
        }
        temp_a0 = arg0->x3;
        switch (temp_a0) {
        case 0:
            enInitPath(arg0->x20->x34, (f32 *)&arg0->x24);
            enONISetAnime(arg0, 1);
            enONIGetWalkSpeed(arg0);
            arg0->xC4 = 0;
            arg0->x3 += 1;
            
        case 1:
            temp_v0 = (void *)(enemyGetTargetPos(arg0));
            vuZero(sp50);
            var_s0 = 0;
            if (temp_v0->x8 < 22000.0f) {
                sp50[2] = 18800.0f;
            } else {
                sp50[2] = 25200.0f;
                var_s0 |= 1;
            }
            if (temp_v0->x0 < -20000.0f) {
                sp50[0] = -22800.0f;
            } else {
                sp50[0] = -17200.0f;
                var_s0 = 3 - var_s0;
            }
            temp_f20 = shAngleRegulate((enGetPlayerDirection((s8 *)(arg0->xC8)) - ((3.1415927f * (f32) var_s0) / 2.0f)) - 0.7853982f);
            if ((s16)(arg0->xC4 -= shGetDF()) <= 0) {
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
                arg0->xC3 = fpToInt(sign(temp_f20));
#else
                arg0->xC3 = fpToInt((temp_f20 < 0.0f) ? -1.0f : ((temp_f20 > 0.0f) ? 1.0f : 0.0f));
#endif
                arg0->xC4 = enCalcTimer(0x1E);
            }
            temp_f20 = (3.1415927f * (f32) var_s0) / 2.0f;
            if (arg0->xC3 > 0) {
                temp_f20 += 1.5707964f;
            }
            temp_f21 = vuDistXZ((s8 *)arg0->x20 + 0x20, sp50);
            shSinCosV_Scale(sp40, temp_f20, 500.0f + (0.5f * temp_f21));
            vuAdd(sp40, sp50, sp40);
            arg0->x28 = enCalcDirection(sp40, (f32 *)arg0->x20->x20);
            enMoveAngle((f32 *)&arg0->x24, enONIGetRotSpeed());
            arg0->x20->x34 = arg0->x24;
            if (temp_f21 < 750.0f) {
                arg0->x3 = 2;
                return;
            }
            break;
        case 2:
            enMoveAngleToPlayer(arg0, enONIGetRotSpeed());
            if (arg0->x9C < 500.0f) {
                enONISetAnime(arg0, 2);
                arg0->x3 = 3;
                return;
            }
            break;
        case 3:
            enMoveAngleToPlayer(arg0, enONIGetRotSpeed());
            if (!(arg0->x9C <= 500.0f) && (arg0->xA > 1)) {
                enONISetAnime(arg0, 1);
                arg0->x3 = 2;
            }
            break;
        }
    }
}
