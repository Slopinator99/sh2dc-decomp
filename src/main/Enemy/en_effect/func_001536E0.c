/* CFLAGS: -O2,p */
/* enEfctMovePoisonFog (src/Enemy/en_effect.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

int enCalcTimer(int);
void shTSKDelTask(void *);
int shGetDF(void);
f32 shGetDT(void);
s32 fptosi(f32);
typedef struct { s8 p0[0x14]; s32 step; s32 count; s8 p1C[0x4]; s8 pfog_pos[0x10]; s8 x30[0x14]; s32 pfog_alpha; f32 pfog_scattar; f32 pfog_size; } Arg0;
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

    temp_a0 = arg0->step;
    switch (temp_a0) {
    case 0:
        temp_f20 = (f32) arg0->count / (f32) enCalcTimer(6);
        vuScale(sp50, (s8 *)arg0->x30, (0.2f * arg0->pfog_size) / (f32) enCalcTimer(6));
        temp_v0 = (s8 *)arg0->pfog_pos;
        vuAddXYZ(temp_v0, temp_v0, sp50);
        arg0->pfog_alpha = fptosi(32.0f * temp_f20);
        arg0->pfog_scattar = 0.5f * temp_f20;
        temp_s1 = arg0->count + shGetDF();
        arg0->count = temp_s1;
        if (temp_s1 >= enCalcTimer(6)) {
            arg0->step += 1;
        }
        break;
    case 1:
        temp_f20_2 = (f32) (arg0->count - enCalcTimer(6));
        temp_f20_3 = temp_f20_2 / (f32) enCalcTimer(6);
        vuScale(sp50, (s8 *)arg0->x30, (0.25f * arg0->pfog_size) / (f32) enCalcTimer(6));
        sp50[1] += 100.0f * shGetDT();
        temp_v1 = (s8 *)arg0->pfog_pos;
        vuAddXYZ(temp_v1, temp_v1, sp50);
        arg0->pfog_alpha = 0x20;
        arg0->pfog_scattar = 0.5f + (0.5f * temp_f20_3);
        temp_s2 = arg0->count + shGetDF();
        arg0->count = temp_s2;
        temp_s1_2 = enCalcTimer(6);
        if (temp_s2 >= (temp_s1_2 + enCalcTimer(6))) {
            arg0->step += 1;
        }
        break;
    case 2:
        temp_s1_3 = arg0->count - enCalcTimer(6);
        temp_f20_4 = (f32) (temp_s1_3 - enCalcTimer(6));
        temp_f20_5 = temp_f20_4 / (f32) enCalcTimer(0xA);
        vuScale(sp50, (s8 *)arg0->x30, (0.3f * arg0->pfog_size) / (f32) enCalcTimer(0xA));
        sp50[1] += 100.0f * shGetDT();
        temp_v1_2 = (s8 *)arg0->pfog_pos;
        vuAddXYZ(temp_v1_2, temp_v1_2, sp50);
        arg0->pfog_alpha = fptosi(32.0f * (1.0f - temp_f20_5));
        arg0->pfog_scattar = 1.0f + (0.2f * temp_f20_5);
        temp_s2_2 = arg0->count + shGetDF();
        arg0->count = temp_s2_2;
        if (temp_s2_2 >= enCalcTimer(6) + enCalcTimer(6) + enCalcTimer(0xA)) {
            shTSKDelTask(arg0);
        }
        break;
    }
}
