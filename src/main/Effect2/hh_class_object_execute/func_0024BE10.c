/* HH_Class_Object_Execute (src/Effect2/hh_class_object_execute.c, beta debug symbols, exact) */
#include "types.h"

s32 Prefix_Operation();
s32 Suffix_Operation();
s32 Debug_Functions();
s32 HH_ClassWrapper_Matrix_Group_Update();
s32 HH_Effect_Object_Manager();
s32 HH_Vif1PacketBuffer_Memory_Allocate_Check();
s32 HH_Vif1PacketBuffer_Initialize();
s32 HH_Vif1PacketBuffer_Prefix_GifTag_Open();
s32 HH_Vif1PacketBuffer_Suffix_GifTag_Open();

void HH_Class_Object_Execute(void) {
    if (HH_Vif1PacketBuffer_Memory_Allocate_Check() != 0) {
        HH_ClassWrapper_Matrix_Group_Update();
        HH_Vif1PacketBuffer_Initialize();
        HH_Vif1PacketBuffer_Prefix_GifTag_Open();
        Prefix_Operation();
        Debug_Functions();
        HH_Effect_Object_Manager();
        Suffix_Operation();
        HH_Vif1PacketBuffer_Suffix_GifTag_Open();
    }
}
