/* definitions of Collision/cl_main.c that several of its functions use (names of ours where the beta has none) */
#ifndef COLLISION_CL_MAIN_LOCAL_H
#define COLLISION_CL_MAIN_LOCAL_H

#include "types.h"
#include "saigo_as_2001.h"
#include "sh2_types.h"
#include "sh_collision.h"
#include "sh_vu_inline.h"
#include "version.h"

typedef struct {
    signed char p0[0x40];
    VuVec wcol_p0;
    signed char p50[0x10];
    int sc; /* character */
    signed char p64[0x6E];
    short batflg;
    signed char pD4[0xC];
} ClChar;
typedef struct {
    s32 id;
    s8 pad4[0xC];
    f32 nrm[4];
    s32 x20;
    s8 pad24[0x2C];
} HitRec;
typedef struct {
    s32 id;
    s8 pad4[0x1C];
    union {
        f32 f[4];
        s32 i[4];
    } n;
    s32 x30;
    s8 pad34[0xC];
} WallHit;

#endif
