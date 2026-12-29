/* CFLAGS: -O2,p */
/* shGetEnemyBOSAttackPos (src/Chacter/m3_bos.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 func_002BDB88(float *, void *, float *);
extern int D_003FF780;
extern s32 D_003740B0;
typedef struct { s8 p0[0xA0]; s8 *xA0; } Arg0;
typedef struct { f32 x0; f32 x4; f32 x8; s32 xC; } Arg1;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } Arg2;
typedef struct { s8 *x0; s8 p4[0x3C]; f32 x40; f32 x44; f32 x48; f32 x4C; } S4;
void shGetEnemyBOSAttackPos(Arg0 *arg0, Arg1 *arg1, Arg2 *arg2, s32 arg3) {
    VuVec sp40;
    VuVec sp50;
    VuVec sp60;
    float sp70[16] __attribute__((aligned(16)));
    float spB0[16] __attribute__((aligned(16)));
    VuVec spF0;
    s32 temp_a0;
    s32 var_v1;
    S4 *var_s0;
    s32 n;

    vuInit(spF0, &D_003740B0);
    mtxCopy(sp70, (s8 *)arg0 + 0x60);
    var_s0 = (void *)(arg0->xA0);
    temp_a0 = arg3 & 0xFFFF;
    if ((temp_a0 == V2001(0x44, 0x3E)) || (temp_a0 == V2001(0x45, 0x3F))) {
        arg1->x0 = *(f32 *)((s8 *)D_003FF780 + 0x20);
        arg1->x4 = *(f32 *)((s8 *)D_003FF780 + 0x24) - 1000.0f;
        arg1->x8 = *(f32 *)((s8 *)D_003FF780 + 0x28);
        arg1->xC = 0x3F800000;
        arg2->x0 = 0;
        arg2->x4 = 0x3F800000;
        arg2->x8 = 0;
        arg2->xC = 0x3F800000;
        return;
    }
    n = 0x2C;
    for (var_v1 = 0; var_v1 < n; var_v1 += 1) {
        var_s0 = (void *)(var_s0->x0);
    }
    mtxCopy(spB0, (s8 *)var_s0 + 0x10);
    sp40[0] = var_s0->x40;
    sp40[1] = var_s0->x44;
    sp40[2] = var_s0->x48;
    sp40[3] = var_s0->x4C;
    spB0[12] = 0.0f;
    spB0[15] = 1.0f;
    func_002BDB88(sp40, sp70, sp40);
    vuCopy(arg1, sp40);
    func_002BDB88(sp50, spB0, spF0);
    sp50[0] += var_s0->x40;
    sp50[1] += var_s0->x44;
    sp50[2] += var_s0->x48;
    sp50[3] = var_s0->x4C;
    func_002BDB88(sp50, sp70, sp50);
    sp60[0] = sp50[0] - sp40[0];
    sp60[1] = sp50[1] - sp40[1];
    sp60[2] = sp50[2] - sp40[2];
    sp60[3] = 0.0f;
    vuNormalize(arg2, sp60);
}
