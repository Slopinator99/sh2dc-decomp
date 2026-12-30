/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
f32 enResetDamage(void *);
void enSetNewSize(f32, f32, f32, float *, f32);
void enAttackStart(void *);
void enAttackCheck(void *, u8);
void enAttackCheckHug(void *, s32);
s32 enCheckHuggedPlayer(void);
f32 * func_00145A10(void *);
f32 enGetPlayerDirection(void *);
float enGetPlayerAngle(void *);
void enFlagSetCritical(void *);
void enFlagResetCritical(void *);
void enFlagResetNoDamage(void *);
f32 enCalcAngleDifference(f32, f32);
f32 enMoveAngle(f32, f32 *);
s32 func_001614A0(void *);
void func_00161570(void *, s32);
void enPAPAutoRecovery(void *);
void enPAPSoundSigns(void *);
f32 shSinCosV_Scale(f32, f32, void *);

typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 x4; s8 p5[0x4]; s8 x9; s8 pA[0x6]; s32 x10; s32 x14; s8 p18[0x8]; S1 *x20; f32 x24; f32 x28; s8 p2C[0x14]; s8 x40[0x10]; } Arg0;
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
static inline void setSize(f32 b_, f32 a_, f32 c_, float *d_, f32 e_) {
    f32 c = c_;
    f32 e = e_;
    f32 a = a_;
    f32 b = b_;

    enSetNewSize(a, b, c, d_, e);
}
#elif defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void setSize(f32 b, f32 a, f32 c, float *d, f32 e) {
    enSetNewSize(a, b, c, d, e);
}
#endif
void enPAPCtrlAttack(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f20;
    u8 var_v0;
    u8 var_v0_2;
    u8 var_v0_3;
    s8 temp_v1;

    if (enCheckDamage(arg0) != 0) {
        if (enCheckHuggedPlayer() != 0) {
            enResetDamage(arg0);
            goto block_4;
        }
        if (func_001614A0(arg0) == 0) {
            goto block_4;
        }
    } else {
block_4:
        temp_v1 = arg0->x3;
        switch (temp_v1) {
        case 0:
            temp_f20 = enGetPlayerDirection(arg0);
            if (!(enCalcAngleDifference(temp_f20, enGetPlayerAngle(arg0)) <= 1.5707964f)) {
                func_00161570(arg0, 0x1C);
            } else {
                func_00161570(arg0, 0x1F);
            }
            enSetNewSize(150.0f, 650.0f, 600.0f, (float *)(arg0), 650.0f);
            enFlagSetCritical(arg0);
            enAttackStart(arg0);
            arg0->x3 += 1;
            break;
        case 1:
            enAttackCheck(arg0, V2001(0x3F, 0x39));
            arg0->x28 = enGetPlayerDirection(arg0);
            arg0->x24 = arg0->x20->x34;
            enMoveAngle(0.02617994f, (f32 *)&arg0->x24);
            arg0->x20->x34 = arg0->x24;
            if (enCheckHuggedPlayer() != 0) {
                arg0->x10 |= 8;
                shSinCosV_Scale(enGetPlayerDirection(arg0), 150.0f, sp30);
                vuSub(sp30, (s8 *)(func_00145A10(arg0)), sp30);
                {
                    S1 *p = arg0->x20;

                    vuSub(sp30, sp30, (s8 *)p->x20);
                }
                sp30[3] = 0.0f;
                sp30[1] = 0.0f;
                vuScale((s8 *)arg0->x40, sp30, 4.0f);
                enSetNewSize(0.0f, 650.0f, 600.0f, (float *)(arg0), 650.0f);
            }
            if (arg0->x14 == -1) {
                arg0->x10 |= 0x8000;
                if (enCheckHuggedPlayer() == 0) {
                    if (arg0->x9 == 0x1C) {
                        var_v0 = 0x1D;
                    } else {
                        var_v0 = 0x20;
                    }
                    func_00161570(arg0, var_v0 & 0xFF);
                    arg0->x3 = 4;
                } else {
                    if (arg0->x9 == 0x1C) {
                        var_v0_2 = 3;
                    } else {
                        var_v0_2 = 4;
                    }
                    func_00161570(arg0, var_v0_2 & 0xFF);
                    enAttackStart(arg0);
                    arg0->x3 = 2;
                }
                arg0->x10 &= 0xFFFF7FFF;
            }
            break;
        case 2:
            enAttackCheckHug(arg0, V2001(0x40, 0x3A));
            if (enCheckHuggedPlayer() == 0) {
                if (arg0->x9 == 3) {
                    var_v0_3 = 0x1D;
                } else {
                    var_v0_3 = 0x20;
                }
                func_00161570(arg0, var_v0_3 & 0xFF);
                arg0->x3 += 1;
            }
            break;
        case 3:
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
            {
                S1 *p = arg0->x20;

                shSinCosV_Scale(p->x34, -500.0f, &arg0->x40);
            }
#else
            shSinCosV_Scale(arg0->x20->x34, -500.0f, &arg0->x40);
#endif
            
        case 4:
            if (arg0->x14 == -1) {
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
                setSize(650.0f, 400.0f, 600.0f, (float *)arg0, 650.0f);
#else
                enSetNewSize(400.0f, 650.0f, 600.0f, (float *)(arg0), 650.0f);
#endif
                arg0->x10 &= ~8;
                enFlagResetCritical(arg0);
                enFlagResetNoDamage(arg0);
                if (arg0->x4 == 0) {
                    arg0->x2 = 0;
                    arg0->x3 = 0;
                } else {
                    arg0->x2 = 2;
                    arg0->x3 = 0;
#if !defined(VERSION_2001) && !defined(VERSION_SAIGO)
                    asm { nop }
#endif
                }
            }
            break;
        }
        enPAPAutoRecovery(arg0);
        enPAPSoundSigns(arg0);
    }
}
