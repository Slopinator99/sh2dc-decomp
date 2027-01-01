/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FF7F9;
extern u8 D_01236268;
f32 func_00206960(void);
void func_00201B40(SubCharacter *o) {
    switch (D_003FF7F9) {
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
        o->spd -= 20.0f * func_00206960();
        break;
    default:
        o->spd -= 10.0f * func_00206960();
        break;
    }
    o->spd_org = o->spd = o->spd > 0.0f ? o->spd : 0.0f;
    if (D_01236268 == 0 && o->spd == 0.0f) {
        o->spd_roty = 0.0f;
    }
}
