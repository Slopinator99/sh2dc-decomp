/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern f32 D_01F27FC0[4];
extern f32 D_01F28000[4];
extern f32 D_01F27FD0[4];
extern f32 D_01F28010[4];
extern f32 D_01F27FE0[4];
extern f32 D_01F28020[4];
extern f32 D_01F27FF0[4];
extern f32 D_01F28030[4];
extern s32 D_01F27FA0;
extern f32 D_01F27FB0, D_01F27FB4, D_01F27FB8;
void sceVu0CopyVector(f32 *, f32 *);
void sceVu0Normalize(f32 *, f32 *);
s8 *Get_NowDrawEnvData(void);
void sh2gfw_Set_SpotLight(f32 *, s32 *, f32 *, f32, f32, f32, s32);

void func_01F26FD0(void) {
    f32 a[4];
    f32 b[4];
    s32 i;
    s8 *o;
    f32 *pc;
    f32 k, g;

    o = Get_NowDrawEnvData();
    for (i = 0; i < 3; i++) {
        g = D_01F27FD0[i];
        pc = &D_01F27FF0[i];
        k = 0.000555544451f;
        a[i] = 2.0f * g - D_01F27FE0[i] - k * *pc * (g - D_01F27FC0[i]);
        g = D_01F28010[i];
        b[i] = 2.0f * g - D_01F28020[i] - k * D_01F28030[i] * (g - D_01F28000[i]);
    }
    sceVu0CopyVector(D_01F27FE0, D_01F27FD0);
    sceVu0CopyVector(D_01F27FD0, a);
    sceVu0Normalize(a, a);
    sceVu0CopyVector(D_01F28020, D_01F28010);
    sceVu0CopyVector(D_01F28010, b);
    o[7] = 0;
    sh2gfw_Set_SpotLight(D_01F27FC0, &D_01F27FA0, D_01F28000, D_01F27FB0, D_01F27FB4, D_01F27FB8, 0);
}
