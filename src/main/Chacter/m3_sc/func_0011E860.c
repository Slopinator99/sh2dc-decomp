/* CFLAGS: -O2,p */
/* UpdateMatrix (src/Chacter/m3_sc.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"

f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
void sceVu0RotMatrixY(void *, void *, f32);
f32 sceVu0RotMatrix(void *, void *, void *);
extern f32 kt_unit_matrix[4][4];
typedef struct { f32 x0; f32 x4; f32 x8; } Arg1;
void UpdateMatrix(SubCharacter *arg0, Arg1 *arg1, Arg1 *arg2) {
    float sp40[16] __attribute__((aligned(16)));
    VuVec sp80;
    s32 temp_v1;
    s8 *temp_a0;
    s8 *temp_a0_2;

    temp_v1 = arg0->status;
    if (temp_v1 & 0x80) {
        sp80[0] = arg1->x0;
        sp80[1] = 0.0f;
        sp80[2] = arg1->x8;
        sp80[3] = 1.0f;
        sceVu0RotMatrix((s8 *)arg0 + 0x60, kt_unit_matrix, sp80);
        temp_a0 = (s8 *)arg0 + 0x60;
        sceVu0RotMatrixY(temp_a0, temp_a0, arg1->x4);
    } else if (temp_v1 & 0x100000) {
        vuUnitMatrix(sp40);
        shRotMatrixY((s8 *)arg0 + 0x60, sp40, arg1->x4);
        temp_a0 = (s8 *)arg0 + 0x60;
        shRotMatrixZ(temp_a0, temp_a0, arg1->x8);
        temp_a0_2 = (s8 *)arg0 + 0x60;
        shRotMatrixX(temp_a0_2, temp_a0_2, arg1->x0);
    } else {
        sceVu0RotMatrix((s8 *)arg0 + 0x60, kt_unit_matrix, arg1);
    }
    arg0->mat.d[3][0] = arg2->x0;
    arg0->mat.d[3][1] = arg2->x4;
    arg0->mat.d[3][2] = arg2->x8;
    (*(s32 *)&arg0->mat.d[3][3]) = 0x3F800000;
}
