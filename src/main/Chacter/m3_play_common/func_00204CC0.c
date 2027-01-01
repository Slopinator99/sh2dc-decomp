/* upper_release (src/Chacter/m3_play_common.c, beta debug symbols, align) */
#include "types.h"

s32 player_flg_on();
s32 player_flg_off();
extern u8 D_003FF7F1;
extern s32 D_003FF800;
extern s32 dt;
extern s8 D_003FFCA7;

void upper_release(void) {
    if (dt & 2) {
        player_flg_on(&D_003FF800, 1);
        player_flg_on(&D_003FF800, 8);
        player_flg_off(&D_003FF800, 0x08000000);
        D_003FFCA7 = 0;
    }
    D_003FFCA7 = 0;
    if ((D_003FF7F1 == 0x12) || (D_003FF7F1 == 0x13) || (D_003FF7F1 == 0x14) || (D_003FF7F1 == 0x15) || (D_003FF7F1 == 0x17) || (D_003FF7F1 == 0x16)) {
        player_flg_off(&D_003FF800, 0x08000000);
        D_003FFCA7 = 0;
    }
}
