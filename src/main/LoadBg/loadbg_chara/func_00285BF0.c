/* init_clean (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
#include "types.h"

s32 sh2gfw_Delete_Model_from_CharaID();
s32 wrapPrintf();
s32 BgCharaDelSlot();
s32 BgCharaGetSlotId();
s32 bgCharaResetDataByKind();
s32 LoadBgCharaIsLoadSlot();
extern s32 D_003A8274[];

void init_clean(void) {
    s32 temp_v0;
    s32 var_s0;

    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        if ((D_003A8274[var_s0 * 4] != 0) && (LoadBgCharaIsLoadSlot(var_s0) != 0)) {
            temp_v0 = BgCharaGetSlotId(var_s0);
            if (temp_v0 != 0) {
                wrapPrintf("slot%d(%d) clear\n", var_s0, temp_v0);
                sh2gfw_Delete_Model_from_CharaID(temp_v0);
                bgCharaResetDataByKind(temp_v0);
                BgCharaDelSlot(var_s0);
            }
        }
    }
}
