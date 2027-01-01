/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
extern s8 *D_010F6C00;
s8 *shTSKSearchTaskWithAtr(s32, s8 *, s32);
void EFCTCutEffectTask(s8 *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s8 *x04;
} Unk140250;
void EFCTDeleteTask(s16 id) {
    Unk140250 *p;
    s8 *q;

    p = (Unk140250 *)(((Unk140250 *)D_010F6C00)->x04);
    p = (Unk140250 *)(shTSKSearchTaskWithAtr(id, (s8 *)p, 4));
    while (p != NULL) {
        EFCTCutEffectTask((s8 *)p);
        q = p->x04;
        p = (Unk140250 *)shTSKSearchTaskWithAtr(id, q, 4);
    }
}
