/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct { s32 state; s32 key; s8 pad[0x38]; } Res;
extern Res D_004C14B0[];
extern s32 D_004C34F0;
extern Res D_004C34B0;
Res *clBattleGetResult(s32 key, s32 *p) {
    s32 i;

    if (p == NULL) {
        i = 0;
    } else {
        i = 1 - *p;
    }
    for (; i < D_004C34F0; i++) {
        if (key == D_004C14B0[i].key && D_004C14B0[i].state > 0) {
            D_004C14B0[i].state = -i;
            return &D_004C14B0[i];
        }
    }
    return &D_004C34B0;
}
