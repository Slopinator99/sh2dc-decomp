/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002A9708(s32);
extern s32 D_01F25434;

s32 func_00295180(s32 *arg0, s32 arg1) {
    s32 temp_v0;

    D_01F25434 = 0;
    temp_v0 = func_002A9708(arg1);
    if (temp_v0 == -1) {
        if (D_01F25434 != 0) {
            *arg0 = D_01F25434;
        }
    }
    return temp_v0;
}
