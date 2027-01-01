/* CFLAGS: -O2,p */
#include "types.h"

void sh2gfw_VUGSREGS_registchain(s32 arg0, s8 **arg1) {
    s8 *temp_a2;

    temp_a2 = *arg1;
    ((s32 *)temp_a2)[0] = 0x30000008;
    ((s32 *)temp_a2)[1] = ((s64)((arg0 + 0x290)) & 0x7FFFFFFFULL);
    ((s32 *)temp_a2)[2] = 0;
    ((s32 *)temp_a2)[3] = 0;
    ((s32 *)temp_a2)[2] = 0x01000101;
    ((s32 *)temp_a2)[3] = 0x6C08003A;
    *arg1 = temp_a2 + 0x10;
}
