/* CFLAGS: -O2,p */
/* MariaCheckFootLine (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 clCheckHitEyesOnlyFloor(void *, s32, f32 *, f32 *);
s32 GetMariaPartsWorldMatrix(void *, s32);
extern s32 obj_outdoor_skelton;
extern s32 D_011C1B50;
extern s32 D_011C1B90;
extern s32 D_011C1B70;
extern s32 D_011C1BB0;
void MariaCheckFootLine(s32 arg0) {
    float sp20[12] __attribute__((aligned(16)));
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;

    GetMariaPartsWorldMatrix(sp20, 8);
    vuCopy(sp60, sp50);
    vuCopy(sp70, sp60);
    sp60[1] -= 250.0f;
    sp70[1] += 750.0f;
    clCheckHitEyesOnlyFloor((s8 *)(&D_011C1B50), arg0, sp60, sp70);
    if (obj_outdoor_skelton == 1) {
        vuNormalize((s8 *)(&D_011C1B70), (s8 *)(&D_011C1B70));
    }
    GetMariaPartsWorldMatrix(sp20, 7);
    vuCopy(sp60, sp50);
    vuCopy(sp70, sp60);
    sp60[1] -= 250.0f;
    sp70[1] += 750.0f;
    clCheckHitEyesOnlyFloor((s8 *)(&D_011C1B90), arg0, sp60, sp70);
    if (D_011C1B90 == 1) {
        vuNormalize((s8 *)(&D_011C1BB0), (s8 *)(&D_011C1BB0));
    }
}
