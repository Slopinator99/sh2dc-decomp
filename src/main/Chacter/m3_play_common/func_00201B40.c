/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FF7F9;
extern u8 D_01236268;
f32 shGetDT(void);
void PlayerSpeedDownToStand(SubCharacter *o) {
    switch (D_003FF7F9) {
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
        o->spd -= 20.0f * shGetDT();
        break;
    default:
        o->spd -= 10.0f * shGetDT();
        break;
    }
    o->spd_org = o->spd = o->spd > 0.0f ? o->spd : 0.0f;
    if (D_01236268 == 0 && o->spd == 0.0f) {
        o->spd_roty = 0.0f;
    }
}
