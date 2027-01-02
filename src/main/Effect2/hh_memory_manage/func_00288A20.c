/* HH_MemoryManager_MemoryBlock_Allocate_TextureBuffer (src/Effect2/hh_memory_manage.c, beta debug symbols, exact) */
#include "types.h"

s32 effectTextureLoadUnder();
s32 MemoryBlock_Allocate();
s32 HH_MemoryManager_DesignateSize_Alignment64Address_Calculator();
s32 MemShareGetEffect2WorkAddr();

s32 HH_MemoryManager_MemoryBlock_Allocate_TextureBuffer(void) {
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    var_v0 = MemShareGetEffect2WorkAddr();
    if (var_v0 != 0) {
        var_s0 = 1;
    } else {
        var_v0 = MemShareGetEffect2WorkAddr();
        if (var_v0 != 0) {
            var_s0 = 1;
        }
    }
    if (var_s0 != 0) {
        MemoryBlock_Allocate(2, HH_MemoryManager_DesignateSize_Alignment64Address_Calculator(HH_MemoryManager_DesignateSize_Alignment64Address_Calculator(var_v0, 0x60000, 1), 0x80000, 1));
        effectTextureLoadUnder();
        effectTextureLoadUnder(3);
    }
    return var_s0;
}
