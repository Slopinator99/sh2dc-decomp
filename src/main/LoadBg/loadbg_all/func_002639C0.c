#include "types.h"

#define NULL ((void *)0)
int loadBgAll_2x2LoadRequest();
int loadBgAll_SetLoadRequestIndoor2x2();
int loadBgAll_2x2ActivateRequestIndoor();
int loadBgAll_ExecLoadRequestIndoor2x2();

s32 loadBgAll_ExecLoadRequestIndoor2x2(s32 rid, s32 glb_crd, s32 *blocks, s32 *reqUnits, s32 *miss) {
    s32 keys[4];
    s32 m;
    s32 units;
    s32 u2;
    s32 n;
    s32 r;
    s32 n2;
    s32 i;
    s32 k;

    for (i = 0; i < 4; i++) {
        k = 0;
        if (blocks[i] != 0) {
            k = (glb_crd << 16) | blocks[i];
        }
        keys[i] = k;
    }
    r = loadBgAll_SetLoadRequestIndoor2x2(rid, glb_crd, keys);
    n = loadBgAll_2x2LoadRequest(r, 3, &units, &m);
    n2 = loadBgAll_2x2ActivateRequestIndoor(keys, &u2);
    if (n < n2) {
        n = n2;
    }
    if (units < u2) {
        units = u2;
    }
    if (miss != NULL) {
        *miss = m;
    }
    if (reqUnits != NULL) {
        *reqUnits = units;
    }
    if (r != 0) {
        n += m;
    }
    return n;
}
