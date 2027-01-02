/* Check_NowSpotFakeOrJms (src/GFW/sh2_DrawEnvData.c, beta debug symbols, exact) */
#include "sh2_types.h"
extern int NowDrawEnvData;

int Check_NowSpotFakeOrJms(void) {
    return ((DrawEnvData *)NowDrawEnvData)->FakeSpotNum;
}
