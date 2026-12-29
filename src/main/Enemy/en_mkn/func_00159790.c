/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
s32 enCheckPlayerSound(void *);
f32 enCalcSpeedRate(f32 *, f32, f32 *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 func_0015B6E0(void *);
void enMKNAnimeSet(void *, s32);
s32 enMKNAutoRecovery(void *);
f32 func_0015BDF0(void *);
float enMKNGetRotSpeed(void);
void enMKNSoundLife(void *);
f32 shSinCosV_Scale(f32, f32, void *);
s32 shRandI(void);
f32 shRandF(void);

typedef struct { s8 p0[0x34]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 x4; s8 p5[0x5]; u8 xA; s8 pB[0x1]; s16 xC; s8 pE[0x6]; s32 x14; s8 p18[0x8]; S1 *x20; f32 x24; f32 x28; s8 p2C[0xA4]; f32 xD0[4]; } Arg0;
void enMKNCtrlWander(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f20;
    s32 temp_v0;
    s32 var_v1;
    s8 temp_v1;

    if (enCheckDamage(arg0) != 0) {
        arg0->x2 = 9;
        arg0->x3 = 0;
        return;
    }
    temp_v1 = arg0->x3;
    switch (temp_v1) {
    case 0:
        vuCopy((s8 *)arg0 + 0xC0, (s8 *)arg0->x20 + 0x20);
        enMKNAnimeSet(arg0, 1);
        func_0015BDF0(arg0);
        enInitPath(arg0->x20->x34, (f32 *)((s8 *)arg0 + 0x24));
        shSinCosV_Scale(arg0->x24, 1500.0f, sp30);
        vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->x20 + 0x20, sp30);
        arg0->x3 += 1;
        
    case 1:
        temp_f12 = vuDistXZ((s8 *)arg0 + 0xC0, (s8 *)arg0->x20 + 0x20);
        if ((arg0->x4 < 2) && !(temp_f12 <= 5000.0f)) {
            vuCopy((s8 *)arg0 + 0xD0, (s8 *)arg0 + 0xC0);
            arg0->x3 = 2;
            enSetTimer(arg0, 0x12C);
        } else {
            temp_f0 = shRandF();
            if ((vuDistXZ((s8 *)arg0 + 0xD0, (s8 *)arg0->x20 + 0x20) < 600.0f) || (temp_f0 < 0.02f)) {
                shSinCosV_Scale(arg0->x20->x34 + ((3.1415927f * (shRandF() - 0.5f)) / 2.0f), 1500.0f, sp30);
                vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->x20 + 0x20, sp30);
                if ((arg0->x4 < 2) && !(vuDistXZ((s8 *)arg0 + 0xD0, (s8 *)arg0 + 0xC0) <= 5000.0f)) {
                    if (shRandI() & 0x8000) {
                        var_v1 = 1;
                    } else {
                        var_v1 = -1;
                    }
                    shSinCosV_Scale(arg0->x20->x34 + ((3.1415927f * (f32) var_v1) / 2.0f), 1500.0f, sp30);
                    vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->x20 + 0x20, sp30);
                }
            } else if (temp_f0 < 0.021f) {
                enMKNAnimeSet(arg0, 2);
                arg0->x3 = 3;
            }
        }
        break;
    case 2:
        temp_f20 = enCalcSpeedRate((f32 *)((s8 *)arg0->x20 + 0x20), temp_f12 = arg0->x24, (f32 *)((s8 *)arg0 + 0xC0));
        {
            f32 r = 4096.0f * func_0015BDF0(arg0);

            arg0->xC = fpToInt(r * temp_f20);
        }
        temp_f12 = vuDistXZ((s8 *)arg0 + 0xC0, (s8 *)arg0->x20 + 0x20);
        if (temp_f12 < 5000.0f) {
            arg0->xC = 0x1000;
            arg0->x3 = 1;
        } else if (enReduceTimer(arg0) <= 0) {
            arg0->xC = 0x1000;
            vuCopy((s8 *)arg0 + 0xC0, (s8 *)arg0->x20 + 0x20);
            arg0->x3 = 1;
        } else if (shRandF() < 0.01f) {
            enMKNAnimeSet(arg0, 2);
            arg0->x3 = 3;
        }
        break;
    case 3:
        if (arg0->x14 == -1) {
            enMKNAnimeSet(arg0, 1);
            func_0015BDF0(arg0);
            arg0->x3 = 1;
        }
        break;
    }
    if (enSetPath(arg0, arg0->xD0, (f32 *)((s8 *)arg0->x20 + 0x20)) != 0) {
        shSinCosV_Scale(arg0->x28, 1500.0f, sp30);
        vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->x20 + 0x20, sp30);
    }
    enMoveAngle((f32 *)((s8 *)arg0 + 0x24), enMKNGetRotSpeed());
    arg0->x20->x34 = arg0->x24;
    enMKNAutoRecovery(arg0);
    temp_v0 = func_0015B6E0(arg0);
    if ((temp_v0 == 3) && (arg0->xA != 0)) {
        arg0->x2 = 8;
        arg0->x3 = 0;
    } else if (temp_v0 == 2) {
        arg0->x2 = 6;
        arg0->x3 = 0;
    } else if ((temp_v0 == 1) || (enCheckPlayerSound(arg0) != 0)) {
        arg0->x2 = 5;
        arg0->x3 = 0;
    }
    enMKNSoundLife(arg0);
}
