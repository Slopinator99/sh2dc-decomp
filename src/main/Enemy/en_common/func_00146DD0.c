/* CFLAGS: -O2,p */
/* enCheckNearPlayer (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
s32 enCheckAimedByHuman(void *);
f32 * func_00145A10(void *);
float enGetPlayerAngle(void *);
f32 shSinCosV_Scale(void *, f32, f32);
int shGetDF(void);
f32 shGetDT(void);
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 x20; s8 p24[0x4]; f32 x28; } S1;
typedef struct { s8 p0[0x20]; S1 *x20; s8 p24[0x1C]; u128 x40; } Arg0;
s32 enCheckNearPlayer(Arg0 *arg0, s32 *arg1, f32 *arg2, f32 fparg0) {
    VuVec sp50;
    f32 temp_f0;
    f32 temp_f20;
    f32 var_f20;

    if ((enCheckAimedByHuman(arg0) == 0) || (var_f20 = vuDistXZ((s8 *)&arg0->x20->x20, (s8 *)(func_00145A10(arg0)))) > fparg0) {
        *arg1 = 0;
        return 0;
    }
    if (*arg1 <= 0) {
        *arg1 += shGetDF();
        if (*arg1 > 0) {
            *arg2 = var_f20;
        }
        return 0;
    }
    *arg1 += shGetDF();
    if (*arg1 > 0x3c) {
        *arg1 = -0xA;
        return 0;
    }
    temp_f0 = *arg2;
    if (var_f20 < temp_f0) {
        *arg2 = var_f20;
    } else {
        var_f20 = temp_f0;
    }
    shSinCosV_Scale(sp50, enGetPlayerAngle(arg0), var_f20);
    vuAdd(sp50, (s8 *)(func_00145A10(arg0)), sp50);
    temp_f20 = vuDistXZ((s8 *)&arg0->x20->x20, sp50);
    if (!(temp_f20 <= (500.0f * shGetDT()))) {
        vuSub(sp50, sp50, (s8 *)&arg0->x20->x20);
        vuNormalize(sp50, sp50);
        vuScale(sp50, sp50, 500.0f * shGetDT());
        vuAddXYZ(sp50, (s8 *)&arg0->x20->x20, sp50);
    }
    arg0->x20->x20 = sp50[0];
    arg0->x20->x28 = sp50[2];
    arg0->x40 = 0;
    return 1;
}
