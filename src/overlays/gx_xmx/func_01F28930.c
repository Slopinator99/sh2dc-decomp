#include "types.h"

void *Get_NowDrawEnvData();
s32 *drawEnvGetCurrent();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x24];
    /* 0x24 */ f32 x24;
} Unk1F28930;
typedef struct {
    s8 p00[0xB0];
    /* 0xB0 */ s32 xB0;
    /* 0xB4 */ s32 xB4;
    /* 0xB8 */ s32 xB8;
} Unk1F28930_2;
void func_01F28930(void) {
    s32 *temp_s0;
    Unk1F28930_2 *temp_v0;

    temp_s0 = drawEnvGetCurrent();
    temp_v0 = Get_NowDrawEnvData();
    if ((*temp_s0 == 0x10001D) && !(((Unk1F28930 *)(*(volatile s32 *)0x3FF780))->x24 <= -20.0f)) {
        temp_v0->xB8 = 0x3F99999A;
        temp_v0->xB4 = 0x3F99999A;
        temp_v0->xB0 = 0x3F99999A;
    }
}
