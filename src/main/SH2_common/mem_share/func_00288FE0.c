/* MemShareReleaseMovie (src/SH2_common/mem_share.c, beta debug symbols, fill) */
#include "types.h"

s32 func_001C6B10();
s32 func_00208810();
s32 func_00288F10();
extern s32 D_003A8580;
extern s32 D_003A8584;
extern s32 func_00288B70;

void func_00288FE0(void) {
    s32 temp_v0;

    if (D_003A8584 == 1) {
        func_001C6B10(0, -1);
        func_00288F10(3);
        do {
            temp_v0 = ((s32 (*)(void *))func_00208810)(&func_00288B70);
        } while (temp_v0 == -1);
        D_003A8580 = temp_v0;
        D_003A8584 = 2;
    }
}
