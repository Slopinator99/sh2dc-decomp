/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 player_flg_on();
s32 player_flg_off();
extern s32 D_003FF800;
extern s32 D_003FF808;
extern u8 D_003FFC0A;
extern s32 D_003FFC94;
extern s32 D_003FFC98;

void upper_run3(s8 *arg0) {
    switch (D_003FFC0A) {
    case 0:
        if ((D_003FFC94 >= D_003FFC98) && (D_003FF808 == 0)) {
            player_flg_on(&D_003FF800, 0x2000);
            player_flg_off(&D_003FF800, 0x4000);
        }
        break;
    case 1:
        if (((M2C_FIELD(arg0, f32 *, 0xAC) <= 4.0f) || (D_003FFC94 >= D_003FFC98)) && (D_003FF808 == 0)) {
            player_flg_on(&D_003FF800, 0x2000);
            player_flg_off(&D_003FF800, 0x4000);
        }
        break;
    }
}
