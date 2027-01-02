/* CC: ee-gcc -O2 -G8 */
/* sceSifLoadElfPart (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"

s32 loadElfCommon();

void sceSifLoadElfPart(s32 a0, s32 a1, s32 a2) {
    s32 *p = &a0;
    loadElfCommon(a0, a1, a2, 1);
}
