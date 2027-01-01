/* CC: ee-gcc -O2 -G0 */
#include "types.h"

extern s32 D_003B0870;

s32 func_002A69D8(u32 arg0) {
    if (arg0 < 0xA) {
        return ((s32 *)&D_003B0870)[arg0];
    }
    return 0;
}
