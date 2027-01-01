/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001075C0();
s32 func_001075E0();
extern s32 D_003FF800;
extern s32 D_003FF808;
extern u8 D_003FFC0A;
extern s32 D_003FFC94;
extern s32 D_003FFC98;

void func_00203F50(s8 *arg0) {
    switch (D_003FFC0A) {
    case 0:
        if ((D_003FFC94 >= D_003FFC98) && (D_003FF808 == 0)) {
            func_001075C0(&D_003FF800, 0x2000);
            func_001075E0(&D_003FF800, 0x4000);
        }
        break;
    case 1:
        if (((M2C_FIELD(arg0, f32 *, 0xAC) <= 4.0f) || (D_003FFC94 >= D_003FFC98)) && (D_003FF808 == 0)) {
            func_001075C0(&D_003FF800, 0x2000);
            func_001075E0(&D_003FF800, 0x4000);
        }
        break;
    }
}
