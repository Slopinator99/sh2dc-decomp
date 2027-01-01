/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FF7F9; extern f32 D_003FFD48; extern u32 dt, D_003FF804;
u16 shCharacterAnimeFrameGet_(SubCharacter *, s32); void player_flg_on(void *, s32);
void lower_wall_f_3d(SubCharacter *p) {
    u16 fr;
    fr = shCharacterAnimeFrameGet_(p, 2);
#ifndef VERSION_2001
    if (p->kind == 0x10E) {
        if (fr >= 4) {
            p->spd = 0.0f;
        }
    } else
#endif
if (fr == 4 || fr > 9) {
        p->spd = 0.0f;
    } else if (fr > 4 && fr <= 9) {
        switch (D_003FF7F9) {
        case 12:
        case 13:
        case 14:
            p->spd_roty = -3.1415927f;
            break;
        case 16:
            p->spd_roty = -1.5707964f;
            break;
        case 15:
            p->spd_roty = 1.5707964f;
            break;
        }
        p->spd += 5.0f * D_003FFD48;
        p->spd = p->spd > 1.2f ? 1.2f : p->spd;
    }
    p->spd_org = p->spd;
    if (dt & 1) {
        player_flg_on(&D_003FF804, 1);
    }
}
