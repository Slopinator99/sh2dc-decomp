/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

extern u8 D_003FF7F9;
extern f32 dtf;
extern f32 D_003FFD48;
extern u32 dt;
extern u8 D_003FFCB8;
extern s32 D_003FF804;
extern s32 D_003FF80C;
u16 shCharacterAnimeFrameGet_(SubCharacter *, s32);
void player_flg_on(void *, s32);
void player_flg_off(void *, s32);
void lower_guard_3d(SubCharacter *dp) {
    u16 f;
    f32 x;

    f = shCharacterAnimeFrameGet_(dp, 2);
    if (D_003FF7F9 != 0x15) {
        D_003FF7F9 = 0x15;
        dp->spd_y = 0.0f;
        dp->spd = 0.0f;
        dp->spd_org = 0.0f;
        dp->spd_roty = -3.1415927f;
        return;
    }
    if (f < 10) {
        x = dtf * D_003FFD48;
        dp->spd = x;
        dp->spd_org = x;
    } else {
        dp->spd = 0.0f;
        dp->spd_org = 0.0f;
    }
    if (dt & 1) {
        D_003FFCB8 = 0;
        player_flg_on(&D_003FF804, 1);
        player_flg_off(&D_003FF804, 0x200000);
        player_flg_off(&D_003FF80C, 1);
    }
}
