/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
u16 GetEffectLayerNum(s32);
EFCTTask *EFCTEntryEffectTask(s32);
s32 EFCTDeleteOldBloodDropTask(void);
s32 InitEffectObjectGunSmoke(EFCTObject *, s32, s32, s32, s32);
void EFCTCutEffectTask(EFCTTask *);
void InitEffectTexEnv(s32);
void SetGunSmoke(s32 a, s32 b, s32 c) {
    EFCTTask *l;
    s32 i;
    u16 n;

    n = GetEffectLayerNum(5);
    for (i = 0; i < n; i++) {
        l = EFCTEntryEffectTask(5);
        if (l == NULL) {
            if (EFCTDeleteOldBloodDropTask() == 0) {
                return;
            }
        } else {
            if (InitEffectObjectGunSmoke(l->pObj, i, a, b, c) == 0) {
                EFCTCutEffectTask(l);
                return;
            }
            l->pObj->LayerNum = n;
        }
    }
    InitEffectTexEnv(5);
}
