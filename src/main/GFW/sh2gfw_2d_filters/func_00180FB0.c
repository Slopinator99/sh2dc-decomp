/* CFLAGS: -O1,p */
#include "types.h"

s8 *sh2gfw_Get_FilterCommandParams();
f32 shGetFPS();
f64 func_002A39B8(f64);
s32 func_002C1C60(f32);
extern s32 D_0064F9B0;
extern s32 D_0064F9BC;

void sh2gfw_Set_FadeOut_Black(f32 fparg0) {
    s8 *p;

    p = sh2gfw_Get_FilterCommandParams();
    D_0064F9B0 = 0xE;
    D_0064F9BC = D_0064F9B0;
    p[9] = 4.27f * func_002A39B8(fparg0);
    p[8] = func_002C1C60(fparg0);
    *(s16 *)(p + 4) = 0;
    *(s16 *)(p + 6) = func_002C1C60(fparg0 * shGetFPS());
}
