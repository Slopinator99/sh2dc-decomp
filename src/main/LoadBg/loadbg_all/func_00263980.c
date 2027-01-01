/* loadBgAll_2x2ActivateRequestIndoor (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
int loadBg2x2_ActivateRequestIndoor();
int loadBgAll_2x2ActivateRequestIndoor();

s32 loadBgAll_2x2ActivateRequestIndoor(s32 *mid4, s32 *ret2p) {
    s32 sp2C;
    s32 temp_v0;

    temp_v0 = loadBg2x2_ActivateRequestIndoor(mid4, &sp2C);
    if (ret2p != NULL) {
        *ret2p = sp2C;
    }
    return temp_v0;
}
