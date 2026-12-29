/* CFLAGS: -O2,p */
/* enARMCanSeePlayer (src/Enemy/en_arm.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 enGetPlayerDirection(void *);
f32 enCalcAngleDifference(f32, f32);
s32 enCheckFloor(f32 *);
void shSinCosV_Scale(f32 *, f32, f32);
int enARMCheckFloor(void *, int);
extern int D_0058B2DC;
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x9]; s8 x9; s8 pA[0x16]; S1 *x20; s8 p24[0x78]; f32 x9C; } Arg0;
s32 enARMCanSeePlayer(Arg0 *arg0) {
    VuVec sp20;
    f32 temp_f0;

    temp_f0 = enCalcAngleDifference(enGetPlayerDirection(arg0), arg0->x20->x34);
    if (D_0058B2DC & 1) {
        return 0;
    }
    if ((!(arg0->x9C <= 2500.0f) || !(temp_f0 <= 2.0943952f)) && (arg0->x9 < 6)) {
        return 0;
    }
    if ((arg0->x9C < 1000.0f) && (enARMCheckFloor(arg0, 0) != 1) && (enARMCheckFloor(arg0, 1) != 1)) {
        { f32 r = 500.0f; shSinCosV_Scale(sp20, arg0->x20->x34, r); }
        vuAdd(sp20, (s8 *)arg0->x20->x20, sp20);
        if (enCheckFloor(sp20) != 1) {
            return 2;
        }
    }
    return 1;
}
