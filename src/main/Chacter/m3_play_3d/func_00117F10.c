/* lower_lround_3d_nata (src/Chacter/m3_play_3d.c, beta debug symbols, exact) */
#include "types.h"
#include "sub_character.h"
#include "Chacter/m3_play_3d_local.h"

void lower_lround_3d_nata(SubCharacter* p, float* spd);
void shCharacterAnimeSpeedAdd_();
extern f32 D_003FFBF4;
extern u8 D_003FFC0A;

void lower_lround_3d_nata(SubCharacter *p, f32 *spd) {
    switch (D_003FFC0A) {
    case 1:
        *spd = D_003FFBF4;
        break;
    case 0:
        *spd = -1.0f;
        break;
    }
    shCharacterAnimeSpeedAdd_(p, 2, -0x180);
    shCharacterAnimeSpeedAdd_(p, 1, -0x180);
}
