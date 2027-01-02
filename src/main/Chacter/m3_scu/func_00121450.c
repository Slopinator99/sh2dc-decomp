/* CFLAGS: -O2,p */
/* shGetEnemySCUAttackPos (src/Chacter/m3_scu.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"

f32 shSinF(f32);
f32 shCosF(f32);
f32 sceVu0ApplyMatrix(float *, void *, float *);
extern s32 D_002D24B0;
typedef struct { s8 *x0; s8 p4[0xC]; s8 x10[0x30]; f32 x40; f32 x44; f32 x48; f32 x4C; } S2;
void shGetEnemySCUAttackPos(SubCharacter *arg0, s8 *arg1, s8 *arg2, s32 arg3) {
    VuVec sp40;
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;
    float sp80[16] __attribute__((aligned(16)));
    float spC0[16] __attribute__((aligned(16)));
    s32 temp_a0;
    s32 var_v1;
    S2 *var_s0;
    s32 n;

    vuInit(sp70, &D_002D24B0);
    temp_a0 = arg3 & 0xFFFF;
    if (temp_a0 != V2001(0x2B, 0x25)) {
        sp40[0] = arg0->pos.x;
        sp40[1] = -650.0f + arg0->pos.y;
        sp40[2] = arg0->pos.z;
        vuCopy(arg1, sp40);
        switch (temp_a0) {
        case 0:
            sp50[0] = sp40[0] + (900.0f * shSinF(arg0->rot.y));
            sp50[2] = sp40[2] + (1000.0f * shCosF(arg0->rot.y));
            sp50[1] = sp40[1];
            break;
        case 1:
            sp50[0] = sp40[0] + (900.0f * shSinF(arg0->rot.y));
            sp50[2] = sp40[2] + (1000.0f * shCosF(arg0->rot.y));
            sp50[1] = sp40[1] - (900.0f * shCosF(0.41887903f));
            break;
        case 2:
            sp50[0] = sp40[0] + (900.0f * shSinF(0.41887903f + arg0->rot.y));
            sp50[2] = sp40[2] + (1000.0f * shCosF(0.41887903f + arg0->rot.y));
            sp50[1] = sp40[1];
            break;
        case 3:
            sp50[0] = sp40[0] + (900.0f * shSinF(arg0->rot.y));
            sp50[2] = sp40[2] + (1000.0f * shCosF(arg0->rot.y));
            sp50[1] = sp40[1] + (900.0f * shCosF(0.41887903f));
            break;
        case 4:
            sp50[0] = sp40[0] + (900.0f * shSinF(arg0->rot.y - 0.41887903f));
            sp50[2] = sp40[2] + (1000.0f * shCosF(arg0->rot.y - 0.41887903f));
            sp50[1] = sp40[1];
            break;
        }
        sp60[0] = sp50[0] - sp40[0];
        sp60[1] = sp50[1] - sp40[1];
        sp60[2] = sp50[2] - sp40[2];
        sp60[3] = 0.0f;
        vuNormalize(arg2, sp60);
        return;
    }
    mtxCopy(sp80, (s8 *)(s8 *)&arg0->mat);
    var_s0 = (void *)((s8 *)arg0->sk_top);
    n = 8;
    for (var_v1 = 0; var_v1 < n; var_v1 += 1) {
        var_s0 = (void *)(var_s0->x0);
    }
    mtxCopy(spC0, (s8 *)var_s0->x10);
    sp40[0] = var_s0->x40;
    sp40[1] = var_s0->x44;
    sp40[2] = var_s0->x48;
    sp40[3] = var_s0->x4C;
    spC0[12] = 0.0f;
    spC0[15] = 1.0f;
    sceVu0ApplyMatrix(sp40, sp80, sp40);
    vuCopy(arg1, sp40);
    sceVu0ApplyMatrix(sp50, spC0, sp70);
    sp50[0] += var_s0->x40;
    sp50[1] += var_s0->x44;
    sp50[2] += var_s0->x48;
    sp50[3] = var_s0->x4C;
    sceVu0ApplyMatrix(sp50, sp80, sp50);
    sp60[0] = sp50[0] - sp40[0];
    sp60[1] = sp50[1] - sp40[1];
    sp60[2] = sp50[2] - sp40[2];
    sp60[3] = 0.0f;
    vuNormalize(arg2, sp60);
}
