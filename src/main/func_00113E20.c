/* playerGetPosForEvent: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
void *shCharacterGetSubCharacter(s32, s32);
extern void *D_003FF780;

void playerGetPosForEvent(f32 *arg0, f32 *arg1) {
    SubCharacter *var_a0;

    var_a0 = D_003FF780;
    if (var_a0->status & 0x2000) {
        var_a0 = shCharacterGetSubCharacter(0x103, -1);
        if (var_a0 == NULL) {
            var_a0 = shCharacterGetSubCharacter(0x102, -1);
        }
        if (var_a0 == NULL) {
            var_a0 = D_003FF780;
        }
    }
    *arg0 = var_a0->pos.x;
    *arg1 = var_a0->pos.z;
}
