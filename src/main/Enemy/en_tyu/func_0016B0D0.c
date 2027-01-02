/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; FloatVec4 pos; s8 p30[4]; f32 ry; } Sc;
typedef struct { s8 p0[2]; s8 act; s8 sub; s8 p4[0x1C]; Sc *scp; f32 ang; s8 p28[0x18]; union { u128 q; f32 f[4]; } v40; s8 p50[0x4C]; f32 p_dist; s8 pA0[0x40]; s32 comm; } En;
s32 enCheckDamage(En *); s32 enCommunicateTribe(s32, void *); void enTYUAnimeSet(En *, s32); void enFlagSetRotFloor(En *); void enSetPath(En *, s32, void *); void enMoveAngle(f32 *, f32); f32 enCalcSpeedRate(FloatVec4 *, f32, s32); f32 enTYUGetSpeed(void); void shSinCosV_Scale(u128 *, f32, f32); s32 enTYUCanSeePlayer(En *); s32 enCheckFinishedByHuman(En *); void enTYUCheckNearPlayer(En *); void enTYUSoundMove(En *); void enTYUCheckWall(En *);
void enTYUCtrlGathering(En *dp) {
    s32 comm;
    s32 t;
    if (enCheckDamage(dp)) {
        dp->act = 7;
        dp->sub = 0;
        return;
    }
    t = comm = enCommunicateTribe(3, (s8 *)dp->scp + 0x20);
    if (t != dp->comm) {
        dp->comm = comm;
        if (comm == 0) {
            dp->act = 0;
            dp->sub = 0;
            return;
        }
    }
    if (dp->sub == 0) {
        enTYUAnimeSet(dp, 1);
        enFlagSetRotFloor(dp);
        dp->sub++;
    }
    enSetPath(dp, comm, (s8 *)dp->scp + 0x20);
    enMoveAngle(&dp->ang, 0.08726646f);
    shSinCosV_Scale(&dp->v40.q, dp->scp->ry = dp->ang, enTYUGetSpeed() * enCalcSpeedRate(&dp->scp->pos, dp->ang, comm));
    t = enTYUCanSeePlayer(dp);
    if (t == 2) {
        dp->act = 6;
        dp->sub = 0;
    } else if (t == 1) {
        dp->act = 1;
        dp->sub = 0;
    }
    if (enCheckFinishedByHuman(dp) && dp->p_dist < 300.0f) {
        dp->v40.q = 0;
    }
    enTYUCheckNearPlayer(dp);
    enTYUSoundMove(dp);
    enTYUCheckWall(dp);
}
