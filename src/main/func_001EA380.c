/* CFLAGS: -O3,p */
#include "types.h"

#define NULL ((void *)0)
s8 *func_001EA1E0();
s32 func_001EA2F0();
s32 func_002A9040();
s32 func_002A9060();
extern s32 D_0036E6D0;
extern s32 D_01181020;
extern s32 D_01181030;

void func_001EA380(void) {
    s32 *var_a0;
    s8 *temp_s0;

    func_002A9060(D_0036E6D0);
    D_01181020 = 1;
    temp_s0 = func_001EA1E0();
    func_002A9040(D_0036E6D0);
    if ((temp_s0 != NULL) && (*temp_s0 != 0)) {
        if (D_01181030 != 0) {
            var_a0 = (s32 *)"== pre printf begin ==\n%s== pre printf end ==\nwprtfsrc.c> enable printf.\n";
        } else {
            var_a0 = (s32 *)"%swprtfsrc.c> enable printf.\n";
        }
        func_001EA2F0(var_a0, temp_s0);
    }
}
