/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

typedef struct { s8 a; s8 b; s8 c; s8 pad[0x10D]; } T;
extern T D_00588F10[];

s32 enIKECountActive(T *arg0) {
    T *p;
    s32 i;
    s32 n;

    p = D_00588F10;
    n = 0;
    for (i = 0; i < 0x20; i++, p++) {
        if (p != arg0 && p->a == 7 && p->c != 0 && p->c != 0xA) {
            n++;
        }
    }
    return n;
}
