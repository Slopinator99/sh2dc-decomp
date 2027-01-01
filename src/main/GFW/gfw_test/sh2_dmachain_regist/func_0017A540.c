/* CFLAGS: -O2,p */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ __int128 x00;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;
} Unk17A540;
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 x0C;
} Unk17A540_2;
void sh2gfw_regist_BLOCKLIGHTS(s32 arg0, s8 **arg1) {
    Unk17A540 *temp_a2;

    temp_a2 = (Unk17A540 *)*arg1;
    temp_a2->x00 = 0;
    *(s32 *)&temp_a2->x00 = 0x10000000;
    ((Unk17A540_2 *)temp_a2)->x0C = 0x11000000;
    temp_a2->x10 = 0x30000012;
    temp_a2->x14 = (u32)(arg0 + 0xB60) & 0x7FFFFFFF;
    temp_a2->x18 = 0;
    temp_a2->x1C = 0;
    temp_a2->x18 = 0x01000101;
    temp_a2->x1C = 0x6C120028;
    *arg1 = (s8 *)temp_a2 + 0x20;
}
