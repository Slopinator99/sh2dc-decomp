/* CFLAGS: -O2,p */
/* get_spot_camera_angle (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
float get_spot_camera_angle(void *a, void *b, float *dir)
{
    VuVec v;
    vuSub(v, a, b);
    v[3] = 0;
    v[1] = 0;
    vuNormalize(v, v);
    return vuInnerProduct(v, dir);
}
