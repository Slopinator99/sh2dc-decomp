/* Effect_Object_Initialize (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh2_types.h"

unsigned int Object_Group_Infomeation_Set();
unsigned int Object_Group_QueueInfomeation_Set();
unsigned int Object_Group_ClassAssociationInfomeation_Set();
unsigned int Object_Group_InstanceTableInfomeation_Set();
unsigned int Object_Group_All_Initialize();
void Effect_Object_Initialize();
Object_Group_Infomeation* HH_Effect_Object_Infomeation_Get();
extern Object_Class D_0039C970;
extern u32 D_0039D890;
extern Object_DataPool_Infomeation D_011F6950;
extern Object_Instance *D_011F6CE0;
extern Object_Instance D_011F6E00;
extern ImpactQueue_Element D_01204F00;

void Effect_Object_Initialize(void) {
    Object_Group_Infomeation *temp_v0;

    temp_v0 = HH_Effect_Object_Infomeation_Get();
    Object_Group_Infomeation_Set(temp_v0);
    Object_Group_QueueInfomeation_Set(temp_v0, &D_01204F00, 0x1F4);
    Object_Group_ClassAssociationInfomeation_Set(temp_v0, &D_0039C970, &D_011F6950, &D_0039D890, V2001(0x39, 0x38));
    Object_Group_InstanceTableInfomeation_Set(temp_v0, &D_011F6E00, &D_011F6CE0, 0x258);
    Object_Group_All_Initialize(temp_v0);
}
