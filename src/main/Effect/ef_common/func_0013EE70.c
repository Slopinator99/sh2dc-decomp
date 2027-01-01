/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
u16 GetEffectLayerNum(s32);
void *EFCTEntryEffectTask(s32);
s32 InitEffectObjectBrokenGlass(EFCTObject *, s32, void *, void *, void *);
void EFCTCutEffectTask(EFCTTask *);
void InitEffectTexEnv(s32);
void EFCTSetBrokenGlass(void *a, void *b, void *c) {
    EFCTTask *p;
    s32 i;
    u16 n;

    n = GetEffectLayerNum(6);
    for (i = 0; i < n; i++) {
        p = EFCTEntryEffectTask(6);
        if (p == NULL) {
            return;
        }
        if (InitEffectObjectBrokenGlass(p->pObj, i, a, b, c) == 0) {
            EFCTCutEffectTask(p);
            return;
        }
        p->pObj->LayerNum = n;
    }
    InitEffectTexEnv(6);
}
