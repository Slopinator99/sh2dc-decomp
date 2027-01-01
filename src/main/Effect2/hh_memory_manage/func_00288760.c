/* AllocateMemoryBlock_Release (src/Effect2/hh_memory_manage.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
unsigned int AllocateMemoryBlock_Release();
extern void* _pMemroyBlock_Table[4];

u32 AllocateMemoryBlock_Release(u32 MemoryBlock_Type) {
    u32 var_v0;
    s8 **temp_a0;

    var_v0 = 0;
    temp_a0 = (signed char **)(&_pMemroyBlock_Table[MemoryBlock_Type]);
    if (*temp_a0 != NULL) {
        *temp_a0 = NULL;
        var_v0 = 1;
    }
    return var_v0;
}
