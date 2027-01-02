/* CFLAGS: -O1,p */
/* enCheckSleepOut: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

f32 enGetPlayerDistance();
s32 BgIsOut();

s32 enCheckSleepOut(EnLOCAL_DATA *arg0) {
    s32 temp_v1;
    SubCharacter *temp_a0;
    SubCharacter *temp_a0_2;

    if ((arg0->scp->battle.status & 0x400) && ((BgIsOut(0) == 0) || (arg0->p_dist < 7500.0f))) {
        if (enGetPlayerDistance(arg0) < 750.0f) {
            temp_v1 = arg0->kind;
            if ((temp_v1 != 3) && (temp_v1 != 0xD) && (temp_v1 != 0xE)) {
                temp_a0 = arg0->scp;
                temp_a0->battle.status = temp_a0->battle.status & ~0x400;
                temp_a0_2 = arg0->scp;
                temp_a0_2->status = temp_a0_2->status & ~0x10;
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
