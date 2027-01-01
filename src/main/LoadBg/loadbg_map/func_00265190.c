/* loadBgTEX_RoomInit (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
#include "types.h"

s32 func_00188DD0();
s32 func_00188E20();
s32 func_001D1B60();
s32 func_001EA410();
extern s32 D_0039F564;
extern s32 D_0039F580;
extern s32 D_0039F59C;

s32 func_00265190(s32 arg0) {
    s32 addr;
    s32 id;
    s32 size;

    addr = D_0039F580;
    if (arg0 != 0) {
        id = D_0039F564;
        size = D_0039F59C;
        if ((id != 0) && (addr != 0)) {
            if (size > 0x40000) {
                func_00188DD0(addr, size);
                func_001D1B60(1, "loadbg_map.c:197> TR tex: registed\n");
            } else {
                func_001EA410("loadbg_map.c:199> TR tex: probably, illegal size(%d)!!\n", size);
            }
        } else {
            func_001EA410("loadbg_map.c:202> TR tex: not exist!!\n", size);
        }
    } else {
        func_00188E20();
        func_001D1B60(1, "loadbg_map.c:209> TR tex: removed\n");
    }
    return 1;
}
