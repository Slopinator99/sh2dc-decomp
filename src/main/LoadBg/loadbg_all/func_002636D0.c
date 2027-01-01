#include "types.h"

#define NULL ((void *)0)
s32 loadBg2x2_ClearRequest();
s32 loadBg2x2_SetRequest();
s32 loadBg2x2_ActivateRequestOutdoor();
s32 loadBgAll_SetCheckActivateOutdoor2x2();

typedef struct {
    s32 key;
    s32 a3;
    s32 a4;
    s32 pad;
    f32 f;
} Bg2x2Req;
extern Bg2x2Req D_0120DF70[];

/* loadBgAll_2x2ActivateRequestOutdoor (src/LoadBg/loadbg_all.c) */
s32 loadBgAll_2x2ActivateRequestOutdoor(s32 *missOut) {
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
        loadBg2x2_ClearRequest();
        e = &D_0120DF70[i];
        if (i <= 3 || D_0120DF70[i - 4].key == 0) {
            h = loadBgAll_SetCheckActivateOutdoor2x2(e);
            loadBg2x2_SetRequest();
            got[i] = loadBg2x2_ActivateRequestOutdoor(h, e->key, &miss[i]);
            total += got[i];
            tmiss += miss[i];
        }
    }
    loadBg2x2_ActivateRequestOutdoor(4, 0, 0);
    if (missOut != NULL) {
        *missOut = tmiss;
    }
    return total;
}
