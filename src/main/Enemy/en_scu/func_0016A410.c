/* enSCUSetDc (src/Enemy/en_scu.c, beta debug symbols, align) */
#include "types.h"

s32 enGetMode();
s32 enSetTimer();
s32 shRandI();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xEC];
    /* 0xEC */ s8 dc_count;
    /* 0xED */ s8 dc_max;
} EnScuLocal;
void enSCUSetDc(EnScuLocal *arg0) {
    s32 temp_s0;

    enSetTimer(arg0, 0xC8);
    arg0->dc_count = 0;
    temp_s0 = shRandI() >> 0xA;
    arg0->dc_max = (temp_s0 % (enGetMode() + 2)) + 4;
}
