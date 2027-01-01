/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
typedef struct { s8 *p; s8 f; } Hit;
extern s32 D_004CA0D0;
extern Hit D_004C5AC0[];
s8 **loadBgCLD_GetLoadedDataAddrList(void);
Hit *clGetHitSectListVECHITInDoor(void) {
    s32 n = 0;
    s8 **p;

    if (D_004CA0D0 != 0) {
        for (p = loadBgCLD_GetLoadedDataAddrList(); *p != NULL; p++) {
            if (M2C_FIELD(*p, s32 *, 0x1C) == 0) {
                D_004C5AC0[n].p = *p;
                D_004C5AC0[n].f = 0;
                n++;
            }
        }
    }
    D_004C5AC0[n].p = NULL;
    return D_004C5AC0;
}
