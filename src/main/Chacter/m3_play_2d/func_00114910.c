/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FFC0A, D_003FF7F9, D_003FFAAD; extern f32 D_003FFD10, D_003FFBFC; void shCharacterAnimeSpeedAdd_(SubCharacter *, s32, s32); void PlayerSetAttackWithWalkIsOk(void);
void lower_lswalk_2d(SubCharacter *p) {
    s16 ana;
    f32 z = 0.0f;
    switch (D_003FFC0A) {
    case 0:
        if (p->spd > z && D_003FF7F9 == 8) {
            p->spd = p->spd - 5.1000004f * D_003FFD10;
            p->spd = (p->spd > z) ? p->spd : z;
        } else if (p->spd > 1.3f) {
            p->spd -= 3.4f * p->spd;
            p->spd = (p->spd > 1.3f) ? p->spd : 1.3f;
        } else {
            p->spd += 1.7f * D_003FFD10;
            p->spd = (p->spd > 1.3f) ? 1.3f : p->spd;
        }
        break;
    case 1:
        p->spd = 1.3f * D_003FFBFC;
        ana = 1001.0f * -(1.0f - D_003FFBFC);
        shCharacterAnimeSpeedAdd_(p, 2, ana);
        break;
    }
    p->spd_org = p->spd;
    if (D_003FFAAD) {
        p->spd_org = 1.5f * p->spd;
        switch (D_003FFC0A) {
        case 0:
            shCharacterAnimeSpeedAdd_(p, 2, 0x200);
            break;
        case 1:
            shCharacterAnimeSpeedAdd_(p, 2, ana + 512.0f * D_003FFBFC);
            break;
        }
        p->spd_org = (p->spd_org > 1.9499999f) ? 1.9499999f : p->spd_org;
    }
    PlayerSetAttackWithWalkIsOk();
}
