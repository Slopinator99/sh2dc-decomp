/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef long long s64; typedef float f32;
f32 enCalcAngleDifference(f32, f32);
f32 enCheckPath(void *, f32 *, f32 *);
f32 shAngleRegulate(f32);
f32 shAtanV(void *);
f32 shSinCosV_Scale(void *, f32, f32);
f32 shSway1f(f32, f32);
int shGetDF(void);
s32 func_002C1C60(f32);

typedef struct { s8 v[12]; } Tb;
extern Tb D_002D2F28;

typedef struct { f32 x0; f32 x4; f32 x8; s8 xC; s8 xD; s16 xE; } S1;
typedef struct { s8 x0; s8 p1[0x23]; f32 x24; } Arg0;
s32 enSetPath(Arg0 *arg0, f32 *arg1, f32 *arg2) {
    S1 *temp_s0;
    VuVec sp70;
    Tb sp80;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f20;
    f32 temp_f20_3;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f23;
    f32 temp_f23_2;
    f32 temp_f24;
    f32 temp_f24_3;
    f32 var_f21;
    f32 var_f22;
    f32 var_f23;
    f32 var_f24;
    f32 var_f2;
    f32 var_f2_2;
    s32 temp_s1;

    temp_s0 = (void *)&arg0->x24;
    sp80 = D_002D2F28;
    temp_f20 = enCheckPath(arg0, (f32 *)(arg1), (f32 *)(arg2));
    vuSub(sp70, arg1, arg2);
    var_f21 = shAtanV(sp70);
    if (temp_f20 < 0.0f) {
        temp_s0->x4 = var_f21;
        temp_s0->x8 = -temp_f20;
        temp_s0->xC = 0;
        temp_s0->xE = 0;
        temp_s0->xD = 0;
        return 0;
    }
    if (temp_s0->xE > 0) {
        temp_s0->xE -= shGetDF();
        return 1;
    }
    temp_s0->x8 = temp_f20;
    temp_f20 += 50.0f;
    temp_s1 = temp_s0->xC;
    switch (temp_s1) {
    case 0:
        temp_s0->xC = 1;
        temp_f22 = 0.2617994f + var_f21;
        shSinCosV_Scale(sp70, temp_f22, temp_f20);
        vuAdd(sp70, arg2, sp70);
        temp_f23 = enCheckPath(arg0, sp70, (f32 *)(arg2));
        temp_f24 = var_f21 - 0.2617994f;
        shSinCosV_Scale(sp70, temp_f24, temp_f20);
        vuAdd(sp70, arg2, sp70);
        temp_f0 = enCheckPath(arg0, sp70, (f32 *)(arg2));
        if ((temp_f23 < 0.0f) && !(temp_f0 < 0.0f)) {
            var_f21 = temp_f22;
        } else if (!(temp_f23 < 0.0f) && (temp_f0 < 0.0f)) {
            var_f21 = temp_f24;
        } else if (!(temp_f23 < 0.0f) && !(temp_f0 < 0.0f) && (++temp_s0->xD >= 3)) {
            var_f21 = 3.1415927f + var_f21;
            temp_s0->xC = -1;
        } else {
            var_f21 -= 0.0017453292f;
            temp_s0->xC = 2;
        }
        break;
    case 1:
        var_f24 = shAngleRegulate(var_f21 - temp_s0->x0);
        if (var_f24 == 0.0f) {
            var_f24 = 0.017453292f;
        }
        if (fpAbs(var_f24) < 0.2617994f) {
            var_f22 = var_f21;
        } else {
            var_f2 = 0.0f;
            if (var_f24 < 0.0f) {
                var_f2 = -1.0f;
            } else if (!(var_f24 <= 0.0f)) {
                var_f2 = 1.0f;
            }
            var_f22 = temp_s0->x0 + (0.2617994f * var_f2);
        }
        shSinCosV_Scale(sp70, var_f22, temp_f20);
        vuAdd(sp70, arg2, sp70);
        var_f23 = enCheckPath(arg0, sp70, (f32 *)(arg2));
        if (var_f23 < 0.0f) {
            var_f21 = var_f22;
            temp_f20_3 = (f32) (sp80.v[arg0->x0] * PAL(60, 50)) / 60.0f;
            {
                f32 k0 = 0.5f;
                temp_s0->xE = func_002C1C60(temp_f20_3 * (1.0f + shSway1f(-0.5f, k0)));
            }
        } else {
            shSinCosV_Scale(sp70, var_f21, temp_f20);
            vuAdd(sp70, arg2, sp70);
            temp_f0_2 = enCheckPath(arg0, sp70, (f32 *)(arg2));
            if (temp_f0_2 < 0.0f) {
                temp_s0->xE = func_002C1C60((f32) (sp80.v[arg0->x0] * PAL(60, 50)) / 60.0f);
            } else {
                if (var_f23 < temp_f0_2) {
                    var_f22 = var_f21;
                    var_f23 = temp_f0_2;
                }
                var_f2_2 = 0.0f;
                if (var_f24 < 0.0f) {
                    var_f2_2 = -1.0f;
                } else if (!(var_f24 <= 0.0f)) {
                    var_f2_2 = 1.0f;
                }
                temp_f24 = temp_s0->x0 - (0.2617994f * var_f2_2);
                shSinCosV_Scale(sp70, temp_f24, temp_f20);
                vuAdd(sp70, arg2, sp70);
                if (enCheckPath(arg0, sp70, (f32 *)(arg2)) < 0.0f) {
                    var_f21 = temp_f24;
                    temp_s0->xE = func_002C1C60((f32) (sp80.v[arg0->x0] * PAL(60, 50)) / 60.0f);
                } else if (var_f23 < 0.0f) {
                    var_f21 = var_f22;
                    temp_s0->xE = func_002C1C60((f32) (sp80.v[arg0->x0] * PAL(60, 50)) / 60.0f);
                } else {
                    var_f21 = var_f22;
                    temp_s0->xC = 2;
                }
            }
        }
        break;
    case -1:
        var_f21 = temp_s0->x4;
        if (enCalcAngleDifference(var_f21, temp_s0->x0) < 0.2617994f) {
            temp_s0->xD = 0;
            temp_s0->xC = 1;
        }
        break;
    default:
        temp_f22_2 = var_f21 + (0.2617994f * (f32) temp_s1);
        shSinCosV_Scale(sp70, temp_f22_2, temp_f20);
        vuAdd(sp70, arg2, sp70);
        temp_f23_2 = enCheckPath(arg0, sp70, (f32 *)(arg2));
        temp_f24_3 = var_f21 - (0.2617994f * (f32) temp_s1);
        shSinCosV_Scale(sp70, temp_f24_3, temp_f20);
        vuAdd(sp70, arg2, sp70);
        temp_f0_3 = enCheckPath(arg0, sp70, (f32 *)(arg2));
        if (temp_f23_2 < 0.0f) {
            if (temp_f0_3 < 0.0f) {
                temp_s1 += 1;
                if (temp_s1 >= 6) {
                    var_f21 = temp_f22_2;
                    temp_s1 = 1;
                }
            } else {
                var_f21 = temp_f22_2;
                temp_s1 = 1;
            }
        } else if (temp_f0_3 < 0.0f) {
            var_f21 = temp_f24_3;
            temp_s1 = 1;
        } else {
            if (!(temp_f23_2 <= temp_f0_3)) {
                var_f21 = temp_f22_2;
            } else {
                var_f21 = temp_f24_3;
            }
            temp_s1 += 1;
            if (temp_s1 >= 6) {
                var_f21 = 3.1415927f + var_f21;
                temp_s1 = -1;
            }
        }
        temp_s0->xC = temp_s1;
        break;
    }
    temp_s0->x4 = shAngleRegulate(var_f21);
    return 1;
}
