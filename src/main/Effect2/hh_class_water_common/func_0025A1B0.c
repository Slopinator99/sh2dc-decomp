/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)

s32 *WaveElement_Free_Search(Wave_Element *arg0, u32 arg1) {
    s32 *r;
    u32 i;

    r = NULL;
    for (i = 0; i < arg1; i++) {
        if (arg0[i].Enable == 0) {
            r = (s32 *)&arg0[i].Enable;
            break;
        }
    }
    return r;
}
