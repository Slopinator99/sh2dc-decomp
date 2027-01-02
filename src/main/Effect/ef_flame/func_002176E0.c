/* CFLAGS: -O2,p */
/* FlameLocalRot (src/Effect/ef_flame.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "vector_types.h"

f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
void FlameLocalRot(s32 arg0, Vec3Xyz *arg1) {
    float sp30[16] __attribute__((aligned(16)));
    s32 var_a0;
    s8 *temp_a1;

    vuUnitMatrix(sp30);
    shRotMatrixZ(sp30, sp30, arg1->z);
    shRotMatrixY(sp30, sp30, arg1->y);
    shRotMatrixX(sp30, sp30, arg1->x);
    for (var_a0 = 0; var_a0 < 4; var_a0 += 1) {
        temp_a1 = (signed char *)(arg0 + (var_a0 * 0x60));
        vuApplyMatrix(temp_a1, sp30, temp_a1);
    }
}
