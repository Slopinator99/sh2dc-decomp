#include "types.h"

#define NULL ((void *)0)
extern s32 D_004C1280;

s8 *sh2gfw_Get_ShadowLightPointer(void) {
    s32 temp_v0;

    temp_v0 = D_004C1280 - 1;
    if (temp_v0 < 0) {
        return NULL;
    }
    return (s8 *)(&D_004C1280 + temp_v0 * 4 + 1);
}
