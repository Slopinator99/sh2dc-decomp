/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern f32 D_003C3650[];

f32 vcAdvantageDistOfOldCurRoad(s8 **arg0) {
    u32 temp_a0;
    s8 *temp_a1;

    temp_a1 = *arg0;
    if (M2C_FIELD(temp_a1, u16 *, 0x44) & 0x100) {
        return 0.0f;
    }
    temp_a0 = M2C_FIELD(temp_a1, u32 *, 0x4C);
    switch (temp_a0) {
    default:
    case 0:
    case 3:
    case 4:
    case 5:
        return D_003C3650[M2C_FIELD(temp_a1, s32 *, 0x48)];
    case 1:
    case 2:
        return 50.0f;
    }
}
