/* CFLAGS: -O1,p */
#include "types.h"

s32 func_001BEEC0();
s32 func_001C1890();
extern s8 D_011C1788;
extern s8 D_011C1798;

void func_001F5F00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_s0;

    temp_s0 = arg4;
    if (((arg0 & 0xFF) == D_011C1798) && (D_011C1788 != 0)) {
        { s32 c = 0x20; func_001C1890(c, c, 0x10, 0xFF); }
        func_001BEEC0(arg1, arg2, arg3, temp_s0);
        { s32 c = 0x60; func_001C1890(c, c, 0x30, 0xFF); }
        func_001BEEC0(arg1, arg2, arg3 - 2, temp_s0 - 2);
        return;
    }
    { s32 c = 0x20; func_001C1890(c, c, 0x10, 0xFF); }
    func_001BEEC0(arg1, arg2, arg3, temp_s0);
}
