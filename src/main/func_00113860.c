/* PlayerGetNeckAngleX (src/Chacter/m3_play.c, beta debug symbols, align) */
#include "common.h"

extern void *D_003FF780;

float PlayerGetNeckAngleX(void) {
    return F32(D_003FF780, 0x230);
}
