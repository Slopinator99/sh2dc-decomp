/* HH_Effect_Object_Texture_DesignateEntryLevel_Initialize (src/Effect2/hh_effect_object_texture.c, beta debug symbols, exact) */
#include "types.h"

s32 TextureBinary_DesignateEntryLevel_Load();
s32 TextureContext_DesignateEntryLevel_Entry();
s32 TextureContext_DesignateEntryLevelUnder_AllClear();
s32 HH_MemoryManager_AllocateMemoryBlock_Check();
s32 HH_MemoryManager_MemoryBlock_All_Allocate();

s32 HH_Effect_Object_Texture_DesignateEntryLevel_Initialize(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (HH_MemoryManager_AllocateMemoryBlock_Check(2) != 0) {
        TextureContext_DesignateEntryLevelUnder_AllClear(arg0);
        TextureBinary_DesignateEntryLevel_Load(arg0);
        TextureContext_DesignateEntryLevel_Entry(arg0);
        var_s0 = 1;
    } else if (HH_MemoryManager_MemoryBlock_All_Allocate() != 0) {
        TextureBinary_DesignateEntryLevel_Load(2);
        TextureContext_DesignateEntryLevel_Entry(2);
        TextureBinary_DesignateEntryLevel_Load(3);
        TextureContext_DesignateEntryLevel_Entry(3);
    }
    return var_s0;
}
