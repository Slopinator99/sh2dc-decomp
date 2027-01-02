/* sh2gfw_GetNowDispFBP (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */

#include "GFW/gfw_types.h"
int sh2gfw_GetNowDispFBP(GsLoopEnvView *a0) {
    return *(unsigned short *)((char *)a0 + a0->wC * 40 + 0xD0) & 0x1FF;
}
