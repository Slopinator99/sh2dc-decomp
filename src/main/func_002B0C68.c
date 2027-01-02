/* CC: ee-gcc -O2 -G8 */
/* sceSifLoadModule (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"

s32 loadModuleCommon();

void sceSifLoadModule(s32 a0, s32 a1, s32 a2) {
    s8 sp[16];
    loadModuleCommon(a0, a1, a2, sp, 0);
}
