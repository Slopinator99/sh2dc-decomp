/* sh2gfw_ReturnTBuff (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
#include "sh2_types.h"

void sh2gfw_setREF_TEXFLUSH(void);
void sh2gfw_setREF_gsctl(void *);

int sh2gfw_ReturnTBuff(shGsAllEnv *shGsEnv) {
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl(&shGsEnv->DrawEnv[shGsEnv->loop3].giftag_nc);
    sh2gfw_setREF_TEXFLUSH();
    return shGsEnv->loop3;
}
