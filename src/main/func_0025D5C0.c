/* CFLAGS: -O2,p */
#include "types.h"

u8 *HH_MemoryManager_AllocateMemoryBlock_Get(s32);
extern u32 pQueue;

s32 func_0025D5C0(void) {
    return ((u32)(HH_MemoryManager_AllocateMemoryBlock_Get(0) + 0x60000) >> 4) - (pQueue >> 4);
}
