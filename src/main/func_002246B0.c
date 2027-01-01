#include "types.h"
#include "version.h"

s32 shQzero();
s32 func_00225270();
s32 func_0022F690();
extern s32 *D_011F3300;
extern s32 D_011F3310;
extern s32 D_0139E280;

s32 *func_002246B0(void) {
    D_011F3310 &= 0x10000;
    D_011F3300 = &D_0139E280;
    shQzero(D_011F3300, V2001(0x2BD40, 0x20380));

#ifndef VERSION_2001
    func_0022F690();
#endif
    if (D_011F3310 & 0x10000) {
        func_00225270(0x15, 0, 0);
    } else {
        func_00225270(0x16, 0, 0);
    }
    return &D_011F3310;
}
