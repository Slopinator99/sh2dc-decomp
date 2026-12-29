/* CFLAGS: -O2,p */
/* sh2gfw_set_objclip_matrix (src/GFW/sh2gfw_viewclip.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef float f32;
s32 sh2gde_Get_EyeDir(void *);
f32 vwGetViewPosition(void *);
f32 func_002BDBB8(void *, void *, void *);
void func_002BDCD0(void *, void *);
void func_002BDE08(void *, void *, void *);
f32 func_002BDEB0(void *);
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
    func_002BDEB0(D_002D6B80);
    func_002BDEB0(m);
    sh2gde_Get_EyeDir(sp20);
    sp20[1] = 0.0f;
    vuNormalize(&m[8], sp20);
    vuOuterProduct(m, &m[8], (s8 *)(&D_002D73F0));
    vuCopy(&m[4], (s8 *)(&D_002D73F0));
    vwGetViewPosition(sp20);
    sp20[1] = -1125.0f;
    func_002BDE08(m, m, sp20);
    func_002BDCD0(m, m);
    D_002D6B80[5] = D_002D6B80[0] = (2.0f * temp_f21) / (temp_f20 + temp_f20);
    D_002D6B80[10] = (temp_f22 + temp_f21) / (temp_f22 - temp_f21);
    D_002D6B80[14] = (-2.0f * (temp_f22 * temp_f21)) / (temp_f22 - temp_f21);
    D_002D6B80[11] = 1.0f;
    D_002D6B80[15] = 0.0f;
    func_002BDBB8(D_002D6B80, D_002D6B80, m);
}
