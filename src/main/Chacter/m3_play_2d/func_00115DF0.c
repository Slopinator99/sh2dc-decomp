/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
extern f32 D_003FFD10;
extern u32 dt;
extern s32 D_003FF804;
u32 shCharacterAnimeFrameGet_(void *, s32);
void player_flg_on(void *, s32);
void lower_wall_f_2d(SubCharacter *obj) {
    u16 r = shCharacterAnimeFrameGet_(obj, 2);
#ifndef VERSION_2001
    if (obj->kind == 0x10E) {
        if (r >= 4) {
            obj->spd = 0.0f;
        }
    } else
#endif
if (r == 4 || r > 9) {
        obj->spd = 0.0f;
    } else if (r > 4 && r <= 9) {
        obj->spd += 5.0f * D_003FFD10;
        obj->spd = obj->spd > 1.2f ? 1.2f : obj->spd;
    }
    obj->spd_org = obj->spd;
    if (dt & 1) {
        player_flg_on(&D_003FF804, 1);
    }
}
