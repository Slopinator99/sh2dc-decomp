/* CFLAGS: -O2,p */
/* vcMakeBasicCamTgtMvVec (src/view/vc_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef float f32;
f32 shAtanV(void *);
f32 shSinCosV(void *, f32);
f32 shGetDT(void);
extern unsigned short D_010F6DD8;
typedef struct { s8 p0[0x4]; f32 x4; } Arg0;
typedef struct { s8 p0[0x60]; s8 x60[0x4]; f32 x64; } Arg2;
void vcMakeBasicCamTgtMvVec(Arg0 *arg0, Arg0 *arg1, Arg2 *arg2, f32 fparg0) {
    VuVec sp50;
    VuVec sp60;
    f32 temp_f0;
    f32 temp_f20;

    vuSubXYZ(sp50, arg1, (s8 *)arg2->x60);
    temp_f20 = vuLengthXZ(sp50);
    temp_f0 = shAtanV(sp50);
    if (temp_f20 < fparg0) {
        vuCopyXYZ(arg0, sp50);
    } else {
        shSinCosV(sp60, temp_f0);
        vuScaleXYZ(arg0, sp60, fparg0);
    }
    if ((shGetDT() == 0.0f) && !(D_010F6DD8 & 0x10)) {
        arg0->x4 = 0.0f;
        return;
    }
    arg0->x4 = arg1->x4 - arg2->x64;
}
