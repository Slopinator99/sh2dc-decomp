/* CFLAGS: -O2,p */
/* battleSetHandMatrix40D: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

#define NULL ((void *)0)
int * shCharacterGetSubCharacter(int, int);
s32 EFCTSetGunFire(void *, void *);
void sh2gfw_Set_JmsGunLight(void);
f32 sceVu0ApplyMatrix(float *, void *, float *);
extern s32 D_002D2570;
typedef struct { s8 p0[0x10]; s8 x10[0x30]; f32 x40; f32 x44; f32 x48; f32 x4C; } S1;
typedef struct { s8 p0[0x60]; s8 mat[0x40]; S1 *sk_top; } S2;
void battleSetHandMatrix40D(void) {
    float sp20[16] __attribute__((aligned(16)));
    float sp60[16] __attribute__((aligned(16)));
    VuVec spA0;
    VuVec spB0;
    S2 *temp_v0;

    vuInit(spB0, &D_002D2570);
    temp_v0 = (void *)(shCharacterGetSubCharacter(0x40D, -1));
    if (temp_v0 != NULL) {
        mtxCopy(sp20, (s8 *)temp_v0->mat);
        mtxCopy(sp60, (s8 *)temp_v0->sk_top->x10);
        sp60[12] = 1.0f;
        spA0[0] = 81.0f;
        spA0[1] = 77.0f;
        spA0[2] = 0.0f;
        spA0[3] = 0.0f;
        sceVu0ApplyMatrix(spA0, sp60, spA0);
        spA0[0] += temp_v0->sk_top->x40;
        spA0[1] += temp_v0->sk_top->x44;
        spA0[2] += temp_v0->sk_top->x48;
        spA0[3] = temp_v0->sk_top->x4C;
        sceVu0ApplyMatrix(spA0, sp20, spA0);
        sceVu0ApplyMatrix(spB0, sp60, spB0);
        spB0[0] += temp_v0->sk_top->x40;
        spB0[1] += temp_v0->sk_top->x44;
        spB0[2] += temp_v0->sk_top->x48;
        spB0[3] = temp_v0->sk_top->x4C;
        sceVu0ApplyMatrix(spB0, sp20, spB0);
        vuSub(spB0, spB0, spA0);
        vuNormalize(spB0, spB0);
        EFCTSetGunFire(spA0, spB0);
        sh2gfw_Set_JmsGunLight();
    }
}
