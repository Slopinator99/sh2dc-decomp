/* CFLAGS: -O2,p */
/* enEDBCtrlAway (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
s32 enGetMode(void);
s32 enCheckDamage(void *);
f32 enGetPlayerDirection(void *);
int enGetPlayerWeapon(void);
int enCheckPlayerWeapon(void);
f32 enCalcAngleDifference(f32, f32);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
void enMoveAngle(f32, f32 *);
void enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
f32 enCheckPath(void *, f32 *, f32 *);
s32 func_001515F0(void *);
void func_00151C90(void *, s32);
void func_00151CE0(void *, s32);
void enEDBAutoRecovery(void *);
f32 enEDBGetWalkSpeed(void *);
void shSinCosV_Scale(f32 *, f32, f32);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x10]; s32 x14; s8 p18[0x8]; S1 *x20; f32 x24; s8 p28[0x4]; f32 x2C; s8 p30[0x10]; s8 x40[0x10]; f32 x50; f32 x54; s8 p58[0x44]; f32 x9C; s8 pA0[0x8]; s32 xA8; } Arg0;
void enEDBCtrlAway(Arg0 *arg0) {
    VuVec sp30;
    VuVec sp40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f20;
    s32 var_v0;
    s8 temp_v1;

    if (enCheckDamage(arg0) != 0) {
        if (func_001515F0(arg0) != 0) {
            arg0->x2 = 7;
            arg0->x3 = 0;
            return;
        }
        if ((!(arg0->x9C <= 750.0f) && (enGetMode() >= 3)) || !(enCalcAngleDifference(arg0->x20->x34, enGetPlayerDirection(arg0)) <= 1.5707964f)) {
            arg0->x2 = 5;
            arg0->x3 = 0;
            return;
        }
        goto block_7;
    }
block_7:
    temp_v1 = arg0->x3;
    switch (temp_v1) {
    case 0:
        func_00151C90(arg0, 2);
        {
            S1 *p = arg0->x20;

            enInitPath(p->x34, (f32 *)&arg0->x24);
        }
        enSetTimer(arg0, 0x78);
        arg0->x3 += 1;
        
    case 1:
        shSinCosV_Scale(sp30, enGetPlayerDirection(arg0), 1000.0f);
        vuSub(sp30, (s8 *)arg0->x20 + 0x20, sp30);
        enReduceTimer(arg0);
        if ((enSetPath(arg0, sp30, (f32 *)arg0->x20->x20) != 0) && (arg0->xA8 <= 0)) {
            if (!(arg0->x9C <= 600.0f)) {
                if ((enCheckPlayerWeapon() != 0) || !(arg0->x9C <= 1500.0f)) {
                    if (enCalcAngleDifference(arg0->x20->x34, enGetPlayerDirection(arg0)) < 1.3962634f) {
                        arg0->x2 = 5;
                        arg0->x3 = 0;
                    } else if (arg0->x50 <= (0.5f * arg0->x54)) {
                        arg0->x2 = 6;
                        arg0->x3 = 0;
                    } else {
                        arg0->x2C = 0.0f;
                        goto block_25;
                    }
                } else {
                    arg0->x2 = 0;
                    arg0->x3 = 0;
                }
            } else if (enGetPlayerWeapon() != 8) {
                arg0->x2 = 6;
                arg0->x3 = 0;
            } else {
                goto block_25;
            }
        } else {
block_25:
            if ((arg0->x2C < 500.0f) && !(arg0->x50 <= (0.5f * arg0->x54))) {
                shSinCosV_Scale(sp40, arg0->x20->x34 - 1.5707964f, 400.0f);
                {
                    s8 *src = (void *)((s8 *)arg0->x20 + 0x20);
                    vuAdd(sp30, src, sp40);
                }
                temp_f20 = enCheckPath(arg0, sp30, (f32 *)arg0->x20->x20);
                vuSub(sp30, (s8 *)arg0->x20 + 0x20, sp40);
                temp_f0 = enCheckPath(arg0, sp30, (f32 *)arg0->x20->x20);
                if (temp_f20 < 0.0f) {
                    if (temp_f0 < temp_f20) {
                        var_v0 = 0;
                    } else {
                        var_v0 = 1;
                    }
                } else if ((temp_f0 < 0.0f) || !(temp_f0 <= temp_f20)) {
                    var_v0 = 0;
                } else {
                    var_v0 = 1;
                }
                func_00151CE0(arg0, var_v0 + 4);
                arg0->x3 = 2;
            } else {
                enMoveAngle(0.05235988f, (f32 *)&arg0->x24);
                temp_f0_2 = enEDBGetWalkSpeed(arg0);
                temp_f12 = arg0->x24;
                arg0->x20->x34 = temp_f12;
                shSinCosV_Scale((f32 *)arg0->x40, temp_f12, temp_f0_2);
            }
        }
        break;
    case 2:
        if (arg0->x14 == -1) {
            shSinCosV_Scale(sp30, arg0->x20->x34, 500.0f);
            if (enCheckPath(arg0, sp30, (f32 *)arg0->x20->x20) < 0.0f) {
                func_00151C90(arg0, 2);
                enInitPath(arg0->x20->x34, (f32 *)&arg0->x24);
                arg0->x3 = 1;
            } else {
                arg0->x2 = 0;
                arg0->x3 = 0;
                asm { nop }
            }
        }
        break;
    }
    enEDBAutoRecovery(arg0);
}
