/* CFLAGS: -O2,p */
/* GlassPiece00_Initialize: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_glass_piece_00.h"
#include "sh2_types.h"


s32 rand();

s32 GlassPiece00_Initialize(HH_Object_GlassPiece_00 *arg0, ImpactQueue_Element *arg1) {
    f32 temp_f0;
    f32 temp_f20;

    (*(int *)&arg0->Timer) = 0;
    arg0->Verocity_0[0] = arg1->Option.Vector[2][0];
    arg0->Verocity_0[1] = arg1->Option.Vector[2][1];
    arg0->Verocity_0[2] = arg1->Option.Vector[3][0];
    *(s32 *)&arg0->Verocity_0[3] = 0x45192000;
    if (arg1->Option.Int_Value[0] == 0) {
        temp_f20 = (0.017453292f * (rand() % 360)) - 3.1415927f;
        temp_f0 = (0.017453292f * (rand() % 360)) - 3.1415927f;
        temp_f20 *= 15.0f;
        temp_f0 *= 15.0f;
        arg0->Rotate[0] = temp_f20;
        arg0->Rotate[1] = temp_f0;
        *(s32 *)(float *)&arg0->Vertex_Kind = rand() & 1;
        arg0->Texture_Kind = (u32)rand() % 9;
    }
    return 0;
}
