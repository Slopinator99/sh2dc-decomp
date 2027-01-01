/* CFLAGS: -O2,p */
#include "types.h"

s32 MemoryPool_AllRelease();
s32 MemoryPool_Inspect_and_Allocate();
s32 MemoryPool_AllClear();
s32 HH_MemoryManager_AllocateMemoryBlock_Check();

s32 MemoryPool_Controller(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s0;

    var_s0 = 0;
    if (HH_MemoryManager_AllocateMemoryBlock_Check(1) != 0) {
        var_s0 = 1;
        var_s0 *= MemoryPool_AllRelease(arg0, arg1, arg2);
        var_s0 *= MemoryPool_Inspect_and_Allocate(arg0, arg1, arg2);
        var_s0 *= MemoryPool_AllClear(arg0, arg1, arg2);
    }
    return var_s0;
}
