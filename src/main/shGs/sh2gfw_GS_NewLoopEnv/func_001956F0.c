/* CFLAGS: -O1,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 x0C;
} Unk1956F0;
typedef struct {
    /* 0x00 */ u128 x00;
    /* 0x10 */ u128 x10;
} Unk1956F0_2;
void sh2gfw_set_LoopDrawEnv(Unk1956F0 *arg0) {
    u128 temp_v1;
    u128 temp_a0;
    s32 var_a1;
    s8 *var_a2;
    s8 *var_a3;

    var_a3 = (s8 *)((u8 *)(arg0->x0C * 0x2A0) + (u32)(s8 *)arg0 + 0x140);
    var_a2 = (s8 *)arg0 + 0x1D90;
    var_a1 = 0x15;
    do {
        temp_a0 = ((Unk1956F0_2 *)var_a3)->x00;
        temp_v1 = ((Unk1956F0_2 *)var_a3)->x10;
        var_a3 += 0x20;
        var_a1 -= 1;
        ((Unk1956F0_2 *)var_a2)->x00 = temp_a0;
        ((Unk1956F0_2 *)var_a2)->x10 = temp_v1;
        var_a2 += 0x20;
    } while (var_a1 > 0);
}
