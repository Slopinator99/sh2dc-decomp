/* sh2gfw_StartShadowFilter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */

#include "GFW/gfw_types.h"
void sh2gfw_setREF_TEXFLUSH(void);
void sh2gfw_setREF_gsctl(char *);

void sh2gfw_StartShadowFilter(GsLoopEnvView *a0, int a1) {
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl((char *)a0 + (a1 + a0->wC * 2) * 192 + 0x1190);
    sh2gfw_setREF_TEXFLUSH();
}
