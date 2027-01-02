/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
f32 sceVu0ApplyMatrix(float *, void *, float *);
extern int D_003FF780;

typedef int u128 __attribute__((mode(TI)));
typedef struct { float v[V2001(4, 2)][4]; } V4 __attribute__((aligned(16)));
extern V4 D_002D1F00;

typedef struct { s8 *x0; s8 p4[0x12C]; f32 x130; f32 x134; f32 x138; f32 x13C; } S1;
void shGetJamesFootPos(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3) {
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;
    float sp80[16] __attribute__((aligned(16)));
    float spC0[16] __attribute__((aligned(16)));
    V4 sp100;
    s32 var_a3;
    s32 var_v1;
    S1 *var_s0;

    var_a3 = arg3;
    sp100 = D_002D1F00;
#ifndef VERSION_2001
    switch (arg2) {
    case 0:
        var_a3 = 0x1E;
        break;
    case 1:
        var_a3 = 0x1A;
        break;
    case 2:
        var_a3 = 0x1A;
        break;
    case 3:
        var_a3 = 0x16;
        break;
    }
#else
    if (arg2 != 0) {
        var_a3 = 0x1A;
    } else {
        var_a3 = 0x1E;
    }
#endif
    mtxCopy(sp80, D_003FF780 + 0x60);
    var_s0 = (void *)((s8 *)((SubCharacter *)D_003FF780)->sk_top);
    for (var_v1 = 0; var_v1 < var_a3; var_v1 += 1) {
        var_s0 = (void *)(var_s0->x0);
    }
    mtxCopy(spC0, (s8 *)var_s0 + 0x10);
    vuCopy(sp50, (s8 *)var_s0 + 0x40);
    spC0[14] = 0.0f;
    spC0[13] = 0.0f;
    spC0[12] = 0.0f;
    spC0[15] = 1.0f;
    sceVu0ApplyMatrix(sp50, sp80, sp50);
    vuCopy(arg0, sp50);
    vuCopy(sp60, sp100.v[arg2]);
    sceVu0ApplyMatrix(sp60, spC0, sp60);
    sp60[0] += var_s0->x130;
    sp60[1] += var_s0->x134;
    sp60[2] += var_s0->x138;
    sp60[3] = var_s0->x13C;
    sceVu0ApplyMatrix(sp60, sp80, sp60);
    vuSub(sp70, sp60, sp50);
    vuNormalize(arg1, sp70);
}
