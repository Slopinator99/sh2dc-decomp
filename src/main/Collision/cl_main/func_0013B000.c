/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct { s8 *p; s8 f; } Hit;
extern s32 D_004CA0D0;
extern Hit D_004C5AC0[];
s8 **loadBgCLD_GetLoadedDataAddrList(void);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x1C];
    /* 0x1C */ s32 x1C;
} Unk13B000;
Hit *clGetHitSectListVECHITInDoor(void) {
    s32 n = 0;
    s8 **p;

    if (D_004CA0D0 != 0) {
        for (p = loadBgCLD_GetLoadedDataAddrList(); *p != NULL; p++) {
            if (((Unk13B000 *)*p)->x1C == 0) {
                D_004C5AC0[n].p = *p;
                D_004C5AC0[n].f = 0;
                n++;
            }
        }
    }
    D_004C5AC0[n].p = NULL;
    return D_004C5AC0;
}
