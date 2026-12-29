/* CFLAGS: -O2,p */
/* enEDBGetNearMeat (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 * func_00145A10(void *);
f32 enCalcDirection(f32 *, f32 *);
f32 enCheckPath(void *, f32 *, f32 *);
void enEDBSetMark(void *, s32);
s32 enEDBCheckMark(void *, s32);
void shSinCosV_Scale(f32 *, f32, f32);
typedef struct { s8 p0[0x30]; VuVec x30; } E40;
extern E40 D_002D2FB0[];
typedef struct { s8 p0[0x20]; s32 x20; s8 p24[0x9C]; s8 xC0[0x10]; } Arg0;
s32 enEDBGetNearMeat(Arg0 *arg0) {
    VuVec sp70;
    VuVec sp80;
    VuVec sp90;
    f32 *temp_s3;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f20;
    s32 var_s0;
    s32 temp_s1;
    s32 var_s2;

    temp_s3 = func_00145A10(arg0);
    var_f20 = 3.4028235e38f;
    var_s2 = -1;
    for (var_s0 = 0; var_s0 < 0xB; var_s0 += 1) {
        temp_s1 = var_s0 + 6;
        if (enEDBCheckMark(arg0, temp_s1) == 0) {
            vuCopy(sp70, D_002D2FB0[var_s0].x30);
            shSinCosV_Scale(sp90, enCalcDirection(sp70, (f32 *)(temp_s3)), 500.0f);
            vuAdd(sp70, sp70, sp90);
            temp_f0 = enCheckPath(arg0, sp70, (f32 *)(arg0->x20 + 0x20));
            if ((temp_f0 < 0.0f) && !(vuDistXZ(sp70, temp_s3) < 2000.0f)) {
                temp_f0_2 = -temp_f0;
                if (temp_f0_2 < var_f20) {
                    var_f20 = temp_f0_2;
                    var_s2 = temp_s1;
                    vuCopy(sp80, sp70);
                }
            }
        }
    }
    if (var_s2 != -1) {
        vuCopy((s8 *)arg0->xC0, sp80);
        enEDBSetMark(arg0, var_s2);
    }
    return var_s2;
}
