/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 shCharacterPlayingExecAnimeOne();
s32 shCharacterDramaExecAnimeOne();
s32 func_0011FDD0();
s32 func_001200C0();
extern s8 *D_00406594;
extern s32 D_01144FB8;

void func_00120100(void) {
    s32 temp_a0;
    s8 *var_s0;

    var_s0 = D_00406594;
    while (var_s0 != NULL) {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 4);
        if (!(temp_a0 & 0x100) && ((temp_a0 & 0x10) || (temp_a0 & 0x40000))) {
            func_001200C0(var_s0, 0);
            if (M2C_FIELD(var_s0, s32 *, 0x18) != 0) {
                func_0011FDD0(var_s0);
            } else if (M2C_FIELD(var_s0, s32 *, 4) & 4) {
                shCharacterPlayingExecAnimeOne(var_s0);
            } else {
                shCharacterDramaExecAnimeOne(var_s0);
            }
        }
        var_s0 = M2C_FIELD(var_s0, s8 **, 0x1DC);
    }
    D_01144FB8 &= ~0x40;
}
