#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s64 *func_001857B0(s32, s32, s32);
extern s8 D_0120CC40[];

s64 Object_Texture_GS_Register_Tex0_Get(s32 arg0) {
    s64 var_v0;
    s8 *temp_a0;
    s32 u;

    temp_a0 = (D_0120CC40 + (arg0 * 0x50));
    var_v0 = 0;
    if (M2C_FIELD(temp_a0, s32 *, 0) != 0) {
        var_v0 = *func_001857B0(M2C_FIELD(temp_a0, s32 *, 0x40), u, 1);
    }
    return var_v0;
}
