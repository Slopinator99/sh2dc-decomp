/* enSCUSetDc (src/Enemy/en_scu.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enGetMode();
s32 enSetTimer();
s32 shRandI();

void enSCUSetDc(void *arg0) {
    s32 temp_s0;

    enSetTimer(arg0, 0xC8);
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    temp_s0 = shRandI() >> 0xA;
    M2C_FIELD(arg0, s8 *, 0xED) = (temp_s0 % (enGetMode() + 2)) + 4;
}
