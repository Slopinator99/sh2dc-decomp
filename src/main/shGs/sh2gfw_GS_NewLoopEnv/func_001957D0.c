/* sh2gfw_GetStencilFBP (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */

#include "GFW/gfw_types.h"
int sh2gfw_GetStencilFBP(GsLoopEnvView *a0) {
    return *(unsigned short *)((char *)a0 + a0->wC * 720 + 0x930) & 0x1FF;
}
