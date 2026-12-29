/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
f32 clCheckHitEyesOnlyWall(void *, float *, float *);
f32 enInitPath(f32 *, f32);
f32 shAtanV(void *);
f32 shSinCosV_Scale(f32, f32, void *);

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x0; s8 p4[0xC]; float x10[4]; float x20[4]; } Hit;
extern Hit D_0058B2F0;

typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x10]; s32 x10; s8 p14[0xC]; S1 *x20; s8 x24[0x1C]; u128 x40; } Arg0;
void enTYUCheckWall(Arg0 *arg0) {
    VuVec sp40;
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;
    f32 temp_f20;
    f32 temp_f21;
    s32 *temp_a0;
    s32 *temp_a1;
    s8 *temp_v0;
    Hit *hit = &D_0058B2F0;

    {
        f32 k0 = 500.0f;
        shSinCosV_Scale(arg0->x20->x34, k0, sp60);
    }
    vuSub(sp40, (s8 *)arg0->x20->x20, sp60);
    vuAdd(sp50, (s8 *)arg0->x20->x20, sp60);
    if (arg0->x10 & 0x40) {
        sp40[1] += 50.0f;
        sp50[1] += 50.0f;
    } else {
        sp40[1] -= 50.0f;
        sp50[1] -= 50.0f;
    }
    clCheckHitEyesOnlyWall(hit, sp40, sp50);
    if (hit->x0 == 1) {
        temp_f20 = vuDistXZ(sp40, hit->x10) - 100.0f;
        if (temp_f20 < 500.0f) {
            vuNormalize(sp60, hit->x20);
            vuScale(sp60, sp60, 100.0f);
            vuAdd(sp70, hit->x10, sp60);
            temp_f21 = shAtanV(hit->x20);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
            vuCopy(sp40, (s8 *)arg0->x20->x20);
            if (arg0->x10 & 0x40) {
                sp40[1] += 50.0f;
            } else {
                sp40[1] -= 50.0f;
            }
            clCheckHitEyesOnlyWall(hit, sp40, sp70);
            if (hit->x0 != 1) {
#else
            vuCopy(sp50, (s8 *)arg0->x20->x20);
            if (arg0->x10 & 0x40) {
                sp50[1] += 50.0f;
            } else {
                sp50[1] -= 50.0f;
            }
            clCheckHitEyesOnlyWall(hit, sp50, sp40);
            if ((hit->x0 != 1) || (vuDistXZ(sp40, hit->x10) < temp_f20)) {
#endif
                vuCopyXYZN((s8 *)arg0->x20->x20, sp70);
                temp_v0 = (void *)(arg0->x20);
                {
                    s8 *src = (void *)((s8 *)(temp_v0 + 0x20));
                    vuCopy((s8 *)(temp_v0 + 0xE0), src);
                }
                arg0->x40 = 0;
                arg0->x20->x34 = temp_f21;
                enInitPath((f32 *)arg0->x24, temp_f21);
            }
        }
    }
}
