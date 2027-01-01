/* loadBgTEX_RoomInit (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
#include "types.h"

s32 sh2gfw_Set_TR_Tex();
s32 sh2gfw_Delete_TR_Tex();
s32 verbose();
s32 func_001EA410();
extern s32 D_0039F564;
extern s32 D_0039F580;
extern s32 D_0039F59C;

s32 loadBgTEX_RoomInit(s32 arg0) {
    s32 addr;
    s32 id;
    s32 size;

    addr = D_0039F580;
    if (arg0 != 0) {
        id = D_0039F564;
        size = D_0039F59C;
        if ((id != 0) && (addr != 0)) {
            if (size > 0x40000) {
                sh2gfw_Set_TR_Tex(addr, size);
                verbose(1, "loadbg_map.c:197> TR tex: registed\n");
            } else {
                func_001EA410("loadbg_map.c:199> TR tex: probably, illegal size(%d)!!\n", size);
            }
        } else {
            func_001EA410("loadbg_map.c:202> TR tex: not exist!!\n", size);
        }
    } else {
        sh2gfw_Delete_TR_Tex();
        verbose(1, "loadbg_map.c:209> TR tex: removed\n");
    }
    return 1;
}
