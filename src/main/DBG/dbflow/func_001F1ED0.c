/* dbFlowCheck (src/DBG/dbflow.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
s32 func_001EA410();
extern s32 *D_011C16D0;
extern s64 D_011C16D8;
extern s64 D_011C16E0;
extern s64 D_011C16E8;
extern u64 D_011C16F0;

s32 dbFlowCheck(void) {
    s32 *var_a1;
    s32 var_s0;
    u64 temp_v0;

    var_s0 = 1;
    var_a1 = D_011C16D0;
    if (var_a1 != NULL) {
        if (D_011C16E0 == D_011C16D8) {
            if (D_011C16E8 != D_011C16D8) {
                temp_v0 = D_011C16F0 + 1;
                D_011C16F0 = temp_v0;
                if (temp_v0 >= 0x78) {
                    if (var_a1 == NULL) {
                        var_a1 = (s32 *)"(unknown)";
                    }
                    func_001EA410((s32 *)"dbflow.c:54> warning!! flow stopped after `%s'\n", var_a1);
                    D_011C16E8 = D_011C16D8;
                }
            }
            var_s0 = 0;
        } else {
            if (D_011C16E0 == D_011C16E8) {
                if (var_a1 == NULL) {
                    var_a1 = (s32 *)"(unknown)";
                }
                func_001EA410((s32 *)"dbflow.c:76> reach at `%s'\n", var_a1);
            }
            D_011C16F0 = 0;
        }
        D_011C16E0 = D_011C16D8;
    }
    return var_s0;
}
