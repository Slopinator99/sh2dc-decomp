/* nowpos (src/LoadBg/loadbg_chara.c, beta debug symbols, fill) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 LoadBgCharaIsLoadSlot();
extern s32 D_003A8274[];

void nowpos(s8 *arg0) {
    s32 var_s0;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    var_s0 = 0;
    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        if (LoadBgCharaIsLoadSlot(var_s0) == 0) {
            ((s32 *)arg0)[var_s0] = D_003A8274[var_s0 * 4];
        }
    }
}
