/* CFLAGS: -O2,p */
/* rainSetTasks: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
s8 *shTSKSetTask(s32 *, s32);
extern s32 rainTask;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x48];
    /* 0x48 */ s32 x48;
} Unk214B10;
s32 rainSetTasks(s32 arg0, s32 arg1) {
    s32 i;
    _shTskTASK *p;

    for (i = 0; i < arg0; i++) {
        p = (_shTskTASK *)shTSKSetTask(&rainTask, 4);
        if (p != NULL) {
            p->exe.atr = 0xB;
            ((Unk214B10 *)p)->x48 = arg1;
            p->exe.mode = 0;
        } else {
            return 0;
        }
    }
    return 1;
}
