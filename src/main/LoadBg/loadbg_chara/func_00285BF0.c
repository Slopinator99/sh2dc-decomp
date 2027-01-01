/* init_clean (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
#include "types.h"

s32 func_00182BC0();
s32 func_001EA410();
s32 func_002448D0();
s32 func_00244930();
s32 func_00285B80();
s32 func_00285E50();
extern s32 D_003A8274[];

void func_00285BF0(void) {
    s32 temp_v0;
    s32 var_s0;

    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        if ((D_003A8274[var_s0 * 4] != 0) && (func_00285E50(var_s0) != 0)) {
            temp_v0 = func_00244930(var_s0);
            if (temp_v0 != 0) {
                func_001EA410("slot%d(%d) clear\n", var_s0, temp_v0);
                func_00182BC0(temp_v0);
                func_00285B80(temp_v0);
                func_002448D0(var_s0);
            }
        }
    }
}
