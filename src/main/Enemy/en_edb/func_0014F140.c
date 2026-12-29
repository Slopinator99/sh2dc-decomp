/* CFLAGS: -O2,p */
/* enEDBCtrlSearch (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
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
s32 func_001515F0(void *);
s32 func_00151A60(void *, f32);
void func_00151C90(void *, s32);
void enEDBAutoRecovery(void *);
int enEDBGetPunchLimit(void);
void shSinCosV_Scale(f32, f32, f32 *);
f32 shRandF(void);
f32 shSway1f(f32, f32);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x1C]; S1 *x20; f32 x24; s8 p28[0xA]; s16 x32; s8 p34[0xC]; s8 x40[0x5C]; f32 x9C; s8 pA0[0x8]; s32 xA8; s8 pAC[0x24]; f32 xD0; f32 xD4; s8 pD8[0xC]; s8 xE4; } Arg0;
void enEDBCtrlSearch(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f12;
    f32 temp_f1;
    s32 temp_s1_2;
    s32 temp_v0;
    s8 temp_s1;

    if (enCheckDamage(arg0) != 0) {
        if (func_001515F0(arg0) != 0) {
            arg0->x2 = 7;
            arg0->x3 = 0;
            return;
        }
        if (!(arg0->x9C <= 750.0f) && (enGetMode() >= 2) && !(enCalcAngleDifference(arg0->x20->x34, enGetPlayerDirection(arg0)) <= 1.5707964f)) {
            arg0->x2 = 5;
            arg0->x3 = 0;
            return;
        }
    }
    if (arg0->x3 == 0) {
        func_00151C90(arg0, 2);
        enInitPath(arg0->x20->x34, (f32 *)&arg0->x24);
        enSetTimer(arg0, 0x258);
        enEDBClearMark(arg0);
        arg0->xD4 = 0.0f;
        arg0->xD0 = 0.0f;
        arg0->xE4 = 0;
        arg0->x3 += 1;
    }
    temp_v0 = func_00151A60(arg0, arg0->x20->x34);
    switch (temp_v0) {
    case 3:
        arg0->x2 = 6;
        arg0->x3 = 0;
        return;
    case 2:
        arg0->x2 = 5;
        arg0->x3 = 0;
        return;
    case 1:
        temp_s1 = arg0->xE4;
        if (temp_s1 < enEDBGetPunchLimit()) {
            arg0->x2 = 6;
            arg0->x3 = 0;
            return;
        }
    default:
        if (shRandF() < 0.001f) {
            arg0->x2 = 5;
            arg0->x3 = 0;
            return;
        }
        if (arg0->x9C < 1500.0f) {
            temp_s1_2 = arg0->xA8;
            if (temp_s1_2 < enCalcTimer(0x1C2)) {
                arg0->x2 = 6;
                arg0->x3 = 0;
                return;
            }
        }
        shSinCosV_Scale(arg0->x20->x34 + arg0->xD0, 1000.0f, sp30);
        vuAdd(sp30, (s8 *)arg0->x20 + 0x20, sp30);
        if (enSetPath(arg0, sp30, (f32 *)arg0->x20->x20) != 0) {
            arg0->x32 = 0;
            arg0->xD4 = 0.0f;
            arg0->xD0 = 0.0f;
        } else {
            temp_f1 = 0.9f * ((arg0->xD4 + shSway1f(-0.017453292f, 0.02f)) - (0.001f * arg0->xD0));
            arg0->xD4 = temp_f1;
            arg0->xD0 += temp_f1;
        }
        enMoveAngle(0.05235988f, (f32 *)&arg0->x24);
#ifndef VERSION_2001
        temp_f12 = arg0->x24;
        arg0->x20->x34 = temp_f12;
        shSinCosV_Scale(temp_f12, 1000.0f, (f32 *)arg0->x40);
#else
        {
            f32 r = 1000.0f;

            temp_f12 = arg0->x24;
            arg0->x20->x34 = temp_f12;
            shSinCosV_Scale(temp_f12, r, (f32 *)arg0->x40);
        }
#endif
        if (enReduceTimer(arg0) <= 0) {
            arg0->x2 = 6;
            arg0->x3 = 0;
        }
        enEDBAutoRecovery(arg0);
        return;
    }
}
