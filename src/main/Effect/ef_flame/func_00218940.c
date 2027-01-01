/* CFLAGS: -O2,p */
#include "types.h"

s32 CalibrationZValue();
extern u16 D_011DD080;

void CalibrationZVal(s32 arg0, s32 arg1) {
    s32 a;

    if (D_011DD080 == 4) {
        a = 0x1388;
    } else if (D_011DD080 == 1) {
        a = 0xBB8;
    } else if (D_011DD080 == 6) {
        a = 0xFA;
    } else {
        a = 0x7D0;
    }
    CalibrationZValue(arg0, a, arg1);
}
