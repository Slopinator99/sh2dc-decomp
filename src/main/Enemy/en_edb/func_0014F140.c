/* CFLAGS: -O2,p */
/* enEDBCtrlSearch (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enGetMode(void);
s32 enCheckDamage(void *);
f32 enGetPlayerDirection(void *);
f32 enCalcAngleDifference(f32, f32);
int enCalcTimer(int);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
void enMoveAngle(f32, f32 *);
void enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
void enEDBClearMark(void *);
s32 enEDBCheckDamage(void *);
s32 enEDBCheckAttackStart(void *, f32);
void enEDBSetAnime(void *, s32);
void enEDBAutoRecovery(void *);
int enEDBGetPunchLimit(void);
void shSinCosV_Scale(f32, f32, f32 *);
f32 shRandF(void);
f32 shSway1f(f32, f32);
void enEDBCtrlSearch(EnLOCAL_DATA *arg0) {
    VuVec sp30;
    f32 temp_f12;
    f32 temp_f1;
    s32 temp_s1_2;
    s32 temp_v0;
    s8 temp_s1;

    if (enCheckDamage(arg0) != 0) {
        if (enEDBCheckDamage(arg0) != 0) {
            arg0->mlv = 7;
            arg0->slv = 0;
            return;
        }
        if (!(arg0->p_dist <= 750.0f) && (enGetMode() >= 2) && !(enCalcAngleDifference(arg0->scp->rot.y, enGetPlayerDirection(arg0)) <= 1.5707964f)) {
            arg0->mlv = 5;
            arg0->slv = 0;
            return;
        }
    }
    if (arg0->slv == 0) {
        enEDBSetAnime(arg0, 2);
        enInitPath(arg0->scp->rot.y, (f32 *)&arg0->path.angle);
        enSetTimer(arg0, 0x258);
        enEDBClearMark(arg0);
        arg0->u.edb.arot = 0.0f;
        arg0->u.edb.rot = 0.0f;
        arg0->u.edb.pcount = 0;
        arg0->slv += 1;
    }
    temp_v0 = enEDBCheckAttackStart(arg0, arg0->scp->rot.y);
    switch (temp_v0) {
    case 3:
        arg0->mlv = 6;
        arg0->slv = 0;
        return;
    case 2:
        arg0->mlv = 5;
        arg0->slv = 0;
        return;
    case 1:
        temp_s1 = arg0->u.edb.pcount;
        if (temp_s1 < enEDBGetPunchLimit()) {
            arg0->mlv = 6;
            arg0->slv = 0;
            return;
        }
    default:
        if (shRandF() < 0.001f) {
            arg0->mlv = 5;
            arg0->slv = 0;
            return;
        }
        if (arg0->p_dist < 1500.0f) {
            temp_s1_2 = arg0->sound_wait;
            if (temp_s1_2 < enCalcTimer(0x1C2)) {
                arg0->mlv = 6;
                arg0->slv = 0;
                return;
            }
        }
        shSinCosV_Scale(arg0->scp->rot.y + arg0->u.edb.rot, 1000.0f, sp30);
        vuAdd(sp30, (s8 *)arg0->scp + 0x20, sp30);
        if (enSetPath(arg0, sp30, (f32 *)(s8 *)&arg0->scp->pos) != 0) {
            arg0->path.timer = 0;
            arg0->u.edb.arot = 0.0f;
            arg0->u.edb.rot = 0.0f;
        } else {
            temp_f1 = 0.9f * ((arg0->u.edb.arot + shSway1f(-0.017453292f, 0.02f)) - (0.001f * arg0->u.edb.rot));
            arg0->u.edb.arot = temp_f1;
            arg0->u.edb.rot += temp_f1;
        }
        enMoveAngle(0.05235988f, (f32 *)&arg0->path.angle);
#ifndef VERSION_2001
        temp_f12 = arg0->path.angle;
        arg0->scp->rot.y = temp_f12;
        shSinCosV_Scale(temp_f12, 1000.0f, (f32 *)(s8 *)&arg0->vec);
#else
        {
            f32 r = 1000.0f;

            temp_f12 = arg0->path.angle;
            arg0->scp->rot.y = temp_f12;
            shSinCosV_Scale(temp_f12, r, (f32 *)(s8 *)&arg0->vec);
        }
#endif
        if (enReduceTimer(arg0) <= 0) {
            arg0->mlv = 6;
            arg0->slv = 0;
        }
        enEDBAutoRecovery(arg0);
        return;
    }
}
