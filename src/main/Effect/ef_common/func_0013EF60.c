/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
void *EFCTEntryEffectTask(s32);
s32 InitEffectObjectSmoke(EFCTObject *, s32, void *, void *);
void EFCTCutEffectTask(EFCTTask *);
void InitEffectTexEnv(s32);
void EFCTSetSmoke(void *a, void *b) {
    EFCTTask *p;
    s32 i;

    for (i = 0; i < 1; i++) {
        p = EFCTEntryEffectTask(8);
        if (p == NULL) {
            return;
        }
        if (InitEffectObjectSmoke(p->pObj, i, a, b) == 0) {
            EFCTCutEffectTask(p);
            return;
        }
        p->pObj->LayerNum = 1;
    }
    InitEffectTexEnv(8);
}
