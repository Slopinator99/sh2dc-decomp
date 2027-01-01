/* loadBgAll_SetCheckActivateOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, fill) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 loadBg2x2_GetOutdoorBlockSection();
s32 loadBg2x2_SetRequestOutdoor();

void loadBgAll_SetCheckActivateOutdoor2x2(s8 *arg0) {
    s32 var_a1;
    f32 f;
    f32 var_f1;

    var_a1 = 0;
    var_f1 = 1e8f;
    f = M2C_FIELD(arg0, f32 *, 0x10);
    switch ((M2C_FIELD(arg0, s32 *, 0) >> 0x10) & 0xFFFF) {
    case 4:
    case 0x11:
    case 1:
        var_f1 = 9e8f;
        break;
    }
    if (f < var_f1) {
        var_a1 = 1;
    }
    if (var_a1 != 0) {
        loadBg2x2_SetRequestOutdoor(1, 0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0));
    }
    loadBg2x2_GetOutdoorBlockSection(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
}
