/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002A8DA0(s32, s32 *, s32);
s32 func_002A8F10();
s32 func_002A8F40();
extern s32 func_002B28A0;

void func_002B28C8(s32 arg0) {
    func_002A8DA0(arg0 & 0xFFFF, &func_002B28A0, func_002A8F10());
    func_002A8F40();
}
