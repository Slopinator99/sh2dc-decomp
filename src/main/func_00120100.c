/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
s32 shCharacterPlayingExecAnimeOne();
s32 shCharacterDramaExecAnimeOne();
s32 func_0011FDD0();
s32 func_001200C0();
extern s8 *D_00406594;
extern s32 D_01144FB8;

void func_00120100(void) {
    s32 temp_a0;
    SubCharacter *var_s0;

    var_s0 = (SubCharacter *)D_00406594;
    while (var_s0 != NULL) {
        temp_a0 = var_s0->status;
        if (!(temp_a0 & 0x100) && ((temp_a0 & 0x10) || (temp_a0 & 0x40000))) {
            func_001200C0(var_s0, 0);
            if (var_s0->model_type != 0) {
                func_0011FDD0(var_s0);
            } else if (var_s0->status & 4) {
                shCharacterPlayingExecAnimeOne(var_s0);
            } else {
                shCharacterDramaExecAnimeOne(var_s0);
            }
        }
        var_s0 = var_s0->next;
    }
    D_01144FB8 &= ~0x40;
}
