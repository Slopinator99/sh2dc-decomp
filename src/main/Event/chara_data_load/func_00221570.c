/* type (src/Event/chara_data_load.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shCharacter_Manage_SetJamesAnimeAdresss();
s32 SeekMemAdminKind();
extern s32 D_011F2B54;

s32 func_00221570(void *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = *(s32 *)((s8 *)&D_011F2B54 + (SeekMemAdminKind(M2C_FIELD(arg0, s16 *, 0x10)) * 0x34));
    shCharacter_Manage_SetJamesAnimeAdresss(arg0, arg1);
    return temp_s2;
}
