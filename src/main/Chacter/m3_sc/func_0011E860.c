/* CFLAGS: -O2,p */
/* UpdateMatrix (src/Chacter/m3_sc.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
void func_002BE0A0(void *, void *, f32);
f32 func_002BE148(void *, void *, void *);
extern f32 kt_unit_matrix[4][4];
typedef struct { s8 p0[0x4]; s32 x4; s8 p8[0x88]; f32 x90; f32 x94; f32 x98; s32 x9C; } Arg0;
typedef struct { f32 x0; f32 x4; f32 x8; } Arg1;
void UpdateMatrix(Arg0 *arg0, Arg1 *arg1, Arg1 *arg2) {
    float sp40[16] __attribute__((aligned(16)));
    VuVec sp80;
    s32 temp_v1;
    s8 *temp_a0;
    s8 *temp_a0_2;

    temp_v1 = arg0->x4;
    if (temp_v1 & 0x80) {
        sp80[0] = arg1->x0;
        sp80[1] = 0.0f;
        sp80[2] = arg1->x8;
        sp80[3] = 1.0f;
        func_002BE148((s8 *)arg0 + 0x60, kt_unit_matrix, sp80);
        temp_a0 = (s8 *)arg0 + 0x60;
        func_002BE0A0(temp_a0, temp_a0, arg1->x4);
    } else if (temp_v1 & 0x100000) {
        vuUnitMatrix(sp40);
        shRotMatrixY((s8 *)arg0 + 0x60, sp40, arg1->x4);
        temp_a0 = (s8 *)arg0 + 0x60;
        shRotMatrixZ(temp_a0, temp_a0, arg1->x8);
        temp_a0_2 = (s8 *)arg0 + 0x60;
        shRotMatrixX(temp_a0_2, temp_a0_2, arg1->x0);
    } else {
        func_002BE148((s8 *)arg0 + 0x60, kt_unit_matrix, arg1);
    }
    arg0->x90 = arg2->x0;
    arg0->x94 = arg2->x4;
    arg0->x98 = arg2->x8;
    arg0->x9C = 0x3F800000;
}
