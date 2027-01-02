/* CFLAGS: -O1,p */
/* optionPrintNumYellow: a name of ours, the original name is not known */
#include "types.h"

s32 fontPrintStrNum();
s32 fontSetColorDirect();
extern s8 D_011C1788;
extern s8 D_011C1798;

void optionPrintNumYellow(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_s0;

    temp_s0 = arg4;
    if (((arg0 & 0xFF) == D_011C1798) && (D_011C1788 != 0)) {
        { s32 c = 0x20; fontSetColorDirect(c, c, 0x10, 0xFF); }
        fontPrintStrNum(arg1, arg2, arg3, temp_s0);
        { s32 c = 0x60; fontSetColorDirect(c, c, 0x30, 0xFF); }
        fontPrintStrNum(arg1, arg2, arg3 - 2, temp_s0 - 2);
        return;
    }
    { s32 c = 0x20; fontSetColorDirect(c, c, 0x10, 0xFF); }
    fontPrintStrNum(arg1, arg2, arg3, temp_s0);
}
