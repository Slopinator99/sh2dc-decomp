/* CFLAGS: -O1,p */
/* Flame02_Initialize: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_flame_02.h"
#include "sh2_types.h"


s32 Flame02_InitParticle();
s32 rand();
extern s32 D_003A7AC0;

s32 Flame02_Initialize(HH_Object_Flame_02 *arg0, ImpactQueue_Element *arg1) {
    s32 var_v0;
    s32 temp_v1;
    u32 var_s0;
    u32 *temp_s1;
    HH_Object_Flame_02_Particle *temp_s3;

    (*(int *)&arg0->Timer) = 0;
    temp_v1 = arg1->Option.Int_Value[0];
    var_v0 = temp_v1 & 7;
    if ((temp_v1 < 0) && (var_v0 != 0)) {
        var_v0 -= 8;
    }
    arg1->Option.Int_Value[0] = var_v0;
    temp_s1 = (unsigned int *)((s32 *)((s8 *)&D_003A7AC0 + ((arg1->Option.Int_Value[0] * 0x60))));
    var_s0 = 0;
    while (var_s0 < *temp_s1) {
        temp_s3 = (HH_Object_Flame_02_Particle *)((s8 *)arg0 + (var_s0 * 0x50) + 0x30);
        Flame02_InitParticle(temp_s3, temp_s1);
        temp_s3->Time = temp_s3->Life_Time * (0.01f * (rand() % 100));
        var_s0 += 1;
    }
    arg0->Particle_DrawNum = 0x64;
    return 1;
}
