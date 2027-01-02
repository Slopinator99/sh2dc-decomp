/* CFLAGS: -O1,p */
/* Smoke00_Initialize: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_smoke_00.h"
#include "sh2_types.h"


s32 Smoke00_InitParticle();
s32 rand();
extern s32 D_003A6170;

s32 Smoke00_Initialize(HH_Object_Smoke_00 *arg0, ImpactQueue_Element *arg1) {
    s32 var_v0;
    s32 temp_v1;
    u32 var_s0;
    u32 *temp_s1;
    HH_Object_Smoke_00_Particle *temp_s3;

    (*(int *)&arg0->Timer) = 0;
    temp_v1 = arg1->Option.Int_Value[0];
    var_v0 = temp_v1 & 3;
    if ((temp_v1 < 0) && (var_v0 != 0)) {
        var_v0 -= 4;
    }
    arg1->Option.Int_Value[0] = var_v0;
    temp_s1 = (unsigned int *)((s32 *)((s8 *)&D_003A6170 + ((arg1->Option.Int_Value[0] * 0x60))));
    var_s0 = 0;
    while (var_s0 < *temp_s1) {
        temp_s3 = (HH_Object_Smoke_00_Particle *)((s8 *)arg0 + (var_s0 * 0x50) + 0x20);
        Smoke00_InitParticle(temp_s3, temp_s1);
        temp_s3->Time = temp_s3->Life_Time * (0.01f * (rand() % 100));
        var_s0 += 1;
    }
    arg0->Particle_DrawNum = 0x32;
    return 1;
}
