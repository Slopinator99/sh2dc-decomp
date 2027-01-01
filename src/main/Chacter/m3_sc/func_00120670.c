/* shCharacterStayObjectNthPartsSet (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shCharacterStayModelExecNthParts();

void shCharacterStayObjectNthPartsSet(s8 *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 var_v1;
    s8 *var_s0;

    var_s0 = M2C_FIELD(arg0, s8 **, 0x280);
    M2C_FIELD(arg0, s32 *, 0x300) = 0x3F800000;
    var_v1 = 0;
    while (var_v1 < arg1) {
        var_s0 = M2C_FIELD(var_s0, s8 **, 0);
        var_v1 += 1;
    }
    shCharacterStayModelExecNthParts(var_s0, arg2, arg3);
    M2C_FIELD(var_s0, f32 *, 0xC4) = M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(var_s0, f32 *, 0xC8) = M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(var_s0, f32 *, 0xCC) = M2C_FIELD(arg3, f32 *, 8);
}
