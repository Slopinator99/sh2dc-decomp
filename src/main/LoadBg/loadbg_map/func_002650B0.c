/* loadBgTEX_AreaInit (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
#include "types.h"

s32 func_00188D20();
s32 func_00188D80();
s32 func_001D1B60();
s32 func_001EA410();
extern s32 D_0039F560;
extern s32 D_0039F57C;
extern s32 D_0039F598;

s32 func_002650B0(s32 arg0) {
    s32 addr;
    s32 id;
    s32 size;

    addr = D_0039F57C;
    if (arg0 != 0) {
        id = D_0039F560;
        size = D_0039F598;
        if ((id != 0) && (addr != 0)) {
            if (size > 0x40000) {
                func_00188D20(addr, size);
                func_001D1B60(1, "loadbg_map.c:165> GB tex: registed\n");
            } else {
                func_001EA410("loadbg_map.c:167> GB tex: probably, illegal size(%d)!!\n", size);
            }
        } else {
            func_001EA410("loadbg_map.c:170> GB tex: not exist!!\n", size);
        }
    } else {
        func_00188D80();
        func_001D1B60(1, "loadbg_map.c:177> GB tex: removed\n");
    }
    return 1;
}
