/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
s32 func_11ED60();
s32 func_1D8F40();
void func_105D10();
extern s32 D_01F2E760;

void func_01F29220(void) {
    V4 v;
    V4 *pv;
    s32 r;

    if (!((*(volatile u32 *)0x011377C0 >> 24) & 1)) {
        r = func_11ED60(0x106, 0);
        if (r == 0) {
            pv = &v;
            pv->q.v = 0;
            v.f[1] = 3.1415927f;
            r = func_1D8F40(0x106, 0, &D_01F2E760, pv, 0);
            if (r != 0) {
                func_105D10(r, 0xD4D);
            }
        }
    }
}
