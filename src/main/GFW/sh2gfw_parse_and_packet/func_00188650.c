/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void sh2gfw_init_zeroQ_BMAN(s8 *arg0) {
    s32 var_a1;
    s8 *temp_v1;

    temp_v1 = arg0 + 0x544;
    for (var_a1 = 0; var_a1 < 0x24; var_a1 += 4) {
        ((__int128 *)temp_v1)[var_a1] = 0;
        ((__int128 *)temp_v1)[var_a1 + 1] = 0;
        ((__int128 *)temp_v1)[var_a1 + 2] = 0;
        ((__int128 *)temp_v1)[var_a1 + 3] = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA10) = 0;
    M2C_FIELD(arg0, s32 *, 0xA14) = 0;
    M2C_FIELD(arg0, s16 *, 0xA18) = 0;
    M2C_FIELD(arg0, s16 *, 0xA1A) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1C) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1D) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1E) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1F) = 0;
    M2C_FIELD(arg0, __int128 *, 0x990) = 0;
    M2C_FIELD(arg0, __int128 *, 0x9A0) = 0;
}
