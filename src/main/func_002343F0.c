/* CFLAGS: -O2,p */
#include "types.h"

s32 fontPrintStr(s32, s16, s16);
s32 fontGetMesAdr();
s32 fontAllCenterOn();
s32 fontAllCenterOff();
s32 func_001C43B0();
s32 func_001C43D0();
extern s32 D_011C1E80;
extern s32 D_011F3310;

void func_002343F0(s32 arg0, s64 arg1, s64 arg2) {
    if (D_011F3310 & 0x40) {
        fontAllCenterOn();
        func_001C43B0();
        fontPrintStr(fontGetMesAdr(&D_011C1E80, arg0 & 0xFFFF), arg1, arg2);
        fontAllCenterOff();
        func_001C43D0();
    }
}
