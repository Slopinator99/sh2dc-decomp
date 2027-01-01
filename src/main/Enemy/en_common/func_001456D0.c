/* CFLAGS: -O1,p */
/* enAttackCheck (src/Enemy/en_common.c, beta debug symbols, gap) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shBattleAttackHitCheckToHuman();

s32 enAttackCheck(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v1;
    void *temp_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (!(temp_v1 & 4)) {
        return 0;
    }
    temp_a2 = M2C_FIELD(arg0, void **, 0x20);
    temp_s0 = M2C_FIELD(temp_a2, s32 *, 0x140);
    if (temp_s0 == 1) {
        M2C_FIELD(arg0, s32 *, 0x10) = temp_v1 & ~4;
        return temp_s0;
    }
    shBattleAttackHitCheckToHuman(temp_a2, arg1 & 0xFFFF, temp_a2);
    return temp_s0;
}
