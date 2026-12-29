/* CFLAGS: -O2,p */
/* shGetEnemyPAPAttackPos (src/Chacter/m3_pap.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
f32 func_002BDB88(float *, void *, float *);
typedef int u128 __attribute__((mode(TI)));
extern s32 D_002D19B0;
typedef struct { s8 p0[0xA0]; s8 *xA0; } Arg0;
typedef struct { VuVec v[2]; } Two;
typedef struct { s8 *x0; s8 p4[0x3C]; f32 x40; f32 x44; f32 x48; f32 x4C; } S2;
void shGetEnemyPAPAttackPos(Arg0 *arg0, s8 *arg1, s8 *arg2, s32 arg3) {
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;
    float sp80[16] __attribute__((aligned(16)));
    float spC0[16] __attribute__((aligned(16)));
    Two sp100;
    s32 var_v1;
    S2 *var_s0;
    s32 n;

    sp100 = *(Two *)&D_002D19B0;
    mtxCopy(sp80, (s8 *)arg0 + 0x60);
    var_s0 = (void *)(arg0->xA0);
    n = 0xE;
    for (var_v1 = 0; var_v1 < n; var_v1 += 1) {
        var_s0 = (void *)(var_s0->x0);
    }
    mtxCopy(spC0, (s8 *)var_s0 + 0x10);
    sp50[0] = var_s0->x40;
    sp50[1] = var_s0->x44;
    sp50[2] = var_s0->x48;
    sp50[3] = var_s0->x4C;
    spC0[14] = 0.0f;
    spC0[13] = 0.0f;
    spC0[12] = 0.0f;
    spC0[15] = 1.0f;
    func_002BDB88(sp50, sp80, sp50);
    vuCopy(arg1, sp50);
    if ((arg3 & 0xFFFF) == V2001(0x3F, 0x39)) {
        func_002BDB88(sp60, spC0, sp100.v[0]);
    } else {
        func_002BDB88(sp60, spC0, sp100.v[1]);
    }
    sp60[0] += var_s0->x40;
    sp60[1] += var_s0->x44;
    sp60[2] += var_s0->x48;
    sp60[3] = var_s0->x4C;
    func_002BDB88(sp60, sp80, sp60);
    sp70[0] = sp60[0] - sp50[0];
    sp70[1] = sp60[1] - sp50[1];
    sp70[2] = sp60[2] - sp50[2];
    sp70[3] = 0.0f;
    vuNormalize(arg2, sp70);
}
