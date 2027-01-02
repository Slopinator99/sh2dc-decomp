#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

s32 player_flg_on();
s32 player_flg_off();
s32 james_anim_set();
s32 PlayerGetStageAnime();
s32 shCharacterAnimeSpeedAddY_();
extern s8 *D_003FF780;
extern s32 D_003FF808;
extern s32 D_003FF80C;
extern u8 D_0120D714;
extern u8 D_0120D724;

void BoatPlayerCheckAnime(void) {
    s32 saved_reg_s1;
    s32 var_s1;
    SubCharacter *temp_s0;

    var_s1 = saved_reg_s1;
    temp_s0 = (SubCharacter *)D_003FF780;
    if (D_0120D724 != 0) {
        switch (D_0120D714) {
        case 0:
            var_s1 = PlayerGetStageAnime(0x4E24);
            break;
        case 1:
            var_s1 = PlayerGetStageAnime(0x4E25);
            break;
        case 2:
            var_s1 = PlayerGetStageAnime(0x4E26);
            break;
        }
        james_anim_set(var_s1, 2, 0xA);
        james_anim_set(var_s1, 1, 0xA);
        player_flg_on(&D_003FF80C, 4);
        player_flg_on(&D_003FF808, 4);
        player_flg_off(&D_003FF80C, 0x40);
        player_flg_off(&D_003FF808, 0x40);
    }
    if (((SubCharacterDisp *)temp_s0)->anime.comp_type < 9) {
        player_flg_off(&D_003FF80C, 4);
        player_flg_off(&D_003FF808, 4);
        return;
    }
    shCharacterAnimeSpeedAddY_(D_003FF780, 2, 0x40);
    shCharacterAnimeSpeedAddY_(D_003FF780, 1, 0x40);
}
