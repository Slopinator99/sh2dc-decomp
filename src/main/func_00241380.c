/* drawEnvIsShadowLight4: a name of ours, the original name is not known */
#include "sh2_types.h"
extern DrawEnvData *NowDrawEnvData;

int drawEnvIsShadowLight4(void) {
    return ((NowDrawEnvData->ShadowForceLightNo & 0xFF00) >> 8) == 4;
}
