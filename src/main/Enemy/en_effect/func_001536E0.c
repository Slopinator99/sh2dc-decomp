/* CFLAGS: -O2,p */
/* enEfctMovePoisonFog (src/Enemy/en_effect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
int enCalcTimer(int);
void shTSKDelTask(void *);
int shGetDF(void);
f32 shGetDT(void);
s32 func_002C1C60(f32);
typedef struct { s8 p0[0x14]; s32 x14; s32 x18; s8 p1C[0x4]; s8 x20[0x10]; s8 x30[0x14]; s32 x44; f32 x48; f32 x4C; } Arg0;
void enEfctMovePoisonFog(Arg0 *arg0) {
    VuVec sp50;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f20_4;
    f32 temp_f20_5;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_s1_5;
    s32 temp_s2;
    s32 temp_s2_2;
    s8 *temp_v0;
    s8 *temp_v1;
    s8 *temp_v1_2;

    temp_a0 = arg0->x14;
    switch (temp_a0) {
    case 0:
        temp_f20 = (f32) arg0->x18 / (f32) enCalcTimer(6);
        vuScale(sp50, (s8 *)arg0->x30, (0.2f * arg0->x4C) / (f32) enCalcTimer(6));
        temp_v0 = (s8 *)arg0->x20;
        vuAddXYZ(temp_v0, temp_v0, sp50);
        arg0->x44 = func_002C1C60(32.0f * temp_f20);
        arg0->x48 = 0.5f * temp_f20;
        temp_s1 = arg0->x18 + shGetDF();
        arg0->x18 = temp_s1;
        if (temp_s1 >= enCalcTimer(6)) {
            arg0->x14 += 1;
        }
        break;
    case 1:
        temp_f20_2 = (f32) (arg0->x18 - enCalcTimer(6));
        temp_f20_3 = temp_f20_2 / (f32) enCalcTimer(6);
        vuScale(sp50, (s8 *)arg0->x30, (0.25f * arg0->x4C) / (f32) enCalcTimer(6));
        sp50[1] += 100.0f * shGetDT();
        temp_v1 = (s8 *)arg0->x20;
        vuAddXYZ(temp_v1, temp_v1, sp50);
        arg0->x44 = 0x20;
        arg0->x48 = 0.5f + (0.5f * temp_f20_3);
        temp_s2 = arg0->x18 + shGetDF();
        arg0->x18 = temp_s2;
        temp_s1_2 = enCalcTimer(6);
        if (temp_s2 >= (temp_s1_2 + enCalcTimer(6))) {
            arg0->x14 += 1;
        }
        break;
    case 2:
        temp_s1_3 = arg0->x18 - enCalcTimer(6);
        temp_f20_4 = (f32) (temp_s1_3 - enCalcTimer(6));
        temp_f20_5 = temp_f20_4 / (f32) enCalcTimer(0xA);
        vuScale(sp50, (s8 *)arg0->x30, (0.3f * arg0->x4C) / (f32) enCalcTimer(0xA));
        sp50[1] += 100.0f * shGetDT();
        temp_v1_2 = (s8 *)arg0->x20;
        vuAddXYZ(temp_v1_2, temp_v1_2, sp50);
        arg0->x44 = func_002C1C60(32.0f * (1.0f - temp_f20_5));
        arg0->x48 = 1.0f + (0.2f * temp_f20_5);
        temp_s2_2 = arg0->x18 + shGetDF();
        arg0->x18 = temp_s2_2;
        if (temp_s2_2 >= enCalcTimer(6) + enCalcTimer(6) + enCalcTimer(0xA)) {
            shTSKDelTask(arg0);
        }
        break;
    }
}
