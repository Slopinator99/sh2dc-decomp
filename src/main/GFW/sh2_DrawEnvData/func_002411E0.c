/* Get_NowRoomShadowDense (src/GFW/sh2_DrawEnvData.c, beta debug symbols, exact) */
#include "sh2_types.h"
extern int NowDrawEnvData;

int Get_NowRoomShadowDense(void) {
    return ((DrawEnvData *)NowDrawEnvData)->ShadowDarkNess;
}
