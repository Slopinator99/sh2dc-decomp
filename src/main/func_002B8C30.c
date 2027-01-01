/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 func_002B8B28();
s32 func_002B8B48(s32, s32);

s32 func_002B8C30(s32 arg0) {
    s32 temp_s1;

    temp_s1 = func_002B8B28(arg0, 1);
    func_002B8B48(arg0, 1);
    return temp_s1;
}
