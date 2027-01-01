/* enPAPSetDc (src/Enemy/en_pap.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enGetMode();
s32 enSetTimer();
s32 shRandI();

void enPAPSetDc(void *arg0) {
    s32 temp_s0;

    enSetTimer(arg0, 0xC8);
    M2C_FIELD(arg0, s8 *, 0xD0) = 0;
    temp_s0 = shRandI() >> 0xA;
    M2C_FIELD(arg0, s8 *, 0xD1) = (temp_s0 % (enGetMode() + 5)) + 4;
}
