/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FF7E4, D_003FF7F0, D_003FF7F9, D_003FFC0A, D_003FFAAD, D_003FFCA7, D_003FFCA9, D_003FFCAC, D_01236261; extern s8 D_003FFAC4;
extern f32 D_003FFBF4, D_003FFBF8, D_003FFD20, D_003FFD28, D_003FFD48; extern s32 D_003FFC94, D_003FFD50; extern s32 D_003FF804, D_003FF80C, D_003FFC98; extern f32 D_003FFD30, D_003FFD40; void player_flg_off(s32 *, s32); void lower_lswalk_3d_nata(SubCharacter *); void lower_rswalk_3d_nata(SubCharacter *);
void PlayerSetAttackWithWalkIsOk(void); void PlayerSetAttackWithRunIsOk(void); void lower_walk_3d_nata(SubCharacter *); void lower_back_3d_nata(SubCharacter *); void shCharacterAnimeSpeedAdd_(SubCharacter *, s32, s16); void player_close_to_value(f32 *, f32, f32); f32 ItemAmpolueEfficacy(void); void player_flg_on(s32 *, s32);
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) > (b) ? (b) : (a))
#define PI 3.1415927f
#define WRAP(a) ((a) > PI ? (a) - 2.0f * PI : (a) < -PI ? 2.0f * PI + (a) : (a))
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline f32 dt(f32 x) {
    f32 z = D_003FFD48 * (1.9f * absf(x));
    return D_003FFAC4 * z;
}
void lower_rswalk_3d(SubCharacter *p) {
    if (D_003FFCAC == 8) {
        lower_rswalk_3d_nata(p);
    } else if (p->spd > 0.0f && D_003FF7F9 == 8) {
        p->spd -= 5.1000004f * D_003FFD48;
        p->spd = MAX(p->spd, 0.0f);
    } else if (p->spd > 1.3f) {
        p->spd -= 3.4f * D_003FFD48;
        p->spd = MAX(p->spd, 1.3f);
    } else {
        p->spd += 1.7f * D_003FFD48;
        p->spd = MIN(p->spd, 1.3f);
    }
    if (D_003FFCA7 != 0 && D_003FFAAD != 0) {
        p->spd_org = 1.5f * p->spd;
        shCharacterAnimeSpeedAdd_(p, 2, 0x200);
        p->spd_org = MIN(p->spd_org, 1.8000001f);
    } else {
        p->spd_org = p->spd;
    }
    if (p->spd_roty != PI / 2) {
        switch (D_003FF7F9) {
        case 9:
        case 12:
        case 13:
        case 14:
            p->spd_roty += 2.0f * D_003FFD48;
            if (p->spd_roty > PI / 2) {
                p->spd_roty = PI / 2;
            }
            break;
        default:
            p->spd_roty = PI / 2;
            break;
        }
    }
    if (D_003FFCA7 == 0) {
        if (D_003FFCAC == 8) {
            if (p->spd > 0.5f) {
                p->rot.y = WRAP(p->rot.y + D_003FFAC4 * (0.875f * D_003FFD48));
            }
        } else {
            switch (D_003FFC0A) {
            case 0:
                p->rot.y = WRAP(p->rot.y + D_003FFAC4 * (1.9f * D_003FFD48));
                break;
            case 1:
                p->rot.y = WRAP(p->rot.y + dt(D_003FFBF4));
                break;
            }
        }
    }
    PlayerSetAttackWithWalkIsOk();
}
