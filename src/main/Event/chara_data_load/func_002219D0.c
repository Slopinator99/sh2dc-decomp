/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#pragma opt_common_subs on

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 shCharacter_Manage_Delete();
s8 *shCharacter_Manage_GetCharacterList();
s32 CharaDataInfoFree(void *, s32);
extern s8 *D_011F26C0;
extern s8 *D_011F26C8;
extern s32 D_011F2B40;
extern s32 D_011F2B42;

void CharaDataDeleteOne(s32 arg0) {
    s16 temp_a1;
    s32 temp_a0;
    s32 var_s0;

    D_011F26C8 = shCharacter_Manage_GetCharacterList();
    while (D_011F26C8 != NULL) {
        D_011F26C0 = M2C_FIELD(D_011F26C8, s8 **, 0x1DC);
        temp_a1 = M2C_FIELD(D_011F26C8, s16 *, 0x10);
        if ((temp_a1 == arg0) && V2001((temp_a1 != 0x10E) &&, ) (temp_a1 != 0x100) && (temp_a1 != 0x101) && ((temp_a1 < 0x800) || (temp_a1 > V2001S(0x80B, 0x80B, 0x809)))) {
            shCharacter_Manage_Delete(D_011F26C8, 0, 0);
        }
        D_011F26C8 = D_011F26C0;
    }
    var_s0 = 0;
    while (var_s0 < V2001(0x25, 0x23)) {
        temp_a0 = var_s0 * 0x34;
        if (arg0 == *((s16 *)((s8 *)&D_011F2B42 + (temp_a0)))) {
            CharaDataInfoFree((s32 *)((s8 *)&D_011F2B40 + (temp_a0)), 0xF);
        }
        var_s0 += 1;
    }
}
