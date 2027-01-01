/* CFLAGS: -O2,p */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ __int128 x00;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;
    /* 0x20 */ s32 x20;
    /* 0x24 */ s32 x24;
    /* 0x28 */ s32 x28;
    /* 0x2C */ s32 x2C;
} Unk17A4C0;
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 x0C;
} Unk17A4C0_2;
void sh2gfw_regist_BLOCKMATRICES(s32 arg0, s8 **arg1) {
    Unk17A4C0 *temp_a3;

    temp_a3 = (Unk17A4C0 *)*arg1;
    temp_a3->x00 = 0;
    *(s32 *)&temp_a3->x00 = 0x10000000;
    ((Unk17A4C0_2 *)temp_a3)->x0C = 0x11000000;
    temp_a3->x10 = 0x3000000C;
    temp_a3->x14 = (u32)(arg0 + 0xAA0) & 0x7FFFFFFF;
    temp_a3->x18 = 0;
    temp_a3->x1C = 0;
    temp_a3->x18 = 0x01000101;
    temp_a3->x1C = 0x6C0C0000;
    temp_a3->x20 = 0x10000000;
    temp_a3->x24 = 0;
    temp_a3->x28 = 0x1400000E;
    temp_a3->x2C = 0;
    *arg1 = (s8 *)temp_a3 + 0x30;
}
