/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 func_002B8B28();
s32 func_002B8B48(s32, s32);

s32 func_002B8BE0(s32 arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = func_002B8B28();
    func_002B8B48(arg0, arg1);
    return temp_s2;
}
