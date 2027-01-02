/* CFLAGS: -O2,p */
/* RODATA: 0x3C0E00 */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FF7E4, D_003FF7F0, D_003FF7F9, D_003FFC0A, D_003FFAAD, D_003FFCA7, D_003FFCA9, D_003FFCAC, D_01236261; extern s8 D_003FFAC4;
extern f32 D_003FFBF4, D_003FFBF8, D_003FFD20, D_003FFD28, D_003FFD48; extern s32 D_003FFC94, D_003FFD50; extern s32 D_003FF804, D_003FF80C, D_003FFC98; extern f32 D_003FFD30, D_003FFD40; void player_flg_off(s32 *, s32); void lower_lswalk_3d_nata(SubCharacter *); void func_00118310(SubCharacter *);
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
    f32 z = D_003FFD48 * (1.7f * absf(x));
    return D_003FFAC4 * z;
}
void lower_run3_3d(SubCharacter *p) {
    f32 tgt;

    D_003FFD40 = D_003FFBF8;
    if (ItemAmpolueEfficacy() == 0.0f) {
        D_003FFC94 += D_003FFD50;
    }
    switch (D_003FFC0A) {
    case 0:
        p->spd += 3.0f * D_003FFD48;
        p->spd = MIN(p->spd, 4.8f);
            if (D_003FFCA7 == 0) {
                p->rot.y = WRAP(p->rot.y + D_003FFAC4 * (1.7f * D_003FFD48));
            }
        if (D_003FFC94 >= D_003FFC98 && D_003FF80C == 0) {
            player_flg_on(&D_003FF804, 0x2000);
            player_flg_off(&D_003FF804, 0x4000);
        }
        break;
    case 1:
        tgt = 4.8f * absf(D_003FFBF8);
        if (D_003FF7F9 == 4) {
            p->spd = 4.0f;
            tgt = 4.8f;
        }
        if (p->spd <= tgt) {
            p->spd += 3.0f * D_003FFD48;
        } else {
            p->spd -= 3.0f * D_003FFD48;
        }
        p->spd = MIN(p->spd, tgt);
            if (D_003FFCA7 == 0) {
                p->rot.y = WRAP(p->rot.y + dt(D_003FFBF4));
            }
        if ((p->spd <= 4.0f || D_003FFC94 >= D_003FFC98) && D_003FF80C == 0) {
            player_flg_on(&D_003FF804, 0x2000);
            player_flg_off(&D_003FF804, 0x4000);
        }
        break;
    }
    p->spd_org = p->spd;
    if (p->spd_roty != 0.0f) {
        switch (D_003FF7F9) {
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
        case 16:
            { f32 z = 0.0f; player_close_to_value(&p->spd_roty, z, 4.0f * D_003FFD48); }
            break;
        default:
            p->spd_roty = 0.0f;
            break;
        }
    }
    PlayerSetAttackWithRunIsOk();
    if (D_003FFCA9 == 0) {
        player_flg_on(&D_003FF804, 0x20000);
    }
}
