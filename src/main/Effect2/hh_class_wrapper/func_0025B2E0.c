#include "types.h"

s32 shGetJamesLightPos();

void HH_ClassWrapper_LightDirection_Get(s32 arg0) {
    u8 sp10[0x10] __attribute__((aligned(16)));

    shGetJamesLightPos(sp10, arg0);
}
