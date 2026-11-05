/* enBOSResetSpeed (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "common.h"

void enBOSResetSpeed(void *p) {
    S32(p, 0xDC) = 0;
    S32(p, 0xE8) = 0;
    S32(p, 0xE4) = 0;
    S32(p, 0xE0) = 0;
    S32(p, 0xEC) = 0;
}
