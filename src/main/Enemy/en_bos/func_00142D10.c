/* CFLAGS: -O2,p */
/* enBOSCtrlAttack (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef float f32;
void enBOSResetSpeed(void *);
s32 enBOSCheckDamage(void *);
void func_00143BA0(void *, s32);
void enResetDamage(void *);
void enAttackStart(void *);
void enAttackCheck(void *, u8);
void enAttackCheckHug(void *, s32);
s32 enCheckHuggedPlayer(void);
f32 * func_00145A10(void *);
float enGetPlayerAngle(void *);
s32 enCheckDeadPlayer(void);
void enFlagSetCritical(void *);
void enFlagResetCritical(void *);
void shSinCosV_Scale(f32 *, f32, f32);
typedef struct { s8 p0[0x20]; s8 x20[0x118]; f32 x138; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0xC]; s32 x10; s32 x14; s8 p18[0x8]; S1 *x20; s8 p24[0x1C]; s8 x40[0x4]; s32 x44; s8 p48[0x4]; s32 x4C; s8 p50[0x9C]; s32 xEC; } Arg0;
void enBOSCtrlAttack(Arg0 *arg0) {
    VuVec sp20;
    s32 temp_v0;
    s8 temp_a0;

    if (arg0->x20->x138) {
        if (enCheckHuggedPlayer() != 0) {
            enResetDamage(arg0);
        } else {
            temp_v0 = enBOSCheckDamage(arg0);
            switch (temp_v0) {
            case 1:
                arg0->x2 = 1;
                arg0->x3 = 0;
#ifndef VERSION_2001
                return;
#endif
            case 2:
                return;
            }
        }
    }
    temp_a0 = arg0->x3;
    switch (temp_a0) {
    case 0:
        func_00143BA0(arg0, 2);
        enAttackStart(arg0);
        arg0->x10 |= 0x8000;
        enFlagSetCritical(arg0);
        arg0->xEC = 2;
        arg0->x3 += 1;
        return;
    case 1:
        shSinCosV_Scale(sp20, enGetPlayerAngle(arg0), 550.0f);
        vuAdd(sp20, (s8 *)(func_00145A10(arg0)), sp20);
        vuSub((s8 *)arg0->x40, sp20, (s8 *)arg0->x20->x20);
        arg0->x4C = 0;
        arg0->x44 = 0;
        enAttackCheck(arg0, V2001(0x41, 0x3B));
        if (arg0->x14 == -1) {
            if (arg0->x10 & 4) {
                func_00143BA0(arg0, 6);
                arg0->x3 = 4;
                return;
            }
            func_00143BA0(arg0, 3);
            enAttackStart(arg0);
            arg0->x3 += 1;
            return;
        }
        break;
    case 2:
        if (arg0->x14 == -1) {
            func_00143BA0(arg0, 4);
            arg0->x10 &= 0xFFFF7FFF;
            arg0->x3 += 1;
            return;
        }
        break;
    case 3:
        enAttackCheckHug(arg0, V2001(0x42, 0x3C));
        if ((enCheckHuggedPlayer() == 0) || (enCheckDeadPlayer() != 0)) {
            func_00143BA0(arg0, 5);
            arg0->x3 += 1;
            return;
        }
        break;
    case 4:
        if (arg0->x14 == -1) {
            arg0->x2 = 1;
            arg0->x3 = 0;
            arg0->x10 &= 0xFFFF7FFF;
            enFlagResetCritical(arg0);
            enBOSResetSpeed(arg0);
        }
        break;
    }
}
