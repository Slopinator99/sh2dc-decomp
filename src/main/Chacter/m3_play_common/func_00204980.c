/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FFCAC, D_01236268; extern s32 dt; extern s8 D_003FF804[]; extern f32 D_011C18B0; s32 shCharacterAnimeFrameGet_(SubCharacter *, s32); void PlayerSpeedDownToStand(SubCharacter *); void player_flg_on(void *, s32); void player_flg_off(void *, s32);
void lower_release(SubCharacter *p) {
    s16 frame = shCharacterAnimeFrameGet_(p, 2);
    PlayerSpeedDownToStand(p);
    switch (D_003FFCAC) {
    case 3:
        if (!(dt & 1) && frame >= 4 && frame < 15) {
            if (D_01236268 == 0) {
                p->spd_roty = -3.1415927f;
                p->spd_org = p->spd = 25.0 * D_011C18B0;
            } else {
                p->spd_org = p->spd = -25.0 * D_011C18B0;
            }
        }
        break;
    case 5:
        if (!(dt & 1) && frame >= 2 && frame < 9) {
            if (D_01236268 == 0) {
                p->spd_roty = -3.1415927f;
                p->spd_org = p->spd = 20.0 * D_011C18B0;
            } else {
                p->spd_org = p->spd = -20.0 * D_011C18B0;
            }
        }
        break;
#ifndef VERSION_2001
    case 10:
        if (!(dt & 1) && frame >= 2 && frame < 9) {
            if (D_01236268 == 0) {
                p->spd_roty = -3.1415927f;
                p->spd_org = p->spd = 25.0 * D_011C18B0;
            } else {
                p->spd_org = p->spd = -25.0 * D_011C18B0;
            }
        }
        break;
#endif
    }
    if (dt & 1) {
        player_flg_on(D_003FF804, 1);
        player_flg_off(D_003FF804, 0x8000000);
    }
}
