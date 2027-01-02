/* CFLAGS: -O2,p */
/* shadowIsInSpotLight: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

void sh2gde_getspotParams_for_Shadow(f32 *, f32 *, f32 *);
void vwGetViewPosition(void *);
typedef struct { s32 x0; u16 x4; } Arg0;
s32 shadowIsInSpotLight(Arg0 *arg0) {
    VuVec sp10;
    VuVec sp20;
    VuVec sp30;
    VuVec sp40;
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;
    VuVec sp80;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = arg0->x4;
    if (((temp_v1 < 0x100) || (temp_v1 > 0x103)) && ((temp_v1_2 = arg0->x4, ((temp_v1_2 < 0x800) != 0)) || (temp_v1_2 > V2001(0x80A, 0x808)))) {
        vuCopy(sp70, (s8 *)(arg0->x0 + 0x20));
        sh2gde_getspotParams_for_Shadow(sp10, sp20, sp30);
        vwGetViewPosition(sp80);
        sp70[1] = 0.0f;
        sp10[1] = 0.0f;
        sp80[1] = 0.0f;
        vuSub(sp40, sp70, sp10);
        vuNormalize(sp40, sp40);
        vuSub(sp50, sp70, sp80);
        vuNormalize(sp50, sp50);
        if (vuInnerProduct(sp40, sp50) < 0.0f) {
            vuSub(sp60, sp80, sp10);
            vuNormalize(sp60, sp60);
            if (!(vuInnerProduct(sp40, sp60) <= 0.0f)) {
                return 1;
            }
        }
    }
    return 0;
}
