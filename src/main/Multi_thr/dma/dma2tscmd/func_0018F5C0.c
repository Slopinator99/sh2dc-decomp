/* d2tscCmdSend (src/Multi_thr/dma/dma2tscmd.c, beta debug symbols, exact) */
#include "types.h"

s32 d2cCmdSend();
s32 texSlotGetCurTexID();
s32 texSlotSetCurTexID();

s32 d2tscCmdSend(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_s0;

    var_s0 = 1;
    if (arg1 != texSlotGetCurTexID()) {
        texSlotSetCurTexID(arg0, arg1);
        var_s0 = d2cCmdSend(arg2);
    }
    return var_s0;
}
