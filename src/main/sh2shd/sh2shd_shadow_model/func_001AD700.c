/* CFLAGS: -O2,p */
/* sh2shd_make_stencil_drop_shadow_plane (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "vector_types.h"

int _dpfne(void);
s32 fptodp(f32);
void sh2shd_make_stencil_drop_shadow_plane(Vec3Xyz *arg0, Vec3Xyz *arg1, s8 *arg2) {
    VuVec sp30;
    f32 temp_f20;

    vuNormalize(sp30, arg2);
    if ((arg1->x == 0.0f) && (arg1->y == 0.0f) && (arg1->z == 0.0f)) {
        arg1->y = -10.0f;
    }
    if ((sp30[0] == 0.0f) && (sp30[1] == 0.0f) && (sp30[2] == 0.0f)) {
        sp30[1] = -1.0f;
    }
    temp_f20 = (sp30[0] * arg1->x) + (sp30[1] * arg1->y) + (sp30[2] * arg1->z);
    if (temp_f20 != 0.0) {
        arg0->x = sp30[0] / temp_f20;
        arg0->y = sp30[1] / temp_f20;
        arg0->z = sp30[2] / temp_f20;
        return;
    }
    arg0->x = 0.0f;
    arg0->y = -1.0f;
    arg0->z = 0.0f;
}
