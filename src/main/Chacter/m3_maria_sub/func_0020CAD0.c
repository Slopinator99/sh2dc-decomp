/* CFLAGS: -O2,p */
/* MariaTouchJamesCheck (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 shSinF(f32);
f32 shCosF(f32);
extern int D_003FF780;
extern int pmaria_sub_status_flag;
extern float D_011C1C58;
extern f32 D_003FF7D0;
extern s32 D_011C1D50;
extern s32 D_011C1D60;
s32 MariaTouchJamesCheck(void) {
    VuVec sp10;
    VuVec sp20;

    vuInit(sp10, &D_011C1D50);
    vuInit(sp20, &D_011C1D60);
    if ((D_011C1C58 < 365.0f) && !(*(f32 *)((s8 *)D_003FF780 + 0xAC) <= 3.0f)) {
        sp10[0] = *(f32 *)((s8 *)D_003FF780 + 0x20) - *(f32 *)((s8 *)pmaria_sub_status_flag + 0x20);
        sp10[2] = *(f32 *)((s8 *)D_003FF780 + 0x28) - *(f32 *)((s8 *)pmaria_sub_status_flag + 0x28);
        vuNormalize(sp10, sp10);
        sp20[0] = shSinF(D_003FF7D0);
        sp20[2] = shCosF(D_003FF7D0);
        if (vuInnerProduct(sp10, sp20) < -0.85f) {
            return 1;
        }
    }
    return 0;
}
