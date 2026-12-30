/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 func_002BDB88(void *, void *, void *);

extern s32 D_0036FC50;

typedef struct { s8 p0[0x60]; s8 x60[0x40]; s8 *xA0; } Arg0;
typedef struct { s8 *x0; s8 p4[0xC]; s8 x10[0x30]; f32 x40; f32 x44; f32 x48; f32 x4C; } S2;
typedef struct { f32 x0; f32 x4; f32 x8; } Arg2;
void shGetEnemyEDBAttackPos(Arg0 *arg0, Arg2 *arg1, Arg2 *arg2, s32 arg3) {
    VuVec sp40;
    VuVec sp50;
    VuVec sp60;
    float sp70[16] __attribute__((aligned(16)));
    float spB0[16] __attribute__((aligned(16)));
    VuVec spF0;
    s32 temp_a0;
    s32 var_v1;
    s32 var_v1_2;
    S2 *var_s0;
    s32 n;

    vuInit(spF0, &D_0036FC50);
    mtxCopy(sp70, (s8 *)arg0->x60);
    var_s0 = (void *)(arg0->xA0);
    temp_a0 = arg3 & 0xFFFF;
    switch (temp_a0) {
    case V2001(0x3A, 0x34):
        n = 0x1F;
        for (var_v1 = 0; var_v1 < n; var_v1 += 1) {
            var_s0 = (void *)(var_s0->x0);
        }
        mtxCopy(spB0, (s8 *)var_s0->x10);
        spB0[12] = 0.0f;
        spB0[15] = 1.0f;
        sp40[0] = 208.0f;
        sp40[1] = -26.0f;
        sp40[2] = -68.0f;
        sp40[3] = 0.0f;
        func_002BDB88(sp40, spB0, sp40);
        sp40[0] += var_s0->x40;
        sp40[1] += var_s0->x44;
        sp40[2] += var_s0->x48;
        sp40[3] = var_s0->x4C;
        func_002BDB88(arg1, sp70, sp40);
        sp50[0] = 511.0f;
        sp50[1] = -64.0f;
        sp50[2] = -88.0f;
        sp50[3] = 0.0f;
        func_002BDB88(sp50, spB0, sp50);
        sp50[0] += var_s0->x40;
        sp50[1] += var_s0->x44;
        sp50[2] += var_s0->x48;
        sp50[3] = 1.0f;
        func_002BDB88(arg2, sp70, sp50);
        arg2->x0 -= arg1->x0;
        arg2->x4 -= arg1->x4;
        arg2->x8 -= arg1->x8;
        vuNormalize(arg2, arg2);
        return;
    case V2001(0x3B, 0x35):
        n = 0x1B;
        for (var_v1_2 = 0; var_v1_2 < n; var_v1_2 += 1) {
            var_s0 = (void *)(var_s0->x0);
        }
        mtxCopy(spB0, (s8 *)var_s0->x10);
        sp40[0] = var_s0->x40;
        sp40[1] = var_s0->x44;
        sp40[2] = var_s0->x48;
        sp40[3] = var_s0->x4C;
        spB0[12] = 0.0f;
        spB0[15] = 1.0f;
        { void *mp = sp70; func_002BDB88(sp40, mp, sp40); }
        vuCopy(arg1, sp40);
        { void *mp = spB0; func_002BDB88(sp50, mp, spF0); }
        sp50[0] += var_s0->x40;
        sp50[1] += var_s0->x44;
        sp50[2] += var_s0->x48;
        sp50[3] = var_s0->x4C;
        { void *mp = sp70; func_002BDB88(sp50, mp, sp50); }
        sp60[0] = sp50[0] - sp40[0];
        sp60[1] = sp50[1] - sp40[1];
        sp60[2] = sp50[2] - sp40[2];
        sp60[3] = 0.0f;
        vuNormalize(arg2, sp60);
        return;
    }
}
