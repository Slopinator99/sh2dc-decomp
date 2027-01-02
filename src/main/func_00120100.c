/* CFLAGS: -O1,p */
/* charaAnimeAll: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
s32 shCharacterPlayingExecAnimeOne();
s32 shCharacterDramaExecAnimeOne();
s32 charaCopyAnimeFromPartner();
s32 charaSetNoAnimeFlag();
extern s8 *D_00406594;
extern s32 D_01144FB8;

void charaAnimeAll(void) {
    s32 temp_a0;
    SubCharacter *var_s0;

    var_s0 = (SubCharacter *)D_00406594;
    while (var_s0 != NULL) {
        temp_a0 = var_s0->status;
        if (!(temp_a0 & 0x100) && ((temp_a0 & 0x10) || (temp_a0 & 0x40000))) {
            charaSetNoAnimeFlag(var_s0, 0);
            if (var_s0->model_type != 0) {
                charaCopyAnimeFromPartner(var_s0);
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
