#include "types.h"
#include "version.h"
#pragma opt_common_subs on

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 d1tscFinishToUseSlot();
extern s32 D_0120CC10;
extern s32 D_0120CC40[];
extern s32 D_0120D410;

void Object_Texture_Finish(void) {
    u32 var_s0;
    s32 temp_s1;
    s8 *temp_a0;

    temp_s1 = D_0120D410;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (signed char *)(&D_0120CC40[(var_s0) * 20]);
        if ((M2C_FIELD(temp_a0, s32 *, 0) != 0) && (M2C_FIELD(M2C_FIELD(temp_a0, s8 **, 0xC), s32 *, 0xC) == temp_s1)) {
            d1tscFinishToUseSlot(M2C_FIELD(temp_a0, s32 *, 0x1C));
            D_0120CC10 += 1;
        }
        var_s0 += 1;
    }
    D_0120D410 = temp_s1 + 1;
}
