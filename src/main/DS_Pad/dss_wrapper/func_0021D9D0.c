/* DSS_Wrapper_AllVibrationRatio_Get (src/DS_Pad/dss_wrapper.c, beta debug symbols, exact) */
#include "types.h"

extern u8 D_01236259;

f32 DSS_Wrapper_AllVibrationRatio_Get(void) {
    f32 var_f0;

    var_f0 = 0.0f;
    switch (D_01236259) {
    case 1:
        return 0.6f;
    case 2:
        return 0.8f;
    case 3:
        var_f0 = 1.0f;
        
    case 0:
        return var_f0;
    default:
        return 0.0f;
    }
}
