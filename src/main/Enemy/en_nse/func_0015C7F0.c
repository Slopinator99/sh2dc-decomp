/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
s32 enCheckPlayerSound(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32 *, f32);
s32 enSetPath(void *, f32 *, f32 *);
s32 func_0015E0F0(void *);
void func_0015E120(void *, s32);
void enNSEAutoRecovery(void *);
f32 func_0015E4F0(void *);
float enNSEGetRotSpeed(void);
void enNSESoundVoice(void *);
f32 shSinCosV_Scale(void *, f32, f32);
f32 shRandF(void);

typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x5]; s8 x9; s8 pA[0x2]; s16 xC; s8 pE[0x6]; s32 x14; s8 p18[0x8]; S1 *x20; f32 x24; s8 p28[0x8]; s8 x30; s8 p31[0x1]; s16 x32; s8 p34[0x8C]; f32 xC0; f32 xC4; } Arg0;
void enNSECtrlWander(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f20;
    s32 temp_v0;
    s8 temp_v1;

    if (enCheckDamage(arg0) != 0) {
        arg0->x2 = 4;
        arg0->x3 = 0;
        return;
    }
    temp_v0 = func_0015E0F0(arg0);
    if (temp_v0 >= 3) {
        arg0->x2 = 3;
        arg0->x3 = 0;
        return;
    }
    if (temp_v0 == 1) {
        arg0->x2 = 2;
        arg0->x3 = 0;
        return;
    }
    if ((temp_v0 == 2) || (enCheckPlayerSound(arg0) != 0)) {
        arg0->x2 = 1;
        arg0->x3 = 0;
        return;
    }
    var_f20 = arg0->x20->x34;
    temp_v1 = arg0->x3;
    switch (temp_v1) {
    case 0:
        func_0015E120(arg0, 1);
        enInitPath((f32 *)&arg0->x24, var_f20);
        temp_f0 = 1.0f + (0.5f * shRandF());
        arg0->xC4 = temp_f0;
        arg0->xC0 = temp_f0;
        arg0->x3 += 1;
        break;
    case 1:
        temp_f0_2 = shRandF();
        if (temp_f0_2 < 0.002f) {
            func_0015E120(arg0, 2);
            enNSESoundVoice(arg0);
            arg0->x3 = 2;
        } else if ((arg0->x30 == 0) && (temp_f0_2 < 0.02f)) {
            arg0->xC4 = 1.0f + (0.5f * shRandF());
            var_f20 += 0.05235988f * (4.0f * (shRandF() - 0.5f));
        }
        break;
    case 2:
        if (arg0->x14 == -1) {
            func_0015E120(arg0, 1);
            arg0->xC4 = 1.0f + (0.5f * shRandF());
            arg0->x3 = 1;
        }
        break;
    }
    if (arg0->x9 == 1) {
        temp_f0_2 = arg0->xC4 - arg0->xC0;
        if (temp_f0_2 < -0.01f) {
            temp_f0_2 = -0.01f;
        }
        if (!(temp_f0_2 <= 0.01f)) {
            temp_f0_2 = 0.01f;
        }
        arg0->xC0 += temp_f0_2;
        arg0->xC = fpToInt(4096.0f * arg0->xC0 * func_0015E4F0(arg0));
    }
    shSinCosV_Scale(sp30, var_f20, 1000.0f);
    vuAdd(sp30, (s8 *)arg0->x20 + 0x20, sp30);
    if (enSetPath(arg0, sp30, (f32 *)arg0->x20->x20) != 0) {
        arg0->x32 = 0;
    }
    enMoveAngle((f32 *)&arg0->x24, enNSEGetRotSpeed());
    arg0->x20->x34 = arg0->x24;
    enNSEAutoRecovery(arg0);
}
