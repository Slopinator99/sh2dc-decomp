/* CFLAGS: -O2,p */
/* sh2shd_calc_light_position_for_self_spot (src/sh2shd/sh2shd_char_jms.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned short u16; typedef int s32; typedef float f32;
void shCharacterGetPartsMatrixForShadow(float *, unsigned short, unsigned short, unsigned int);
void func_002BDB88(void *, void *, void *);
extern s32 D_002DF860;
typedef struct { s8 p0[0x4]; f32 x4; f32 x8; f32 xC; } Arg3;
typedef struct { f32 x0; s8 p4[0x4]; f32 x8; } Arg4;
void sh2shd_calc_light_position_for_self_spot(s8 *arg0, u16 arg1, s32 arg2, Arg3 *arg3, Arg4 *arg4, f32 fparg0) {
    VuVec sp60;
    VuVec sp70;
    float sp80[16] __attribute__((aligned(16)));
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;

    vuInit(sp70, &D_002DF860);
    temp_f21 = arg3->x8;
    temp_f22 = arg3->x4;
    temp_f23 = arg3->xC;
    shCharacterGetPartsMatrixForShadow(sp80, arg1, arg2 & 0xFFFF, 0);
    sp80[14] = 0.0f;
    sp80[13] = 0.0f;
    sp80[12] = 0.0f;
    sp80[9] = 0.0f;
    sp80[6] = 0.0f;
    sp80[5] = 0.0f;
    sp80[4] = 0.0f;
    sp80[1] = 0.0f;
    func_002BDB88(sp70, sp80, sp70);
    shCharacterGetPartsMatrixForShadow(sp80, arg1, arg2 & 0xFFFF, 3);
    sp80[13] = sp80[13] - fparg0;
    vuCopy(sp60, sp70);
    sp60[1] = 0.0f;
    vuNormalize(sp60, sp60);
    vuScale(sp60, sp60, temp_f22 + ((654.0f + sp80[13]) * temp_f23));
    sp60[0] += arg4->x0;
    if (fparg0 != temp_f21) {
        sp60[1] = fparg0 - temp_f21;
    } else {
        sp60[1] = 0.1f;
    }
    sp60[2] += arg4->x8;
    sp60[3] = 1.0f;
    vuCopy(arg0, sp60);
}
