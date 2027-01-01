/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern s8 *D_010F6C00;
s8 *shTSKSearchTaskWithAtr(s32, s8 *, s32);
void EFCTCutEffectTask(s8 *);
void EFCTDeleteTask(s16 id) {
    s8 *p;
    s8 *q;

    p = M2C_FIELD(D_010F6C00, s8 **, 4);
    p = shTSKSearchTaskWithAtr(id, p, 4);
    while (p != NULL) {
        EFCTCutEffectTask(p);
        q = M2C_FIELD(p, s8 **, 4);
        p = shTSKSearchTaskWithAtr(id, q, 4);
    }
}
