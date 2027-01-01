/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001075C0();
extern s32 D_003FF800;
extern s32 D_003FFC94;
extern s32 D_003FFC98;

void func_00203830(s8 *arg0) {
    if (M2C_FIELD(arg0, f32 *, 0xAC) < 0.1f) {
        func_001075C0(&D_003FF800, 0x10);
    }
    if (D_003FFC94 > D_003FFC98 / 3) {
        func_001075C0(&D_003FF800, 8);
    }
}
