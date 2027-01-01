#include "types.h"

s32 func_135880();
s32 func_1ADB10();
s32 func_1ADBD0();
s32 func_1B7130();
extern volatile s32 D_01F2AB90;

void func_01F27510(s32 arg0) {
    func_1ADB10(0x34);
    if ((*(volatile u32 *)0x011377CC >> 0x1B) & 1) {
        func_1B7130(arg0, 0x34, 1);
        func_135880(&D_01F2AB90);
        func_1ADBD0(0x34, 0x37);
        return;
    }
    func_1B7130(arg0, 0x34, 0);
    func_1ADBD0(0x34, 0x36);
}
