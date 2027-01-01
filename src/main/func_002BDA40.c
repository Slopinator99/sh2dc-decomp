/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002A8F10();
s32 func_002AB970();
s32 func_002AC3E0();
s32 func_002AC478();
s32 func_002AC890();
extern s32 D_01F253C0;
extern s32 func_002BDAA8;

void func_002BDA40(void) {
    s8 sp[32];
    s8 sp20[80];

    func_002AB970(0);
    func_002AC3E0(sp, func_002A8F10());
    func_002AC478(sp20, 0x80000704, &func_002BDAA8, &D_01F253C0, 0, 0, sp);
    func_002AC890(sp);
}
