/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002A5590();
s32 func_002B1AE0();
s32 func_002B1B28();
extern s32 D_003AEE3C;
extern s32 D_01F1D1C4;
extern s32 D_01F1D1C8;

s32 func_002A54E0(s32 arg0, s32 arg1) {
    s32 temp_s0;

    if (D_003AEE3C < 0) {
        func_002A5590();
    }
    func_002B1AE0();
    temp_s0 = D_01F1D1C4;
    D_01F1D1C8 = arg1;
    D_01F1D1C4 = arg0;
    func_002B1B28();
    return temp_s0;
}
