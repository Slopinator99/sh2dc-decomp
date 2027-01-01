/* CFLAGS: -O1,p */
#include "types.h"

s64 func_0025D8D0();

s64 func_00244180(void) {
    s64 temp_v1;

    temp_v1 = (s32)func_0025D8D0();
    if (temp_v1 != 0) {
        return (s32)((u64)(temp_v1 + 0x3FFFF) >> 0x12);
    }
    return -1;
}
