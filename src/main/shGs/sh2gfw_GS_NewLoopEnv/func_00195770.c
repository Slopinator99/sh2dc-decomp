/* sh2gfw_StartShadowEnv (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
#include "sh2_types.h"

void sh2gfw_setREF_TEXFLUSH(void);
void sh2gfw_setREF_gsctl(void *);

void sh2gfw_StartShadowEnv(shGsAllEnv *stdb) {
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl(&stdb->StencilBuf[stdb->loop3]);
    sh2gfw_setREF_TEXFLUSH();
}
