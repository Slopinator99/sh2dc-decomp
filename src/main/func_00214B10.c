/* CFLAGS: -O2,p */
/* rainSetTasks: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"
#include "Effect/ef_rain.h"

#define NULL ((void *)0)
s8 *shTSKSetTask(s32 *, s32);
extern s32 rainTask;

/* What the code shows of this data; names of the fields are ours. */
s32 rainSetTasks(s32 arg0, s32 arg1) {
    s32 i;
    _shTskTASK *p;

    for (i = 0; i < arg0; i++) {
        p = (_shTskTASK *)shTSKSetTask(&rainTask, 4);
        if (p != NULL) {
            p->exe.atr = 0xB;
            (*(s32 *)&((_EF_EF_RAINDROP_TASK *)p)->data.p[0][7]) = arg1;
            p->exe.mode = 0;
        } else {
            return 0;
        }
    }
    return 1;
}
