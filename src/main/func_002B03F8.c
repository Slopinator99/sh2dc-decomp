/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_00298670(s32 *, s32, s32);
extern s32 D_003B1260;
extern s32 D_01F21368;

s32 func_002B03F8(void) {
    D_003B1260 = -1;
    func_00298670(&D_01F21368, 0, 4);
    return 0;
}
