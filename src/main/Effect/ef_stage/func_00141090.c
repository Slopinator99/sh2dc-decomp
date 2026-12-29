/* CFLAGS: -O2,p */
/* GunFireLocalRotV (src/Effect/ef_stage.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
f32 vwVectorToAngle(f32 *, f32 *);
void GunFireLocalRotV(s32 arg0, f32 *arg1, f32 fparg0) {
    float sp30[16] __attribute__((aligned(16)));
    VuVec sp70;
    s32 var_a0;
    s8 *temp_a1;

    vwVectorToAngle(sp70, (f32 *)(arg1));
    sp70[2] = fparg0;
    vuUnitMatrix(sp30);
    shRotMatrixZ(sp30, sp30, sp70[2]);
    shRotMatrixX(sp30, sp30, sp70[0]);
    shRotMatrixY(sp30, sp30, sp70[1]);
    for (var_a0 = 0; var_a0 < 4; var_a0 += 1) {
        temp_a1 = (signed char *)(arg0 + (var_a0 * 0x60));
        vuApplyMatrix(temp_a1, sp30, temp_a1);
    }
}
