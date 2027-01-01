/* CFLAGS: -O1,p */
/* EFCTCutEffectTask (src/Effect/ef_common.c) */
#include "types.h"

typedef struct { s16 f0; s16 state; char pad[0x50]; void *p54; void *p58; } EfHead;
typedef struct { char pad[0x14]; EfHead *head; } EfTask;
void EfctFree(void *);
void shTSKDelTask(EfTask *);

void EFCTCutEffectTask(EfTask *t) {
    s16 *st = &t->head->state;
    void *p;

    if (*st == 1) {
        *st = 0;
        p = t->head->p54;
        if (p != 0) {
            EfctFree(p);
            t->head->p54 = 0;
        }
        p = t->head->p58;
        if (p != 0) {
            EfctFree(p);
            t->head->p58 = 0;
        }
        shTSKDelTask(t);
    }
}
