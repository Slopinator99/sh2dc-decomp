/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FFC0A, D_003FF7F9, D_003FFAAD, D_003FFCAC, D_003FFCA7; extern f32 D_003FFD10, D_003FFBFC; void shCharacterAnimeSpeedAdd_(SubCharacter *, s32, s32); void PlayerSetAttackWithWalkIsOk(void); void playerAnimeSpeed24(SubCharacter *);
void lower_walk_2d(SubCharacter *p) {
    s32 shr0;
    s16 ana;
    f32 z = 0.0f;
    if (D_003FFCAC == (shr0 = 8)) {
        playerAnimeSpeed24(p);
    } else {
        switch (D_003FFC0A) {
        case 0:
            if (p->spd > z && D_003FF7F9 == 8) {
                p->spd -= 7.5f * D_003FFD10;
                p->spd = (p->spd > z) ? p->spd : z;
            } else if (p->spd > 1.5f) {
                p->spd -= 5.0f * D_003FFD10;
                p->spd = (p->spd > 1.5f) ? p->spd : 1.5f;
            } else {
                p->spd += 2.5f * D_003FFD10;
                p->spd = (p->spd > 1.5f) ? 1.5f : p->spd;
            }
            break;
        case 1:
            p->spd = 1.5f * D_003FFBFC;
            ana = 896.0f * -(1.0f - D_003FFBFC);
            shCharacterAnimeSpeedAdd_(p, 2, shr0 = ana);
            break;
        }
    }
    if (D_003FFCA7 && D_003FFAAD) {
        p->spd_org = 1.5f * p->spd;
        switch (D_003FFC0A) {
        case 0:
            shCharacterAnimeSpeedAdd_(p, 2, 0x200);
            break;
        case 1:
            shCharacterAnimeSpeedAdd_(p, 2, ana + 512.0f * D_003FFBFC);
            break;
        }
        p->spd_org = (p->spd_org > 2.25f) ? 2.25f : p->spd_org;
    } else {
        p->spd_org = p->spd;
    }
    PlayerSetAttackWithWalkIsOk();
}
