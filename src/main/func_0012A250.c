/* CFLAGS: -O2,p */
/* modelGetFogColor: a name of ours, the original name is not known */
#include "types.h"

s32 vwGetViewPosition();
s32 *drawEnvGetCurrent();
extern s32 D_002D6E00;

s32 modelGetFogColor(void) {
    s32 r;
    struct { s32 f10; f32 f14; u8 padZ0[0x10]; } sp10_s;

    if (*drawEnvGetCurrent() == 0xD0049) {
        vwGetViewPosition(&sp10_s.f10);
        if (!(sp10_s.f14 <= -16000.0f)) {
            r = 0;
        } else {
            *(s32 *)&r = D_002D6E00;
        }
    } else {
        *(s32 *)&r = D_002D6E00;
    }
    return r;
}
