/* MemShareWaitRealloc (src/SH2_common/mem_share.c, beta debug symbols, exact) */
#include "types.h"

int func_00208790();
int func_00288BA0();
void func_00288F10();
void func_00288FE0();
void func_00289060();
void func_002890C0();
extern int D_003A8584;
extern s32 D_003A8580;

void func_002890C0(s32 mode) {
    if (D_003A8584 == -1) {
        func_00288F10(0);
        D_003A8584 = 0;
    }
    if (D_003A8584 == 1) {
        func_00288FE0();
    }
    if ((D_003A8580 == -1) || (func_00208790(mode, D_003A8580) >= 0)) {
        if (D_003A8584 == 2) {
            func_00289060();
        }
        if (D_003A8584 == 3) {
            func_00288BA0();
            D_003A8580 = -1;
        }
        D_003A8584 = 0;
    }
}
