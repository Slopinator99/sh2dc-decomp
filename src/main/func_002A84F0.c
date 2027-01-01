/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 GsGetIMR();
s32 GsPutIMR(s32);

s32 func_002A84F0(s32 arg0) {
    s32 temp_s1;

    temp_s1 = GsGetIMR();
    GsPutIMR(arg0);
    return temp_s1;
}
