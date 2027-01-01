/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 func_1B8E10(void);
f32 func_1BDA80(void);
f32 func_206960(void);
void func_1BDA40(f32, void *, s32, s32);
u8 func_287330(void);
void func_287220();
extern s32 D_01F27EE0;

void func_01F26E50(void) {
    s32 v;
    f32 f;

    v = func_1B8E10();
    if (v == 0xBA) {
        if ((*(volatile u32 *)0x011377FC >> 15) & 1) {
            if (!(func_1BDA80() <= 2400.0f)) {
                *(volatile u32 *)0x011377FC |= 0x10000;
            }
        } else {
            f = (*(volatile f32 *)0x01137700 += func_206960());
            if (!(f <= 3.5f)) {
                func_1BDA40(0.0f, &D_01F27EE0, 0x11, V2001(0xEACC, 0xEAC4));
                *(volatile u32 *)0x011377FC |= 0x8000;
            }
        }
    } else if (v == 0xAC && func_287330() == 0 && ((*(volatile u32 *)V2001(0x011378C8, 0x11378C4) >> V2001(1, 12)) & 1) &&
               !((*(volatile u32 *)0x011377EC >> 3) & 1)) {
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEAC5, 0xEABD), 0, 0, 0);
    }
}
