/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
s32 enGetStage(void);
f32 enReduceHP(void *);
void enAddHP(void *, f32);
s32 enCheckDamage(void *);
void enSetHitBack(void *);
void enSetNewSize(f32, float *, f32, f32, f32);
f32 * func_00145A10(void *);
f32 enGetPlayerDistance(void *);
float enGetPlayerAngle(void *);
void enFlagSetMoved(void *);
void enFlagSetNoDamage(void *);
void enFlagResetNoDamage(void *);
void enFlagSetRotFloor(void *);
void enFlagResetRotFloor(void *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 enCheckPlayerHitEyes(void *, void *);
s32 enCheckFloor(void *);
s32 enSoundCall3D(s32, f32, void *);
void enMKNAnimeSet(void *, s32);
s32 enMKNAnimeReset(void *, s32);
f32 shAtanV(void *);
f32 shSinCosV_Scale(f32, f32, void *);
f32 shGetDT(void);

typedef struct { f32 v[4]; } HitPos;
extern HitPos D_0058B300;

typedef struct { s8 p0[0x20]; f32 x20; f32 x24; f32 x28; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 x4; s8 p5[0x7]; s16 xC; s8 pE[0x2]; s32 x10; s32 x14; s8 p18[0x8]; S1 *x20; s8 p24[0x20]; f32 x44; s8 p48[0x9C]; f32 xE4; } Arg0;
typedef struct { s8 p0[0x4]; f32 x4; } S3;
static inline float fpSqrtV(float x_) {
    register float x = x_;
    asm {
        ASM_NOREORDER
        sqrt.s x, x
        ASM_REORDER
    }
    return x;
}
static inline void setSize(f32 a_, f32 d_, float *b_, f32 c_, f32 e_) {
    f32 d = d_;
    f32 e = e_;
    f32 a = a_;
    f32 c = c_;

    enSetNewSize(a, b_, c, d, e);
}
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void setSize2(f32 a_, f32 d_, float *b_, f32 c_, f32 e_) {
    f32 d = d_;
    f32 a = a_;
    f32 c = c_;
    f32 e = e_;

    enSetNewSize(a, b_, c, d, e);
}
#else
#define setSize2 setSize
#endif
void enMKNCtrlWaitFall(Arg0 *arg0) {
    VuVec sp40;
    VuVec sp50;
    S3 *temp_s0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    s32 temp_v0;
    s8 temp_a0;

    if (enCheckDamage(arg0) != 0) {
        enReduceHP(arg0);
        enSetHitBack(arg0);
    }
    temp_a0 = arg0->x3;
    switch (temp_a0) {
    case 0:
        if (enGetPlayerDistance(arg0) < 4000.0f) {
            arg0->x10 |= 0x8000;
            enMKNAnimeReset(arg0, 0x1C);
            setSize(250.0f, 100.0f, (float *)arg0, 200.0f, 200.0f);
            temp_f20 = *(f32 *)((s8 *)(func_00145A10(arg0)) + 4) - arg0->x20->x24;
            temp_f20 = fpSqrtV(0.25f + ((2.0f * (30.0f * (30.0f * temp_f20))) / 9800.0f)) - 1.0f;
            arg0->xC = fpToInt(30720.0f / temp_f20);
            arg0->xE4 = 0.0f;
            arg0->x3 += 1;
            return;
        }
        break;
    case 1:
        temp_s0 = (void *)(func_00145A10(arg0));
        shSinCosV_Scale(enGetPlayerAngle(arg0), 1000.0f, sp50);
        vuAdd(sp40, temp_s0, sp50);
        if (!(enCheckPlayerHitEyes(arg0, sp40) < 0.0f)) {
            vuSub(sp40, temp_s0, sp50);
        }
        vuSub(sp50, sp40, (s8 *)arg0->x20 + 0x20);
        if (vuLength(sp50) < 2500.0f) {
            vuCopy((s8 *)arg0 + 0x40, sp50);
        } else {
            shSinCosV_Scale(shAtanV(sp50), 2500.0f, (s8 *)arg0 + 0x40);
        }
        temp_f0 = arg0->xE4 + (9800.0f * shGetDT());
        arg0->xE4 = temp_f0;
        arg0->x44 = temp_f0;
        vuCopy(sp40, (s8 *)arg0->x20 + 0x20);
        temp_f1 = temp_s0->x4;
        if (!(sp40[1] <= temp_f1)) {
            sp40[1] = temp_f1;
        }
        if (((temp_s0->x4 - arg0->x20->x24) < 50.0f) && (enCheckFloor(sp40) != 0)) {
            temp_f20 = D_0058B300.v[1];
            if (temp_f20 <= arg0->x20->x24) {
                temp_v0 = enGetStage();
                switch (temp_v0) {
                case 2:
                    enSoundCall3D(V2001(0x9D3B, 0x9D33), 1.0f, (s8 *)arg0->x20 + 0x20);
                    break;
                case 3:
                    enSoundCall3D(V2001(0x9D46, 0x9D3E), 1.0f, (s8 *)arg0->x20 + 0x20);
                    break;
                }
                arg0->x20->x24 = temp_f20;
                arg0->x44 = 0.0f;
                enMKNAnimeSet(arg0, 0x1D);
                arg0->x10 &= 0xFFFF7FFD;
                arg0->x4 = 1;
                enFlagSetRotFloor(arg0);
                enSetTimer(arg0, 0x1E);
                arg0->x3 += 1;
                return;
            }
        } else if (enGetPlayerDistance(arg0) < 550.0f) {
            arg0->x20->x20 = sp40[0];
            arg0->x20->x28 = sp40[2];
            return;
        }
        break;
    case 2:
        if ((arg0->x14 == -1) && (enReduceTimer(arg0) <= 0)) {
            enMKNAnimeSet(arg0, 0x17);
            enFlagResetRotFloor(arg0);
            enFlagSetMoved(arg0);
            setSize2(150.0f, 750.0f, (float *)arg0, 800.0f, 750.0f);
            enAddHP(arg0, 100.0f);
            enFlagSetNoDamage(arg0);
            arg0->x3 += 1;
            return;
        }
        break;
    case 3:
        if (arg0->x14 == -1) {
            enFlagResetNoDamage(arg0);
            arg0->x2 = 6;
            arg0->x3 = 0;
        }
        break;
    }
}
