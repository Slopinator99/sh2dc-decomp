/* CFLAGS: -O1,p */
#include "types.h"

void func_198B10(s32, f32, void *, s32);
extern s8 D_01F2DF30[];

void func_01F287F0(void) {
    if (!((*(volatile u32 *)0x011377C4 >> 8) & 1)) {
        func_198B10(0x4269, 1.0f, D_01F2DF30, 8);
    }
}
