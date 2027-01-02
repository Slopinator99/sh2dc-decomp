#include "types.h"
#include "sub_character.h"

void *Get_NowDrawEnvData();
s32 *drawEnvGetCurrent();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xB0];
    /* 0xB0 */ s32 scale_x;
    /* 0xB4 */ s32 scale_y;
    /* 0xB8 */ s32 scale_z;
} ScaleTarget;
void func_01F28930(void) {
    s32 *temp_s0;
    ScaleTarget *temp_v0;

    temp_s0 = drawEnvGetCurrent();
    temp_v0 = Get_NowDrawEnvData();
    if ((*temp_s0 == 0x10001D) && !(((SubCharacter *)(*(volatile s32 *)0x3FF780))->pos.y <= -20.0f)) {
        temp_v0->scale_z = 0x3F99999A;
        temp_v0->scale_y = 0x3F99999A;
        temp_v0->scale_x = 0x3F99999A;
    }
}
