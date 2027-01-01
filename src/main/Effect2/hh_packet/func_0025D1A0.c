/* HH_Vif1PacketBuffer_Memory_Allocate_Check (src/Effect2/hh_packet.c, beta debug symbols, exact) */
#include "types.h"

s32 HH_MemoryManager_AllocateMemoryBlock_Check();

s32 HH_Vif1PacketBuffer_Memory_Allocate_Check(void) {
    s32 var_s0;

    var_s0 = 0;
    if (HH_MemoryManager_AllocateMemoryBlock_Check(0) != 0) {
        var_s0 = 1;
    }
    return var_s0;
}
