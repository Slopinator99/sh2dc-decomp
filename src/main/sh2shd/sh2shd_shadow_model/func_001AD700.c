/* CFLAGS: -O2,p */
/* sh2shd_make_stencil_drop_shadow_plane (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
int _dpfne(void);
s32 func_002C1DF0(f32);
typedef struct { f32 x0; f32 x4; f32 x8; } Arg1;
void sh2shd_make_stencil_drop_shadow_plane(Arg1 *arg0, Arg1 *arg1, s8 *arg2) {
    VuVec sp30;
    f32 temp_f20;

    vuNormalize(sp30, arg2);
    if ((arg1->x0 == 0.0f) && (arg1->x4 == 0.0f) && (arg1->x8 == 0.0f)) {
        arg1->x4 = -10.0f;
    }
    if ((sp30[0] == 0.0f) && (sp30[1] == 0.0f) && (sp30[2] == 0.0f)) {
        sp30[1] = -1.0f;
    }
    temp_f20 = (sp30[0] * arg1->x0) + (sp30[1] * arg1->x4) + (sp30[2] * arg1->x8);
    if (temp_f20 != 0.0) {
        arg0->x0 = sp30[0] / temp_f20;
        arg0->x4 = sp30[1] / temp_f20;
        arg0->x8 = sp30[2] / temp_f20;
        return;
    }
    arg0->x0 = 0.0f;
    arg0->x4 = -1.0f;
    arg0->x8 = 0.0f;
}
