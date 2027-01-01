/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 a; s8 b; s8 c; s8 pad[0x10D]; } T;
extern T D_00588F10[];

s32 enIKECheckOther2(T *arg0) {
    T *p;
    s32 i;

    p = D_00588F10;
    for (i = 0; i < 0x20; i++, p++) {
        if (p != arg0 && p->a == 7 && (p->c == 6 || p->c == 7)) {
            return 1;
        }
    }
    return 0;
}
