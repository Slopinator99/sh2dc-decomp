/* CFLAGS: -O2,p */
#include "types.h"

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

typedef struct { s8 pad[0xAC]; f32 ac; f32 b0; } P114;
void lower_run1_2d(P114 *p) {
    f32 g;
    f32 f;
    f32 lim;

    D_003FFCE0 = D_003FFAB9;
    switch (D_003FFC0A) {
    case 0:
        if (p->ac > 3.5f) {
            f = p->ac - 3.0f * D_003FFD10;
            p->ac = f;
            p->ac = (f > 3.5f) ? f : 3.5f;
        } else {
            f = p->ac + 3.0f * D_003FFD10;
            p->ac = f;
            if (f > 3.5f) f = 3.5f;
            p->ac = f;
        }
        break;
    case 1:
        lim = 3.5f * D_003FFBFC;
        g = p->ac;
        if (g < lim) {
            p->ac = g + 3.0f * D_003FFD10;
        } else {
            p->ac = g - 3.0f * D_003FFD10;
        }
        f = p->ac;
        p->ac = f = (f > 2.0f) ? f : 2.0f;
        p->ac = (f > lim) ? lim : f;
        break;
    }
    p->b0 = p->ac;
    if (!(p->ac < 3.5f) && (D_003FF80C == 0)) {
        player_flg_on(&D_003FF804, 0x2000);
        player_flg_off(&D_003FF804, 0x1000);
    }
    PlayerSetAttackWithRunIsOk();
}
