/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0013B9F0();
extern s32 D_003FF780;
extern s32 D_011C1900;

s32 func_0020C290(s32 arg0, s32 arg1) {
    struct { s32 f10; u8 p14[12]; s32 f20; u8 p24[0x2C]; } sp10_s;

    func_0013B9F0(&sp10_s.f10, (s8 *)(D_003FF780), arg0, arg1, 2);
    if ((sp10_s.f10 == 3) && (sp10_s.f20 == D_011C1900)) {
        return 1;
    }
    return 0;
}
