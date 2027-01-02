/* CFLAGS: -O2,p */
/* Blood01_CalcLocation: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_blood_01.h"


void sceVu0ApplyMatrix(s32, f32 *, f32 *);
void sceVu0UnitMatrix(f32 *);

void Blood01_CalcLocation(HH_Object_Blood_01 *arg0, f32 f, s32 arg1, s32 arg2) {
    f32 m[16];

    sceVu0UnitMatrix(m);
    m[0] = f;
    m[5] = f;
    m[10] = f;
    m[13] = f * f;
    m[15] = 0.0f;
    sceVu0ApplyMatrix(arg2, m, arg0->Verocity_0);
}
