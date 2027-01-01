/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FFC0A, D_003FF7F9, D_003FFAAD, D_003FF7F0, D_003FFAC4; extern f32 D_003FFD10, D_003FFBFC, D_003FFBF8, D_003FFCD8; void shCharacterAnimeSpeedAdd_(SubCharacter *, s32, s32); void PlayerSetAttackWithWalkIsOk(void);
void lower_back_2d(SubCharacter *p) {
    s16 ana;
    f32 z = 0.0f;
    if (D_003FF7F0 != 0x1C) {
        D_003FFCD8 = D_003FFBF8;
    }
    switch (D_003FFC0A) {
    case 0:
        if (p->spd > z && D_003FF7F9 != 8) {
            p->spd -= 10.0f * D_003FFD10;
            p->spd = (p->spd > z) ? p->spd : z;
            if (0.0f == p->spd) {
                D_003FF7F9 = 8;
            }
        } else if (p->spd > 1.2f) {
            p->spd -= 5.0f * D_003FFD10;
            p->spd = (p->spd > 1.2f) ? p->spd : 1.2f;
        } else {
            p->spd += 5.0f * D_003FFD10;
            p->spd = (p->spd > 1.2f) ? 1.2f : p->spd;
        }
        break;
    case 1:
        p->spd = 1.2f * D_003FFBFC;
        if (D_003FFAAD) {
            p->spd *= 1.5f;
        }
        ana = 512.0f * -(1.0f - D_003FFBFC);
        shCharacterAnimeSpeedAdd_(p, 2, ana);
        break;
    }
    if (D_003FFAAD) {
        p->spd_org = 1.5f * p->spd;
        switch (D_003FFC0A) {
        case 0:
            shCharacterAnimeSpeedAdd_(p, 2, 0x200);
            break;
        case 1:
            ana = D_003FFAC4 * 10;
            shCharacterAnimeSpeedAdd_(p, 2, ana);
            break;
        }
        p->spd_org = (p->spd_org > 1.8000001f) ? 1.8000001f : p->spd_org;
    } else {
        p->spd_org = p->spd;
    }
    PlayerSetAttackWithWalkIsOk();
}
