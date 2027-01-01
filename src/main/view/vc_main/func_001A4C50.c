/* vcSetProjectionValue (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"

extern f32 D_010F6C10;
extern f32 D_010F6D90;
extern f32 D_010F6D94;
extern f32 D_010F6D98;
extern s32 D_010F6D9C;
extern u16 D_010F6DD8;

void vcSetProjectionValue(s32 arg0, f32 fparg0) {
    s32 var_a0;

    var_a0 = arg0;
    if (fparg0 == 0.0f) {
        D_010F6D90 = 448.0f;
    } else {
        D_010F6D90 = fparg0;
    }
    D_010F6D94 = D_010F6C10;
    if (D_010F6DD8 & 0x40) {
        var_a0 = 1;
        D_010F6DD8 &= 0xFFBF;
    }
    if (var_a0 < 2) {
        D_010F6D9C = 2;
        return;
    }
    D_010F6D98 = (D_010F6D90 - D_010F6D94) / var_a0;
    D_010F6D9C = 1;
}
