/* CC: ee-gcc -O2 -G0 */
/* sceCdPOffCallback (libcdvd): named after the public Sony SDK function that does the same */
#include "types.h"

s32 cdBindPowerOff();
s32 DIntr();
s32 EIntr();
extern s32 D_003AEE3C;
extern s32 D_01F1D1C4;
extern s32 D_01F1D1C8;

s32 sceCdPOffCallback(s32 arg0, s32 arg1) {
    s32 temp_s0;

    if (D_003AEE3C < 0) {
        cdBindPowerOff();
    }
    DIntr();
    temp_s0 = D_01F1D1C4;
    D_01F1D1C8 = arg1;
    D_01F1D1C4 = arg0;
    EIntr();
    return temp_s0;
}
