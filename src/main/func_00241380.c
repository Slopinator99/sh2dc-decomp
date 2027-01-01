#include "sh2_types.h"
extern DrawEnvData *NowDrawEnvData;

int func_00241380(void) {
    return ((NowDrawEnvData->ShadowForceLightNo & 0xFF00) >> 8) == 4;
}
