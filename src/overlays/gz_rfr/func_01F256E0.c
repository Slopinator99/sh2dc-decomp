/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern f32 D_01F25C70[4];
extern f32 D_01F25C80[4];
extern f32 D_01F25C90[4];
extern f32 D_01F25CA0[4];
extern f32 D_01F25CB0[4];
extern f32 D_01F25CC0[4];
extern f32 D_01F25CD0[4];
extern f32 D_01F25CE0[4];
extern f32 D_01F25CF0[4];
extern f32 D_01F25D00[4];
void sceVu0CopyVector(f32 *, f32 *);
void sceVu0Normalize(f32 *, f32 *);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);

void func_01F256E0(void) {
    f32 a[4];
    f32 b[4];
    s32 i;
    f32 *pc;
    f32 k, g;

    for (i = 0; i < 3; i++) {
        g = D_01F25C90[i];
        pc = &D_01F25CD0[i];
        k = 0.000555544451f;
        a[i] = 2.0f * g - D_01F25CB0[i] - k * *pc * (g - D_01F25C70[i]);
        g = D_01F25CA0[i];
        b[i] = 2.0f * g - D_01F25CC0[i] - k * D_01F25CE0[i] * (g - D_01F25C80[i]);
    }
    sceVu0CopyVector(D_01F25CB0, D_01F25C90);
    sceVu0CopyVector(D_01F25C90, a);
    sceVu0Normalize(a, a);
    sceVu0CopyVector(D_01F25CC0, D_01F25CA0);
    sceVu0CopyVector(D_01F25CA0, b);
    sceVu0Normalize(b, b);
    sh2gfw_Set_PallarelLight(a, D_01F25CF0, 1);
    sh2gfw_Set_PallarelLight(b, D_01F25D00, 2);
}
