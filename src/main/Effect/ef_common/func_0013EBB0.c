/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
u16 GetEffectLayerNum(s32);
EFCTTask *EFCTEntryEffectTask(s32);
s32 EFCTDeleteOldBloodDropTask(void);
s32 InitEffectObjectGunFire(EFCTObject *, s32, s32, s32, s32, s32);
void EFCTCutEffectTask(EFCTTask *);
void InitEffectTexEnv(s32);
void SetGunFire(s32 a, s32 b, s32 c, s32 d) {
    u16 n;
    s32 i;
    EFCTTask *l;

    n = GetEffectLayerNum(4);
    for (i = 0; i < n; i++) {
        l = EFCTEntryEffectTask(4);
        if (l == NULL) {
            if (EFCTDeleteOldBloodDropTask() == 0) {
                return;
            }
        } else {
            if (InitEffectObjectGunFire(l->pObj, i, a, b, c, d) == 0) {
                EFCTCutEffectTask(l);
                return;
            }
            l->pObj->LayerNum = n;
        }
    }
    InitEffectTexEnv(4);
}
