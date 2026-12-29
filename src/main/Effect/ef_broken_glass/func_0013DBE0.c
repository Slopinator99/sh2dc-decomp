/* CFLAGS: -O2,p */
/* ConvertLocalToWorld (src/Effect/ef_broken_glass.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
f32 shMulMatrix(void *, void *, void *);
extern s32 D_004CA140;
extern s32 D_004CA150;
typedef struct { s8 p0[0x4]; f32 x4; } Arg4;
typedef struct { f32 x0; f32 x4; f32 x8; } Arg3;
void ConvertLocalToWorld(s32 arg0, s32 arg1, s8 *arg2, Arg3 *arg3, Arg4 *arg4, Arg3 *arg5, Arg4 *arg6, s8 *arg7) {
    float sp70[16] __attribute__((aligned(16)));
    float spB0[16] __attribute__((aligned(16)));
    float spF0[16] __attribute__((aligned(16)));
    float sp130[16] __attribute__((aligned(16)));
    VuVec sp170;
    VuVec sp180;
    s32 var_a0;
    s8 *temp_a2;

    vuInit(sp170, &D_004CA140);
    vuInit(sp180, &D_004CA150);
    vuAdd(sp170, arg4, arg6);
    sp170[1] = arg4->x4;
    sp180[1] = arg6->x4;
    vuUnitMatrix(spB0);
    shRotMatrixZ(spB0, spB0, arg3->x8);
    shRotMatrixX(spB0, spB0, arg3->x0);
    shRotMatrixY(spB0, spB0, arg3->x4);
    vuUnitMatrix(sp70);
    shRotMatrixZ(sp70, sp70, arg5->x8);
    shRotMatrixY(sp70, sp70, arg5->x4);
    shRotMatrixX(sp70, sp70, arg5->x0);
    vuTransMatrix(sp70, sp70, sp170);
    shMulMatrix(spF0, spB0, sp70);
    vuTransMatrix(spF0, spF0, sp180);
    vuUnitMatrix(sp130);
    vuTransMatrix(sp130, sp130, arg2);
    for (var_a0 = 0; var_a0 < arg1; var_a0 += 1) {
        temp_a2 = (signed char *)(arg0 + (var_a0 * 0x60));
        vuApplyMatrix(temp_a2, spF0, (s8 *)(arg7 + (var_a0 * 0x10)));
        vuApplyMatrix((s8 *)(temp_a2 + 0x10), sp130, temp_a2);
    }
}
