/* CFLAGS: -O1,p */
/* drawEnvIsForceShadowLight: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"

extern DrawEnvData *NowDrawEnvData;

s32 drawEnvIsForceShadowLight(void) {
    return (NowDrawEnvData->ShadowForceLightNo == 0) ? -1 : 1;
}
