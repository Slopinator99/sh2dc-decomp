#include "types.h"

#define NULL ((void *)0)
s32 func_00262340();
s32 func_00262370();
s32 func_00262AB0();
s32 func_00263520();

typedef struct {
    s32 key;
    s32 a3;
    s32 a4;
    s32 pad;
    f32 f;
} Bg2x2Req;
extern Bg2x2Req D_0120DF70[];

/* loadBgAll_2x2ActivateRequestOutdoor (src/LoadBg/loadbg_all.c) */
s32 func_002636D0(s32 *missOut) {
    Bg2x2Req *e;
    s32 got[8];
    s32 miss[8];
    s32 total;
    s32 tmiss;
    s32 i;
    s32 h;

    total = 0;
    tmiss = 0;
    for (i = 0; i <= 7; i++) {
        func_00262340();
        e = &D_0120DF70[i];
        if (i <= 3 || D_0120DF70[i - 4].key == 0) {
            h = func_00263520(e);
            func_00262370();
            got[i] = func_00262AB0(h, e->key, &miss[i]);
            total += got[i];
            tmiss += miss[i];
        }
    }
    func_00262AB0(4, 0, 0);
    if (missOut != NULL) {
        *missOut = tmiss;
    }
    return total;
}
