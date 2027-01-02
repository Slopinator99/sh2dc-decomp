/* CFLAGS: -O2,p */
/* enPAPCtrlWait15EE80: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

s32 enCheckDamage(void *);
s32 enCheckHuggedPlayer(void);
f32 enGetPlayerDirection(void *);
f32 enCalcAngleDifference(f32, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, float *, float *);
void enPAPMoveAngle(void *);
s32 enPAPCanSeePlayer(void *);
s32 enPAPCheckDamageResult(void *);
void enPAPAnimeSet(void *, s32);
void enPAPAutoRecovery(void *);
f32 enPAPGetWalkSpeed(void *);
void enPAPSoundSigns(void *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(float *, f32, f32);
f32 shRandF(void);
typedef struct { s8 p0[0x34]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x10]; s32 x14; s8 p18[0x8]; S1 *x20; f32 x24; f32 x28; s8 p2C[0x6]; s16 x32; s8 p34[0x68]; f32 x9C; s8 pA0[0x20]; float hC0[4]; } Arg0;
void enPAPCtrlWait15EE80(Arg0 *arg0) {
    VuVec sp20;
    s32 temp_v0;
    s8 temp_v1;

    if ((enCheckDamage(arg0) == 0) || (enPAPCheckDamageResult(arg0) == 0)) {
        temp_v0 = enPAPCanSeePlayer(arg0);
        if (temp_v0 == 2) {
            arg0->x2 = 4;
            arg0->x3 = 0;
            return;
        }
        if ((temp_v0 == 1) || (arg0->x9C < 1000.0f)) {
            arg0->x2 = 2;
            arg0->x3 = 0;
            return;
        }
        temp_v1 = arg0->x3;
        switch (temp_v1) {
        case 0:
            enPAPAnimeSet(arg0, 1);
            enPAPGetWalkSpeed(arg0);
            enInitPath(arg0->x20->x34, (f32 *)((s8 *)arg0 + 0x24));
            shSinCosV_Scale(sp20, arg0->x20->x34, 1500.0f);
            vuAdd((s8 *)arg0 + 0xC0, (s8 *)arg0->x20 + 0x20, sp20);
            arg0->x3 += 1;
            break;
        case 1:
            if (shRandF() < 0.01f) {
                enPAPAnimeSet(arg0, 2);
                arg0->x3 = 2;
            } else {
                if ((vuDistXZ((s8 *)arg0 + 0xC0, (s8 *)arg0->x20 + 0x20) < 750.0f) || (shRandF() < 0.01f)) {
                    shSinCosV_Scale(sp20, arg0->x20->x34 + ((3.1415927f * (shRandF() - 0.5f)) / 2.0f), 1500.0f);
                    vuAdd((s8 *)arg0 + 0xC0, (s8 *)arg0->x20 + 0x20, sp20);
                }
                if (enSetPath(arg0, arg0->hC0, (float *)((s8 *)arg0->x20 + 0x20)) != 0) {
                    shSinCosV_Scale(sp20, arg0->x28, 1500.0f);
                    vuAdd((s8 *)arg0 + 0xC0, (s8 *)arg0->x20 + 0x20, sp20);
                    arg0->x32 = 0;
                }
            }
            break;
        case 2:
            if (arg0->x14 == -1) {
                enPAPAnimeSet(arg0, 1);
                arg0->x3 = 1;
            }
            break;
        case 3:
            if (arg0->x14 == -1) {
                enPAPAnimeSet(arg0, 1);
                arg0->x3 = 1;
            }
            break;
        }
        enPAPMoveAngle(arg0);
#if !defined(VERSION_2001) || defined(VERSION_PAL) || defined(VERSION_JP)
        if ((arg0->x3 != 3) && !(enCalcAngleDifference(arg0->x28, arg0->x24) <= 1.5707964f)) {
#else
        if (!(enCalcAngleDifference(arg0->x28, arg0->x24) <= 1.5707964f)) {
#endif
            enPAPAnimeSet(arg0, 0x1E);
            arg0->x3 = 3;
        }
#if !defined(VERSION_2001) || defined(VERSION_PAL) || defined(VERSION_JP)
        if ((arg0->x3 != 3) && (enCheckHuggedPlayer() != 0) && (arg0->x9C < 1000.0f) && (enCalcAngleDifference(arg0->x20->x34, enGetPlayerDirection(arg0)) < 1.0471976f)) {
            arg0->x28 = shAngleRegulate(3.1415927f + enGetPlayerDirection(arg0));
            enPAPAnimeSet(arg0, 0x1E);
            arg0->x3 = 3;
        }
#endif
        enPAPAutoRecovery(arg0);
        enPAPSoundSigns(arg0);
    }
}
