/* CFLAGS: -O2,p */
/* sh2shd_calc_light_position_for_self (src/sh2shd/sh2shd_char_jms.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned short u16; typedef int s32; typedef float f32;
void shCharacterGetPartsMatrixForShadow(float *, unsigned short, unsigned short, unsigned int);
void func_002BDB88(void *, void *, void *);
extern s32 D_002DF850;
typedef struct { s8 p0[0x4]; f32 x4; f32 x8; f32 xC; } Arg3;
void sh2shd_calc_light_position_for_self(s8 *arg0, u16 arg1, s32 arg2, Arg3 *arg3, f32 fparg0) {
    VuVec sp50;
    VuVec sp60;
    float sp70[16] __attribute__((aligned(16)));
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 var_f1;

    vuInit(sp60, &D_002DF850);
    temp_f21 = arg3->x8;
    temp_f22 = arg3->x4;
    temp_f23 = arg3->xC;
    shCharacterGetPartsMatrixForShadow(sp70, arg1, arg2 & 0xFFFF, 0);
    sp70[14] = 0.0f;
    sp70[13] = 0.0f;
    sp70[12] = 0.0f;
    sp70[9] = 0.0f;
    sp70[6] = 0.0f;
    sp70[5] = 0.0f;
    sp70[4] = 0.0f;
    sp70[1] = 0.0f;
    func_002BDB88(sp60, sp70, sp60);
    shCharacterGetPartsMatrixForShadow(sp70, arg1, arg2 & 0xFFFF, 3);
    sp70[13] = sp70[13] - fparg0;
    vuCopy(sp50, sp60);
    sp50[1] = 0.0f;
    vuNormalize(sp50, sp50);
    var_f1 = temp_f22 + ((654.0f + sp70[13]) * temp_f23);
    if (var_f1 < 0.0f) {
        var_f1 *= -1.0f;
    }
    vuScale(sp50, sp50, var_f1);
    if (fparg0 != temp_f21) {
        sp50[1] = -temp_f21;
    } else {
        sp50[1] = 0.1f;
    }
    sp50[3] = 0.0f;
    vuCopy(arg0, sp50);
}
