/* lower_rround_3d_nata (src/Chacter/m3_play_3d.c, beta debug symbols, exact) */
#include "types.h"

s32 shCharacterAnimeSpeedAdd_();
extern f32 D_003FFBF4;
extern u8 D_003FFC0A;

void lower_rround_3d_nata(s32 arg0, f32 *arg1) {
    switch (D_003FFC0A) {
    case 1:
        *arg1 = D_003FFBF4;
        break;
    case 0:
        *arg1 = 1.0f;
        break;
    }
    shCharacterAnimeSpeedAdd_(arg0, 2, -0x180);
    shCharacterAnimeSpeedAdd_(arg0, 1, -0x180);
}
