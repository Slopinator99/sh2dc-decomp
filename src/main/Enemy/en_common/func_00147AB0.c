/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)
f32 clSetCharaHitColumn(void *, void *, void *, void *);
f32 enGetSkeletonVector(float *, void *, s32);
void fogMoveObj(s64, void *);
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
void fogSetObj2(s64, void *, f32);
#else
void fogSetObj2(f32, s64, void *);
#endif
s32 fogEraseObj(s64);
void fogSetObjSize(s64, f32);
s32 fogGetObj(s64);
f32 shRotVectorY(f32, void *, void *);

typedef int u128 __attribute__((mode(TI)));
extern s8 D_002D2E40[];
extern f32 D_002D2E50;
extern s32 enFlyingFunc;

typedef struct { s8 p0[0x34]; f32 rot_y; s8 p38[0x6C]; f32 eye_y; f32 center_y; s8 pAC[0xC4]; s32 battle_status; } S1;
typedef struct { s8 kind; s8 p1[0x1]; s8 mlv; s8 p3[0x2]; u8 type; s8 p6[0x5]; s8 xB; s8 pC[0x4]; s32 flag; s8 p14[0xC]; S1 *scp; s8 p24[0x58]; f32 size; s8 p80[0x4]; f32 tall; s8 p88[0x4]; f32 center_y; s8 p90[0x4]; f32 eye_y; s8 p98[0x78]; } Arg0;
typedef struct { s8 x0; s8 x1; s8 p2[2]; s32 x4; s32 x8; s32 xC; float x10[4]; float x20[4]; } Que __attribute__((aligned(16)));
typedef struct { s8 p0[0x20]; s8 x20[0x150]; s32 x170; } S3;
typedef struct { s8 p0[0x4]; f32 x4; } S4;
extern Arg0 enLocalWork_Data[];
#define ENO(p) ((p) - enLocalWork_Data)
void enSetHitColumn(Arg0 *arg0) {
    Que sp40;
    Que sp70;
    VuVec spA0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 temp_s0_2;
    s32 temp_v1_3;
    S4 *temp_s0;
    S3 *temp_v1;

    if ((arg0->flag & 8) || (temp_v1 = (void *)(arg0->scp), ((temp_v1->x170 & 0x400) == 0))) {
        fogEraseObj(ENO(arg0) + 10);
        return;
    }
    temp_s0 = (void *)temp_v1->x20;
    temp_f20 = arg0->size;
    temp_f21 = arg0->tall;
    temp_f22 = arg0->center_y;
    temp_f23 = arg0->eye_y;
    sp40.x0 = 1;
    sp40.x1 = 3;
    sp40.x4 = arg0->type;
    sp40.x8 = 0xC;
    vuCopyPoint(sp40.x10, temp_s0);
    vuZero(sp40.x20);
    temp_v1_2 = arg0->flag;
    if (temp_v1_2 & 0x20) {
        sp40.x10[1] += temp_f20;
        sp40.x20[1] = temp_s0->x4 - temp_f20;
        sp40.x20[3] = temp_f21;
        arg0->scp->center_y = temp_s0->x4;
        arg0->scp->eye_y = temp_s0->x4;
    } else if (temp_v1_2 & 0x40) {
        if (!(temp_v1_2 & 0x400) && (arg0->xB >= 0xA)) {
            temp_v1_3 = arg0->kind;
            if (temp_v1_3 == 0xC) {
                vuScale(spA0, (s8 *)arg0 + 0xC0, 0.8f);
            } else {
                enGetSkeletonVector(spA0, arg0, D_002D2E40[temp_v1_3]);
                shRotVectorY(arg0->scp->rot_y, spA0, spA0);
            }
            sp40.x10[0] += spA0[0];
            sp40.x10[2] += spA0[2];
        }
        if (arg0->kind == 0xA) {
            sp40.x20[1] = 500.0f + temp_s0->x4;
            sp40.x10[1] += 500.0f + temp_f21;
        } else {
            sp40.x20[1] = temp_s0->x4;
            sp40.x10[1] += temp_f21;
        }
        sp40.x20[3] = temp_f20;
        arg0->scp->center_y = temp_s0->x4 + temp_f22;
        arg0->scp->eye_y = temp_s0->x4 + temp_f23;
    } else {
        if (!(temp_v1_2 & 0x400) && (arg0->xB >= 0xA)) {
            enGetSkeletonVector(spA0, arg0, D_002D2E40[arg0->kind]);
            shRotVectorY(arg0->scp->rot_y, spA0, spA0);
            sp40.x10[0] += spA0[0];
            sp40.x10[2] += spA0[2];
        }
        if ((arg0->kind == 0xB) && (arg0->mlv < 5)) {
            sp40.x10[1] = 400.0f + temp_s0->x4;
            sp40.x20[1] = 400.0f + (temp_s0->x4 - temp_f21);
        } else {
            sp40.x20[1] = temp_s0->x4 - temp_f21;
        }
        sp40.x20[3] = temp_f20;
        arg0->scp->center_y = temp_s0->x4 - temp_f22;
        arg0->scp->eye_y = temp_s0->x4 - temp_f23;
    }
    sp70 = sp40;
    sp70.x20[3] *= *(f32 *)((s8 *)&D_002D2E50 + (arg0->kind * 4));
    if (arg0->scp->battle_status & 4) {
        sp70.x20[3] *= 1.5f;
    }
    if (arg0->flag & 0x10) {
        sp40.x20[3] = 0.0f;
    }
    if (arg0->flag & 2) {
        clSetCharaHitColumn(&sp40, &sp70, (s8 *)(arg0->scp), (s8 *)(&enFlyingFunc));
        return;
    }
    clSetCharaHitColumn(&sp40, &sp70, (s8 *)(arg0->scp), NULL);
    temp_s0_2 = ENO(arg0) + 10;
    temp_v0_2 = fogGetObj(temp_s0_2);
    sp40.x10[1] = sp40.x20[1];
    if (temp_v0_2 != 0) {
        fogMoveObj(temp_s0_2, sp40.x10);
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        fogSetObjSize((s64)temp_s0_2, 0.8f * sp40.x20[3]);
#else
        fogSetObjSize(temp_s0_2, 0.8f * sp40.x20[3]);
#endif
        return;
    }
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
    fogSetObj2(temp_s0_2, sp40.x10, 0.8f * sp40.x20[3]);
#else
    fogSetObj2(0.8f * sp40.x20[3], temp_s0_2, sp40.x10);
#endif
}
