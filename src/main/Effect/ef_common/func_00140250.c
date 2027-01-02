/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
extern s8 *D_010F6C00;
s8 *shTSKSearchTaskWithAtr(s32, s8 *, s32);
void EFCTCutEffectTask(s8 *);
/* What the code shows of this data; names of the fields are ours. */
void EFCTDeleteTask(s16 id) {
    _shTskTASK *p;
    s8 *q;

    p = (_shTskTASK *)(((_shTskTASK *)D_010F6C00)->exe.next);
    p = (_shTskTASK *)(shTSKSearchTaskWithAtr(id, (s8 *)p, 4));
    while (p != NULL) {
        EFCTCutEffectTask((s8 *)p);
        q = p->exe.next;
        p = (_shTskTASK *)shTSKSearchTaskWithAtr(id, q, 4);
    }
}
