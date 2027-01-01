/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern s32 D_0058B334;
s8 *CharaWorkCreate(s32, s32, void *, void *, s32);
void func_0016E290(s8 *dp) {
    s8 *sc;
    s8 *e;
    s8 *w;
    s32 x;

    if (D_0058B334 < 12) {
        sc = M2C_FIELD(dp, s8 **, 0x20);
        e = CharaWorkCreate(0x202, -1, sc + 0x20, sc + 0x30, (s32)M2C_FIELD(sc, void **, 0x100));
        if (e != NULL) {
            w = M2C_FIELD(e, s8 **, 0x1E4);
            w[2] = 7;
            switch (w[4]) {
            case 1:
            case 3:
            case 4:
                w[3] = -1;
                break;
            }
        }
    }
}
