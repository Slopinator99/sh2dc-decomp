#include "types.h"

s32 func_00185830();
s32 func_0018EF10();
s32 func_0018F120();
s32 func_0018F180();
s32 func_00290510();
extern s32 D_01F1CD40;
extern s32 D_01F1D168;
extern s32 D_01F1D16C;
extern s32 D_01F1D190;

void func_00290FB0(void) {
    func_00185830(D_01F1D190, 0, &D_01F1D168, &D_01F1D16C);
    func_0018F120(D_01F1D168);
    func_00290510();
    func_0018EF10(&D_01F1CD40);
    func_0018F180(D_01F1D16C);
}
