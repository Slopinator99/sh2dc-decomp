/* charaDataGetJamesAnime: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

s32 shCharacter_Manage_SetJamesAnimeAdresss();
s32 SeekMemAdminKind();
extern s32 D_011F2B54;

s32 charaDataGetJamesAnime(SubCharacter *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = *(s32 *)((s8 *)&D_011F2B54 + (SeekMemAdminKind(arg0->kind) * 0x34));
    shCharacter_Manage_SetJamesAnimeAdresss(arg0, arg1);
    return temp_s2;
}
