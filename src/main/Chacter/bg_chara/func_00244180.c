/* CFLAGS: -O1,p */
#include "types.h"

s64 FcGetFileSize();

s64 get_block_num(void) {
    s64 temp_v1;

    temp_v1 = (s32)FcGetFileSize();
    if (temp_v1 != 0) {
        return (s32)((u64)(temp_v1 + 0x3FFFF) >> 0x12);
    }
    return -1;
}
