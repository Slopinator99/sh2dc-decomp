/* CC: ee-gcc -O2 -G8 */
/* sceSifLoadModuleBuffer (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"

s32 loadModuleBufferCommon();

void sceSifLoadModuleBuffer(s32 a0, s32 a1, s32 a2) {
    s8 sp[16];
    loadModuleBufferCommon(a0, a1, a2, sp);
}
