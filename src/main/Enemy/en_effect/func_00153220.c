/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
extern s32 D_002D34B0[];
extern s8 *D_010F6C04;
s8 *shTSKSearchTaskWithAtr(s32, _shTskTASK *, s32);
void shTSKCutTask(_shTskTASK *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s32 x04;
} Unk153220;
void enEfctClear(void) {
    s32 i = 0;
    s32 id;
    _shTskTASK *p;
    _shTskTASK *n;
    s32 x;

    while ((id = D_002D34B0[i++]) != -1) {
        x = ((Unk153220 *)D_010F6C04)->x04;
        p = (_shTskTASK *)(shTSKSearchTaskWithAtr(id, (_shTskTASK *)x, 5));
        while (p != NULL) {
            x = *(s32 *)&p->exe.next;
            n = (_shTskTASK *)(shTSKSearchTaskWithAtr(id, (_shTskTASK *)x, 5));
            shTSKCutTask(p);
            p = n;
        }
    }
}
