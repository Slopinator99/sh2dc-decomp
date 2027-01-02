/* CFLAGS: -O2,p */
/* enPAPCtrlWalk15F320: a name of ours, the original name is not known */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef struct { s8 p0[0x20]; f32 x20[4]; f32 rot_x; f32 rot_y; } Chr;
typedef struct { s8 p0[2]; s8 mlv; s8 slv; s8 p4[0x10]; s32 anim_n; s8 p18[8]; Chr *scp; f32 path_angle; f32 path_markangle; s8 p2C[6]; s16 path_timer; s8 p34[0x68]; f32 p_dist; s8 pA0[0x20]; f32 pap_target[4]; } Enemy;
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
    switch (p->slv) {
    case 0:
        enPAPAnimeSet(p, 1);
        enPAPGetWalkSpeed(p);
        enInitPath(&p->path_angle, p->scp->rot_y);
        shSinCosV_Scale(v, p->scp->rot_y, 1500.0f);
        vuAdd(p->pap_target, p->scp->x20, v);
        p->slv++;
        break;
    case 1:
        if (shRandF() < 0.001f) {
            enPAPAnimeSet(p, 2);
            p->slv = 2;
            return;
        }
        if (enPAPCanSeePlayer(p) == 2) {
            enFlagSetMoved(p);
            p->mlv = 4;
            p->slv = 0;
            return;
        }
        q = p->scp->x20;
        if (enSetPath(p, p->pap_target, q)) {
            if (shRandF() < 0.01f) {
                enPAPAnimeSet(p, 2);
                p->slv = 2;
                return;
            }
            p->path_timer = 0;
        }
        break;
    case 2:
        if (p->anim_n == -1) {
            enPAPAnimeSet(p, 1);
            p->slv = 1;
        } else {
            return;
        }
    case 3:
        if (p->anim_n == -1) {
            enPAPAnimeSet(p, 1);
            p->slv = 1;
        }
        break;
    }
    enPAPMoveAngle(p);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (enCalcAngleDifference(p->path_markangle, p->path_angle) > 1.5707964f) {
        enPAPAnimeSet(p, 0x1E);
        p->slv = 3;
    }
#else
    if (p->slv != 3 && enCalcAngleDifference(p->path_markangle, p->path_angle) > 1.5707964f) {
        enPAPAnimeSet(p, 0x1E);
        p->slv = 3;
    }
    if (p->slv != 3 && enCheckHuggedPlayer() && p->p_dist < 1000.0f && enCalcAngleDifference(p->scp->rot_y, enGetPlayerDirection(p)) < 1.0471976f) {
        p->path_markangle = shAngleRegulate(3.1415927f + enGetPlayerDirection(p));
        enPAPAnimeSet(p, 0x1E);
        p->slv = 3;
    }
#endif
    shSinCosV_Scale(v, p->path_markangle, 1500.0f);
    vuAdd(p->pap_target, p->scp->x20, v);
    enPAPAutoRecovery(p);
    enPAPSoundSigns(p);
}
