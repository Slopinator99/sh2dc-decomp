/* nowpos (src/LoadBg/loadbg_chara.c, beta debug symbols, fill) */
#include "types.h"

s32 LoadBgCharaIsLoadSlot();
extern s32 D_003A8274[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 slot0;
    /* 0x04 */ s32 slot1;
} SlotPos;
void nowpos(SlotPos *arg0) {
    s32 var_s0;

    arg0->slot1 = 0;
    arg0->slot0 = 0;
    var_s0 = 0;
    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        if (LoadBgCharaIsLoadSlot(var_s0) == 0) {
            ((s32 *)arg0)[var_s0] = D_003A8274[var_s0 * 4];
        }
    }
}
