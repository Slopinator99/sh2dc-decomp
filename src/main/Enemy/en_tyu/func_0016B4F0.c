/* CFLAGS: -O2,p */
/* enTYUCtrlOnWall (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

s32 enCheckDamage(void *);
f32 * enGetPlayerPos(void *);
void enFlagSetRotFloor(void *);
void enMoveAngle(f32 *, f32);
s32 enTYUCheckNormal(f32 *);
s32 enTYUCheckNearWall(void *);
void enTYUAnimeSet(void *, s32);
void enTYUSoundMove(void *);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
s32 enTYUSetPathV();
s32 enTYUCheckUnderWall();
extern s32 enLocalWork_HitResult_hobj[];
extern f32 enLocalWork_HitResult_hobj_nl[];
f32 enTYUGetSpeed(void);
void enMakeRotVector(f32 *, f32 *, f32);
typedef struct { s8 p0[0x20]; s8 pos_x[0x4]; f32 pos_y; s8 p28[0x4]; s32 pos_w; s32 rot_x; f32 rot_y; f32 rot_z; } S1;
typedef struct { s8 p0[0x2]; s8 mlv; s8 slv; s8 sslv; s8 p5[0x1B]; S1 *scp; f32 path_angle; f32 path_markangle; f32 path_dist; s8 p30[0x10]; s8 x40[0x34]; s32 trx; s32 trz; s8 p7C[0x68]; s32 tyu_near_count; } Arg0;
void enTYUCtrlOnWall(Arg0 *arg0) {
    VuVec sp20;

    if (enCheckDamage(arg0) != 0) {
        arg0->mlv = 7;
        arg0->slv = 0;
        arg0->slv = -1;
        return;
    }
    if (arg0->slv == 0) {
        enTYUAnimeSet(arg0, 1);
        if (enTYUCheckNearWall(arg0) == 0) {
            if (arg0->sslv == 3) {
                arg0->sslv = 2;
                arg0->mlv = 0;
                arg0->slv = 0;
            }
            return;
        }
#ifndef VERSION_2001
        arg0->tyu_near_count = 0;
#endif
        arg0->slv += 1;
    }
    enTYUSetPathV(arg0);
    if (arg0->path_dist < 250.0f) {
        if ((arg0->sslv == 3) && (enTYUCheckNormal((f32 *)(enLocalWork_HitResult_hobj_nl)) != 0)) {
            if (arg0->path_dist < 100.0f) {
                arg0->scp->rot_y = shAngleRegulate(3.1415927f - arg0->scp->rot_z);
                arg0->trx = 0;
                arg0->scp->rot_x = 0;
                arg0->trz = 0;
                arg0->scp->rot_z = 0.0f;
                enFlagSetRotFloor(arg0);
                arg0->sslv = 2;
                arg0->mlv = 0;
                arg0->slv = 0;
#ifndef VERSION_2001
                shSinCosV_Scale(sp20, arg0->scp->rot_y, 100.0f);
#else
                {
 S1 *p = arg0->scp;
 shSinCosV_Scale(sp20, p->rot_y, 100.0f);
}
#endif
                vuAdd((s8 *)arg0->scp->pos_x, (s8 *)(enLocalWork_HitResult_hobj), sp20);
                arg0->scp->pos_w = 0x3F800000;
                return;
            }
            goto block_16;
        }
        arg0->path_angle = arg0->path_markangle;
        if (arg0->path_dist < 100.0f) {
            arg0->path_markangle = 3.1415927f;
            arg0->path_angle = 3.1415927f;
            arg0->scp->rot_y = 3.1415927f;
        }
        goto block_16;
    }
    enMoveAngle((f32 *)&arg0->path_angle, 0.08726646f);
block_16:
    if (arg0->scp->pos_y < (*(f32 *)((s8 *)(enGetPlayerPos(arg0)) + 4) - 2000.0f)) {
        arg0->path_markangle = 3.1415927f;
        arg0->path_angle = 3.1415927f;
    }
    arg0->scp->rot_y = arg0->path_angle;
    {
        f32 s = enTYUGetSpeed();
        f32 *r = (f32 *)&arg0->scp->rot_x;

        enMakeRotVector((f32 *)arg0->x40, r, s);
    }
    enTYUSoundMove(arg0);
    enTYUCheckUnderWall(arg0);
}
