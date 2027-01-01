/* CC: ee-gcc -O2 -G8 */
#pragma opt_common_subs on
#include "types.h"

s32 func_002B8B28();
s32 func_002B8BE0();

s32 func_002B94E8(s32 arg0) {
    func_002B8BE0(arg0, 0x38);
    func_002B8BE0(arg0, 0x28);
    while (func_002B8B28(arg0, 1) == 1) {
        func_002B8BE0(arg0, 0x18);
    }
    return 1;
}
