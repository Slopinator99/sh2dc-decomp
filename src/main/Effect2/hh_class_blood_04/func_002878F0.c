/* CFLAGS: -O1,p */
/* Blood04_Initialize: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_blood_04.h"
#include "sh2_types.h"


s32 rand();
extern f32 D_003A82D8;
extern f32 D_003A82E0;
extern f32 D_003A82E8;
extern f32 D_003A82F0;
extern f32 D_003A82F8;
extern f32 D_003A8300;

s32 Blood04_Initialize(HH_Object_Blood_04 *arg0, ImpactQueue_Element *arg1) {
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f1;

    (*(int *)&arg0->Timer) = 0;
    arg0->Vertex_Kind = rand() & 3;
    temp_f3 = D_003A82E0 / (D_003A82D8 * D_003A82E8);
    temp_f2 = D_003A8300 * temp_f3;
    temp_f1 = D_003A82F0 * (3.0f * temp_f3);
    arg0->Verocity_0[0] = arg1->Option.Vector[1][0] * temp_f2;
    arg0->Verocity_0[1] = arg1->Option.Vector[1][1] * temp_f1;
    arg0->Verocity_0[2] = arg1->Option.Vector[1][2] * temp_f2;
    arg0->Verocity_0[3] = 2450.0f * D_003A82F8 * temp_f3;
    return 0;
}
