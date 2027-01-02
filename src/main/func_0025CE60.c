/* effectTextureEntry: a name of ours, the original name is not known */
#include "types.h"

s32 TextureContext_DesignateEntryLevel_Entry();
s32 HH_MemoryManager_AllocateMemoryBlock_Check();
s32 HH_MemoryManager_MemoryBlock_All_Allocate();

s32 effectTextureEntry(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (HH_MemoryManager_AllocateMemoryBlock_Check(2) != 0) {
        TextureContext_DesignateEntryLevel_Entry(arg0);
        var_s0 = 1;
    } else if (HH_MemoryManager_MemoryBlock_All_Allocate() != 0) {
        TextureContext_DesignateEntryLevel_Entry(2);
        TextureContext_DesignateEntryLevel_Entry(3);
    }
    return var_s0;
}
