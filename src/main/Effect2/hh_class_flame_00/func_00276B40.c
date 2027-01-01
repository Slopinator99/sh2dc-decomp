/* CFLAGS: -O1,p */
#include "types.h"
#include "Effect2/hh_class_flame_00.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 rand();
f32 func_002BDC20();
s32 func_002BDE38();

void func_00276B40(HH_Object_Flame_00_Particle *arg0, Flame_Initialize_Parameter *arg1) {
    f32 var_f1;
    f32 var_f20;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 temp_s2_4;
    s32 temp_s2_5;
    s32 temp_s2_6;
    s32 temp_v1;

    temp_v1 = arg1->Length_Max[0];
    temp_a0 = arg1->Length_Max[2];
    var_f20 = 0.5f * (temp_v1 + temp_a0);
    if (arg1->Flag[0] != 0) {
        var_f20 = temp_v1;
    }
    if (arg1->Flag[1] != 0) {
        var_f20 = arg1->Length_Max[1];
    }
    if (arg1->Flag[2] != 0) {
        var_f20 = temp_a0;
    }
    var_f20 *= var_f20;
    temp_s2 = arg1->Length_Max[0];
    arg0->Location[0] = (rand(temp_a0) % temp_s2) - (temp_s2 >> 1);
    temp_s2_2 = arg1->Length_Max[1];
    arg0->Location[1] = (rand() % temp_s2_2) - (temp_s2_2 >> 1);
    temp_s2_3 = arg1->Length_Max[2];
    arg0->Location[2] = (rand() % temp_s2_3) - (temp_s2_3 >> 1);
    temp_s2_4 = arg1->Verocity_0[0];
    arg0->Verocity_0[0] = (rand() % temp_s2_4) - (temp_s2_4 >> 1);
    temp_s2_5 = arg1->Verocity_0[1];
    arg0->Verocity_0[1] = (rand() % temp_s2_5) - (temp_s2_5 >> 1);
    temp_s2_6 = arg1->Verocity_0[2];
    arg0->Verocity_0[2] = (rand() % temp_s2_6) - (temp_s2_6 >> 1);
    arg0->Verocity_0[3] = -2450.0f * arg1->Gravity_Suppress_Coff;
    func_002BDE38((s8 *)arg0 + 0x20, (s8 *)arg1 + 0x50);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    arg0->Scale = arg1->Base_Scale;
    arg0->Convergence_Coff = arg1->Convergence_Coff;
    arg0->Texture_Kind = rand() & 0x3F;
    var_f1 = func_002BDC20(arg0, arg0) / var_f20;
    {
        f32 one = 1.0f;
        if (var_f1 > one) {
            var_f1 = one;
        }
    }
    arg0->Life_Time = arg1->Base_Time + (arg1->Rand_Time_Width * (1.0f - var_f1));
}
