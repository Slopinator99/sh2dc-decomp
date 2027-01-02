/* CFLAGS: -O1,p */
#include "types.h"

s32 *drawEnvGetCurrent(void);
s8 *Get_NowDrawEnvData(void);
s32 EventProgressCheck(void);

void func_01F292E0(void) {
    s32 *a;
    s8 *b;
    s32 hi;
    s32 k;
    s32 w;
    s32 r;
    s32 four;

    a = drawEnvGetCurrent();
    b = Get_NowDrawEnvData();
    w = *a;
    hi = 0x90000;
    k = hi | 0x32;
    if (w == k) {
        r = EventProgressCheck();
        four = 4;
        if (r == four) {
            if (b[7] <= 4) {
                b[7] = 5;
            }
        } else if (b[7] > 4) {
            b[7] = four;
        }
    } else if (w == (hi | 0x2A)) {
        if ((*(volatile u32 *)0x011377B8 >> 5) & 1) {
            if (b[7] == 0) {
                b[7] = 1;
            }
        } else if (b[7] != 0) {
            b[7] = 0;
        }
    }
}
