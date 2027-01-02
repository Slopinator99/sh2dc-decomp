/* CFLAGS: -O2,p */
/* DeleteEnemyWorkOut (src/Event/chara_admin.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"

void shCharacter_Manage_Delete(SubCharacter *, s32, s32);
int shCharacter_Manage_GetCharacterList(void);
extern SubCharacter *D_003FF780;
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
        if ((((SubCharacter *)var_v0)->kind >> 8) == 2) {
            sp30[0] = ((SubCharacter *)var_v0)->pos.x - D_003FF780->pos.x;
            sp30[2] = ((SubCharacter *)var_v0)->pos.z - D_003FF780->pos.z;
            var_f2 = vuLengthXZ(sp30);
            if (((SubCharacter *)var_v0)->battle.hp <= 0.0f) {
                var_f2 += 32000.0f;
            }
            if (!(var_f2 < var_f20)) {
                var_f20 = var_f2;
                var_s0 = var_v0;
            }
        }
        var_v0 = ((s32)((SubCharacter *)var_v0)->next);
    }
    if (((SubCharacter *)var_s0)->battle.hp <= 0.0f) {
        temp_a1 = ((SubCharacter *)var_s0)->id;
        D_01137BB0[temp_a1 >> 5] |= 1 << (temp_a1 & 0x1F);
    }
    shCharacter_Manage_Delete((void *)var_s0, 0, 0);
}
