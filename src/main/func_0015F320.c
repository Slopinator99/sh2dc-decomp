/* CFLAGS: -O2,p */
/* enPAPCtrlWalk15F320: a name of ours, the original name is not known */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef struct { s8 p0[0x20]; f32 x20[4]; f32 x30; f32 x34; } Chr;
typedef struct { s8 p0[2]; s8 x2; s8 x3; s8 p4[0x10]; s32 x14; s8 p18[8]; Chr *x20; f32 x24; f32 x28; s8 p2C[6]; s16 x32; s8 p34[0x68]; f32 x9C; s8 pA0[0x20]; f32 xC0[4]; } Enemy;
s32 enCheckDamage(Enemy *);
void enFlagSetMoved(Enemy *);
s32 enPAPCheckDamageResult(Enemy *);
void enPAPAnimeSet(Enemy *, s32);
s32 enPAPCanSeePlayer(Enemy *);
f32 enPAPGetWalkSpeed(Enemy *);
void enInitPath(f32 *, f32);
void shSinCosV_Scale(f32 *, f32, f32);
f32 shRandF(void);
s32 enSetPath(Enemy *, f32 *, f32 *);
void enPAPMoveAngle(Enemy *);
f32 enCalcAngleDifference(f32, f32);
s32 enCheckHuggedPlayer(void);
f32 enGetPlayerDirection(Enemy *);
f32 shAngleRegulate(f32);
void enPAPAutoRecovery(Enemy *);
void enPAPSoundSigns(Enemy *);

void enPAPCtrlWalk15F320(Enemy *p) {
    VuVec v;
    f32 *q;

    if (enCheckDamage(p)) {
        enFlagSetMoved(p);
        if (enPAPCheckDamageResult(p)) {
            return;
        }
    }
    switch (p->x3) {
    case 0:
        enPAPAnimeSet(p, 1);
        enPAPGetWalkSpeed(p);
        enInitPath(&p->x24, p->x20->x34);
        shSinCosV_Scale(v, p->x20->x34, 1500.0f);
        vuAdd(p->xC0, p->x20->x20, v);
        p->x3++;
        break;
    case 1:
        if (shRandF() < 0.001f) {
            enPAPAnimeSet(p, 2);
            p->x3 = 2;
            return;
        }
        if (enPAPCanSeePlayer(p) == 2) {
            enFlagSetMoved(p);
            p->x2 = 4;
            p->x3 = 0;
            return;
        }
        q = p->x20->x20;
        if (enSetPath(p, p->xC0, q)) {
            if (shRandF() < 0.01f) {
                enPAPAnimeSet(p, 2);
                p->x3 = 2;
                return;
            }
            p->x32 = 0;
        }
        break;
    case 2:
        if (p->x14 == -1) {
            enPAPAnimeSet(p, 1);
            p->x3 = 1;
        } else {
            return;
        }
    case 3:
        if (p->x14 == -1) {
            enPAPAnimeSet(p, 1);
            p->x3 = 1;
        }
        break;
    }
    enPAPMoveAngle(p);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (enCalcAngleDifference(p->x28, p->x24) > 1.5707964f) {
        enPAPAnimeSet(p, 0x1E);
        p->x3 = 3;
    }
#else
    if (p->x3 != 3 && enCalcAngleDifference(p->x28, p->x24) > 1.5707964f) {
        enPAPAnimeSet(p, 0x1E);
        p->x3 = 3;
    }
    if (p->x3 != 3 && enCheckHuggedPlayer() && p->x9C < 1000.0f && enCalcAngleDifference(p->x20->x34, enGetPlayerDirection(p)) < 1.0471976f) {
        p->x28 = shAngleRegulate(3.1415927f + enGetPlayerDirection(p));
        enPAPAnimeSet(p, 0x1E);
        p->x3 = 3;
    }
#endif
    shSinCosV_Scale(v, p->x28, 1500.0f);
    vuAdd(p->xC0, p->x20->x20, v);
    enPAPAutoRecovery(p);
    enPAPSoundSigns(p);
}
