/* CFLAGS: -O1,p */
#include "types.h"

s32 HH_Class_Object_Initialize();
s32 effectTextureEntry();
s32 MemoryBlock_Allocate();
s32 HH_MemoryManager_DesignateSize_Alignment64Address_Calculator();
s32 MemShareGetEffect2WorkAddr();

s32 HH_MemoryManager_MemoryBlock_Allocate_Packet_and_ObjectWork(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    temp_v0 = MemShareGetEffect2WorkAddr();
    var_s1 = temp_v0;
    if (temp_v0 != 0) {
        var_s0 = 1;
    } else {
        temp_v0_2 = MemShareGetEffect2WorkAddr();
        var_s1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            var_s0 = 1;
        }
    }
    if (var_s0 != 0) {
        effectTextureEntry(2);
        effectTextureEntry(3);
        MemoryBlock_Allocate(0, var_s1);
        var_s1 = HH_MemoryManager_DesignateSize_Alignment64Address_Calculator(var_s1, 0x60000, 1);
        MemoryBlock_Allocate(1, var_s1);
        HH_Class_Object_Initialize();
    }
    return var_s0;
}
