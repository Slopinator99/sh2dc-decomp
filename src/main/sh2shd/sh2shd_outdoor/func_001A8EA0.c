/* CFLAGS: -O2,p */
/* sh2shd_renew_outdoor_man (src/sh2shd/sh2shd_outdoor.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"
#include "vector_types.h"

f32 sceVu0ApplyMatrix(void *, void *, void *);
void sceVu0InversMatrix(float *, void *);
typedef struct { ShortPair e[4]; } Pair4;
typedef struct { s8 local_world[0x40]; s8 local_light_position[0x10]; f32 length_fl32_0; s32 length_ui32_1; s8 p58[0xC]; s8 *pRawData; s8 p68[8]; } Elem;
typedef struct { s8 p0[0x4]; u8 lighting_mode; s8 p5[0x3F]; Elem *shape; } Arg0;
void sh2shd_renew_outdoor_man(Arg0 *arg0, s8 *arg1, SHADOW_ENV *arg2) {
    float sp50[16] __attribute__((aligned(16)));
    Pair4 sp90;
    VuVec spA0;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 var_s0;
    s8 *temp_v1_2;

    for (var_s0 = 0; var_s0 < arg0->lighting_mode; var_s0 += 1) {
        sp90 = *(Pair4 *)(arg0->shape[var_s0].pRawData + 0x60);
        sceVu0InversMatrix(sp50, arg0->shape[var_s0].local_world);
        sceVu0ApplyMatrix(arg0->shape[var_s0].local_light_position, sp50, arg1);
        if (sp90.e[0].b == 3) {
            temp_f1 = arg2->leng;
            if (temp_f1 < 8000.0f) {
                arg0->shape[var_s0].length_fl32_0 = 8000.0f;
            } else {
                arg0->shape[var_s0].length_fl32_0 = temp_f1;
            }
        } else if (sp90.e[0].b == 4) {
            temp_f1_2 = arg2->leng;
            if (temp_f1_2 < 10000.0f) {
                arg0->shape[var_s0].length_fl32_0 = 10000.0f;
            } else {
                arg0->shape[var_s0].length_fl32_0 = temp_f1_2;
            }
        } else {
            arg0->shape[var_s0].length_fl32_0 = arg2->leng;
        }
        arg0->shape[var_s0].length_ui32_1 = arg2->clip_kind;
    }
    vuCopy(spA0, (s8 *)arg0 + 0x20);
    spA0[1] = 0.0f;
    vuNormalize(spA0, spA0);
    vuScale(spA0, spA0, 300.0f);
    temp_v1_2 = (s8 *)arg0 + 0x10;
    vuSub(spA0, temp_v1_2, spA0);
    vuCopy(temp_v1_2, spA0);
}
