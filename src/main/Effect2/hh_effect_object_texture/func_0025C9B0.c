#include "types.h"
#include "version.h"
#pragma opt_common_subs on

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 sh2gfw_Thr_d2TextureSend();
extern s32 D_0120CC00;
extern s32 D_0120CC40[];
extern s32 D_0120D410;

void Object_Texture_Send(void) {
    u32 var_s0;
    s32 temp_s1;
    s8 *temp_a0;
    s8 *temp_v0;

    temp_s1 = D_0120D410;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (signed char *)(&D_0120CC40[(var_s0) * 20]);
        if ((M2C_FIELD(temp_a0, s32 *, 0) != 0) && (M2C_FIELD(M2C_FIELD(temp_a0, s8 **, 0xC), s32 *, 0xC) == temp_s1)) {
            temp_v0 = temp_a0 + 0x10;
            sh2gfw_Thr_d2TextureSend(M2C_FIELD(temp_a0, s32 *, 0x40), 0, temp_v0 + 8, temp_v0 + 0xC);
            D_0120CC00 += 1;
        }
        var_s0 += 1;
    }
}
