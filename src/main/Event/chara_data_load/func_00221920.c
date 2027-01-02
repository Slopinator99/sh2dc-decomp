/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#pragma opt_common_subs on

s32 CharaDataInfoFree();
s32 CharaDataDeleteExtra();
extern s32 D_011F2B40[];

void CharaDataDeleteAll(s32 arg0) {
    s32 var_s0;
    s8 *temp_a0;
    s8 temp_v1;

    CharaDataDeleteExtra(1);
    var_s0 = 0;
    while (var_s0 < V2001(0x25, 0x23)) {
        temp_a0 = (signed char *)(&D_011F2B40[(var_s0) * 13]);
        temp_v1 = *temp_a0;
        if ((temp_v1 > 1) && ((arg0 != 0) || (temp_v1 >= 4))) {
            CharaDataInfoFree(temp_a0, 0xF);
        }
        var_s0 += 1;
    }
}
