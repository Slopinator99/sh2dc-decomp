/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct { s32 x; s8 pad[0x50]; } T;

s32 *WaveElement_Free_Search(T *arg0, u32 arg1) {
    s32 *r;
    u32 i;

    r = NULL;
    for (i = 0; i < arg1; i++) {
        if (arg0[i].x == 0) {
            r = &arg0[i].x;
            break;
        }
    }
    return r;
}
