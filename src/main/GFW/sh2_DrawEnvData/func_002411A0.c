/* Get_NowFakeSpotNum (src/GFW/sh2_DrawEnvData.c, beta debug symbols, exact) */
#include "sh2_types.h"
extern int NowDrawEnvData;

int Get_NowFakeSpotNum(void) {
    return ((DrawEnvData *)NowDrawEnvData)->FakeSpotNum;
}
