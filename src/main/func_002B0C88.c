/* CC: ee-gcc -O2 -G8 */
/* sceSifLoadStartModule (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"

s32 loadModuleCommon();
void sceSifLoadStartModule(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 *p = &a0;
    loadModuleCommon(a0, a1, a2, a3, 0);
}
