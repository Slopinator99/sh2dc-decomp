/* CFLAGS: -O2,p */
/* Flame03_CalcLocation: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_flame_03.h"

s32 sceVu0ApplyMatrix();
s32 sceVu0UnitMatrix();

void Flame03_CalcLocation(HH_Object_Flame_03_Particle *arg0, s32 arg1) {
    f32 m[16] __attribute__((aligned(16)));
    f32 temp_f0;
    f32 temp_f0_2;
    sceVu0UnitMatrix(m);
    temp_f0 = arg0->Time * arg0->Convergence_Coff;
    m[10] = temp_f0;
    m[0] = temp_f0;
    m[5] = arg0->Time;
    temp_f0_2 = arg0->Time;
    m[13] = temp_f0_2 * temp_f0_2;
    m[15] = 0.0f;
    sceVu0ApplyMatrix(arg1, m, (s8 *)arg0 + 0x10);
}
