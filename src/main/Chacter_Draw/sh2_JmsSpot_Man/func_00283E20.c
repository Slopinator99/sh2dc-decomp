/* sh2gfw_Propagate_JmsGunLight (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, exact) */
#include "types.h"

extern s16 D_003A7EA0;
extern f32 D_003A7EC0;

void sh2gfw_Propagate_JmsGunLight(void) {
    if (D_003A7EA0 == 0) {
        if (!(D_003A7EC0 <= 0.15f)) {
            D_003A7EC0 -= 0.15f;
            return;
        }
        D_003A7EC0 = 0.0f;
        return;
    }
    D_003A7EA0 = 0;
}
