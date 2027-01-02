/* CC: ee-gcc -O2 -G0 */
/* sceDmaGetChan (libdma): named after the public Sony SDK function that does the same */
#include "types.h"

extern s32 D_003B0870;

s32 sceDmaGetChan(u32 arg0) {
    if (arg0 < 0xA) {
        return ((s32 *)&D_003B0870)[arg0];
    }
    return 0;
}
