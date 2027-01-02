/* CC: ee-gcc -O2 -G0 */
/* _close_r (newlib): named after the public library source */
#include "types.h"

s32 close(s32);
extern s32 D_01F25434;

s32 _close_r(s32 *arg0, s32 arg1) {
    s32 temp_v0;

    D_01F25434 = 0;
    temp_v0 = close(arg1);
    if (temp_v0 == -1) {
        if (D_01F25434 != 0) {
            *arg0 = D_01F25434;
        }
    }
    return temp_v0;
}
