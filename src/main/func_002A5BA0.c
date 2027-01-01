/* CC: ee-gcc -O2 -G0 */
#pragma opt_common_subs on
#include "types.h"

s32 func_002A5030();
s32 func_002AB1C8(void *);
s32 func_002AC3A0(void *);
extern s32 D_003AEE10;
extern s32 D_003B0848;

s32 func_002A5BA0(s32 arg0) {
    if (arg0 == 0) {
        if (D_003AEE10 > 0) {
            func_002AB1C8("S cmd wait\n");
        }
        while (func_002AC3A0(&D_003B0848) != 0) {
            func_002A5030(0x3C);
        }
        return 0;
    }
    return func_002AC3A0(&D_003B0848);
}
