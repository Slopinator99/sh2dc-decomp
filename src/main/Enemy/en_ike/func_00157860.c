/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"
#include "enemy_work.h"

extern EnLOCAL_DATA enLocalWork_Data[];

s32 enIKECountActive(EnLOCAL_DATA *arg0) {
    EnLOCAL_DATA *p;
    s32 i;
    s32 n;

    p = enLocalWork_Data;
    n = 0;
    for (i = 0; i < 0x20; i++, p++) {
        if (p != arg0 && p->kind == 7 && p->mlv != 0 && p->mlv != 0xA) {
            n++;
        }
    }
    return n;
}
