/* CFLAGS: -O2,p */
/* SpriteLocalRot (src/Effect/ef_common.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
typedef struct { f32 x0; f32 x4; f32 x8; } Arg2;
void SpriteLocalRot(s32 arg0, s32 arg1, Arg2 *arg2) {
    float sp40[16] __attribute__((aligned(16)));
    s32 var_a0;
    s8 *temp_a1;

    vuUnitMatrix(sp40);
    shRotMatrixZ(sp40, sp40, arg2->x8);
    shRotMatrixY(sp40, sp40, arg2->x4);
    shRotMatrixX(sp40, sp40, arg2->x0);
    for (var_a0 = 0; var_a0 < arg1; var_a0 += 1) {
        temp_a1 = (signed char *)(arg0 + (var_a0 * 0x60));
        vuApplyMatrix(temp_a1, sp40, temp_a1);
    }
}
