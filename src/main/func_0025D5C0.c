/* CFLAGS: -O2,p */
/* HH_Vif1Packet_FreePacketSize_Get: the original name, found by its place between known functions and by its code */
#include "types.h"

u8 *HH_MemoryManager_AllocateMemoryBlock_Get(s32);
extern u32 pQueue;

s32 HH_Vif1Packet_FreePacketSize_Get(void) {
    return ((u32)(HH_MemoryManager_AllocateMemoryBlock_Get(0) + 0x60000) >> 4) - (pQueue >> 4);
}
