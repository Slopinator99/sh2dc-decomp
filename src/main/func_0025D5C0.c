/* CFLAGS: -O2,p */
/* effectPacketGetRest: a name of ours, the original name is not known */
#include "types.h"

u8 *HH_MemoryManager_AllocateMemoryBlock_Get(s32);
extern u32 pQueue;

s32 effectPacketGetRest(void) {
    return ((u32)(HH_MemoryManager_AllocateMemoryBlock_Get(0) + 0x60000) >> 4) - (pQueue >> 4);
}
