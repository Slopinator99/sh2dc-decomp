/* CFLAGS: -O2,p */
/* sh2gfw_set_objclip_matrix (src/GFW/sh2gfw_viewclip.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

s32 sh2gde_Get_EyeDir(void *);
f32 vwGetViewPosition(void *);
f32 sceVu0MulMatrix(void *, void *, void *);
void sceVu0InversMatrix(void *, void *);
void sceVu0TransMatrix(void *, void *, void *);
f32 sceVu0UnitMatrix(void *);
extern f32 D_002D6B80[];
extern f32 D_010F6C2C;
extern f32 D_010F6C30;
extern f32 inclip;
extern s32 D_002D73F0;
void sh2gfw_set_objclip_matrix(void) {
    VuVec sp20;
    float m[16] __attribute__((aligned(16)));
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;

    temp_f21 = D_010F6C2C;
    temp_f22 = D_010F6C30;
    temp_f20 = inclip;
    sceVu0UnitMatrix(D_002D6B80);
    sceVu0UnitMatrix(m);
    sh2gde_Get_EyeDir(sp20);
    sp20[1] = 0.0f;
    vuNormalize(&m[8], sp20);
    vuOuterProduct(m, &m[8], (s8 *)(&D_002D73F0));
    vuCopy(&m[4], (s8 *)(&D_002D73F0));
    vwGetViewPosition(sp20);
    sp20[1] = -1125.0f;
    sceVu0TransMatrix(m, m, sp20);
    sceVu0InversMatrix(m, m);
    D_002D6B80[5] = D_002D6B80[0] = (2.0f * temp_f21) / (temp_f20 + temp_f20);
    D_002D6B80[10] = (temp_f22 + temp_f21) / (temp_f22 - temp_f21);
    D_002D6B80[14] = (-2.0f * (temp_f22 * temp_f21)) / (temp_f22 - temp_f21);
    D_002D6B80[11] = 1.0f;
    D_002D6B80[15] = 0.0f;
    sceVu0MulMatrix(D_002D6B80, D_002D6B80, m);
}
