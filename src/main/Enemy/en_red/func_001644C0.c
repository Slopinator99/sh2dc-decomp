/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00145B50();
s32 func_00145FB0();
s32 func_00145FD0();

void func_001644C0(s8 *arg0) {
    s32 temp_v0;
    s8 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s8 *, 4);
    if (temp_a0 != 2) {
        temp_v0 = func_00145B50(temp_a0);
        switch (temp_v0) {
        case 0:
        case 1:
        case 5:
        case 4:
            func_00145FB0(arg0);
            break;
        default:
            func_00145FD0(arg0);
            break;
        }
    }
}
