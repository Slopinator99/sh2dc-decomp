/* Get_NowParallelNum (src/GFW/sh2_DrawEnvData.c, beta debug symbols, exact) */
#include "sh2_types.h"
extern int NowDrawEnvData;

int Get_NowParallelNum(void) {
    return ((DrawEnvData *)NowDrawEnvData)->parallelLNum;
}
