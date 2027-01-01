/* HH_MemoryManager_MemoryBlock_Allocate_TextureBuffer (src/Effect2/hh_memory_manage.c, beta debug symbols, exact) */
#include "types.h"

s32 func_0025CDC0();
s32 func_002886E0();
s32 func_00288810();
s32 func_00289270();

s32 func_00288A20(void) {
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    var_v0 = func_00289270();
    if (var_v0 != 0) {
        var_s0 = 1;
    } else {
        var_v0 = func_00289270();
        if (var_v0 != 0) {
            var_s0 = 1;
        }
    }
    if (var_s0 != 0) {
        func_002886E0(2, func_00288810(func_00288810(var_v0, 0x60000, 1), 0x80000, 1));
        func_0025CDC0();
        func_0025CDC0(3);
    }
    return var_s0;
}
