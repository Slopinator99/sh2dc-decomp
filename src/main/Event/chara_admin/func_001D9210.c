/* CFLAGS: -O2,p */
/* DeleteEnemyWorkOut (src/Event/chara_admin.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
void shCharacter_Manage_Delete(void *, s32, s32);
int shCharacter_Manage_GetCharacterList(void);
extern int D_003FF780;
extern s32 D_01137BB0[];
void DeleteEnemyWorkOut(void) {
    VuVec sp30;
    f32 var_f20;
    f32 var_f2;
    s16 temp_a1;
    s32 var_s0;
    s32 var_v0;

    vuUnitW(sp30);
    var_s0 = 0;
    var_f20 = 16000.0f;
    var_v0 = shCharacter_Manage_GetCharacterList();
    for (; var_v0 != 0; ) {
        if ((*(s16 *)((s8 *)var_v0 + 0x10) >> 8) == 2) {
            sp30[0] = *(f32 *)((s8 *)var_v0 + 0x20) - *(f32 *)((s8 *)D_003FF780 + 0x20);
            sp30[2] = *(f32 *)((s8 *)var_v0 + 0x28) - *(f32 *)((s8 *)D_003FF780 + 0x28);
            var_f2 = vuLengthXZ(sp30);
            if (*(f32 *)((s8 *)var_v0 + 0x164) <= 0.0f) {
                var_f2 += 32000.0f;
            }
            if (!(var_f2 < var_f20)) {
                var_f20 = var_f2;
                var_s0 = var_v0;
            }
        }
        var_v0 = *(s32 *)((s8 *)var_v0 + 0x1DC);
    }
    if (*(f32 *)((s8 *)var_s0 + 0x164) <= 0.0f) {
        temp_a1 = *(s16 *)((s8 *)var_s0 + 0x12);
        D_01137BB0[temp_a1 >> 5] |= 1 << (temp_a1 & 0x1F);
    }
    shCharacter_Manage_Delete((void *)var_s0, 0, 0);
}
