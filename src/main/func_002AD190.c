/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 memset(s32 *, s32, s32);
extern s32 D_003B1240;
extern s32 D_01F20EE8;

s32 func_002AD190(void) {
    D_003B1240 = 0;
    memset(&D_01F20EE8, 0, 4);
    return 0;
}
