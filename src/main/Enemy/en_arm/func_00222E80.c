/* CFLAGS: -O2,p */
/* enARMCtrlWander (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef long long s64; typedef float f32;
s32 enCheckDamage(void *);
void enAttackStart(void *);
void enAttackCheck(void *, u8);
f32 * func_00145A10(void *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
f32 shSinCosV_Scale(f32, f32, void *);
s32 func_00223690(void *);
s32 enARMCanSeePlayer(void *);
int enARMCheckNearOther(void *);
s32 func_00223AD0(void *, s32);
float enARMGetMoveSpeed(void *);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x5]; s8 x9; s8 pA[0x6]; s32 x10; s32 x14; s8 p18[0x8]; S1 *x20; f32 x24; s8 p28[0x80]; s32 xA8; s8 pAC[0x3C]; s8 xE8; s8 xE9; } Arg0;
void enARMCtrlWander(Arg0 *arg0) {
    VuVec sp30;
    s32 temp_v0;
    u8 var_v0;
    s8 var_s0;

    if (enCheckDamage(arg0) != 0) {
        arg0->x2 = 2;
        arg0->x3 = 0;
        return;
    }
    if (arg0->x3 == 0) {
        enInitPath(arg0->x20->x34, (f32 *)&arg0->x24);
        arg0->x14 = -1;
    }
    enReduceTimer(arg0);
    if (arg0->x14 == -1) {
        if (enARMCheckNearOther(arg0) != 0) {
            arg0->x2 = 1;
            arg0->x3 = 0;
            enSetTimer(arg0, 0);
            arg0->xE9 = 0;
            return;
        }
        temp_v0 = enARMCanSeePlayer(arg0);
        switch (temp_v0) {
        case 0:
            var_s0 = 1;
            arg0->xE9 = 0;
            break;
        case 1:
            if (arg0->xA8 == 0) {
                var_s0 = 2;
            } else {
                var_s0 = 1;
            }
            arg0->xE9 = 0;
            break;
        case 2:
            var_s0 = 3;
            arg0->xE9 += 1;
            break;
        }
        if (((arg0->x3 >= 2) && (((arg0->x3 != var_s0) && (var_s0 < 3)) || !(arg0->x10 & 4))) || (arg0->xE9 > 4)) {
            enSetTimer(arg0, 0xB4);
            arg0->xE9 = 0;
            var_s0 = 1;
        }
        arg0->x3 = var_s0;
        if (arg0->xE8 == -1) {
            if ((arg0->x9 == 7) || (arg0->x9 == 0xA) || (arg0->x9 == 0xB)) {
                arg0->xE8 = 0;
            } else {
                arg0->xE8 = 1;
            }
        }
        if (var_s0 < 3) {
            func_00223AD0(arg0, 3 - arg0->xE8);
        } else {
            func_00223AD0(arg0, 5 - arg0->xE8);
            enAttackStart(arg0);
        }
    }
    enARMGetMoveSpeed(arg0);
    if (arg0->x3 == 1) {
        shSinCosV_Scale(arg0->x20->x34, 1000.0f, sp30);
        vuAdd(sp30, (s8 *)arg0->x20 + 0x20, sp30);
        enSetPath(arg0, sp30, (f32 *)arg0->x20->x20);
    } else {
        if (arg0->x3 == 3) {
            if (arg0->x9 == 4) {
                var_v0 = V2001(0x46, 0x40);
            } else {
                var_v0 = V2001(0x47, 0x41);
            }
            enAttackCheck(arg0, var_v0 & 0xFF);
        }
        enSetPath(arg0, (f32 *)(func_00145A10(arg0)), (f32 *)arg0->x20->x20);
    }
    enMoveAngle((f32 *)&arg0->x24, 0.05235988f);
    arg0->x20->x34 = arg0->x24;
    func_00223690(arg0);
}
