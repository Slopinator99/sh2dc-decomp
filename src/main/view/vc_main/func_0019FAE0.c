/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_003C3650[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x44];
    /* 0x44 */ u16 x44;
    s8 p46[0x2];
    /* 0x48 */ s32 x48;
    /* 0x4C */ u32 x4C;
} Unk19FAE0;
f32 vcAdvantageDistOfOldCurRoad(s8 **arg0) {
    u32 temp_a0;
    Unk19FAE0 *temp_a1;

    temp_a1 = (Unk19FAE0 *)*arg0;
    if (temp_a1->x44 & 0x100) {
        return 0.0f;
    }
    temp_a0 = temp_a1->x4C;
    switch (temp_a0) {
    default:
    case 0:
    case 3:
    case 4:
    case 5:
        return D_003C3650[temp_a1->x48];
    case 1:
    case 2:
        return 50.0f;
    }
}
