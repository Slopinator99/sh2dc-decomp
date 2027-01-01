/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct { s16 pad; s16 state; s16 type; s8 pad6[0x5A]; } Ef;
typedef struct { s8 pad[0x10]; s32 type; Ef *ef; } Task;
extern Ef D_004D82E0[];
extern s32 D_002D2C20[];
Task *shTSKSetTask(s32, s32);
Task *EFCTEntryEffectTask(s16 type) {
    s32 i = 0;
    Ef *p = D_004D82E0;
    Task *t;

    while (p->state == 1) {
        if (i >= 0x20) {
            return NULL;
        }
        i++;
        p++;
    }
    t = shTSKSetTask(D_002D2C20[type], 4);
    if (t == NULL) {
        return NULL;
    }
    p->type = type;
    p->state = 1;
    t->ef = p;
    t->type = type;
    return t;
}
