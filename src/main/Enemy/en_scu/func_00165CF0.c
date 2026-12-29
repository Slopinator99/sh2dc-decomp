/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
s32 enCheckPlayerSound(void *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 enCommunicateTribe(s32, f32 *);
s32 func_001693A0(void *);
s32 func_001693F0(void *);
f32 func_001697E0(void *, s32);
void enSCUAutoRecovery(void *);
f32 func_00169D00(void *);
float enSCUGetRotSpeed(void);
void enSCUSoundLife(void *);
f32 shSinCosV_Scale(f32, f32, void *);
s32 shRandI(void);
f32 shRandF(void);

typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 x4; s8 p5[0x5]; u8 xA; s8 pB[0x9]; s32 x14; s8 p18[0x8]; S1 *x20; f32 x24; f32 x28; s8 p2C[0x94]; s8 xC0[0x10]; f32 xD0[4]; } Arg0;
void enSCUCtrlWander(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f12;
    s32 temp_s0;
    s32 var_v1;
    s8 temp_v1;

    if (enCheckDamage(arg0) != 0) {
        do {
            arg0->x2 = 8;
            arg0->x3 = 0;
        } while (0);
        return;
    }
    if (func_001693F0(arg0) != 0) {
        do {
            arg0->x2 = 4;
            arg0->x3 = 0;
        } while (0);
        return;
    }
    if ((enCommunicateTribe(1, (f32 *)arg0->x20->x20) != 0) || (enCheckPlayerSound(arg0) != 0)) {
        do {
            arg0->x2 = 1;
            arg0->x3 = 0;
        } while (0);
        return;
    }
    temp_s0 = func_001693A0(arg0);
    temp_v1 = arg0->x3;
    switch (temp_v1) {
    case 0:
        vuCopy((s8 *)arg0->xC0, (s8 *)arg0->x20 + 0x20);
        func_001697E0(arg0, 1);
        func_00169D00(arg0);
        enInitPath(arg0->x20->x34, (f32 *)&arg0->x24);
        shSinCosV_Scale(arg0->x20->x34, 1000.0f, sp30);
        vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->x20 + 0x20, sp30);
        arg0->x3 += 1;
        
    case 1:
        temp_f12 = vuDistXZ((s8 *)arg0->xC0, (s8 *)arg0->x20 + 0x20);
        if ((arg0->x4 & 1) && !(temp_f12 <= 3500.0f)) {
            vuCopy((s8 *)arg0 + 0xD0, (s8 *)arg0->xC0);
            arg0->x3 = 2;
            enSetTimer(arg0, 0x12C);
        } else if ((vuDistXZ((s8 *)arg0 + 0xD0, (s8 *)arg0->x20 + 0x20) < 400.0f) || (shRandF() < 0.002f)) {
            temp_f12 = arg0->x20->x34 + ((3.1415927f * (shRandF() - 0.5f)) / 2.0f);
            shSinCosV_Scale(temp_f12, 1000.0f, sp30);
            vuAdd((s8 *)arg0->xD0, (s8 *)arg0->x20 + 0x20, sp30);
            if ((arg0->x4 & 1) && !(vuDistXZ((s8 *)arg0->xD0, (s8 *)arg0->xC0) <= 3500.0f)) {
                if (shRandI() & 0x8000) {
                    var_v1 = 1;
                } else {
                    var_v1 = -1;
                }
                shSinCosV_Scale(arg0->x20->x34 + ((3.1415927f * (f32) var_v1) / 2.0f), 1000.0f, sp30);
                vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->x20 + 0x20, sp30);
            }
        } else if (shRandF() < 0.0001f) {
            func_001697E0(arg0, 2);
            arg0->x3 = 3;
        }
        break;
    case 2:
        temp_f12 = vuDistXZ((s8 *)arg0->xC0, (s8 *)arg0->x20 + 0x20);
        if (temp_f12 < 3500.0f) {
            arg0->x3 = 1;
        } else if (enReduceTimer(arg0) <= 0) {
            vuCopy((s8 *)arg0->xC0, (s8 *)arg0->x20 + 0x20);
            arg0->x3 = 1;
        }
        break;
    case 3:
        if (arg0->x14 == -1) {
            func_001697E0(arg0, 1);
            func_00169D00(arg0);
            arg0->x3 = 1;
        }
        break;
    }
    if (enSetPath(arg0, arg0->xD0, (f32 *)((s8 *)arg0->x20 + 0x20)) != 0) {
        shSinCosV_Scale(arg0->x28, 1000.0f, sp30);
        vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->x20 + 0x20, sp30);
    }
    enMoveAngle((f32 *)&arg0->x24, enSCUGetRotSpeed());
    arg0->x20->x34 = arg0->x24;
    enSCUAutoRecovery(arg0);
    switch (temp_s0) {
    case 1:
        do {
            arg0->x2 = 2;
            arg0->x3 = 0;
        } while (0);
        break;
    case 2:
        do {
            arg0->x2 = 1;
            arg0->x3 = 0;
        } while (0);
        break;
    case 3:
        if (arg0->xA != 0) {
            do {
                arg0->x2 = 7;
                arg0->x3 = 0;
            } while (0);
        }
        break;
    }
    enSCUSoundLife(arg0);
}
