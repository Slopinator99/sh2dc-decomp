/* CFLAGS: -O1,p */
/* ShadowLight10B_Initialize: a name of ours, the original name is not known */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x14];
    /* 0x14 */ s32 step;
} ShadowLightWork;
s32 ShadowLight10B_Initialize(ShadowLightWork *arg0) {
    u32 var_v1;

    arg0->step = 0;
    var_v1 = 0;
    while (var_v1 < 6) {
        *(s32 *)((u8 *)(var_v1 * 4) + (u32)(s8 *)arg0 + 0x18) = 0;
        var_v1 += 1;
    }
    return 1;
}
