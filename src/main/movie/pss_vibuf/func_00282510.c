/* CFLAGS: -O1,p */
#include "types.h"

s32 func_001E9DF0();
s32 WaitSema();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x4];
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    s8 p1C[0x24];
    /* 0x40 */ s32 x40;
} Unk282510;
void viBufBeginPut(Unk282510 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 temp_v1;
    s32 temp_a2;
    s32 temp_hi;
    s32 *temp_s0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 tx, ty;

    temp_s0 = arg4;
    WaitSema(arg0->x40);
    temp_v1 = arg0->x10;
    tx = (arg0->x0C + temp_v1) << 0xB;
    temp_a2 = ((arg0->x08 - 2) - temp_v1) << 0xB;
    temp_a1 = arg0->x14;
    ty = tx + temp_a1;
    temp_a3 = arg0->x18;
    temp_hi = ty % temp_a3;
    temp_a0 = temp_a2 - temp_a1;
    if ((temp_a3 - temp_hi) >= temp_a0) {
        *arg1 = arg0->x00 + temp_hi;
        *arg2 = temp_a0;
        *arg3 = 0;
        *temp_s0 = 0;
    } else {
        *arg1 = arg0->x00 + temp_hi;
        *arg2 = arg0->x18 - temp_hi;
        *arg3 = arg0->x00;
        *temp_s0 = temp_a0 - (arg0->x18 - temp_hi);
    }
    func_001E9DF0(arg0->x40, temp_a1, temp_a2, temp_a3);
}
