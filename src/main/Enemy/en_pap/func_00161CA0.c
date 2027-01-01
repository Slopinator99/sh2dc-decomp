/* enPAPSetDc (src/Enemy/en_pap.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"

s32 enGetMode();
s32 enSetTimer();
s32 shRandI();

void enPAPSetDc(EnLOCAL_DATA *arg0) {
    s32 temp_s0;

    enSetTimer(arg0, 0xC8);
    arg0->u.pap.dc = 0;
    temp_s0 = shRandI() >> 0xA;
    arg0->u.pap.dcm = (temp_s0 % (enGetMode() + 5)) + 4;
}
