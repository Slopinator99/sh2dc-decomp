/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002A95E8(s32, s32, s32);
extern s32 D_01F25434;

s32 func_0029F768(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    D_01F25434 = 0;
    temp_v0 = func_002A95E8(arg1, arg2, arg3);
    if (temp_v0 == -1) {
        if (D_01F25434 != 0) {
            *arg0 = D_01F25434;
        }
    }
    return temp_v0;
}
