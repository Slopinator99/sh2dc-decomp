/* AllocateMemoryBlock_Release (src/Effect2/hh_memory_manage.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
unsigned int func_00288760();
extern void* D_003A8570[4];

u32 func_00288760(u32 MemoryBlock_Type) {
    u32 var_v0;
    s8 **temp_a0;

    var_v0 = 0;
    temp_a0 = (signed char **)(&D_003A8570[MemoryBlock_Type]);
    if (*temp_a0 != NULL) {
        *temp_a0 = NULL;
        var_v0 = 1;
    }
    return var_v0;
}
