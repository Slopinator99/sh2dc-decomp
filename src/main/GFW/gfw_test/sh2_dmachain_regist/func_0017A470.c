/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void sh2gfw_VUGSREGS_registchain(s32 arg0, s8 **arg1) {
    s8 *temp_a2;

    temp_a2 = *arg1;
    M2C_FIELD(temp_a2, s32 *, 0) = 0x30000008;
    M2C_FIELD(temp_a2, s32 *, 4) = ((s64)((arg0 + 0x290)) & 0x7FFFFFFFULL);
    M2C_FIELD(temp_a2, s32 *, 8) = 0;
    M2C_FIELD(temp_a2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_a2, s32 *, 8) = 0x01000101;
    M2C_FIELD(temp_a2, s32 *, 0xC) = 0x6C08003A;
    *arg1 = temp_a2 + 0x10;
}
