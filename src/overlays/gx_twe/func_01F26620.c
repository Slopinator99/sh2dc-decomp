/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 EvSubItemGetAndAnim();

void func_01F26620(void) {
    u32 temp_v1;

    temp_v1 = *(volatile s32 *)0x0113786C;
    if ((temp_v1 >> V2001(6, 17)) & 1) {
        V2001(*(volatile s32 *)0x0113786C = temp_v1 | 0x80, *(volatile s32 *)0x0113785C = temp_v1 | 0x40000);
    }
    EvSubItemGetAndAnim(V2001(0x1A, 0x17), 0x12);
}
