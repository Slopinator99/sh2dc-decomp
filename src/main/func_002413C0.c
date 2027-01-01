/* CFLAGS: -O1,p */
#include "types.h"

s32 *func_002413B0();
extern u8 D_0123626C;

s32 func_002413C0(void) {
    s32 temp_v1;

    if (D_0123626C == 1) {
        switch (*func_002413B0() >> 0x10) {
        case 3:
        case 9:
            return 0;
        }
        return 1;
    }
    return 0;
}
