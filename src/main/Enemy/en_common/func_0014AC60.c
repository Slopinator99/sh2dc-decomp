/* enSetCommunication (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)

typedef struct {
    s32 pos[4];
    s32 a0;
    s32 a1;
    s32 id;
    f32 f;
} Comm;
s32 func_00146B90(s32);
extern Comm D_0058B110[8];
extern s32 D_0058B2D0;

Comm *enSetCommunication(s32 arg0, s32 arg1, register s32 *pos, s32 arg3, f32 f) {
    register Comm *p;
    s32 i;

    i = 0;
    p = D_0058B110;
    while (p->a0 != 0) {
        i++;
        if (i >= 8) {
            return NULL;
        }
        p++;
    }
    asm {
        lq t7, 0(pos)
        sq t7, 0(p)
    }
    p->a0 = arg0;
    p->a1 = arg1;
    p->f = f;
    if (p->id >= 0) {
        p->id = func_00146B90(arg3);
    } else {
        p->id = arg3;
    }
    D_0058B2D0++;
    return p;
}
