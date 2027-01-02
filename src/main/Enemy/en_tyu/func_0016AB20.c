/* CFLAGS: -O2,p */
/* enTYUCtrlStraight (src/Enemy/en_tyu.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "Enemy/en_tyu_local.h"

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(void *);
s32 enCheckFinishedByHuman(void *);
f32 * enGetPlayerPos(void *);
void enFlagSetRotFloor(void *);
f32 enCalcDirection(f32 *, f32 *);
f32 enMoveAngle(f32, f32 *);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 enCommunicateTribe(s32, f32 *);
void enTYUCheckWall(void *);
s32 enTYUCanSeePlayer(void *);
s32 enTYUCheckNearPlayer(void *);
void enTYUAnimeSet(void *, s32);
float enTYUGetSpeed(void);
void enTYUSoundMove(void *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(f32, f32, void *);
f32 shRandF(void);
extern int enLocalWork_Status;
typedef int u128 __attribute__((mode(TI)));
extern Hit enLocalWork_HitResult;
typedef struct { s8 p0[0x20]; float v20[1]; s8 p24[0x4]; f32 pos_z; s8 p2C[0x8]; f32 rot_y; s8 p38[0xA8]; f32 b_pos_x; s8 pE4[0x4]; f32 b_pos_z; } S1;
typedef struct { s8 p0[0x2]; s8 mlv; s8 slv; s8 sslv; s8 p5[0xB]; s32 flag; s8 p14[0xC]; S1 *scp; float v24[1]; s8 p28[0x18]; u128 vec; s8 p50[0x4C]; f32 p_dist; s8 pA0[0x20]; float xC0[8]; s32 tyu_tcomm; } Arg0;
typedef struct { s8 p0[0x20]; float scp[1]; f32 path_angle; } S3;
typedef struct { f32 x0; s8 p4[0x4]; f32 x8; } S4;
void enTYUCtrlStraight(Arg0 *arg0) {
    VuVec sp20;
    S4 *temp_v0_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    s32 temp_v0;
    s32 temp_v0_3;
    S3 *temp_a0;

    if (enCheckDamage(arg0) != 0) {
        arg0->mlv = 7;
        arg0->slv = 0;
        return;
    }
    if (arg0->slv == 0) {
        enTYUAnimeSet(arg0, 1);
        enFlagSetRotFloor(arg0);
        enInitPath(arg0->scp->rot_y, (f32 *)&arg0->v24[0]);
        arg0->slv += 1;
    }
    if (arg0->slv == 2) {
        arg0->scp->rot_y = enCalcDirection(arg0->xC0, (f32 *)&arg0->scp->v20[0]);
        shSinCosV_Scale(arg0->scp->rot_y, enTYUGetSpeed(), (s8 *)&arg0->vec);
        temp_a0 = (void *)(arg0->scp);
        if (vuDistXZ(temp_a0->scp, arg0->xC0) <= 100.0f) {
            temp_a0->path_angle -= 100.0f;
            arg0->flag |= 2;
            arg0->sslv = 3;
            arg0->mlv = 4;
            arg0->slv = 0;
        }
        return;
    }
    temp_v0 = enCommunicateTribe(3, (f32 *)&arg0->scp->v20[0]);
    if (temp_v0 != 0) {
        arg0->tyu_tcomm = temp_v0;
        arg0->mlv = 2;
        arg0->slv = 0;
        return;
    }
    if (shRandF() < 0.003f) {
        arg0->v24[0] = shAngleRegulate(arg0->v24[0] + ((3.1415927f * shRandF()) / 3.0f));
    }
    shSinCosV_Scale(arg0->scp->rot_y, 500.0f, sp20);
    vuAdd(sp20, arg0->scp->v20, sp20);
    if ((enSetPath(arg0, sp20, (f32 *)&arg0->scp->v20[0]) != 0) && (arg0->sslv == 2)) {
        Hit *h = &enLocalWork_HitResult;

        if (h->x0 == 1) {
            vuCopy(arg0->xC0, h->x10);
            arg0->slv = 2;
            return;
        }
    }
#ifndef VERSION_2001
    if (!(arg0->p_dist <= 20000.0f) && (enLocalWork_Status & 2)) {
        temp_v0_2 = (void *)(enGetPlayerPos(arg0));
        temp_f0 = temp_v0_2->x0;
        arg0->scp->b_pos_x = temp_f0;
        arg0->scp->v20[0] = temp_f0;
        temp_f0_2 = temp_v0_2->x8;
        arg0->scp->b_pos_z = temp_f0_2;
        arg0->scp->pos_z = temp_f0_2;
    }
#endif
    enMoveAngle(0.08726646f, (f32 *)&arg0->v24[0]);
    temp_f0_3 = enTYUGetSpeed();
    temp_f12 = arg0->v24[0];
    arg0->scp->rot_y = temp_f12;
    shSinCosV_Scale(temp_f12, temp_f0_3, (s8 *)&arg0->vec);
    temp_v0_3 = enTYUCanSeePlayer(arg0);
    if (temp_v0_3 == 2) {
        arg0->mlv = 6;
        arg0->slv = 0;
    } else if (temp_v0_3 == 1) {
#ifndef VERSION_2001
        arg0->mlv = 1;
        arg0->slv = 0;
#else
        do {
            arg0->mlv = 1;
            arg0->slv = 0;
        } while (0);
#endif
    }
    if ((enCheckFinishedByHuman(arg0) != 0) && (arg0->p_dist < 300.0f)) {
        arg0->vec = 0;
    }
    enTYUCheckNearPlayer(arg0);
    enTYUSoundMove(arg0);
    enTYUCheckWall(arg0);
}
