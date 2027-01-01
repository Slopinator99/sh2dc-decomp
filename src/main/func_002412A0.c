/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

extern DrawEnvData *NowDrawEnvData;

s32 func_002412A0(void) {
    return (NowDrawEnvData->ShadowForceLightNo == 0) ? -1 : 1;
}
