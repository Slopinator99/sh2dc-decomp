/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001075C0();
s32 func_00107720();
s32 func_00201B40();
extern s32 D_003FF780;
extern s32 D_003FF804;
extern s32 D_003FFC94;
extern s32 D_003FFC98;
extern s32 D_011C18B8;

void func_00203740(s8 *arg0) {
    func_00107720(0, &D_003FF780);
    D_003FFC94 -= D_011C18B8;
    func_00201B40(arg0);
    if (M2C_FIELD(arg0, f32 *, 0xAC) < 0.1f) {
        func_001075C0(&D_003FF804, 0x10);
    }
    if (D_003FFC94 > D_003FFC98 / 3) {
        func_001075C0(&D_003FF804, 8);
    }
}
