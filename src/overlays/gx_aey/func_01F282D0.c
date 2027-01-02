/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 EvSubItemGetAndAnim();
void evUpdateFlashlight();
void enEventDriven();

s32 func_01F282D0(void) {
    s32 r;
    u32 f;

    r = EvSubItemGetAndAnim(V2001(0x12, 0xF), 0x14);
    if (r != 0) {
        *(volatile u8 *)0x01137C86 = 1;
        evUpdateFlashlight();
        f = *(volatile u32 *)0x011377B8;
        if (((f >> 2) & 1) && ((f >> 3) & 1)) {
            *(volatile u32 *)0x011377B8 = f | 0x10;
        }
        enEventDriven(2, 0);
    }
    return r;
}
