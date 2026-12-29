/* CFLAGS: -O2,p */
/* FlameLocalRot (src/Effect/ef_flame.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
typedef struct { f32 x0; f32 x4; f32 x8; } Arg1;
void FlameLocalRot(s32 arg0, Arg1 *arg1) {
    float sp30[16] __attribute__((aligned(16)));
    s32 var_a0;
    s8 *temp_a1;

    vuUnitMatrix(sp30);
    shRotMatrixZ(sp30, sp30, arg1->x8);
    shRotMatrixY(sp30, sp30, arg1->x4);
    shRotMatrixX(sp30, sp30, arg1->x0);
    for (var_a0 = 0; var_a0 < 4; var_a0 += 1) {
        temp_a1 = (signed char *)(arg0 + (var_a0 * 0x60));
        vuApplyMatrix(temp_a1, sp30, temp_a1);
    }
}
