/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

s32 player_flg_on();
s32 player_flg_off();
s32 PlayerSetAttackWithRunIsOk();
extern s32 D_003FF804;
extern s32 D_003FF80C;
extern s8 D_003FFAB9;
extern f32 D_003FFBFC;
extern u8 D_003FFC0A;
extern s8 D_003FFCE0;
extern f32 D_003FFD10;

void lower_run1_2d(SubCharacter *p) {
    f32 g;
    f32 f;
    f32 lim;

    D_003FFCE0 = D_003FFAB9;
    switch (D_003FFC0A) {
    case 0:
        if (p->spd > 3.5f) {
            f = p->spd - 3.0f * D_003FFD10;
            p->spd = f;
            p->spd = (f > 3.5f) ? f : 3.5f;
        } else {
            f = p->spd + 3.0f * D_003FFD10;
            p->spd = f;
            if (f > 3.5f) f = 3.5f;
            p->spd = f;
        }
        break;
    case 1:
        lim = 3.5f * D_003FFBFC;
        g = p->spd;
        if (g < lim) {
            p->spd = g + 3.0f * D_003FFD10;
        } else {
            p->spd = g - 3.0f * D_003FFD10;
        }
        f = p->spd;
        p->spd = f = (f > 2.0f) ? f : 2.0f;
        p->spd = (f > lim) ? lim : f;
        break;
    }
    p->spd_org = p->spd;
    if (!(p->spd < 3.5f) && (D_003FF80C == 0)) {
        player_flg_on(&D_003FF804, 0x2000);
        player_flg_off(&D_003FF804, 0x1000);
    }
    PlayerSetAttackWithRunIsOk();
}
