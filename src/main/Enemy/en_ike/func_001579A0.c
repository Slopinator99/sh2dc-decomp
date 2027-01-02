/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

extern EnLOCAL_DATA enLocalWork_Data[];

s32 enIKECheckOther2(EnLOCAL_DATA *arg0) {
    EnLOCAL_DATA *p;
    s32 i;

    p = enLocalWork_Data;
    for (i = 0; i < 0x20; i++, p++) {
        if (p != arg0 && p->kind == 7 && (p->mlv == 6 || p->mlv == 7)) {
            return 1;
        }
    }
    return 0;
}
