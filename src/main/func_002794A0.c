#include "types.h"

s32 func_001075C0();
s32 func_00117CB0();
extern s32 D_003FF780;
extern s8 D_003FF7E5;
extern s32 D_003FF804;
extern s32 D_003FF808;
extern s32 D_003FF80C;
extern s32 D_003FFC1C;

void func_002794A0(s32 arg0) {
    func_001075C0(&D_003FF804, 0x80000000);
    func_001075C0(&D_003FF80C, 0x40);
    func_001075C0(&D_003FF808, 0x40);
    D_003FFC1C = arg0;
    D_003FF7E5 = 1;
    func_00117CB0(D_003FF780);
}
