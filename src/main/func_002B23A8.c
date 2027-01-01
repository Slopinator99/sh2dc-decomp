/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002B2270();
extern s32 D_003B2090;

s32 func_002B23A8(s32 a0, s32 a1, s32 a2) {
    s32 temp_v0;

    temp_v0 = func_002B2270(a0, a1, a2, 0x40);
    if (temp_v0 == 0) {
        D_003B2090 = 0xB;
    }
    return temp_v0;
}
