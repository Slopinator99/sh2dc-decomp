/* CFLAGS: -O1,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 now_index;
} LoopEnvHead;
typedef struct {
    /* 0x00 */ u128 q0;
    /* 0x10 */ u128 q1;
} QwordPair;
void sh2gfw_set_LoopDrawEnv(LoopEnvHead *arg0) {
    u128 temp_v1;
    u128 temp_a0;
    s32 var_a1;
    s8 *var_a2;
    s8 *var_a3;

    var_a3 = (s8 *)((u8 *)(arg0->now_index * 0x2A0) + (u32)(s8 *)arg0 + 0x140);
    var_a2 = (s8 *)arg0 + 0x1D90;
    var_a1 = 0x15;
    do {
        temp_a0 = ((QwordPair *)var_a3)->q0;
        temp_v1 = ((QwordPair *)var_a3)->q1;
        var_a3 += 0x20;
        var_a1 -= 1;
        ((QwordPair *)var_a2)->q0 = temp_a0;
        ((QwordPair *)var_a2)->q1 = temp_v1;
        var_a2 += 0x20;
    } while (var_a1 > 0);
}
