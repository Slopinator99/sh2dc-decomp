/* CFLAGS: -O1,p */
#include "types.h"

void sh2gfw_setREF_tagchain(s8 **arg0, s16 *arg1) {
    s32 temp_a2;
    s8 *temp_a3;

    temp_a3 = *arg0;
    temp_a2 = ((*arg1 & 0x7FFF) + 1) & 0xFFFF;
    ((s32 *)temp_a3)[0] = temp_a2 | 0x30000000;
    ((s32 *)temp_a3)[1] = (u32)arg1 & 0x7FFFFFFF;
    ((s32 *)temp_a3)[2] = 0;
    ((s32 *)temp_a3)[3] = 0;
    ((s32 *)temp_a3)[3] = temp_a2 | 0x50000000;
    *arg0 = temp_a3 + 0x10;
}
