/* CFLAGS: -O2,p */
/* mcPrintMessage: a name of ours, the original name is not known */
#include "types.h"

s32 fontPrintStr(s32, s16, s16);
s32 fontGetMesAdr();
s32 fontAllCenterOn();
s32 fontAllCenterOff();
s32 fontFlag400On();
s32 fontFlag400Off();
extern s32 D_011C1E80;
extern s32 D_011F3310;

void mcPrintMessage(s32 arg0, s64 arg1, s64 arg2) {
    if (D_011F3310 & 0x40) {
        fontAllCenterOn();
        fontFlag400On();
        fontPrintStr(fontGetMesAdr(&D_011C1E80, arg0 & 0xFFFF), arg1, arg2);
        fontAllCenterOff();
        fontFlag400Off();
    }
}
