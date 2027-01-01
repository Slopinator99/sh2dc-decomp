/* shCharacterAnimeIsEnd_ (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shCharacterAnimeIsEnd_(s8 *arg0, s32 arg1) {
    s8 *temp_a1;
    s8 *var_a0;

    var_a0 = arg0;
    switch (arg1) {
    case 0:
    case 2:
        var_a0 += 0x280;
        break;
    case 1:
        var_a0 += 0x1F0;
        break;
    }
    temp_a1 = M2C_FIELD(var_a0, s8 **, 0x38);
    if (M2C_FIELD(temp_a1, u8 *, 0xA) != 0) {
        return 0;
    }
    if (M2C_FIELD(var_a0, s16 *, 0x28) < 0) {
        return M2C_FIELD(var_a0, s32 *, 0x18) == 0;
    }
    return M2C_FIELD(var_a0, s32 *, 0x18) == ((M2C_FIELD(temp_a1, u16 *, 8) - M2C_FIELD(temp_a1, u16 *, 6)) << 0xC);
}
