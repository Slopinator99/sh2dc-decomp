/* enSetCommunication (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"
#include "enemy_work.h"

#define NULL ((void *)0)

s32 enCalcTimer(s32);
extern EnCOMMUNICATION enLocalWork_Communication[8];
extern s32 enLocalWork_CommunicationNum;

EnCOMMUNICATION *enSetCommunication(s32 arg0, s32 arg1, register s32 *pos, s32 arg3, f32 f) {
    register EnCOMMUNICATION *p;
    s32 i;

    i = 0;
    p = enLocalWork_Communication;
    while (p->kind != 0) {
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
    p->kind = arg0;
    p->type = arg1;
    p->dist = f;
    if (p->time >= 0) {
        p->time = enCalcTimer(arg3);
    } else {
        p->time = arg3;
    }
    enLocalWork_CommunicationNum++;
    return p;
}
