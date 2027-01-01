/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_01236268;
extern f32 D_011C18B0;
extern s32 dt;
extern s32 D_003FF804;
extern s8 D_003FFCB8;
s32 shCharacterAnimeFrameGet_(SubCharacter *, s32);
void PlayerSpeedDownToStand(SubCharacter *);
void player_flg_on(void *, s32);
void lower_fall(SubCharacter *o) {
    u16 r = shCharacterAnimeFrameGet_(o, 2);
    switch (D_01236268) {
    case 0:
        break;
    case 1:
        o->spd_roty = o->rot.y;
        break;
    }
    if (r <= 14) {
        if (o->spd > 0.9f) {
            PlayerSpeedDownToStand(o);
        } else {
            o->spd += 2.5f * D_011C18B0;
            o->spd = o->spd > 0.9f ? 0.9f : o->spd;
        }
    } else {
        PlayerSpeedDownToStand(o);
    }
    o->spd_org = o->spd;
    if (dt & 1) {
        player_flg_on(&D_003FF804, 1);

#ifndef VERSION_2001
        D_003FFCB8 = 0;
#endif
    }
}
