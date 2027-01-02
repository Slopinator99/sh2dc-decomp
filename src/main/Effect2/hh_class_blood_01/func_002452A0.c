/* CFLAGS: -O2,p */
/* Blood01_Initialize: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_blood_01.h"
#include "sh2_types.h"


s32 rand();
extern f32 D_00399C10;

s32 Blood01_Initialize(HH_Object_Blood_01 *arg0, ImpactQueue_Element *arg1) {
    f32 k1 = 0.5494505f;
    f32 k2 = 1.098901f;

    (*(int *)&arg0->Timer) = 0;
    arg0->Verocity_0[0] = arg1->Option.Vector[2][0] * k1;
    arg0->Verocity_0[1] = arg1->Option.Vector[2][1] * k2;
    arg0->Verocity_0[2] = arg1->Option.Vector[3][0] * k1;
    arg0->Verocity_0[3] = 2450.0f * D_00399C10 * k2;
    arg1->Option.Int_Value[1] = rand() & 7;
    return 0;
}
